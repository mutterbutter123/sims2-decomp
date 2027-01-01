// Classes whose only function here is the deleting destructor the compiler builds for them.
#include <vector>
#include <string>
#include "IGZUnknown.h"
#include "cIGZMessage2.h"

// guess: class layouts are inferred from the object sizes; member names are placeholders.
// guess: the constructors are stubs that only make the compiler emit each vtable.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    long mRefCount;
};

class cTSConfigMaterialSettings : public cRZUnknown, public cIGZMessageTarget2 {
public:
    cTSConfigMaterialSettings();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(void* message);
    virtual ~cTSConfigMaterialSettings();
};

// guess
cTSConfigMaterialSettings::cTSConfigMaterialSettings() {}

class cTSDelauneyMesh {
public:
    cTSDelauneyMesh();
    virtual ~cTSDelauneyMesh();

    char mUnknown04[0x78];  // guess
};

// guess
cTSDelauneyMesh::cTSDelauneyMesh() {}

class cTSSliceImposterCreator {
public:
    cTSSliceImposterCreator();
    virtual ~cTSSliceImposterCreator();

    char mUnknown04[0x84];  // guess
};

// guess
cTSSliceImposterCreator::cTSSliceImposterCreator() {}

class cTSBaseParticlesDescription {
public:
    cTSBaseParticlesDescription();
    virtual ~cTSBaseParticlesDescription();

    float mUnknown04;   // guess
    float mUnknown08;   // guess
    char mUnknown0C[0x14c];  // guess
};

// guess
cTSBaseParticlesDescription::cTSBaseParticlesDescription() {}

class cTSParticlesDescription : public cTSBaseParticlesDescription {
public:
    cTSParticlesDescription();
    virtual ~cTSParticlesDescription();

    char mUnknown158[0x130];  // guess
};

// guess
cTSParticlesDescription::cTSParticlesDescription() {}

class cTSMetaParticlesDescription : public cTSBaseParticlesDescription {
public:
    cTSMetaParticlesDescription();
    // guess: no destructor is declared here.  The game's complete-object
    // destructor emits no vftable reset, so the class relies on the base's
    // inherited virtual destructor; declaring one would add a vftable store.
    void FinishParsing();  // guess

    char mUnknown158[0xc];   // guess
    std::vector<float> mVec164;  // guess
    char mUnknown170[0x8];   // guess
    std::string mStr178;     // guess
    char mUnknown190[0x58];  // guess
};

// guess
cTSMetaParticlesDescription::cTSMetaParticlesDescription() {}

// guess: global default value loaded by FinishParsing (the game reads a fixed-address float).
static float s_UnknownDefaultFloat = 2.0f;  // guess

// guess
void cTSMetaParticlesDescription::FinishParsing() {
    if (mUnknown08 < 0.0f) {
        // The game re-reads the default value for each assignment; going through
        // a pointer keeps the two reads separate.
        float* pDefault = &s_UnknownDefaultFloat;  // guess
        mUnknown08 = *pDefault;
        mUnknown04 = *pDefault;
    }
}

// The game's complete-object destructor ??1cTSMetaParticlesDescription@@UAE@XZ is
// the compiler-generated one: it tears the members down in reverse declaration
// order and chains to the base destructor, emitting no vftable reset.  It is
// emitted here (not declared in the class) so that no vftable store is added.


class cITSConstantsClient;

class cTSConstantsClient {
public:
    cTSConstantsClient();
    virtual ~cTSConstantsClient();

    uint32 mUnknown04;  // guess
    uint16 mID;         // guess
    bool mbUpdated;     // guess
};

class cTSAutonomyConstantsClient : public cTSConstantsClient {
public:
    cTSAutonomyConstantsClient();
    virtual ~cTSAutonomyConstantsClient();
};

// guess
cTSAutonomyConstantsClient::cTSAutonomyConstantsClient() {}

cTSAutonomyConstantsClient::~cTSAutonomyConstantsClient() {}

class cTSIniFile {
public:
    cTSIniFile();
    virtual ~cTSIniFile();

    char mUnknown04[0x48];  // guess
};

// guess
cTSIniFile::cTSIniFile() {}

class cTSResourceFactoryStringDescription : public cIGZUnknown {
public:
    cTSResourceFactoryStringDescription();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSResourceFactoryStringDescription();

    uint32 mRefCount;  // guess
};

// guess
cTSResourceFactoryStringDescription::cTSResourceFactoryStringDescription() {}

