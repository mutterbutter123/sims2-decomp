#include "cAbstractBehaviorTypeTImpl.h"

namespace nGZGraphic4 {
class cIDraw2D : public nGZEvent::cIAbstractBehaviorType {};
class cIDeviceDX : public nGZEvent::cIAbstractBehaviorType {};
class cICanvasW32 : public nGZEvent::cIAbstractBehaviorType {};
class cIGraphicSystemDX : public nGZEvent::cIAbstractBehaviorType {};
}

namespace nTSSG {
class cITSSGSystem : public nGZEvent::cIAbstractBehaviorType {};
class cICameraEffectsSupport : public nGZEvent::cIAbstractBehaviorType {};
}

namespace nGZSceneGraph {
class cILight : public nGZEvent::cIAbstractBehaviorType {};
class cIStandardLight : public nGZEvent::cIAbstractBehaviorType {};
class cIGeometryNode : public nGZEvent::cIAbstractBehaviorType {};
class cIDrawStateLight : public nGZEvent::cIAbstractBehaviorType {};
class cILinearFogLight : public nGZEvent::cIAbstractBehaviorType {};
class cITextureLight : public nGZEvent::cIAbstractBehaviorType {};
class cIShape : public nGZEvent::cIAbstractBehaviorType {};
class cIDisplayList : public nGZEvent::cIAbstractBehaviorType {};
class cIMaterialManager : public nGZEvent::cIAbstractBehaviorType {};
class cITextureManager : public nGZEvent::cIAbstractBehaviorType {};
}

class cITSCameraSmoothFirstPersonController : public nGZEvent::cIAbstractBehaviorType {};
class cITSConfigDeviceSettings : public nGZEvent::cIAbstractBehaviorType {};
class cITSCameraControllerManager : public nGZEvent::cIAbstractBehaviorType {};
class cITSConfigurationChangeManager : public nGZEvent::cIAbstractBehaviorType {};

template void nGZEvent::cAbstractBehaviorTypeT<nGZEvent::cIAbstractBehaviorType, nGZEvent::cRefMultiThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZEvent::cIAbstractBehaviorType, nGZEvent::cRefMultiThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIDraw2D, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIDraw2D, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIDeviceDX, nGZEvent::cRefMultiThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIDeviceDX, nGZEvent::cRefMultiThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nTSSG::cITSSGSystem, nGZEvent::cRefMultiThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nTSSG::cITSSGSystem, nGZEvent::cRefMultiThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nTSSG::cICameraEffectsSupport, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nTSSG::cICameraEffectsSupport, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILight, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILight, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIStandardLight, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIStandardLight, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cICompositionTreeNode, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cICompositionTreeNode, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cITransformNode, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cITransformNode, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIGeometryNode, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIGeometryNode, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIDrawStateLight, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIDrawStateLight, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILinearFogLight, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILinearFogLight, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cITextureLight, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cITextureLight, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIExplicitBoundNode, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIExplicitBoundNode, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cISceneNode, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cISceneNode, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIResourceNode, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIResourceNode, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILooseOctreePartitionNode, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILooseOctreePartitionNode, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIShapeRefNode, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIShapeRefNode, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIShape, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIShape, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILightRefNode, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILightRefNode, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIObjectGraphNode, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIObjectGraphNode, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIViewerRefNode, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIViewerRefNode, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIViewerRefNodeRecursive, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIViewerRefNodeRecursive, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIDisplayList, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIDisplayList, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIMaterialManager, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIMaterialManager, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cITextureManager, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cITextureManager, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<cITSCameraSmoothFirstPersonController, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<cITSCameraSmoothFirstPersonController, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<cITSConfigDeviceSettings, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<cITSConfigDeviceSettings, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIRenderableNode, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIRenderableNode, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<cITSCameraControllerManager, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<cITSCameraControllerManager, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<cITSConfigurationChangeManager, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<cITSConfigurationChangeManager, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cICanvasW32, nGZEvent::cRefMultiThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template void nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIGraphicSystemDX, nGZEvent::cRefMultiThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
