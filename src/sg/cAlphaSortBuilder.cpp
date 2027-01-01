// nGZSceneGraph::cAlphaSortBuilder: geometry builder that sorts the alpha groups.
#include "IGZUnknown.h"
#include "cAbstractBehaviorTypeT.h"
#include "cSGStream.h"

#include <map>
#include <string>

// guess: member and method names are inferred from the code.

class cIGZPersistSerializable2 : public cIGZUnknown {  // guess
public:
    virtual bool Read(cSGStream& stream);            // guess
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
    virtual void Write(cSGStream& stream);

    int mUnknown10;  // guess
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
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    virtual void Write(cSGStream& stream);
    virtual void AlphaSortBuilderMethod();    // guess

    std::map<std::string, uint32> mGroups;  // guess
};

cAlphaSortBuilder::cAlphaSortBuilder() {}

}  // namespace nGZSceneGraph