cTSResourceFactoryStringDescription::~cTSResourceFactoryStringDescription() {}

// Forward declarations for the template arguments below.
template <class T>
struct cGZElementByValue;
namespace nGZNumerics {
template <class T>
struct cTypeTraits;
}
namespace nGZNumerics {
template <int N, class T>
class cVector;
}
namespace nGZCompGeom {
class cITriangleSetShape;
}
namespace nGZSceneGraph {
struct cArrayAttributeEntryName;
}
namespace nGZSceneGraph {
class cIFindAttributeNodesTraversal;
}
namespace nGZSceneGraph {
class cIFindBonesTraversal;
}
namespace nGZSceneGraph {
class cIPrintCompositionTree;
}
namespace nTSCommon {
class cICustomStatisticsTraversal;
}
namespace nTSSG {
class cICustomStatisticsTraversal;
}

namespace nRZGraphic4 {
class cGZBufferStub {
public:
    cGZBufferStub();
    virtual ~cGZBufferStub();

    char mUnknown04[0x4];  // guess
};

// guess
// Not matching yet
cGZBufferStub::cGZBufferStub() {}
}

namespace nGZSceneGraph {
template <class T0>
class cCompositionTreeReadOnlyTraversalT {
public:
    cCompositionTreeReadOnlyTraversalT();
    virtual ~cCompositionTreeReadOnlyTraversalT();

    char mUnknown04[0x4];  // guess
};
}

namespace nGZSceneGraph {
// Not matching yet
template <class T0>
// Not matching yet
cCompositionTreeReadOnlyTraversalT<T0>::cCompositionTreeReadOnlyTraversalT() {}
}

namespace nTSSG {
template <class T0>
class cCustomCGReadOnlyTraversalT {
public:
    cCustomCGReadOnlyTraversalT();
    virtual ~cCustomCGReadOnlyTraversalT();

    char mUnknown04[0x4];  // guess
};
}

namespace nTSSG {
// Not matching yet
template <class T0>
// Not matching yet
cCustomCGReadOnlyTraversalT<T0>::cCustomCGReadOnlyTraversalT() {}
}

namespace nTSSG {
class cShadowViewerFilter {
public:
    cShadowViewerFilter();
    virtual ~cShadowViewerFilter();

    char mUnknown04[0x4];  // guess
};

// guess
// Not matching yet
cShadowViewerFilter::cShadowViewerFilter() {}
}

namespace nGZSceneGraph {
template <class T0>
class cCompositionTreeTraversalT {
public:
    cCompositionTreeTraversalT();
    virtual ~cCompositionTreeTraversalT();

    char mUnknown04[0x4];  // guess
};
}

namespace nGZSceneGraph {
// Not matching yet
template <class T0>
// Not matching yet
cCompositionTreeTraversalT<T0>::cCompositionTreeTraversalT() {}
}

namespace nGZSceneGraph {
class cDefaultDisplayListRenderStrategy {
public:
    cDefaultDisplayListRenderStrategy();
    virtual ~cDefaultDisplayListRenderStrategy();

    char mUnknown04[0x4];  // guess
};

// guess
// Not matching yet
cDefaultDisplayListRenderStrategy::cDefaultDisplayListRenderStrategy() {}
}

namespace nRZSceneGraph {
class cBranchNodesIIDFilter {
public:
    cBranchNodesIIDFilter();
    virtual ~cBranchNodesIIDFilter();

    char mUnknown04[0x4];  // guess
};

// guess
// Not matching yet
cBranchNodesIIDFilter::cBranchNodesIIDFilter() {}
}

namespace nTSSG {
class cAnimEventCB {
public:
    cAnimEventCB();
    virtual ~cAnimEventCB();

    char mUnknown04[0xc];  // guess
};

// guess
// Not matching yet
cAnimEventCB::cAnimEventCB() {}
}

namespace nTSSG {
class cGroundOrHiddenFloorObjectQueryStrategy {
public:
    cGroundOrHiddenFloorObjectQueryStrategy();
    virtual ~cGroundOrHiddenFloorObjectQueryStrategy();

    char mUnknown04[0xc];  // guess
};

// guess
// Not matching yet
cGroundOrHiddenFloorObjectQueryStrategy::cGroundOrHiddenFloorObjectQueryStrategy() {}
}

namespace nTSSG {
class cIntervalTree {
public:
    cIntervalTree();
    virtual ~cIntervalTree();

