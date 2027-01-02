// The viewer node template: the camera of a scene, its view volume and the scene node it looks into.
#include "cRZAutoRefCountAssign.h"
#include "cSceneGraphNodeT.h"

namespace nGZSceneGraph {

bool cViewerRefNodeBaseImpl::IsKindOf(uint32 id) {
    // The game checks its own id first, then defers to the renderable base.
    return id == 0xc0c0c0b || cRenderableNodeImpl::IsKindOf(id);
}

cResourceTypeInfo cViewerRefNodeImpl::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cViewerRefNode"), 0xdca76dbb, 14);
}

bool cViewerRefNodeImpl::IsKindOf(uint32 id) {
    return id == 0x5ca76db6 || cViewerRefNodeBaseImpl::IsKindOf(id);
}

// The questions about bounds go to the scene that the viewer shows.
bool cViewerRefNodeBaseImpl::IntersectsBound(uint32 query, uint32 shape) {
    return mSceneNode ? mSceneNode->IntersectsBound(query, shape) : false;
}

bool cViewerRefNodeBaseImpl::IntersectsLinear(uint32 query) {
    return mSceneNode ? mSceneNode->IntersectsLinear(query) : false;
}

bool cViewerRefNodeBaseImpl::FirstHitLinear(float* distance, uint32 query) {
    return mSceneNode ? mSceneNode->FirstHitLinear(distance, query) : false;
}

cBoundingBox cViewerRefNodeBaseImpl::GetBoundBox(cIViewerRefNodeBase* node) {
    // The viewer asks the scene it looks into for the bounds, or falls back to its own bounded box.
    // The game copies the 24-byte box by value (16+8 bytes) into the hidden return slot.
    return mSceneNode ? mSceneNode->GetBoundBox() : cBoundedNodeImpl::GetBoundBox(reinterpret_cast<cITransformNode*>(node));
}

void cViewerRefNodeBaseImpl::SetUnknowna8(cIGZUnknown* object) {
    mUnknowna8 = object;
}

void cViewerRefNodeBaseImpl::SetUnknowna4(cIGZUnknown* object) {
    mUnknowna4 = object;
}

void cViewerRefNodeBaseImpl::SetBoundAndPlane(cIViewerRefNodeBase* node, uint32 first, uint32 second, uint32 third) {
    // The game hands the node and the first argument to a helper that rebinds the scene node.
    SetSceneNode(node, reinterpret_cast<cIViewerRefNodeBase*>(first));  // guess
    // The base class keeps the plane and flags right after mSceneNode; they are only declared on the derived class.
    memcpy(reinterpret_cast<char*>(this) + 0xb0, reinterpret_cast<char*>(second), 16);  // guess: copy the plane
    *reinterpret_cast<uint32*>(reinterpret_cast<char*>(this) + 0xc0) = third;  // guess: mFlags
}

template <class I, class Impl>
cViewerRefNodeT<I, Impl>::cViewerRefNodeT() {}

template <class I, class Impl>
bool cViewerRefNodeT<I, Impl>::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x5ca76db6) return cViewerRefNodeBaseT<I, Impl>::QueryInterface(id, out);
    *out = this;
    this->AddRef();
    return true;
}

template <class I, class Impl>
void cViewerRefNodeT<I, Impl>::Behavior03(uint32 type, uint32 data, uint32 header, uint32 sender) {
    nGZEvent::cAbstractBehaviorTypeT<I, nGZEvent::cRefSingleThreaded>::Behavior03(type, data, header, sender);
    this->mImpl.HandleEvent(this, type, data, header, sender);
}

template <class I, class Impl>
cResourceTypeInfo cViewerRefNodeT<I, Impl>::GetTypeInfo() {
    return this->mImpl.GetTypeInfo();
}

template <class I, class Impl>
nGZEvent::cAttributeInfo cViewerRefNodeT<I, Impl>::AttributeInfo(unsigned long id) {
    return this->mImpl.AttributeInfo(id);
}

template <class I, class Impl>
bool cViewerRefNodeT<I, Impl>::IsKindOf(uint32 id) {
    return this->mImpl.IsKindOf(id);
}

template <class I, class Impl>
cAttributeEntryRange cViewerRefNodeT<I, Impl>::AttributeEntries(uint32 kind) {
    return this->mImpl.AttributeEntries(kind);
}

template <class I, class Impl>
cBoundingBox cViewerRefNodeT<I, Impl>::GetBoundBoxIn(uint32 space) {
    return this->mImpl.GetBoundBoxIn(this, space);
}

