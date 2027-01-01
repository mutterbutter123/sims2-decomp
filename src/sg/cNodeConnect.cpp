// Connecting listeners to the scene graph nodes, which the event manager does for them.
#include "cAbstractBehaviorTypeTConnect.h"

namespace nGZEvent {
template void cAbstractBehaviorTypeT<nGZSceneGraph::cITransformNode, cRefSingleThreaded>::Connect(
    uint32, cIAbstractBehaviorType*, uint32);
template void cAbstractBehaviorTypeT<nGZSceneGraph::cITransformNode, cRefSingleThreaded>::Disconnect(
    uint32, cIAbstractBehaviorType*, uint32);
template void cAbstractBehaviorTypeT<nGZSceneGraph::cIExplicitBoundNode, cRefSingleThreaded>::Connect(
    uint32, cIAbstractBehaviorType*, uint32);
template void cAbstractBehaviorTypeT<nGZSceneGraph::cIExplicitBoundNode, cRefSingleThreaded>::Disconnect(
    uint32, cIAbstractBehaviorType*, uint32);
template void cAbstractBehaviorTypeT<nGZSceneGraph::cISceneNode, cRefSingleThreaded>::Connect(
    uint32, cIAbstractBehaviorType*, uint32);
template void cAbstractBehaviorTypeT<nGZSceneGraph::cISceneNode, cRefSingleThreaded>::Disconnect(
    uint32, cIAbstractBehaviorType*, uint32);
template void cAbstractBehaviorTypeT<nGZSceneGraph::cILooseOctreePartitionNode, cRefSingleThreaded>::Connect(
    uint32, cIAbstractBehaviorType*, uint32);
template void cAbstractBehaviorTypeT<nGZSceneGraph::cILooseOctreePartitionNode, cRefSingleThreaded>::Disconnect(
    uint32, cIAbstractBehaviorType*, uint32);
template void cAbstractBehaviorTypeT<nGZSceneGraph::cIShapeRefNode, cRefSingleThreaded>::Connect(
    uint32, cIAbstractBehaviorType*, uint32);
template void cAbstractBehaviorTypeT<nGZSceneGraph::cIShapeRefNode, cRefSingleThreaded>::Disconnect(
    uint32, cIAbstractBehaviorType*, uint32);
template void cAbstractBehaviorTypeT<nGZSceneGraph::cILightRefNode, cRefSingleThreaded>::Connect(
    uint32, cIAbstractBehaviorType*, uint32);
template void cAbstractBehaviorTypeT<nGZSceneGraph::cILightRefNode, cRefSingleThreaded>::Disconnect(
    uint32, cIAbstractBehaviorType*, uint32);
template void cAbstractBehaviorTypeT<nGZSceneGraph::cIViewerRefNode, cRefSingleThreaded>::Connect(
    uint32, cIAbstractBehaviorType*, uint32);
template void cAbstractBehaviorTypeT<nGZSceneGraph::cIViewerRefNode, cRefSingleThreaded>::Disconnect(
    uint32, cIAbstractBehaviorType*, uint32);
template void cAbstractBehaviorTypeT<nGZSceneGraph::cIViewerRefNodeRecursive, cRefSingleThreaded>::Connect(
    uint32, cIAbstractBehaviorType*, uint32);
template void cAbstractBehaviorTypeT<nGZSceneGraph::cIViewerRefNodeRecursive, cRefSingleThreaded>::Disconnect(
    uint32, cIAbstractBehaviorType*, uint32);
template void cAbstractBehaviorTypeT<nGZSceneGraph::cIRenderableNode, cRefSingleThreaded>::Connect(
    uint32, cIAbstractBehaviorType*, uint32);
template void cAbstractBehaviorTypeT<nGZSceneGraph::cIRenderableNode, cRefSingleThreaded>::Disconnect(
    uint32, cIAbstractBehaviorType*, uint32);
}  // namespace nGZEvent