    char mUnknown04[0xc];  // guess
};

// guess
// Not matching yet
cIntervalTree::cIntervalTree() {}
}

namespace nTSWorld {
class cWallLayer {
public:
    cWallLayer();
    virtual ~cWallLayer();

    char mUnknown04[0xc];  // guess
};

// guess
// Not matching yet
cWallLayer::cWallLayer() {}
}

namespace nTSWorld {
class cFencePostLayer {
public:
    cFencePostLayer();
    virtual ~cFencePostLayer();

    char mUnknown04[0xc];  // guess
};

// guess
// Not matching yet
cFencePostLayer::cFencePostLayer() {}
}

namespace nGZSceneGraph {
class cApplyFFLightStates {
public:
    cApplyFFLightStates();
    virtual ~cApplyFFLightStates();

    char mUnknown04[0xc];  // guess
};

// guess
// Not matching yet
cApplyFFLightStates::cApplyFFLightStates() {}
}

namespace nGZSceneGraph {
class cApplyStencilStateForOverlappingReflections {
public:
    cApplyStencilStateForOverlappingReflections();
    virtual ~cApplyStencilStateForOverlappingReflections();

    char mUnknown04[0xc];  // guess
};

// guess
// Not matching yet
cApplyStencilStateForOverlappingReflections::cApplyStencilStateForOverlappingReflections() {}
}

namespace nGZSceneGraph {
class cRenderGroupNameIterator {
public:
    cRenderGroupNameIterator();
    virtual ~cRenderGroupNameIterator();

    char mUnknown04[0xc];  // guess
};

// guess
// Not matching yet
cRenderGroupNameIterator::cRenderGroupNameIterator() {}
}

namespace nTSCommon {
class cPackedResourceParserSource {
public:
    cPackedResourceParserSource();
    virtual ~cPackedResourceParserSource();

    char mUnknown04[0xc];  // guess
};

// guess
// Not matching yet
cPackedResourceParserSource::cPackedResourceParserSource() {}
}

namespace nRZGraphic4 {
class cMemBlockAsTexture {
public:
    cMemBlockAsTexture();
    virtual ~cMemBlockAsTexture();

    char mUnknown04[0x8];  // guess
};

// guess
// Not matching yet
cMemBlockAsTexture::cMemBlockAsTexture() {}
}

namespace nRZGraphic4 {
class cMemBlockAsSurface {
public:
    cMemBlockAsSurface();
    virtual ~cMemBlockAsSurface();

    char mUnknown04[0x8];  // guess
};

// guess
// Not matching yet
cMemBlockAsSurface::cMemBlockAsSurface() {}
}

namespace nTSSG {
class cObjectShadowQueryFilter {
public:
    cObjectShadowQueryFilter();
    virtual ~cObjectShadowQueryFilter();

    char mUnknown04[0x8];  // guess
};

// guess
// Not matching yet
cObjectShadowQueryFilter::cObjectShadowQueryFilter() {}
}

namespace nGZSceneGraph {
class cQueryAnyStrategy {
public:
    cQueryAnyStrategy();
    virtual ~cQueryAnyStrategy();

    char mUnknown04[0x8];  // guess
};

// guess
// Not matching yet
cQueryAnyStrategy::cQueryAnyStrategy() {}
}

namespace nRZSceneGraph {
class cBranchNodesMaskBitAndIIDFilter {
public:
    cBranchNodesMaskBitAndIIDFilter();
    virtual ~cBranchNodesMaskBitAndIIDFilter();

    char mUnknown04[0x8];  // guess
};

// guess
// Not matching yet
cBranchNodesMaskBitAndIIDFilter::cBranchNodesMaskBitAndIIDFilter() {}
}

namespace nTSCASCore {
class cTSCASLockedObjectManager {
public:
    cTSCASLockedObjectManager();
    virtual ~cTSCASLockedObjectManager();

    char mUnknown04[0x8];  // guess
};

// guess
// Not matching yet
cTSCASLockedObjectManager::cTSCASLockedObjectManager() {}
}

namespace nGZCompGeom {
class cOrientedCuboidShape {
public:
    cOrientedCuboidShape();
    virtual ~cOrientedCuboidShape();

    char mUnknown04[0x2c];  // guess
};

// guess
// Not matching yet
cOrientedCuboidShape::cOrientedCuboidShape() {}
}

namespace nGZCompGeom {
template <class T0>
class cBoundT {
public:
    cBoundT();
    virtual ~cBoundT();

