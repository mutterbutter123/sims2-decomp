// The node templates above the bounded node that hold shapes and lights, and those that divide the scene.
#include "cSceneGraphNodeT.h"

namespace nGZSceneGraph {

bool cExplicitBoundNodeImpl::IsKindOf(uint32 id) {
    return id == 0x7d3a2385 || cBoundedNodeImpl::IsKindOf(id);
}

bool cPartitionNodeImpl::IsKindOf(uint32 id) {
    return id == 0x1c8e36aa || cBoundedNodeImpl::IsKindOf(id);
}

cResourceTypeInfo cPartitionNodeImpl::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cPartitionNode"), 0, 3);
}

bool cRenderableNodeImpl::IsKindOf(uint32 id) {
    return id == 0x1c585e30 || cBoundedNodeImpl::IsKindOf(id);
}

bool cShapeRefNodeImpl::IsKindOf(uint32 id) {
    return id == 0xa516cd10 || cRenderableNodeImpl::IsKindOf(id);
}

bool cLightRefNodeImpl::IsKindOf(uint32 id) {
    return id == 0x053d200a || cRenderableNodeImpl::IsKindOf(id);
}

// The light's own drawing lives in the object 'first' points at; 'first' arrives as an index-like value
// and the game dereferences it as a node pointer, so the cast is deliberate.
void cLightRefNodeImpl::Draw(cILightRefNode* node, uint32 first, uint32 second) {
    cIObjectGraphNode** holder = reinterpret_cast<cIObjectGraphNode**>(first);
    (*holder)->ObjectGraphNode26(node, second);
}

template <class I, class Impl>
bool cExplicitBoundNodeT<I, Impl>::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x7d3a2385) return cBoundedNodeT<I, Impl>::QueryInterface(id, out);
    *out = this;
    this->AddRef();
    return true;
}

template <class I, class Impl>
cResourceTypeInfo cExplicitBoundNodeT<I, Impl>::GetTypeInfo() {
    return this->mImpl.GetTypeInfo();
}

template <class I, class Impl>
bool cExplicitBoundNodeT<I, Impl>::IsKindOf(uint32 id) {
    return this->mImpl.IsKindOf(id);
}

template <class I, class Impl>
bool cPartitionNodeT<I, Impl>::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x1c8e36aa) return cBoundedNodeT<I, Impl>::QueryInterface(id, out);
    *out = this;
    this->AddRef();
    return true;
}

template <class I, class Impl>
cResourceTypeInfo cPartitionNodeT<I, Impl>::GetTypeInfo() {
    return this->mImpl.GetTypeInfo();
}

template <class I, class Impl>
bool cPartitionNodeT<I, Impl>::IsKindOf(uint32 id) {
    return this->mImpl.IsKindOf(id);
}

template <class I, class Impl>
bool cRenderableNodeT<I, Impl>::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x1c585e30) return cBoundedNodeT<I, Impl>::QueryInterface(id, out);
    *out = this;
    this->AddRef();
    return true;
}

template <class I, class Impl>
cResourceTypeInfo cRenderableNodeT<I, Impl>::GetTypeInfo() {
    return this->mImpl.cRenderableNodeImpl::GetTypeInfo();
}

template <class I, class Impl>
bool cRenderableNodeT<I, Impl>::IsKindOf(uint32 id) {
    return this->mImpl.cRenderableNodeImpl::IsKindOf(id);
}

template <class I, class Impl>
cLayerNameRange cRenderableNodeT<I, Impl>::LayerNames() {
    return this->mImpl.cRenderableNodeImpl::LayerNames();
}

template <class I, class Impl>
cShapeRefNodeT<I, Impl>::cShapeRefNodeT() {
    this->SetNodeFlag(4, true);
}

template <class I, class Impl>
bool cShapeRefNodeT<I, Impl>::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xa516cd10) return cRenderableNodeT<I, Impl>::QueryInterface(id, out);
    *out = this;
    this->AddRef();
    return true;
}

template <class I, class Impl>
void cShapeRefNodeT<I, Impl>::Behavior03(uint32 type, uint32 data, uint32 header, uint32 sender) {
    nGZEvent::cAbstractBehaviorTypeT<I, nGZEvent::cRefSingleThreaded>::Behavior03(type, data, header, sender);
    this->mImpl.HandleEvent(this, type, data, header, sender);
}

template <class I, class Impl>
bool cShapeRefNodeT<I, Impl>::HandleRequest(unsigned long type, unsigned long data,
                                         const nGZEvent::cIEventHeader& header) {
    return this->mImpl.HandleRequest(this, type, data, header) ||
           nGZEvent::cAbstractBehaviorTypeT<I, nGZEvent::cRefSingleThreaded>::HandleRequest(type, data, header);
}

template <class I, class Impl>
cResourceTypeInfo cShapeRefNodeT<I, Impl>::GetTypeInfo() {
    return this->mImpl.GetTypeInfo();
}

template <class I, class Impl>
nGZEvent::cAttributeInfo cShapeRefNodeT<I, Impl>::AttributeInfo(unsigned long id) {
    return this->mImpl.AttributeInfo(id);
}

