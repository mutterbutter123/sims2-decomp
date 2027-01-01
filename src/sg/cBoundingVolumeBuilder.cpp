// nGZSceneGraph::cBoundingVolumeBuilder: geometry builder that makes the bounding volumes of the named groups.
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

class cIBoundingVolumeBuilder : public virtual cIGeometryBuilder {
public:
    virtual void BoundingVolumeBuilderMethod();  // guess: it has methods of its own
};

class cBoundingVolumeBuilder : public cGeometryBuilder, public virtual cIBoundingVolumeBuilder {
public:
    cBoundingVolumeBuilder();
    virtual ~cBoundingVolumeBuilder();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    virtual void Write(cSGStream& stream);
    virtual void BoundingVolumeBuilderMethod();  // guess

    std::set<std::string> mNames;  // guess
    bool mUnknown1c;               // guess
};

cBoundingVolumeBuilder::cBoundingVolumeBuilder() : mUnknown1c(false) {}


}  // namespace nGZSceneGraph