    char mUnknown04[0x2c];  // guess
};
}

namespace nGZCompGeom {
// Not matching yet
template <class T0>
// Not matching yet
cBoundT<T0>::cBoundT() {}
}

namespace nGZSceneDBAnim {
class cPathStrategyCubic {
public:
    cPathStrategyCubic();
    virtual ~cPathStrategyCubic();

    char mUnknown04[0x2c];  // guess
};

// guess
// Not matching yet
cPathStrategyCubic::cPathStrategyCubic() {}
}

class cTSSoundEffect {
public:
    cTSSoundEffect();
    virtual ~cTSSoundEffect();

    char mUnknown04[0x2c];  // guess
};

// guess
// Not matching yet
cTSSoundEffect::cTSSoundEffect() {}

namespace nGZGraphic4 {
class cVertexDeclarationsManagerDX {
public:
    cVertexDeclarationsManagerDX();
    virtual ~cVertexDeclarationsManagerDX();

    char mUnknown04[0x18];  // guess
};

// guess
// Not matching yet
cVertexDeclarationsManagerDX::cVertexDeclarationsManagerDX() {}
}

namespace nGZCompGeom {
class cTranslatedConeShape {
public:
    cTranslatedConeShape();
    virtual ~cTranslatedConeShape();

    char mUnknown04[0x18];  // guess
};

// guess
// Not matching yet
cTranslatedConeShape::cTranslatedConeShape() {}
}

namespace nTSSG {
class cLerpLightSet {
public:
    cLerpLightSet();
    virtual ~cLerpLightSet();

    char mUnknown04[0x18];  // guess
};

// guess
// Not matching yet
cLerpLightSet::cLerpLightSet() {}
}

namespace nTSWorld {
class cWallVertex {
public:
    cWallVertex();
    virtual ~cWallVertex();

    char mUnknown04[0x18];  // guess
};

// guess
// Not matching yet
cWallVertex::cWallVertex() {}
}

namespace nGZDrawSoftRender {
class cSpanRenderBase {
public:
    cSpanRenderBase();
    virtual ~cSpanRenderBase();

    char mUnknown04[0x18];  // guess
};

// guess
// Not matching yet
cSpanRenderBase::cSpanRenderBase() {}
}

namespace nGZSceneGraph {
class cFindBonesTraversal {
public:
    cFindBonesTraversal();
    virtual ~cFindBonesTraversal();

    char mUnknown04[0x18];  // guess
};

// guess
// Not matching yet
cFindBonesTraversal::cFindBonesTraversal() {}
}

namespace nGZSceneGraph {
class cFindAttributeNodesTraversal {
public:
    cFindAttributeNodesTraversal();
    virtual ~cFindAttributeNodesTraversal();

    char mUnknown04[0x18];  // guess
};

// guess
// Not matching yet
cFindAttributeNodesTraversal::cFindAttributeNodesTraversal() {}
}

namespace nTSSG {
class cVideoBroadcastReceiver {
public:
    cVideoBroadcastReceiver();
    virtual ~cVideoBroadcastReceiver();

    char mUnknown04[0x20];  // guess
};

// guess
// Not matching yet
cVideoBroadcastReceiver::cVideoBroadcastReceiver() {}
}

namespace nGZSceneDBAnim {
class cIKStrategy7DOF {
public:
    cIKStrategy7DOF();
    virtual ~cIKStrategy7DOF();

    char mUnknown04[0x20];  // guess
};

// guess
// Not matching yet
cIKStrategy7DOF::cIKStrategy7DOF() {}
}

namespace nGZSceneDBAnim {
class cIKStrategyLookAt {
public:
    cIKStrategyLookAt();
    virtual ~cIKStrategyLookAt();

    char mUnknown04[0x20];  // guess
};

// guess
// Not matching yet
cIKStrategyLookAt::cIKStrategyLookAt() {}
}

namespace nGZSceneDBAnim {
class cIKStrategyLookAtDog {
public:
    cIKStrategyLookAtDog();
    virtual ~cIKStrategyLookAtDog();

    char mUnknown04[0x20];  // guess
};

// guess
// Not matching yet
cIKStrategyLookAtDog::cIKStrategyLookAtDog() {}
}

namespace nGZSceneGraph {
class cAnimatedTiledTexture {
public:
    cAnimatedTiledTexture();
    virtual ~cAnimatedTiledTexture();

    char mUnknown04[0x20];  // guess
};

// guess
// Not matching yet
cAnimatedTiledTexture::cAnimatedTiledTexture() {}
}

