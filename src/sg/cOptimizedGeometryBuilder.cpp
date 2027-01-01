// nGZSceneGraph::cOptimizedGeometryBuilder: geometry builder that optimizes the geometry.
#include "IGZUnknown.h"
#include "cAbstractBehaviorTypeT.h"
#include "cSGStream.h"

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

class cIOptimizedGeometryBuilder : public virtual cIGeometryBuilder {
public:
    virtual void OptimizedGeometryBuilderMethod();  // guess: it has methods of its own
};

class cOptimizedGeometryBuilder : public cGeometryBuilder, public virtual cIOptimizedGeometryBuilder {
public:
    cOptimizedGeometryBuilder();
    virtual ~cOptimizedGeometryBuilder();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Read(cSGReader& reader);
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    virtual void Write(cSGStream& stream);
    virtual void OptimizedGeometryBuilderMethod();  // guess

    int mType;  // guess
};

cOptimizedGeometryBuilder::cOptimizedGeometryBuilder() : mType(2) {}


void cOptimizedGeometryBuilder::Read(cSGReader& reader) {
    cResourceTypeInfo info = reader.ReadTypeInfo();
    cGeometryBuilder::Read(reader);
    mType = reader.SReadSint16();
}

void cGeometryBuilder::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cGeometryBuilder::GetTypeInfo());
}

void cOptimizedGeometryBuilder::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cOptimizedGeometryBuilder::GetTypeInfo());
    cGeometryBuilder::Write(stream);
    stream.SWriteSint16(mType);
}

}  // namespace nGZSceneGraph
