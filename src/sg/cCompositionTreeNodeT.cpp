// The composition tree node template: a node with a parent, a flag word and an observer that sees its events first.
#include "cIObjectV.h"
#include "cRZAutoRefCountAssign.h"
#include "cSceneGraphNodeT.h"

namespace nGZSceneGraph {

template <class I, class Impl>
cCompositionTreeNodeT<I, Impl>::cCompositionTreeNodeT() {}

template <class I, class Impl>
void cCompositionTreeNodeT<I, Impl>::Behavior03(uint32 type, uint32 data, uint32 header, uint32 sender) {
    nGZEvent::cAbstractBehaviorTypeT<I, nGZEvent::cRefSingleThreaded>::Behavior03(type, data, header, sender);
    this->mImpl.cCompositionTreeNodeImpl::HandleEvent(this, type, data, header, sender);
}

template <class I, class Impl>
bool cCompositionTreeNodeT<I, Impl>::Behavior06(uint32 type, uint32 data, uint32 header) {
    if (this->mImpl.mObserver && this->mImpl.mObserver->AskListeners(type, data, header)) return true;
    return nGZEvent::cAbstractBehaviorTypeT<I, nGZEvent::cRefSingleThreaded>::Behavior06(type, data, header);
}

template <class I, class Impl>
void cCompositionTreeNodeT<I, Impl>::Read(cSGReader& reader) {
    this->mImpl.cCompositionTreeNodeImpl::Read(this, reader);
}

template <class I, class Impl>
void cCompositionTreeNodeT<I, Impl>::Write(cSGStream& stream) {
    this->mImpl.cCompositionTreeNodeImpl::Write(this, stream);
}

template <class I, class Impl>
cResourceTypeInfo cCompositionTreeNodeT<I, Impl>::GetTypeInfo() {
    return this->mImpl.cCompositionTreeNodeImpl::GetTypeInfo();
}

template <class I, class Impl>
cNodeChain cCompositionTreeNodeT<I, Impl>::Parents() {
    return cNodeChain(this->mImpl.mParent, 0);
}

template <class I, class Impl>
cNodeRange cCompositionTreeNodeT<I, Impl>::ConstDescendants(uint32 order, uint32 filter) {
    return this->mImpl.cCompositionTreeNodeImpl::ConstDescendants(this, order, filter);
}

template <class I, class Impl>
cNodeRange cCompositionTreeNodeT<I, Impl>::Descendants(uint32 order, uint32 filter) {
    return this->mImpl.cCompositionTreeNodeImpl::Descendants(this, order, filter);
}

template <class I, class Impl>
void cCompositionTreeNodeT<I, Impl>::SetNodeData(int which, void* data) {
    switch (which) {
        case 0:
            this->mImpl.mObserver = static_cast<cICompositionTreeObserver*>(data);
            break;
        case 1:
            this->mImpl.mSceneData = data;
            break;
        case 2:
            this->mImpl.mExtension = static_cast<cIGZUnknown*>(data);
            break;
    }
}

template <class I, class Impl>
bool cCompositionTreeNodeT<I, Impl>::NodeFlag(int flag) {
    return (this->mImpl.mFlags & (1 << flag)) != 0;
}

template <class I, class Impl>
cAttributeEntryRange cCompositionTreeNodeT<I, Impl>::AttributeEntries(uint32 kind) {
    return this->mImpl.cCompositionTreeNodeImpl::AttributeEntries(kind);
}

template class cCompositionTreeNodeT<nTSSG::cIObjectV, cBoundedNodeImpl>;
template class cCompositionTreeNodeT<cICompositionTreeNode, cCompositionTreeNodeImpl>;
template class cCompositionTreeNodeT<cITransformNode, cTransformNodeImpl>;
template class cCompositionTreeNodeT<cIExplicitBoundNode, cExplicitBoundNodeImpl>;
template class cCompositionTreeNodeT<cISceneNode, cPartitionNodeImpl>;
template class cCompositionTreeNodeT<cIResourceNode, cCompositionTreeNodeImpl>;
template class cCompositionTreeNodeT<cILooseOctreePartitionNode, cPartitionNodeImpl>;
template class cCompositionTreeNodeT<cIShapeRefNode, cShapeRefNodeImpl>;
template class cCompositionTreeNodeT<cILightRefNode, cLightRefNodeImpl>;
template class cCompositionTreeNodeT<cIViewerRefNode, cViewerRefNodeImpl>;
template class cCompositionTreeNodeT<cIViewerRefNodeRecursive, cViewerRefNodeRecursiveImpl>;
template class cCompositionTreeNodeT<cIRenderableNode, cRenderableNodeImpl>;

}  // namespace nGZSceneGraph
