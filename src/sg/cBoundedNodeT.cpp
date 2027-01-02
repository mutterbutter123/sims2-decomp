// The transform and bounded node templates: placement and bounding box of a node.
#include "cIObjectV.h"
#include "cSceneGraphNodeT.h"

namespace nGZSceneGraph {

// Updates the bounds of a node whose bounds are dirty.
void UpdateBounds(cICompositionTreeNode* node);  // guess

cTransformNodeImpl::cTransformNodeImpl() {
    mUnknown1c = 0x7fffffff;
    mTransform.mTranslation = cVector3{0.0f, 0.0f, 0.0f};
    mTransform.mOrientation = cQuaternion{0.0f, 0.0f, 0.0f, 1.0f};
}

cResourceTypeInfo cTransformNodeImpl::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cTransformNode"), 0x65246462, 7);
}

bool cTransformNodeImpl::IsKindOf(uint32 id) {
    return id == 0xe51c10f5 || cCompositionTreeNodeImpl::IsKindOf(id);
}

bool cBoundedNodeImpl::IsKindOf(uint32 id) {
    return id == 0x7d14eb66 || cTransformNodeImpl::IsKindOf(id);
}

template <class I, class Impl>
bool cTransformNodeT<I, Impl>::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xe51c10f5) return cCompositionTreeNodeT<I, Impl>::QueryInterface(id, out);
    *out = static_cast<cITransformNode*>(this);
    this->AddRef();
    return true;
}

template <class I, class Impl>
void cTransformNodeT<I, Impl>::Read(cSGReader& reader) {
    this->mImpl.cTransformNodeImpl::Read(this, reader);
}

template <class I, class Impl>
void cTransformNodeT<I, Impl>::Write(cSGStream& stream) {
    this->mImpl.cTransformNodeImpl::Write(this, stream);
}

template <class I, class Impl>
cResourceTypeInfo cTransformNodeT<I, Impl>::GetTypeInfo() {
    return this->mImpl.cTransformNodeImpl::GetTypeInfo();
}

template <class I, class Impl>
cTransform cTransformNodeT<I, Impl>::GetTransform() {
    return this->mImpl.mTransform;
}

template <class I, class Impl>
void cTransformNodeT<I, Impl>::SetPlacement(const cVector3& translation, const cQuaternion& orientation) {
    cTransform transform;
    transform.mTranslation = translation;
    transform.mOrientation = orientation;
    this->mImpl.cTransformNodeImpl::SetTransform(this, transform);
}

template <class I, class Impl>
void cTransformNodeT<I, Impl>::SetTranslation(const cVector3& translation) {
    cTransform transform;
    transform.mTranslation = translation;
    transform.mOrientation = this->mImpl.mTransform.mOrientation;
    this->mImpl.cTransformNodeImpl::SetTransform(this, transform);
}

template <class I, class Impl>
void cTransformNodeT<I, Impl>::SetOrientation(const cQuaternion& orientation) {
    cTransform transform;
    transform.mTranslation = this->mImpl.mTransform.mTranslation;
    transform.mOrientation = orientation;
    this->mImpl.cTransformNodeImpl::SetTransform(this, transform);
}

template <class I, class Impl>
bool cTransformNodeT<I, Impl>::IsKindOf(uint32 id) {
    return this->mImpl.cTransformNodeImpl::IsKindOf(id);
}

template <class I, class Impl>
cBoundedNodeT<I, Impl>::cBoundedNodeT() {
    this->SetNodeFlag(1, true);
    this->SetNodeFlag(11, true);
}

template <class I, class Impl>
bool cBoundedNodeT<I, Impl>::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x7d14eb66) return cTransformNodeT<I, Impl>::QueryInterface(id, out);
    *out = static_cast<cIBoundedNode*>(this);
    this->AddRef();
    return true;
}

template <class I, class Impl>
void cBoundedNodeT<I, Impl>::Read(cSGReader& reader) {
    this->mImpl.cBoundedNodeImpl::Read(this, reader);
}

template <class I, class Impl>
void cBoundedNodeT<I, Impl>::Write(cSGStream& stream) {
    this->mImpl.cBoundedNodeImpl::Write(this, stream);
}

template <class I, class Impl>
cResourceTypeInfo cBoundedNodeT<I, Impl>::GetTypeInfo() {
    return this->mImpl.cBoundedNodeImpl::GetTypeInfo();
}

template <class I, class Impl>
bool cBoundedNodeT<I, Impl>::IsKindOf(uint32 id) {
    return this->mImpl.cBoundedNodeImpl::IsKindOf(id);
}

template <class I, class Impl>
cBoundingBox cBoundedNodeT<I, Impl>::GetBounds() {
    if (this->mImpl.IsBoundDirty()) UpdateBounds(this);
    return this->mImpl.mBounds;
}

template <class I, class Impl>
void cBoundedNodeT<I, Impl>::SetBounds(const cBoundingBox& bounds, uint32, uint32) {
    this->mImpl.cBoundedNodeImpl::SetBounds(bounds);
}

template <class I, class Impl>
cBoundingBox cBoundedNodeT<I, Impl>::GetBoundBoxIn(uint32 space) {
    return this->mImpl.cBoundedNodeImpl::GetBoundBoxIn(this, space);
}

template <class I, class Impl>
cBoundingBox cBoundedNodeT<I, Impl>::GetBoundBox() {
    return this->mImpl.cBoundedNodeImpl::GetBoundBox(this);
}

template class cTransformNodeT<nTSSG::cIObjectV, cBoundedNodeImpl>;
template class cBoundedNodeT<nTSSG::cIObjectV, cBoundedNodeImpl>;
template class cTransformNodeT<cITransformNode, cTransformNodeImpl>;
template class cTransformNodeT<cIExplicitBoundNode, cExplicitBoundNodeImpl>;
template class cTransformNodeT<cISceneNode, cPartitionNodeImpl>;
template class cTransformNodeT<cILooseOctreePartitionNode, cPartitionNodeImpl>;
template class cTransformNodeT<cIShapeRefNode, cShapeRefNodeImpl>;
template class cTransformNodeT<cILightRefNode, cLightRefNodeImpl>;
template class cTransformNodeT<cIViewerRefNode, cViewerRefNodeImpl>;
template class cTransformNodeT<cIViewerRefNodeRecursive, cViewerRefNodeRecursiveImpl>;
template class cTransformNodeT<cIRenderableNode, cRenderableNodeImpl>;

template class cBoundedNodeT<cIExplicitBoundNode, cExplicitBoundNodeImpl>;
template class cBoundedNodeT<cISceneNode, cPartitionNodeImpl>;
template class cBoundedNodeT<cILooseOctreePartitionNode, cPartitionNodeImpl>;
template class cBoundedNodeT<cIShapeRefNode, cShapeRefNodeImpl>;
template class cBoundedNodeT<cILightRefNode, cLightRefNodeImpl>;
template class cBoundedNodeT<cIViewerRefNode, cViewerRefNodeImpl>;
template class cBoundedNodeT<cIViewerRefNodeRecursive, cViewerRefNodeRecursiveImpl>;
template class cBoundedNodeT<cIRenderableNode, cRenderableNodeImpl>;

}  // namespace nGZSceneGraph