namespace nGZSceneGraph {
class cApplyColorScalarRadiance {
public:
    cApplyColorScalarRadiance();
    virtual ~cApplyColorScalarRadiance();

    char mUnknown04[0x20];  // guess
};

// guess
// Not matching yet
cApplyColorScalarRadiance::cApplyColorScalarRadiance() {}
}

namespace nTSCASCore {
class cTSSimFragmentFilterBase {
public:
    cTSSimFragmentFilterBase();
    virtual ~cTSSimFragmentFilterBase();

    char mUnknown04[0x20];  // guess
};

// guess
// Not matching yet
cTSSimFragmentFilterBase::cTSSimFragmentFilterBase() {}
}

namespace nTSCommon {
class cCustomStatisticsTraversal {
public:
    cCustomStatisticsTraversal();
    virtual ~cCustomStatisticsTraversal();

    char mUnknown04[0x20];  // guess
};

// guess
// Not matching yet
cCustomStatisticsTraversal::cCustomStatisticsTraversal() {}
}

namespace nRZGraphic4 {
class cSurfaceLockAsGZBuffer {
public:
    cSurfaceLockAsGZBuffer();
    virtual ~cSurfaceLockAsGZBuffer();

    char mUnknown04[0x28];  // guess
};

// guess
// Not matching yet
cSurfaceLockAsGZBuffer::cSurfaceLockAsGZBuffer() {}
}

namespace nRZGraphic4 {
class cMemBlockAsSurfaceImpl {
public:
    cMemBlockAsSurfaceImpl();
    virtual ~cMemBlockAsSurfaceImpl();

    char mUnknown04[0x28];  // guess
};

// guess
// Not matching yet
cMemBlockAsSurfaceImpl::cMemBlockAsSurfaceImpl() {}
}

namespace nGZCompGeom {
class cOrientedConeShape {
public:
    cOrientedConeShape();
    virtual ~cOrientedConeShape();

    char mUnknown04[0x28];  // guess
};

// guess
// Not matching yet
cOrientedConeShape::cOrientedConeShape() {}
}

namespace nTSSG {
class cBlurBrush {
public:
    cBlurBrush();
    virtual ~cBlurBrush();

    char mUnknown04[0x28];  // guess
};

// guess
// Not matching yet
cBlurBrush::cBlurBrush() {}
}

namespace nTSSG {
class cTextureUpdateStrategyVideo {
public:
    cTextureUpdateStrategyVideo();
    virtual ~cTextureUpdateStrategyVideo();

    char mUnknown04[0x30];  // guess
};

// guess
// Not matching yet
cTextureUpdateStrategyVideo::cTextureUpdateStrategyVideo() {}
}

namespace nGZSceneDBAnim {
class cBlendFunction2 {
public:
    cBlendFunction2();
    virtual ~cBlendFunction2();

    char mUnknown04[0x30];  // guess
};

// guess
// Not matching yet
cBlendFunction2::cBlendFunction2() {}
}

namespace nTSCASCore {
class cTSSkinMaterialOverride {
public:
    cTSSkinMaterialOverride();
    virtual ~cTSSkinMaterialOverride();

    char mUnknown04[0x30];  // guess
};

// guess
// Not matching yet
cTSSkinMaterialOverride::cTSSkinMaterialOverride() {}
}

namespace nTSCASCore {
class cTSCASLockedObject {
public:
    cTSCASLockedObject();
    virtual ~cTSCASLockedObject();

    char mUnknown04[0x30];  // guess
};

// guess
// Not matching yet
cTSCASLockedObject::cTSCASLockedObject() {}
}

namespace nRZGraphic4 {
class cMemBlockAsTextureImpl {
public:
    cMemBlockAsTextureImpl();
    virtual ~cMemBlockAsTextureImpl();

    char mUnknown04[0x10];  // guess
};

// guess
// Not matching yet
cMemBlockAsTextureImpl::cMemBlockAsTextureImpl() {}
}

namespace nTSSG {
class cRayQueryNearerStrategy {
public:
    cRayQueryNearerStrategy();
    virtual ~cRayQueryNearerStrategy();

    char mUnknown04[0x10];  // guess
};

// guess
// Not matching yet
cRayQueryNearerStrategy::cRayQueryNearerStrategy() {}
}

namespace nGZSceneGraph {
class cFFApplyTransforms {
public:
    cFFApplyTransforms();
    virtual ~cFFApplyTransforms();

