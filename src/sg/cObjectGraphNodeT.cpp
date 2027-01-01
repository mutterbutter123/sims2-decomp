// The object graph and referent node templates: each passes events to its implementation class and to its listeners.
#include "cIGeometryNode.h"
#include "cIObjectV.h"
#include "cSceneGraphNodeT.h"

namespace nGZSceneGraph {

template <class I, class Impl>
void cObjectGraphNodeT<I, Impl>::Read(cSGReader& reader) {
    this->mImpl.cObjectGraphNodeImpl::Read(this, reader);
}

template <class I, class Impl>
void cObjectGraphNodeT<I, Impl>::Write(cSGStream& stream) {
    this->mImpl.cObjectGraphNodeImpl::Write(this, stream);
}

template <class I, class Impl>
bool cObjectGraphNodeT<I, Impl>::HandleRequest(unsigned long type, unsigned long data,
                                         const nGZEvent::cIEventHeader& header) {
    return this->mImpl.cObjectGraphNodeImpl::HandleRequest(this, type, data, header) ||
           nGZEvent::cAbstractBehaviorTypeT<I, nGZEvent::cRefSingleThreaded>::HandleRequest(type, data, header);
}

template <class I, class Impl>
void cObjectGraphNodeT<I, Impl>::Behavior05(uint32 type, uint32 data, const nGZEvent::cIEventHeader& header) {
    this->mImpl.cObjectGraphNodeImpl::Notify(this, type, data, header);
    nGZEvent::cAbstractBehaviorTypeT<I, nGZEvent::cRefSingleThreaded>::Behavior05(type, data, header);
}

template <class I, class Impl>
cResourceTypeInfo cObjectGraphNodeT<I, Impl>::GetTypeInfo() {
    return this->mImpl.cObjectGraphNodeImpl::GetTypeInfo();
}

template <class I, class Impl>
bool cReferentNodeT<I, Impl>::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x9c6ab984) return cObjectGraphNodeT<I, Impl>::QueryInterface(id, out);
    *out = this;
    this->AddRef();
    return true;
}

template <class I, class Impl>
void cReferentNodeT<I, Impl>::Behavior05(uint32 type, uint32 data, const nGZEvent::cIEventHeader& header) {
    this->mImpl.Notify(this, type, data, header);
    nGZEvent::cAbstractBehaviorTypeT<I, nGZEvent::cRefSingleThreaded>::Behavior05(type, data, header);
}

template <class I, class Impl>
bool cReferentNodeT<I, Impl>::Behavior06(uint32 type, uint32 data, uint32 header) {
    if (this->mImpl.AskListeners(type, data, header)) return true;
    return nGZEvent::cAbstractBehaviorTypeT<I, nGZEvent::cRefSingleThreaded>::Behavior06(type, data, header);
}

template <class I, class Impl>
cResourceTypeInfo cReferentNodeT<I, Impl>::GetTypeInfo() {
    return this->mImpl.GetTypeInfo();
}

template class cObjectGraphNodeT<nTSSG::cIObjectV, cBoundedNodeImpl>;
template class cObjectGraphNodeT<cILight, cReferentNodeImpl>;
template class cObjectGraphNodeT<cIStandardLight, cReferentNodeImpl>;
template class cObjectGraphNodeT<cITextureLight, cReferentNodeImpl>;
template class cObjectGraphNodeT<cILinearFogLight, cReferentNodeImpl>;
template class cObjectGraphNodeT<cIDrawStateLight, cReferentNodeImpl>;
template class cObjectGraphNodeT<cIShape, cReferentNodeImpl>;
template class cObjectGraphNodeT<cICompositionTreeNode, cCompositionTreeNodeImpl>;
template class cObjectGraphNodeT<cITransformNode, cTransformNodeImpl>;
template class cObjectGraphNodeT<cIExplicitBoundNode, cExplicitBoundNodeImpl>;
template class cObjectGraphNodeT<cISceneNode, cPartitionNodeImpl>;
template class cObjectGraphNodeT<cIResourceNode, cCompositionTreeNodeImpl>;
template class cObjectGraphNodeT<cILooseOctreePartitionNode, cPartitionNodeImpl>;
template class cObjectGraphNodeT<cIShapeRefNode, cShapeRefNodeImpl>;
template class cObjectGraphNodeT<cILightRefNode, cLightRefNodeImpl>;
template class cObjectGraphNodeT<cIViewerRefNode, cViewerRefNodeImpl>;
template class cObjectGraphNodeT<cIViewerRefNodeRecursive, cViewerRefNodeRecursiveImpl>;
template class cObjectGraphNodeT<cIRenderableNode, cRenderableNodeImpl>;
template class cObjectGraphNodeT<cIGeometryNode, cObjectGraphNodeImpl>;
template class cObjectGraphNodeT<cIObjectGraphNode, cObjectGraphNodeImpl>;

template class cReferentNodeT<cILight, cReferentNodeImpl>;
template class cReferentNodeT<cIStandardLight, cReferentNodeImpl>;
template class cReferentNodeT<cITextureLight, cReferentNodeImpl>;
template class cReferentNodeT<cILinearFogLight, cReferentNodeImpl>;
template class cReferentNodeT<cIDrawStateLight, cReferentNodeImpl>;
template class cReferentNodeT<cIShape, cReferentNodeImpl>;

}  // namespace nGZSceneGraph
