#include "IGZUnknown.h"
#include "cSGStream.h"

// QueryInterface of scene graph and scene animation classes.
// Each class adds one interface to a base with the shared layout.
class cISceneOutletFirst {  // guess
public:
    virtual void OutletFirst00();  // guess
};

class cISceneOutletA : public virtual cIGZUnknown {};  // guess
class cISceneOutletB : public virtual cIGZUnknown {};  // guess

namespace nGZSceneGraph {
class cGeometryBuilder : public virtual cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Read(cSGReader& reader);      // guess
    virtual cResourceTypeInfo GetTypeInfo();   // guess
    virtual void Write(cSGStream& stream);     // guess
    virtual void GeometryBuilder00();  // guess

    int mUnknown08;  // guess
};
}

namespace nGZSceneGraph {
class cExtension : public virtual cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual cResourceTypeInfo GetTypeInfo();   // guess
    virtual void Write(cSGStream& stream);     // guess
    virtual void Extension00();  // guess

    int mUnknown08;  // guess
};
}

namespace nGZSceneDBAnim {
class cChannelUberOutletBase : public virtual cISceneOutletFirst, public virtual cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void ChannelUberOutletBase00();  // guess
};
}

namespace nGZSceneDBAnim {
class cChannelUberOutletPersistFaceQBase : public virtual cISceneOutletA, public virtual cISceneOutletB {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void ChannelUberOutletPersistFaceQBase00();  // guess

    int mUnknown08;  // guess
};
}

namespace nGZSceneGraph {
class cIIndexedMeshBuilder : public virtual cIGZUnknown {};  // guess

class cIndexedMeshBuilder : public cGeometryBuilder, public virtual cIIndexedMeshBuilder {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cIndexedMeshBuilder::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x9bffc101)
        return cGeometryBuilder::QueryInterface(id, out);
    *out = static_cast<cIIndexedMeshBuilder*>(this);
    AddRef();
    return true;
}
}

namespace nGZSceneGraph {
class cICompactorBuilder : public virtual cIGZUnknown {};  // guess

class cCompactorBuilder : public cGeometryBuilder, public virtual cICompactorBuilder {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
};

bool cCompactorBuilder::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x1cdda073)
        return cGeometryBuilder::QueryInterface(id, out);
    *out = static_cast<cICompactorBuilder*>(this);
    AddRef();
    return true;
}
}

namespace nGZSceneDBAnim {
class cIAnimManager : public virtual cIGZUnknown {};  // guess

class cAnimManager : public nGZSceneGraph::cExtension, public virtual cIAnimManager {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
};

bool cAnimManager::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x3afeef61)
        return nGZSceneGraph::cExtension::QueryInterface(id, out);
    *out = static_cast<cIAnimManager*>(this);
    AddRef();
    return true;
}
}

namespace nGZSceneGraph {
class cIBoundingVolumeBuilder : public virtual cIGZUnknown {};  // guess

class cBoundingVolumeBuilder : public cGeometryBuilder, public virtual cIBoundingVolumeBuilder {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cBoundingVolumeBuilder::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x3cfeceb2)
        return cGeometryBuilder::QueryInterface(id, out);
    *out = static_cast<cIBoundingVolumeBuilder*>(this);
    AddRef();
    return true;
}
}

namespace nGZSceneDBAnim {
class cIChannelUberOutletPersistFace : public virtual cIGZUnknown {};  // guess

class cChannelUberOutletPersistFace : public cChannelUberOutletBase, public virtual cIChannelUberOutletPersistFace {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cChannelUberOutletPersistFace::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x0bb901db)
        return cChannelUberOutletBase::QueryInterface(id, out);
    *out = static_cast<cIChannelUberOutletPersistFace*>(this);
    AddRef();
    return true;
}
}

namespace nGZSceneGraph {
class cITangentSpaceBuilder : public virtual cIGZUnknown {};  // guess

class cTangentSpaceBuilder : public cGeometryBuilder, public virtual cITangentSpaceBuilder {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTangentSpaceBuilder::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0xdd054220)
        return cGeometryBuilder::QueryInterface(id, out);
    *out = static_cast<cITangentSpaceBuilder*>(this);
    AddRef();
    return true;
}
}