    char mUnknown04[0x10];  // guess
};

// guess
// Not matching yet
cFFApplyTransforms::cFFApplyTransforms() {}
}

namespace nGZSceneGraph {
class cFFDepthOffset {
public:
    cFFDepthOffset();
    virtual ~cFFDepthOffset();

    char mUnknown04[0x10];  // guess
};

// guess
// Not matching yet
cFFDepthOffset::cFFDepthOffset() {}
}

namespace nTSSG {
class cTSRenderBackbufferSurface {
public:
    cTSRenderBackbufferSurface();
    virtual ~cTSRenderBackbufferSurface();

    char mUnknown04[0x6c];  // guess
};

// guess
// Not matching yet
cTSRenderBackbufferSurface::cTSRenderBackbufferSurface() {}
}

namespace nGZGraphic4 {
class cStateHeader {
public:
    cStateHeader();
    // Not matching yet
    virtual ~cStateHeader() {}

    char mUnknown04[0x4];  // guess
};

// guess
// Not matching yet
cStateHeader::cStateHeader() {}
}

class cTSPersistSpeculativeLoaderLayer {
public:
    cTSPersistSpeculativeLoaderLayer();
    // Not matching yet
    virtual ~cTSPersistSpeculativeLoaderLayer() {}

    char mUnknown04[0x4];  // guess
};

// guess
// Not matching yet
cTSPersistSpeculativeLoaderLayer::cTSPersistSpeculativeLoaderLayer() {}

template <class T0, class T1>
class cRZNullRandomAccessIterator {
public:
    cRZNullRandomAccessIterator();
    // Not matching yet
    virtual ~cRZNullRandomAccessIterator() {}

    char mUnknown04[0x4];  // guess
};

// Not matching yet
template <class T0, class T1>
// Not matching yet
cRZNullRandomAccessIterator<T0, T1>::cRZNullRandomAccessIterator() {}

namespace nTSCASCore {
class cSkinBaseFilter {
public:
    cSkinBaseFilter();
    // Not matching yet
    virtual ~cSkinBaseFilter() {}

    char mUnknown04[0x4];  // guess
};

// guess
// Not matching yet
cSkinBaseFilter::cSkinBaseFilter() {}
}

namespace nGZGraphic4 {
class cOutlineColorBrush {
public:
    cOutlineColorBrush();
    // Not matching yet
    virtual ~cOutlineColorBrush() {}

    char mUnknown04[0xc];  // guess
};

// guess
// Not matching yet
cOutlineColorBrush::cOutlineColorBrush() {}
}

template <class T0, class T1>
class cRZMemPtrIterator {
public:
    cRZMemPtrIterator();
    // Not matching yet
    virtual ~cRZMemPtrIterator() {}

    char mUnknown04[0xc];  // guess
};

// Not matching yet
template <class T0, class T1>
// Not matching yet
cRZMemPtrIterator<T0, T1>::cRZMemPtrIterator() {}

namespace nTSSG {
class cTerrainOverlayGeometryBase {
public:
    cTerrainOverlayGeometryBase();
    virtual ~cTerrainOverlayGeometryBase();

    char mUnknown04[0x98];  // guess
};

// guess
// Not matching yet
cTerrainOverlayGeometryBase::cTerrainOverlayGeometryBase() {}
}

namespace nTSCASCore {
class cTSPartArchetypeEntry {
public:
    cTSPartArchetypeEntry();
    virtual ~cTSPartArchetypeEntry();

    char mUnknown04[0x98];  // guess
};

// guess
// Not matching yet
cTSPartArchetypeEntry::cTSPartArchetypeEntry() {}
}

namespace nTSCASCore {
class cTSTextureOverlayEntry {
public:
    cTSTextureOverlayEntry();
    virtual ~cTSTextureOverlayEntry();

    char mUnknown04[0xcc];  // guess
};

// guess
// Not matching yet
cTSTextureOverlayEntry::cTSTextureOverlayEntry() {}
}

namespace nGZSceneGraph {
class cApplyShaderProgramConstants {
public:
    cApplyShaderProgramConstants();
    virtual ~cApplyShaderProgramConstants();

    char mUnknown04[0x48];  // guess
};

// guess
// Not matching yet
cApplyShaderProgramConstants::cApplyShaderProgramConstants() {}
}

