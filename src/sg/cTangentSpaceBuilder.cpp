// nGZSceneGraph::cTangentSpaceBuilder: geometry builder that makes tangent spaces for the named groups.
#include "IGZUnknown.h"
#include "cAbstractBehaviorTypeT.h"
#include "cSGStream.h"

#include <set>
#include <string>

// guess: member and method names are inferred from the code.

class cIGZPersistSerializable2 : public cIGZUnknown {  // guess
public:
    virtual void Read(cSGReader& reader);     // guess
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    virtual void Write(cSGStream& stream);    // guess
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

class cITangentSpaceBuilder : public virtual cIGeometryBuilder {
public:
    virtual void TangentSpaceBuilderMethod();  // guess: it has methods of its own
};

class cTangentSpaceBuilder : public cGeometryBuilder, public virtual cITangentSpaceBuilder {
public:
    cTangentSpaceBuilder();
    virtual ~cTangentSpaceBuilder();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Read(cSGReader& reader);
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    virtual void Write(cSGStream& stream);
    virtual void TangentSpaceBuilderMethod();  // guess

    typedef std::set<std::string, cNameLess> tNames;  // guess

    tNames mNames;  // guess
};

cTangentSpaceBuilder::cTangentSpaceBuilder() {}


void cTangentSpaceBuilder::Read(cSGReader& reader) {
    cResourceTypeInfo info = reader.ReadTypeInfo();
    cGeometryBuilder::Read(reader);
    int count = reader.SReadUint32();
    for (int i = 0; i < count; ++i) {
        cRZString name;
        reader.SReadString(&name);
        mNames.insert(name.ToChar());
    }
}

void cTangentSpaceBuilder::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cTangentSpaceBuilder::GetTypeInfo());
    cGeometryBuilder::Write(stream);
    stream.SWriteUint32(mNames.size());
    for (tNames::iterator it = mNames.begin(); it != mNames.end(); ++it)
        stream.SWriteString(it->c_str());
}

}  // namespace nGZSceneGraph