template <class I, class Impl>
bool cShapeRefNodeT<I, Impl>::IsKindOf(uint32 id) {
    return this->mImpl.IsKindOf(id);
}

template <class I, class Impl>
cAttributeEntryRange cShapeRefNodeT<I, Impl>::AttributeEntries(uint32 kind) {
    return this->mImpl.AttributeEntries(kind);
}

template <class I, class Impl>
cBoundingBox cShapeRefNodeT<I, Impl>::GetBoundBoxIn(uint32 space) {
    return this->mImpl.GetBoundBoxIn(this, space);
}

template <class I, class Impl>
cBoundingBox cShapeRefNodeT<I, Impl>::GetBoundBox() {
    return this->mImpl.GetBoundBox(this);
}

template <class I, class Impl>
bool cShapeRefNodeT<I, Impl>::IntersectsBound(uint32 query, uint32 shape) {
    return this->mImpl.IntersectsBound(this, query, shape);
}

template <class I, class Impl>
bool cShapeRefNodeT<I, Impl>::FirstHitLinear(float* distance, uint32 query) {
    return this->mImpl.FirstHitLinear(this, distance, query);
}

template <class I, class Impl>
void cShapeRefNodeT<I, Impl>::Draw(uint32 first, uint32 second) {
    this->mImpl.Draw(this, first, second);
}

template <class I, class Impl>
void cShapeRefNodeT<I, Impl>::Cull(uint32 first, uint32 second) {
    this->mImpl.Cull(this, first, second);
}

template <class I, class Impl>
cLightRefNodeT<I, Impl>::cLightRefNodeT() {
    this->SetNodeFlag(2, true);
}

template <class I, class Impl>
bool cLightRefNodeT<I, Impl>::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x053d200a) return cRenderableNodeT<I, Impl>::QueryInterface(id, out);
    *out = this;
    this->AddRef();
    return true;
}

template <class I, class Impl>
void cLightRefNodeT<I, Impl>::Behavior03(uint32 type, uint32 data, uint32 header, uint32 sender) {
    nGZEvent::cAbstractBehaviorTypeT<I, nGZEvent::cRefSingleThreaded>::Behavior03(type, data, header, sender);
    this->mImpl.HandleEvent(this, type, data, header, sender);
}

template <class I, class Impl>
cResourceTypeInfo cLightRefNodeT<I, Impl>::GetTypeInfo() {
    return this->mImpl.GetTypeInfo();
}

template <class I, class Impl>
nGZEvent::cAttributeInfo cLightRefNodeT<I, Impl>::AttributeInfo(unsigned long id) {
    return this->mImpl.AttributeInfo(id);
}

template <class I, class Impl>
bool cLightRefNodeT<I, Impl>::IsKindOf(uint32 id) {
    return this->mImpl.IsKindOf(id);
}

template <class I, class Impl>
cAttributeEntryRange cLightRefNodeT<I, Impl>::AttributeEntries(uint32 kind) {
    return this->mImpl.AttributeEntries(kind);
}

template <class I, class Impl>
cBoundingBox cLightRefNodeT<I, Impl>::GetBoundBoxIn(uint32 space) {
    return this->mImpl.GetBoundBoxIn(this, space);
}

template <class I, class Impl>
cBoundingBox cLightRefNodeT<I, Impl>::GetBoundBox() {
    return this->mImpl.GetBoundBox(this);
}

template <class I, class Impl>
bool cLightRefNodeT<I, Impl>::IntersectsBound(uint32 query, uint32 shape) {
    return this->mImpl.IntersectsBound(this, query, shape);
}

template <class I, class Impl>
bool cLightRefNodeT<I, Impl>::FirstHitLinear(float* distance, uint32 query) {
    return this->mImpl.FirstHitLinear(this, distance, query);
}

template <class I, class Impl>
void cLightRefNodeT<I, Impl>::Draw(uint32 first, uint32 second) {
    this->mImpl.Draw(this, first, second);
}

template <class I, class Impl>
void cLightRefNodeT<I, Impl>::Cull(uint32 first, uint32 second) {
    this->mImpl.Cull(this, first, second);
}

template class cExplicitBoundNodeT<cIExplicitBoundNode, cExplicitBoundNodeImpl>;
template class cPartitionNodeT<cISceneNode, cPartitionNodeImpl>;
template class cPartitionNodeT<cILooseOctreePartitionNode, cPartitionNodeImpl>;
template class cRenderableNodeT<cIRenderableNode, cRenderableNodeImpl>;
template class cRenderableNodeT<cIShapeRefNode, cShapeRefNodeImpl>;
template class cRenderableNodeT<cILightRefNode, cLightRefNodeImpl>;
template class cRenderableNodeT<cIViewerRefNode, cViewerRefNodeImpl>;
template class cRenderableNodeT<cIViewerRefNodeRecursive, cViewerRefNodeRecursiveImpl>;
template class cShapeRefNodeT<cIShapeRefNode, cShapeRefNodeImpl>;
template class cLightRefNodeT<cILightRefNode, cLightRefNodeImpl>;

}  // namespace nGZSceneGraph
