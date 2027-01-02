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
    // guess: the destructor is declared but not defined in this unit.  The real
    // complete-object destructor (which tears the vector/string members down) is
    // emitted by the unit that owns the full class layout; declaring it here lets
    // this unit emit the scalar deleting destructor ??_G as a call to that
    // external destructor instead of inlining a local one.
    //
    // NOTE on the review finding about the duplicated constructor stub below:
    // this unit needs its own definition of the constructor to emit the vtable
    // (and therefore ??_G), and src/TS/cTSMetaParticlesDescription.cpp needs one
    // to emit ??1 there.  Neither can be dropped without losing a matched
    // function; see the note at the top of src/TS/cTSMetaParticlesDescription.cpp.
    virtual ~cTSMetaParticlesDescription();

    // guess: the full member layout (vector + string) lives in the unit that
    // emits the complete-object destructor; this unit only needs the object size
    // (0x1e8) for the deleting destructor's operator-delete size argument.
    char mUnknown158[0x90];  // guess
};

// guess
cTSMetaParticlesDescription::cTSMetaParticlesDescription() {}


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
class cGZBufferStub : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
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
class cIShadowViewerFilter : public cIGZUnknown {};  // guess

class cShadowViewerFilter : public cIShadowViewerFilter {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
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
class cIWallLayer : public cIGZUnknown {};  // guess

class cWallLayer : public cIWallLayer {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cWallLayer();
    virtual ~cWallLayer();

    char mUnknown04[0xc];  // guess
};

// guess
// Not matching yet
cWallLayer::cWallLayer() {}
}

namespace nTSWorld {
class cIFencePostLayer : public cIGZUnknown {};  // guess

class cFencePostLayer : public cIFencePostLayer {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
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
class cObjectShadowQueryFilter : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cObjectShadowQueryFilter();
    virtual ~cObjectShadowQueryFilter();

    char mUnknown04[0x8];  // guess
};

// guess
// Not matching yet
cObjectShadowQueryFilter::cObjectShadowQueryFilter() {}
}

namespace nGZSceneGraph {
class cQueryAnyStrategy : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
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
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual ~cBoundT();

    char mUnknown04[0x2c];  // guess
};
}

namespace nGZCompGeom {
// Not matching yet
template <class T0>
// Not matching yet
cBoundT<T0>::cBoundT() {}

template <>
bool cBoundT<cITriangleSetShape>::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 1:
    case 0x1ce54fd0:
    case 0x5ce57549:
    case 0xfcfe5320:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}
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
class cVertexDeclarationsManagerDX : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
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
class cIBlurBrush : public cIGZUnknown {};  // guess

class cBlurBrush : public cIBlurBrush {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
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
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Method03();  // guess
    virtual void Method04();  // guess
    virtual void Method05();  // guess
    virtual ~cTSSkinMaterialOverride();

    char mUnknown04[4];     // guess
    std::string mUnknown08; // guess
    char mUnknown20[0x10];  // guess
    uint32 mRefCount;       // guess
};

// guess
// Not matching yet
cTSSkinMaterialOverride::cTSSkinMaterialOverride() {}

bool cTSSkinMaterialOverride::QueryInterface(uint32 id, void** out) {
    if (id == 1 || id == 0xabcf3eed) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSSkinMaterialOverride::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}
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
class cIRayQueryNearerStrategy : public cIGZUnknown {};  // guess

class cRayQueryNearerStrategy : public cIRayQueryNearerStrategy {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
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
class cOutlineColorBrush : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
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
class cITerrainOverlayGeometryBase : public cIGZUnknown {};  // guess

class cTerrainOverlayGeometryBase : public cITerrainOverlayGeometryBase {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cTerrainOverlayGeometryBase();
    virtual ~cTerrainOverlayGeometryBase();

    char mUnknown04[0x98];  // guess
};

// guess
// Not matching yet
cTerrainOverlayGeometryBase::cTerrainOverlayGeometryBase() {}
}