template nGZSceneGraph::cCompositionTreeReadOnlyTraversalT<nTSSG::cICustomStatisticsTraversal >::cCompositionTreeReadOnlyTraversalT();
template nTSSG::cCustomCGReadOnlyTraversalT<nTSSG::cICustomStatisticsTraversal >::cCustomCGReadOnlyTraversalT();
template nGZSceneGraph::cCompositionTreeReadOnlyTraversalT<nGZSceneGraph::cIPrintCompositionTree >::cCompositionTreeReadOnlyTraversalT();
template nGZSceneGraph::cCompositionTreeTraversalT<nGZSceneGraph::cIFindBonesTraversal >::cCompositionTreeTraversalT();
template nGZSceneGraph::cCompositionTreeTraversalT<nGZSceneGraph::cIFindAttributeNodesTraversal >::cCompositionTreeTraversalT();
template nGZSceneGraph::cCompositionTreeReadOnlyTraversalT<nTSCommon::cICustomStatisticsTraversal >::cCompositionTreeReadOnlyTraversalT();
template nGZCompGeom::cBoundT<nGZCompGeom::cITriangleSetShape >::cBoundT();
template cRZNullRandomAccessIterator<nGZSceneGraph::cArrayAttributeEntryName, cGZElementByValue<nGZSceneGraph::cArrayAttributeEntryName> >::cRZNullRandomAccessIterator();
template cRZNullRandomAccessIterator<unsigned short, cGZElementByValue<unsigned short> >::cRZNullRandomAccessIterator();
template cRZMemPtrIterator<unsigned short, cGZElementByValue<unsigned short> >::cRZMemPtrIterator();
template cRZMemPtrIterator<unsigned long, cGZElementByValue<unsigned long> >::cRZMemPtrIterator();
template cRZMemPtrIterator<float, cGZElementByValue<float> >::cRZMemPtrIterator();
template cRZMemPtrIterator<nGZNumerics::cVector<2,nGZNumerics::cTypeTraits<float> >, cGZElementByValue<nGZNumerics::cVector<2,nGZNumerics::cTypeTraits<float> > > >::cRZMemPtrIterator();
template cRZMemPtrIterator<nGZNumerics::cVector<3,nGZNumerics::cTypeTraits<float> >, cGZElementByValue<nGZNumerics::cVector<3,nGZNumerics::cTypeTraits<float> > > >::cRZMemPtrIterator();
template cRZMemPtrIterator<nGZNumerics::cVector<4,nGZNumerics::cTypeTraits<float> >, cGZElementByValue<nGZNumerics::cVector<4,nGZNumerics::cTypeTraits<float> > > >::cRZMemPtrIterator();

// Forward declarations for the template arguments below.


template <class T0>
class cTSTriple {
public:
    cTSTriple();
    // Not matching yet
    virtual ~cTSTriple() {}

    char mUnknown04[0x8];  // guess
};

// Not matching yet
template <class T0>
// Not matching yet
cTSTriple<T0>::cTSTriple() {}

namespace nPathPlanner {
class cAStarGraphNode {
public:
    cAStarGraphNode();
    virtual ~cAStarGraphNode();

    char mUnknown04[0x38];  // guess
};

// guess
// Not matching yet
cAStarGraphNode::cAStarGraphNode() {}
}

namespace nGZSceneDBAnim {
class cLocoSet {
public:
    cLocoSet();
    virtual ~cLocoSet();

    char mUnknown04[0x38];  // guess
};

// guess
// Not matching yet
cLocoSet::cLocoSet() {}
}

namespace nGZSceneGraph {
class cApplyRenderTarget {
public:
    cApplyRenderTarget();
    virtual ~cApplyRenderTarget();

    char mUnknown04[0x38];  // guess
};

// guess
// Not matching yet
cApplyRenderTarget::cApplyRenderTarget() {}
}

namespace nTSUICAS {
class cTSFragmentFilterBase {
public:
    cTSFragmentFilterBase();
    virtual ~cTSFragmentFilterBase();

    char mUnknown04[0x8];  // guess
};

// guess
// Not matching yet
cTSFragmentFilterBase::cTSFragmentFilterBase() {}
}

namespace nGZGraphic4 {
class cImageManipDX {
public:
    cImageManipDX();
    // Not matching yet
    virtual ~cImageManipDX() {}

};

// guess
// Not matching yet
cImageManipDX::cImageManipDX() {}
}

namespace nTSCASCore {
class cNameMap {
public:
    cNameMap();
    // Not matching yet
    virtual ~cNameMap() {}

};

// guess
// Not matching yet
cNameMap::cNameMap() {}
}