template <class I, class Impl>
cBoundingBox cViewerRefNodeT<I, Impl>::GetBoundBox() {
    return this->mImpl.GetBoundBox(this);
}

// Not matching yet
template <class I, class Impl>
bool cViewerRefNodeT<I, Impl>::IntersectsBound(uint32 query, uint32 shape) {
    return this->mImpl.IntersectsBound(query, shape);
}

// Not matching yet
template <class I, class Impl>
bool cViewerRefNodeT<I, Impl>::IntersectsLinear(uint32 query) {
    return this->mImpl.IntersectsLinear(query);
}

template <class I, class Impl>
bool cViewerRefNodeT<I, Impl>::FirstHitLinear(float* distance, uint32 query) {
    return this->mImpl.FirstHitLinear(distance, query);
}

template <class I, class Impl>
void cViewerRefNodeT<I, Impl>::Draw(uint32 first, uint32 second) {
    this->mImpl.Draw(this, first, second);
}

template <class I, class Impl>
void cViewerRefNodeT<I, Impl>::Cull(uint32 first, uint32 second) {
    this->mImpl.Cull(this, first, second);
}

template <class I, class Impl>
void cViewerRefNodeT<I, Impl>::ViewerRefNode99(cIGZUnknown* object) {
    this->mImpl.SetUnknowna8(object);
}

template <class I, class Impl>
void cViewerRefNodeT<I, Impl>::ViewerRefNode100(cIGZUnknown* object) {
    this->mImpl.SetUnknowna4(object);
}

template <class I, class Impl>
void cViewerRefNodeT<I, Impl>::SetBoundAndPlane(uint32 first, uint32 second, uint32 third) {
    this->mImpl.SetBoundAndPlane(this, first, second, third);
}

template <class I, class Impl>
void cViewerRefNodeT<I, Impl>::SetViewport(uint32 mode, float left, float top, float right, float bottom) {
    this->mImpl.SetViewport(mode, left, top, right, bottom);
}

template <class I, class Impl>
void cViewerRefNodeT<I, Impl>::SetSubrect(uint32 mode, float left, float top, float right, float bottom) {
    this->mImpl.SetSubrect(mode, left, top, right, bottom);
}

template <class I, class Impl>
void cViewerRefNodeT<I, Impl>::SetPixelAspect(uint32 mode, float aspect) {
    this->mImpl.SetPixelAspect(mode, aspect);
}

template <class I, class Impl>
void cViewerRefNodeT<I, Impl>::SetPerspective(uint32 mode, float amount) {
    this->mImpl.SetPerspective(mode, amount);
}

template <class I, class Impl>
void cViewerRefNodeT<I, Impl>::SetDepthRange(uint32 mode, float nearest, float farthest) {
    this->mImpl.SetDepthRange(mode, nearest, farthest);
}

template <class I, class Impl>
void cViewerRefNodeT<I, Impl>::SetNearFar(uint32 mode, float nearest, float farthest) {
    this->mImpl.SetNearFar(mode, nearest, farthest);
}

template <class I, class Impl>
void cViewerRefNodeT<I, Impl>::SetOffsets(uint32 mode, float x, float y) {
    this->mImpl.SetOffsets(mode, x, y);
}

template <class I, class Impl>
cTransform cViewerRefNodeT<I, Impl>::GetView(uint32 mode) {
    return this->mImpl.GetView(this, mode);
}

template <class I, class Impl>
cViewport cViewerRefNodeT<I, Impl>::GetViewport(uint32 mode) {
    return this->mImpl.GetViewport(mode);
}

template <class I, class Impl>
cVector3 cViewerRefNodeT<I, Impl>::WorldToScreen(uint32 mode, const cVector3& point) {
    return this->mImpl.WorldToScreen(this, mode, point);
}

template <class I, class Impl>
cVector3 cViewerRefNodeT<I, Impl>::WorldToClip(uint32 mode, const cVector3& point) {
    return this->mImpl.WorldToClip(this, mode, point);
}

template <class I, class Impl>
cVector3 cViewerRefNodeT<I, Impl>::ScreenToWorld(uint32 mode, const cVector3& point) {
    return this->mImpl.ScreenToWorld(this, mode, point);
}

template <class I, class Impl>
cVector3 cViewerRefNodeT<I, Impl>::ClipToWorld(uint32 mode, const cVector3& point) {
    return this->mImpl.ClipToWorld(this, mode, point);
}