namespace nTSCASCore {
// guess: the shared base of the CAS catalog entries; only its size and QueryInterface are used
class cTSCASEntry : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);

    char mUnknown04[0x74];  // guess
};

class cITSPartArchetypeEntry {  // guess
public:
    virtual void Method00();  // guess
};

class cTSPartArchetypeEntry : public cTSCASEntry, public cITSPartArchetypeEntry {
public:
    cTSPartArchetypeEntry();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cTSPartArchetypeEntry();

    char mUnknown7c[0x20];  // guess
};

bool cTSPartArchetypeEntry::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0x8c93e358:
            *out = static_cast<cITSPartArchetypeEntry*>(this);
            AddRef();
            return true;
    }
    return cTSCASEntry::QueryInterface(id, out);
}

// guess
// Not matching yet
cTSPartArchetypeEntry::cTSPartArchetypeEntry() {}
}

namespace nTSCASCore {
class cITSTextureOverlayEntry {  // guess
public:
    virtual void Method00();  // guess
};

class cTSTextureOverlayEntry : public cTSCASEntry, public cITSTextureOverlayEntry {
public:
    cTSTextureOverlayEntry();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cTSTextureOverlayEntry();

    char mUnknown7c[0x54];  // guess
};

bool cTSTextureOverlayEntry::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0x2c1fd89d:
            *out = static_cast<cITSTextureOverlayEntry*>(this);
            AddRef();
            return true;
    }
    return cTSCASEntry::QueryInterface(id, out);
}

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
class cImageManipDX : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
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
class cITSHairToneEntry {  // guess
public:
    virtual void Method00();  // guess
};

class cTSHairToneEntry : public cTSCASEntry, public cITSHairToneEntry {
public:
    cTSHairToneEntry();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cTSHairToneEntry();

    char mUnknown7c[0x28];  // guess
};

bool cTSHairToneEntry::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0x8c1580ae:
            *out = static_cast<cITSHairToneEntry*>(this);
            AddRef();
            return true;
    }
    return cTSCASEntry::QueryInterface(id, out);
}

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
class cIChannelUber : public cIGZUnknown {};  // guess

class cChannelUber : public cIChannelUber {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cChannelUber();
    virtual ~cChannelUber();

    char mUnknown04[0xc0];  // guess
};

// guess
// Not matching yet
cChannelUber::cChannelUber() {}
}

namespace nTSCASCore {
class cITSPartModifierEntry {  // guess
public:
    virtual void Method00();  // guess
};

class cTSPartModifierEntry : public cTSCASEntry, public cITSPartModifierEntry {
public:
    cTSPartModifierEntry();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cTSPartModifierEntry();

    char mUnknown7c[0x48];  // guess
};

bool cTSPartModifierEntry::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0x0c93e3da:
            *out = static_cast<cITSPartModifierEntry*>(this);
            AddRef();
            return true;
    }
    return cTSCASEntry::QueryInterface(id, out);
}

// guess
// Not matching yet
cTSPartModifierEntry::cTSPartModifierEntry() {}
}

namespace nTSCASCore {
class cITSMeshOverlayEntry {  // guess
public:
    virtual void Method00();  // guess
};

class cTSMeshOverlayEntry : public cTSCASEntry, public cITSMeshOverlayEntry {
public:
    cTSMeshOverlayEntry();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cTSMeshOverlayEntry();

    char mUnknown7c[0x7c];  // guess
};

bool cTSMeshOverlayEntry::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0x0c1fe23e:
            *out = static_cast<cITSMeshOverlayEntry*>(this);
            AddRef();
            return true;
    }
    return cTSCASEntry::QueryInterface(id, out);
}

// guess
// Not matching yet
cTSMeshOverlayEntry::cTSMeshOverlayEntry() {}
}

namespace nTSGenetics {
class cITSGeneticsManager : public cIGZUnknown {};  // guess

class cTSGeneticsManager : public cITSGeneticsManager {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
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

namespace nGZGraphic4 {

bool cOutlineColorBrush::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id == 1 || id == 0xdc004962 || id == 0xfc1d3c6b) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cVertexDeclarationsManagerDX::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id == 1 || id == 0x0b620947 || id == 0xcb8d837a) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cImageManipDX::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
        case 0x1b954bf1:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

}  // namespace nGZGraphic4