namespace nTSSG {
class cVideoBroadcastChannel {
public:
    cVideoBroadcastChannel();
    virtual ~cVideoBroadcastChannel();

    char mUnknown04[0x94];  // guess
};

// guess
// Not matching yet
cVideoBroadcastChannel::cVideoBroadcastChannel() {}
}

namespace nTSSG {
class cGlassGableRoof {
public:
    cGlassGableRoof();
    virtual ~cGlassGableRoof();

    char mUnknown04[0x94];  // guess
};

// guess
// Not matching yet
cGlassGableRoof::cGlassGableRoof() {}
}

namespace nTSCASCore {
class cTSHairToneEntry {
public:
    cTSHairToneEntry();
    virtual ~cTSHairToneEntry();

    char mUnknown04[0xa0];  // guess
};

// guess
// Not matching yet
cTSHairToneEntry::cTSHairToneEntry() {}
}

namespace nGZSceneGraph {
class cAttributeFFMaterial {
public:
    cAttributeFFMaterial();
    virtual ~cAttributeFFMaterial();

    char mUnknown04[0x78];  // guess
};

// guess
// Not matching yet
cAttributeFFMaterial::cAttributeFFMaterial() {}
}

namespace nTSSG {
class cTSRenderTargetSurface {
public:
    cTSRenderTargetSurface();
    virtual ~cTSRenderTargetSurface();

    char mUnknown04[0x70];  // guess
};

// guess
// Not matching yet
cTSRenderTargetSurface::cTSRenderTargetSurface() {}
}

namespace nTSSG {
class cExplicitShearBoundNode {
public:
    cExplicitShearBoundNode();
    virtual ~cExplicitShearBoundNode();

    char mUnknown04[0x70];  // guess
};

// guess
// Not matching yet
cExplicitShearBoundNode::cExplicitShearBoundNode() {}
}

namespace nTSSG {
class cTSRenderTextureSurface {
public:
    cTSRenderTextureSurface();
    virtual ~cTSRenderTextureSurface();

    char mUnknown04[0xc0];  // guess
};

// guess
// Not matching yet
cTSRenderTextureSurface::cTSRenderTextureSurface() {}
}

namespace nGZSceneDBAnim {
class cChannelUber {
public:
    cChannelUber();
    virtual ~cChannelUber();

    char mUnknown04[0xc0];  // guess
};

// guess
// Not matching yet
cChannelUber::cChannelUber() {}
}

namespace nTSCASCore {
class cTSPartModifierEntry {
public:
    cTSPartModifierEntry();
    virtual ~cTSPartModifierEntry();

    char mUnknown04[0xc0];  // guess
};

// guess
// Not matching yet
cTSPartModifierEntry::cTSPartModifierEntry() {}
}

namespace nTSCASCore {
class cTSMeshOverlayEntry {
public:
    cTSMeshOverlayEntry();
    virtual ~cTSMeshOverlayEntry();

    char mUnknown04[0xf4];  // guess
};

// guess
// Not matching yet
cTSMeshOverlayEntry::cTSMeshOverlayEntry() {}
}

namespace nTSGenetics {
class cTSGeneticsManager {
public:
    cTSGeneticsManager();
    // Not matching yet
    virtual ~cTSGeneticsManager() {}

    char mUnknown04[0x1c];  // guess
};

// guess
// Not matching yet
cTSGeneticsManager::cTSGeneticsManager() {}
}

namespace nTSSG {
class cProjectiveTextureLight {
public:
    cProjectiveTextureLight();
    virtual ~cProjectiveTextureLight();

    char mUnknown04[0xe0];  // guess
};

// guess
// Not matching yet
cProjectiveTextureLight::cProjectiveTextureLight() {}
}

namespace nGZSceneGraph {
class cAttributeFFTextureMatrix {
public:
    cAttributeFFTextureMatrix();
    virtual ~cAttributeFFTextureMatrix();

    char mUnknown04[0x84];  // guess
};

// guess
// Not matching yet
cAttributeFFTextureMatrix::cAttributeFFTextureMatrix() {}
}

namespace nTSSG {
class cTerrainGeometryData {
public:
    cTerrainGeometryData();
    virtual ~cTerrainGeometryData();

    char mUnknown04[0x1e4];  // guess
};

// guess
// Not matching yet
cTerrainGeometryData::cTerrainGeometryData() {}
}

template cTSTriple<short >::cTSTriple();