namespace nGZSceneDBAnim {
class cIChannelUberOutletQPersistFace : public virtual cIGZUnknown {};  // guess

class cChannelUberOutletQPersistFace : public cChannelUberOutletPersistFaceQBase, public virtual cIChannelUberOutletQPersistFace {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cChannelUberOutletQPersistFace::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0xebb6bf80)
        return cChannelUberOutletPersistFaceQBase::QueryInterface(id, out);
    *out = static_cast<cIChannelUberOutletQPersistFace*>(this);
    AddRef();
    return true;
}
}

namespace nGZSceneDBAnim {
class cIChannelUberOutletXYZPersistFace : public virtual cIGZUnknown {};  // guess

class cChannelUberOutletXYZPersistFace : public cChannelUberOutletPersistFaceQBase, public virtual cIChannelUberOutletXYZPersistFace {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cChannelUberOutletXYZPersistFace::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x4bb92fef)
        return cChannelUberOutletPersistFaceQBase::QueryInterface(id, out);
    *out = static_cast<cIChannelUberOutletXYZPersistFace*>(this);
    AddRef();
    return true;
}
}

namespace nGZSceneDBAnim {
class cIChannelUberOutletAttributePersistFace : public virtual cIGZUnknown {};  // guess

class cChannelUberOutletAttributePersistFace : public cChannelUberOutletPersistFaceQBase, public virtual cIChannelUberOutletAttributePersistFace {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cChannelUberOutletAttributePersistFace::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x6ce2f848)
        return cChannelUberOutletPersistFaceQBase::QueryInterface(id, out);
    *out = static_cast<cIChannelUberOutletAttributePersistFace*>(this);
    AddRef();
    return true;
}
}

namespace nGZSceneGraph {
class cIAlphaSortBuilder : public virtual cIGZUnknown {};  // guess

class cAlphaSortBuilder : public cGeometryBuilder, public virtual cIAlphaSortBuilder {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cAlphaSortBuilder::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0xac689a34)
        return cGeometryBuilder::QueryInterface(id, out);
    *out = static_cast<cIAlphaSortBuilder*>(this);
    AddRef();
    return true;
}
}

namespace nGZSceneDBAnim {
class cIChoreoQueue : public virtual cIGZUnknown {};  // guess

class cChoreoQueue : public nGZSceneGraph::cExtension, public virtual cIChoreoQueue {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cChoreoQueue::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x1aff3bd4)
        return nGZSceneGraph::cExtension::QueryInterface(id, out);
    *out = static_cast<cIChoreoQueue*>(this);
    AddRef();
    return true;
}
}

namespace nGZSceneGraph {
class cIOptimizedGeometryBuilder : public virtual cIGZUnknown {};  // guess

class cOptimizedGeometryBuilder : public cGeometryBuilder, public virtual cIOptimizedGeometryBuilder {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cOptimizedGeometryBuilder::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x4d87defa)
        return cGeometryBuilder::QueryInterface(id, out);
    *out = static_cast<cIOptimizedGeometryBuilder*>(this);
    AddRef();
    return true;
}
}

namespace nGZSceneGraph {
class cITagExtension : public virtual cIGZUnknown {};  // guess

class cTagExtension : public cExtension, public virtual cITagExtension {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTagExtension::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x9a80964e)
        return cExtension::QueryInterface(id, out);
    *out = static_cast<cITagExtension*>(this);
    AddRef();
    return true;
}
}

namespace nGZSceneGraph {
class cISkinExtension : public virtual cIGZUnknown {};  // guess

class cSkinExtension : public cExtension, public virtual cISkinExtension {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cSkinExtension::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x3ca0e8ab)
        return cExtension::QueryInterface(id, out);
    *out = static_cast<cISkinExtension*>(this);
    AddRef();
    return true;
}
}