namespace nTSSG {

bool cObjectShadowQueryFilter::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id == 1 || id == 0x0a884d22 || id == 0x8a67504e) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cRayQueryNearerStrategy::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0xca674e91:
            *out = static_cast<cIRayQueryNearerStrategy*>(this);
            AddRef();
            return true;
    }
    return false;
}

bool cShadowViewerFilter::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0x8a67504e:
            *out = static_cast<cIShadowViewerFilter*>(this);
            AddRef();
            return true;
    }
    return false;
}

bool cTerrainOverlayGeometryBase::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0x89d39f12:
            *out = static_cast<cITerrainOverlayGeometryBase*>(this);
            AddRef();
            return true;
    }
    return false;
}

bool cBlurBrush::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0xdc004962:
            *out = static_cast<cIBlurBrush*>(this);
            AddRef();
            return true;
    }
    return false;
}

}  // namespace nTSSG

namespace nGZSceneGraph {

bool cQueryAnyStrategy::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id == 1 || id == 0x2a5fe3e2 || id == 0xea5f7522) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

}  // namespace nGZSceneGraph

namespace nTSGenetics {

bool cTSGeneticsManager::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0xac4761be:
            *out = static_cast<cITSGeneticsManager*>(this);
            AddRef();
            return true;
    }
    return false;
}

}  // namespace nTSGenetics

namespace nTSWorld {

bool cWallLayer::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0x8a84d7b0:
            *out = static_cast<cIWallLayer*>(this);
            AddRef();
            return true;
    }
    return false;
}

bool cFencePostLayer::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0xab4ba572:
            *out = static_cast<cIFencePostLayer*>(this);
            AddRef();
            return true;
    }
    return false;
}

}  // namespace nTSWorld

namespace nGZSceneDBAnim {

bool cChannelUber::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0xec70498e:
            *out = static_cast<cIChannelUber*>(this);
            AddRef();
            return true;
    }
    return false;
}

}  // namespace nGZSceneDBAnim

namespace nRZGraphic4 {

bool cGZBufferStub::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
        case 0x20732180:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

}  // namespace nRZGraphic4

namespace nTSCASCore {

class cITSPartNeutralEntry {  // guess
public:
    virtual void Method00();  // guess
};

class cTSPartNeutralEntry : public cTSCASEntry, public cITSPartNeutralEntry {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSPartNeutralEntry::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0x6c93b561:
            *out = static_cast<cITSPartNeutralEntry*>(this);
            AddRef();
            return true;
    }
    return cTSCASEntry::QueryInterface(id, out);
}

class cITSPartRegionMaskEntry {  // guess
public:
    virtual void Method00();  // guess
};

class cTSPartRegionMaskEntry : public cTSCASEntry, public cITSPartRegionMaskEntry {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSPartRegionMaskEntry::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0x6c93bf64:
            *out = static_cast<cITSPartRegionMaskEntry*>(this);
            AddRef();
            return true;
    }
    return cTSCASEntry::QueryInterface(id, out);
}

class cITSSkinEntry {  // guess
public:
    virtual void Method00();  // guess
};

class cTSSkinEntry : public cTSCASEntry, public cITSSkinEntry {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSSkinEntry::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0xebcf3e20:
            *out = static_cast<cITSSkinEntry*>(this);
            AddRef();
            return true;
    }
    return cTSCASEntry::QueryInterface(id, out);
}

class cITSSkinToneEntry {  // guess
public:
    virtual void Method00();  // guess
};

class cTSSkinToneEntry : public cTSCASEntry, public cITSSkinToneEntry {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSSkinToneEntry::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0x4c15807c:
            *out = static_cast<cITSSkinToneEntry*>(this);
            AddRef();
            return true;
    }
    return cTSCASEntry::QueryInterface(id, out);
}

}  // namespace nTSCASCore
