// nGZSceneGraph::cOptimizedGeometryBuilder: geometry builder that optimizes the geometry.
#include "IGZUnknown.h"
#include "cAbstractBehaviorTypeT.h"
#include "cSGStream.h"

// guess: member and method names are inferred from the code.

class cSGReader {  // guess
public:
    virtual void Reader00(); virtual void Reader01(); virtual void Reader02(); virtual void Reader03();
    virtual void Reader04(); virtual void Reader05(); virtual void Reader06();
    virtual short ReadInt16();  // guess
    virtual void Reader08(); virtual void Reader09(); virtual void Reader10(); virtual void Reader11();
    virtual void Reader12(); virtual void Reader13(); virtual void Reader14(); virtual void Reader15();
    virtual void Reader16(); virtual void Reader17(); virtual void Reader18(); virtual void Reader19();
    virtual void Reader20(); virtual void Reader21(); virtual void Reader22(); virtual void Reader23();
    virtual void Reader24(); virtual void Reader25();
    virtual cResourceTypeInfo ReadTypeInfo();  // guess
};

class cIGZPersistSerializable2 : public cIGZUnknown {  // guess
public:
    virtual void Read(cSGReader& reader);     // guess
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    virtual bool Write(cSGStream& stream);    // guess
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
    virtual bool Write(cSGStream& stream);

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
    virtual bool Write(cSGStream& stream);
    virtual void OptimizedGeometryBuilderMethod();  // guess

    int mType;  // guess
};

cOptimizedGeometryBuilder::cOptimizedGeometryBuilder() : mType(2) {}


void cOptimizedGeometryBuilder::Read(cSGReader& reader) {
    cResourceTypeInfo info = reader.ReadTypeInfo();
    cGeometryBuilder::Read(reader);
    mType = reader.ReadInt16();
}

}  // namespace nGZSceneGraph
