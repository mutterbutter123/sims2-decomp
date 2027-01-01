// nGZSceneGraph::cAlphaSortBuilder: geometry builder that sorts the alpha groups.
#include "IGZUnknown.h"
#include "cAbstractBehaviorTypeT.h"
#include "cSGStream.h"

#include <map>
#include <string>

// guess: member and method names are inferred from the code.

class cIGZPersistSerializable2 : public cIGZUnknown {  // guess
public:
    virtual void Read(cSGReader& reader);            // guess
    virtual cResourceTypeInfo GetTypeInfo();         // guess
    virtual void Write(cSGStream& stream);           // guess
};

namespace nGZSceneGraph {

class cIGeometryBuilder : public nGZEvent::cIAbstractBehaviorType {};

class cIGeometryBuilderV : public virtual cIGeometryBuilder {};

class cGeometryBuilder :
    public nGZEvent::cAbstractBehaviorTypeT<cIGeometryBuilderV, nGZEvent::cRefSingleThreaded>,
    public cIGZPersistSerializable2 {
public:
    cGeometryBuilder();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Read(cSGReader& reader);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);

    int mUnknown10;  // guess
};

// Orders names without regard to case.
struct cNameLess {  // guess
    // Not matching yet
    bool operator()(const cRZString& a, const cRZString& b) const { return _stricmp(a.ToChar(), b.ToChar()) < 0; }
};

class cIAlphaSortBuilder : public virtual cIGeometryBuilder {
public:
    virtual void AlphaSortBuilderMethod();  // guess: it has methods of its own
};

class cAlphaSortBuilder : public cGeometryBuilder, public virtual cIAlphaSortBuilder {
public:
    cAlphaSortBuilder();
    virtual ~cAlphaSortBuilder();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Read(cSGReader& reader);
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    virtual void Write(cSGStream& stream);
    virtual void AlphaSortBuilderMethod();    // guess

    typedef std::map<std::string, long, cNameLess> tGroups;  // guess

    tGroups mGroups;  // guess
};

cAlphaSortBuilder::cAlphaSortBuilder() {}

void cAlphaSortBuilder::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cAlphaSortBuilder::GetTypeInfo());
    cGeometryBuilder::Write(stream);
    stream.SWriteUint32(mGroups.size());
    for (tGroups::iterator it = mGroups.begin(); it != mGroups.end(); ++it) {
        stream.SWriteString(it->first.c_str());
        stream.SWriteSint32(it->second);
    }
}

}  // namespace nGZSceneGraph
