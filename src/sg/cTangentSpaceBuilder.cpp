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
    virtual void Write(cSGStream& stream);

    int mUnknown10;  // guess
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
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    virtual void Write(cSGStream& stream);
    virtual void TangentSpaceBuilderMethod();  // guess

    std::set<std::string> mNames;  // guess
};

cTangentSpaceBuilder::cTangentSpaceBuilder() {}


}  // namespace nGZSceneGraph