void cViewerRefNodeImpl::SetViewport(uint32 mode, float left, float top, float right, float bottom) {
    // The game keeps a table of 0xcc-byte entries at offset 0xe8, one per mode (guess).
    char* table = reinterpret_cast<char*>(reinterpret_cast<uint32*>(mUnknownb0)[(0xe8 - 0xb0) / 4]);
    char* entry = table + mode * 0xcc;
    *reinterpret_cast<float*>(entry + 0x8) = left;    // guess
    *reinterpret_cast<float*>(entry + 0xc) = top;     // guess
    *reinterpret_cast<float*>(entry + 0x10) = right;  // guess
    *reinterpret_cast<float*>(entry + 0x14) = bottom; // guess
    entry[0xc8] = 1;                                   // guess
}

void cViewerRefNodeImpl::SetDepthRange(uint32 mode, float nearest, float farthest) {
    // The game keeps a table of 0xcc-byte entries at offset 0xe8, one per mode (guess).
    char* table = reinterpret_cast<char*>(reinterpret_cast<uint32*>(mUnknownb0)[(0xe8 - 0xb0) / 4]);
    char* entry = table + mode * 0xcc;
    *reinterpret_cast<float*>(entry + 0x34) = nearest;    // guess
    *reinterpret_cast<float*>(entry + 0x38) = farthest;   // guess
}

void cViewerRefNodeImpl::SetNearFar(uint32 mode, float nearest, float farthest) {
    // The game keeps a table of 0xcc-byte entries at offset 0xe8, one per mode (guess).
    char* table = reinterpret_cast<char*>(reinterpret_cast<uint32*>(mUnknownb0)[(0xe8 - 0xb0) / 4]);
    char* entry = table + mode * 0xcc;
    *reinterpret_cast<float*>(entry + 0x28) = nearest;    // guess
    *reinterpret_cast<float*>(entry + 0x2c) = farthest;   // guess
    entry[0xc8] = 1;                                       // guess
}

void cViewerRefNodeImpl::SetSubrect(uint32 mode, float left, float top, float right, float bottom) {
    // The game keeps a table of 0xcc-byte entries at offset 0xe8, one per mode (guess).
    char* table = reinterpret_cast<char*>(reinterpret_cast<uint32*>(mUnknownb0)[(0xe8 - 0xb0) / 4]);
    char* entry = table + mode * 0xcc;
    *reinterpret_cast<float*>(entry + 0x18) = left;      // guess
    *reinterpret_cast<float*>(entry + 0x1c) = top;       // guess
    *reinterpret_cast<float*>(entry + 0x20) = right;     // guess
    *reinterpret_cast<float*>(entry + 0x24) = bottom;    // guess
    entry[0xc8] = 1;                                      // guess
}

void cViewerRefNodeImpl::SetPixelAspect(uint32 mode, float aspect) {
    // The game keeps a table of 0xcc-byte entries at offset 0xe8, one per mode (guess).
    char* table = reinterpret_cast<char*>(reinterpret_cast<uint32*>(mUnknownb0)[(0xe8 - 0xb0) / 4]);
    char* entry = table + mode * 0xcc;
    *reinterpret_cast<float*>(entry + 0x30) = aspect;  // guess
    entry[0xc8] = 1;                                   // guess
}

void cViewerRefNodeImpl::SetPerspective(uint32 mode, float amount) {
    // The game keeps a table of 0xcc-byte entries at offset 0xe8, one per mode (guess).
    char* table = reinterpret_cast<char*>(reinterpret_cast<uint32*>(mUnknownb0)[(0xe8 - 0xb0) / 4]);
    char* entry = table + mode * 0xcc;
    *reinterpret_cast<uint32*>(entry) = 0;                  // guess
    *reinterpret_cast<float*>(entry + 0x3c) = amount;       // guess
    entry[0xc8] = 1;                                         // guess
}

void cViewerRefNodeImpl::SetOffsets(uint32 mode, float x, float y) {
    // The game keeps a table of 0xcc-byte entries at offset 0xe8, one per mode (guess).
    char* table = reinterpret_cast<char*>(reinterpret_cast<uint32*>(mUnknownb0)[(0xe8 - 0xb0) / 4]);
    char* entry = table + mode * 0xcc;
    *reinterpret_cast<float*>(entry + 0x40) = x;  // guess
    *reinterpret_cast<float*>(entry + 0x44) = y;  // guess
    entry[0xc8] = 1;                               // guess
}

template class cViewerRefNodeT<cIViewerRefNode, cViewerRefNodeImpl>;

}  // namespace nGZSceneGraph