// Write methods: each writes the class record, then the base class data.
namespace nGZSceneGraph {

class cStandardLightBase {  // guess
public:
    virtual cResourceTypeInfo GetTypeInfo();   // guess
    virtual void Write(cSGStream& stream);     // guess
};

class cLightBaseT {  // guess
public:
    virtual cResourceTypeInfo GetTypeInfo();   // guess
    virtual void Write(cSGStream& stream);     // guess
};

class cPartitionNodeImpl {  // guess
public:
    virtual cResourceTypeInfo GetTypeInfo();   // guess
    virtual void Write(cSGStream& stream);     // guess
};

class cProcessDeformationsBuilder : public cGeometryBuilder {  // guess: other bases unknown
public:
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
};

class cAmbientLight : public cStandardLightBase {  // guess: other bases unknown
public:
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
};

class cDirectionalLight : public cStandardLightBase {  // guess: other bases unknown
public:
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
};

class cDrawStateLight : public cLightBaseT {  // guess: other bases unknown
public:
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
};

class cLinearFogLight : public cLightBaseT {  // guess: other bases unknown
public:
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
};

class cLooseOctreePartitionNode : public cPartitionNodeImpl {  // guess: other bases unknown
public:
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
};

void cProcessDeformationsBuilder::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cProcessDeformationsBuilder::GetTypeInfo());
    cGeometryBuilder::Write(stream);
}

void cAmbientLight::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cAmbientLight::GetTypeInfo());
    cStandardLightBase::Write(stream);
}

void cDirectionalLight::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cDirectionalLight::GetTypeInfo());
    cStandardLightBase::Write(stream);
}

void cDrawStateLight::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cDrawStateLight::GetTypeInfo());
    cLightBaseT::Write(stream);
}

void cLinearFogLight::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cLinearFogLight::GetTypeInfo());
    cLightBaseT::Write(stream);
}

void cLooseOctreePartitionNode::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cLooseOctreePartitionNode::GetTypeInfo());
    cPartitionNodeImpl::Write(stream);
}

void cCompactorBuilder::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cCompactorBuilder::GetTypeInfo());
    cGeometryBuilder::Write(stream);
}

}  // namespace nGZSceneGraph

namespace nGZSceneDBAnim {

void cAnimManager::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cAnimManager::GetTypeInfo());
    nGZSceneGraph::cExtension::Write(stream);
}

}  // namespace nGZSceneDBAnim

namespace nTSSG {

class cWaterGeometryBuilder : public nGZSceneGraph::cGeometryBuilder {  // guess: other bases unknown
public:
    virtual void Read(cSGReader& reader);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
};

class cNHoodTerrainGeometryBuilder : public nGZSceneGraph::cGeometryBuilder {  // guess: other bases unknown
public:
    virtual void Read(cSGReader& reader);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
};

void cWaterGeometryBuilder::Read(cSGReader& reader) {
    cResourceTypeInfo info = reader.ReadTypeInfo();
    nGZSceneGraph::cGeometryBuilder::Read(reader);
}

void cNHoodTerrainGeometryBuilder::Read(cSGReader& reader) {
    cResourceTypeInfo info = reader.ReadTypeInfo();
    nGZSceneGraph::cGeometryBuilder::Read(reader);
}

void cWaterGeometryBuilder::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cWaterGeometryBuilder::GetTypeInfo());
    nGZSceneGraph::cGeometryBuilder::Write(stream);
}

void cNHoodTerrainGeometryBuilder::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cNHoodTerrainGeometryBuilder::GetTypeInfo());
    nGZSceneGraph::cGeometryBuilder::Write(stream);
}

}  // namespace nTSSG

// Type records: each class returns its name, resource ID and version.
namespace nGZSceneGraph {

cResourceTypeInfo cExtension::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cExtension"), 0, 3);
}

cResourceTypeInfo cGeometryBuilder::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cGeometryBuilder"), 0, 3);
}

cResourceTypeInfo cProcessDeformationsBuilder::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cProcessDeformationsBuilder"), 0x5ce7e026, 1);
}

cResourceTypeInfo cLooseOctreePartitionNode::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cLooseOctreePartitionNode"), 0xebfda967, 1);
}

}  // namespace nGZSceneGraph

namespace nTSSG {

cResourceTypeInfo cWaterGeometryBuilder::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cWaterGeometryBuilder"), 0x2b6efb38, 1);
}

}  // namespace nTSSG
