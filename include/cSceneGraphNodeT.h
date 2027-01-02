// The node templates of the scene graph and the implementation classes they keep their members in.
// The classes and their bases come from the game's type information, the sizes from its operator delete calls.
#pragma once

#include "cAbstractBehaviorTypeT.h"
#include "cRZAutoRefCount.h"
#include "cSGResource.h"
#include "cSGStream.h"
#include "cVector3.h"

struct cQuaternion {  // guess
    float x, y, z, w;
};

namespace nGZSceneGraph {

// Makes the copies when a whole graph is cloned.
class cICloneContext : public cIGZUnknown {  // guess
public:
    virtual bool CreateCopy(cIObjectGraphNode* source, uint32 id, void** copy) = 0;  // guess
};

class cICompositionTreeObserver {  // guess
public:
    virtual void Unknown00();  // guess
    virtual void Unknown04();  // guess
    virtual void Unknown08();  // guess
    virtual void Notify(uint32 type, uint32 data, const nGZEvent::cIEventHeader& header,
                        cICompositionTreeNode* node);  // guess
    virtual bool AskListeners(uint32 type, uint32 data, uint32 header);  // guess
};

struct cTransform {  // guess
    cVector3 mTranslation;  // guess
    cQuaternion mOrientation;  // guess
};

struct cBoundingBox {  // guess
    cVector3 mMin;  // guess
    cVector3 mMax;  // guess
    bool mValid;    // guess
};

// The box a bounded node hands back is the 24-byte mMin/mMax part of a cBoundingBox; the
// viewer's GetBoundBox copies those 24 bytes and never reads the validity flag.
struct cBoundBoxCore {  // guess
    cVector3 mMin;  // guess
    cVector3 mMax;  // guess
};

inline cBoundBoxCore cBoundBoxCoreOf(const cBoundingBox& box) {  // guess
    cBoundBoxCore core;
    core.mMin = box.mMin;
    core.mMax = box.mMax;
    return core;
}

struct cViewport {  // guess
    float mLeft, mTop, mRight, mBottom;  // guess
};

// The chain of parents above a node: it starts at the first and ends at null.
struct cNodeChain {  // guess
    // Not matching yet
    cNodeChain(cICompositionTreeNode* begin, cICompositionTreeNode* end) : mCurrent(begin), mBegin(begin), mEnd(end) {}

    cICompositionTreeNode* mCurrent;  // guess
    cICompositionTreeNode* mBegin;    // guess
    cICompositionTreeNode* mEnd;      // guess
};

// Two iterators of a container and the element at the first.
struct cNodeRange {  // guess
    cRZAutoRefCount<cIGZUnknown> mCurrent;  // guess
    cRZAutoRefCount<cIGZUnknown> mBegin;    // guess
    cRZAutoRefCount<cIGZUnknown> mEnd;      // guess
};

struct cAttributeEntryRange {  // guess
    cRZAutoRefCount<cIGZUnknown> mCurrent;  // guess
    cRZAutoRefCount<cIGZUnknown> mBegin;    // guess
    cRZAutoRefCount<cIGZUnknown> mEnd;      // guess
};

struct cLayerNameRange {  // guess
    cRZAutoRefCount<cIGZUnknown> mCurrent;  // guess
    cRZAutoRefCount<cIGZUnknown> mBegin;    // guess
    cRZAutoRefCount<cIGZUnknown> mEnd;      // guess
};

class cCompositionTreeNodeImpl : public cObjectGraphNodeImpl {
public:
    cCompositionTreeNodeImpl();
    ~cCompositionTreeNodeImpl();
    // Not matching yet
    void NotifyListeners(cICompositionTreeNode* node, uint32 type, uint32 data,
                         const nGZEvent::cIEventHeader& header) {  // guess
        if (mObserver) mObserver->Notify(type, data, header, node);
        Propagate(node, type, data, header);
    }
    void Propagate(cICompositionTreeNode* node, uint32 type, uint32 data, const nGZEvent::cIEventHeader& header);  // guess
    void HandleEvent(cICompositionTreeNode* node, uint32 type, uint32 data, uint32 header, uint32 sender);  // guess
    cResourceTypeInfo GetTypeInfo();                                                       // guess
    void Read(cICompositionTreeNode* node, cSGReader& reader);                             // guess
    void Write(cICompositionTreeNode* node, cSGStream& stream);                            // guess
    bool IsKindOf(uint32 id);                                                              // guess
    void SetFlag(int flag, bool value);                                                    // guess
    cNodeRange ConstDescendants(cICompositionTreeNode* node, uint32 order, uint32 filter);  // guess
    cNodeRange Descendants(cICompositionTreeNode* node, uint32 order, uint32 filter);       // guess
    cAttributeEntryRange AttributeEntries(uint32 kind);                                    // guess

    cICompositionTreeObserver* mObserver;     // 0x08, guess
    void* mSceneData;                         // 0x0c, guess
    cRZAutoRefCount<cIGZUnknown> mExtension;  // 0x10, guess
    cICompositionTreeNode* mParent;           // 0x14, guess
    uint32 mFlags;                            // 0x18, guess
    uint32 mUnknown1c;                        // 0x1c, guess
};

class cTransformNodeImpl : public cCompositionTreeNodeImpl {
public:
    cTransformNodeImpl();
    void CloneInto(cITransformNode* source, cITransformNode* copy, cTransformNodeImpl* copyImpl, uint32 mode,
                   cICloneContext* context) const;  // guess

    cResourceTypeInfo GetTypeInfo();                                     // guess
    void Read(cITransformNode* node, cSGReader& reader);                 // guess
    void Write(cITransformNode* node, cSGStream& stream);                // guess
    bool IsKindOf(uint32 id);                                            // guess
    void SetTransform(cITransformNode* node, const cTransform& transform);  // guess

    cTransform mTransform;                  // 0x20, guess
};

class cBoundedNodeImpl : public cTransformNodeImpl {
public:
    cResourceTypeInfo GetTypeInfo();                               // guess
    void Read(cITransformNode* node, cSGReader& reader);           // guess
    void Write(cITransformNode* node, cSGStream& stream);          // guess
    bool IsKindOf(uint32 id);                                      // guess
    cBoundingBox GetBoundBoxIn(cITransformNode* node, uint32 space);  // guess
    cBoundingBox GetBoundBox(cITransformNode* node);               // guess

    // Not matching yet
    bool IsBoundDirty() const { return (mFlags >> 12) & 1; }  // guess
    // Not matching yet
    void SetBounds(const cBoundingBox& bounds) {  // guess
        SetFlag(12, false);
        mBounds = bounds;
    }

    uint32 mUnknown3c[2];  // 0x3c, guess
    cBoundingBox mBounds;  // 0x44, guess
};

class cExplicitBoundNodeImpl : public cBoundedNodeImpl {
public:
    cResourceTypeInfo GetTypeInfo();  // guess
    bool IsKindOf(uint32 id);         // guess
    void CloneInto(cIExplicitBoundNode* source, cIExplicitBoundNode* copy, cExplicitBoundNodeImpl* copyImpl,
                   uint32 mode, cICloneContext* context) const;  // guess

    uint32 mUnknown60;  // 0x60, guess
};

class cPartitionNodeImpl : public cBoundedNodeImpl {
public:
    cPartitionNodeImpl();
    cResourceTypeInfo GetTypeInfo();  // guess
    bool IsKindOf(uint32 id);         // guess
};

class cRenderableNodeImpl : public cBoundedNodeImpl {
public:
    cRenderableNodeImpl();
    cResourceTypeInfo GetTypeInfo();  // guess
    bool IsKindOf(uint32 id);         // guess
    cLayerNameRange LayerNames();     // guess

    uint32 mUnknown60[4];  // 0x60, guess
};

class cShapeRefNodeImpl : public cRenderableNodeImpl {
public:
    cShapeRefNodeImpl();
    cResourceTypeInfo GetTypeInfo();  // guess
    bool IsKindOf(uint32 id);         // guess
    void HandleEvent(cIShapeRefNode* node, uint32 type, uint32 data, uint32 header, uint32 sender);  // guess
    nGZEvent::cAttributeInfo AttributeInfo(unsigned long id);      // guess
    cAttributeEntryRange AttributeEntries(uint32 kind);            // guess
    cBoundingBox GetBoundBoxIn(cIShapeRefNode* node, uint32 space);  // guess
    cBoundingBox GetBoundBox(cIShapeRefNode* node);                  // guess
    void Draw(cIShapeRefNode* node, uint32, uint32);                 // guess
    void Cull(cIShapeRefNode* node, uint32, uint32);                 // guess
    bool IntersectsBound(cIShapeRefNode* node, uint32 query, uint32 shape);    // guess
    bool FirstHitLinear(cIShapeRefNode* node, float* distance, uint32 query);  // guess
    bool HandleRequest(cIShapeRefNode* node, uint32 type, uint32 data, const nGZEvent::cIEventHeader& header);  // guess

    // guess: unrecorded private helpers called from HandleRequest (game addresses a0a59340, a0a589a0)
    void UpdateShapeStrings(cIShapeRefNode* node);  // guess
    void BuildShapeEvent(cIShapeRefNode* node);  // guess
    void CloneInto(cIShapeRefNode* source, cIShapeRefNode* copy, cShapeRefNodeImpl* copyImpl, uint32 mode,
                   cICloneContext* context) const;  // guess

    char mUnknown70[0x54];
};

class cLightRefNodeImpl : public cRenderableNodeImpl {
public:
    cLightRefNodeImpl();
    cResourceTypeInfo GetTypeInfo();  // guess
    bool IsKindOf(uint32 id);         // guess
    void HandleEvent(cILightRefNode* node, uint32 type, uint32 data, uint32 header, uint32 sender);  // guess
    nGZEvent::cAttributeInfo AttributeInfo(unsigned long id);      // guess
    cAttributeEntryRange AttributeEntries(uint32 kind);            // guess
    cBoundingBox GetBoundBoxIn(cILightRefNode* node, uint32 space);  // guess
    cBoundingBox GetBoundBox(cILightRefNode* node);                  // guess
    void Draw(cILightRefNode* node, uint32, uint32);                 // guess
    void Cull(cILightRefNode* node, uint32, uint32);                 // guess
    bool IntersectsBound(cILightRefNode* node, uint32 query, uint32 shape);    // guess
    bool FirstHitLinear(cILightRefNode* node, float* distance, uint32 query);  // guess
    void CloneInto(cILightRefNode* source, cILightRefNode* copy, cLightRefNodeImpl* copyImpl, uint32 mode,
                   cICloneContext* context) const;  // guess

    char mUnknown70[0x14];
};

class cViewerRefNodeBaseImpl : public cRenderableNodeImpl {
public:
    bool IsKindOf(uint32 id);                                       // guess
    void HandleEvent(cIViewerRefNodeBase* node, uint32 type, uint32 data, uint32 header, uint32 sender);  // guess
    cBoundingBox GetBoundBoxIn(cIViewerRefNodeBase* node, uint32 space);  // guess
    cBoundingBox GetBoundBox(cIViewerRefNodeBase* node);            // guess
    bool IntersectsBound(uint32 query, uint32 shape);               // guess
    bool IntersectsLinear(uint32 query);                            // guess
    bool FirstHitLinear(float* distance, uint32 query);             // guess
    void Draw(cIViewerRefNodeBase* node, uint32, uint32);           // guess
    void SetUnknowna8(cIGZUnknown* object);                         // guess
    void SetUnknowna4(cIGZUnknown* object);                         // guess
    void SetSceneNode(cIViewerRefNodeBase* node, cIViewerRefNodeBase* sceneNode);  // guess
    void SetBoundAndPlane(cIViewerRefNodeBase* node, uint32, uint32, uint32);  // guess

    char mUnknown70[0x34];                    // 0x70, guess
    cRZAutoRefCount<cIGZUnknown> mUnknowna4;  // 0xa4, guess
    cRZAutoRefCount<cIGZUnknown> mUnknowna8;  // 0xa8, guess
    cIBoundedNode* mSceneNode;                // 0xac, guess
};

class cViewerRefNodeImpl : public cViewerRefNodeBaseImpl {
public:
    cViewerRefNodeImpl();
    cResourceTypeInfo GetTypeInfo();                                // guess
    bool IsKindOf(uint32 id);                                       // guess
    nGZEvent::cAttributeInfo AttributeInfo(unsigned long id);       // guess
    cAttributeEntryRange AttributeEntries(uint32 kind);             // guess
    void Cull(cIViewerRefNode* node, uint32, uint32);               // guess
    void SetViewport(uint32 mode, float left, float top, float right, float bottom);  // guess
    void SetSubrect(uint32 mode, float left, float top, float right, float bottom);   // guess
    void SetPixelAspect(uint32 mode, float aspect);                 // guess
    void SetPerspective(uint32 mode, float amount);                 // guess
    void SetDepthRange(uint32 mode, float nearest, float farthest);  // guess
    void SetNearFar(uint32 mode, float nearest, float farthest);    // guess
    void SetOffsets(uint32 mode, float x, float y);                 // guess
    cTransform GetView(cIViewerRefNode* node, uint32 mode);         // guess
    cViewport GetViewport(uint32 mode);                             // guess
    cVector3 WorldToScreen(cIViewerRefNode* node, uint32 mode, const cVector3& point);  // guess
    cVector3 WorldToClip(cIViewerRefNode* node, uint32 mode, const cVector3& point);    // guess
    cVector3 ScreenToWorld(cIViewerRefNode* node, uint32 mode, const cVector3& point);  // guess
    cVector3 ClipToWorld(cIViewerRefNode* node, uint32 mode, const cVector3& point);    // guess
    void CloneInto(cIViewerRefNode* source, cIViewerRefNode* copy, cViewerRefNodeImpl* copyImpl, uint32 mode,
                   cICloneContext* context) const;  // guess

    char mUnknownb0[0x54];  // 0xb0, guess
};

// The only one of these with a vtable, so its base starts at +4.
class cViewerRefNodeRecursiveImpl : public cRenderableNodeImpl {
public:
    cViewerRefNodeRecursiveImpl();
    virtual void Unknown00();  // guess
    void CloneInto(cIViewerRefNodeRecursive* source, cIViewerRefNodeRecursive* copy,
                   cViewerRefNodeRecursiveImpl* copyImpl, uint32 mode, cICloneContext* context) const;  // guess

    char mUnknown74[0x8c];  // 0x74, guess
};

template <class I, class Impl>
class cCompositionTreeNodeT : public cObjectGraphNodeT<I, Impl> {
public:
    cCompositionTreeNodeT();
    void SetNodeFlag(uint32 flag, bool value);  // guess
    virtual void Behavior03(uint32 type, uint32 data, uint32 header, uint32 sender);  // guess
    virtual bool Behavior06(uint32 type, uint32 data, uint32 header);  // guess
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Read(cSGReader& reader);
    virtual void Write(cSGStream& stream);
    virtual cNodeChain Parents();                                                // guess
    virtual cNodeChain ConstParents();                                           // guess
    virtual cNodeRange ConstDescendants(uint32 order, uint32 filter);            // guess
    virtual cNodeRange Descendants(uint32 order, uint32 filter);                 // guess
    virtual void SetNodeData(int which, void* data);                             // guess
    virtual bool NodeFlag(int flag);                                             // guess
    virtual cAttributeEntryRange AttributeEntries(uint32 kind);      // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Behavior05(uint32 type, uint32 data, const nGZEvent::cIEventHeader& header);  // guess
    virtual uint32 NumAttributes();
    virtual nGZEvent::cAttributeIDList AttributeIDs();
    virtual nGZEvent::cAttributeInfo AttributeInfo(unsigned long id);
    virtual ~cCompositionTreeNodeT();

    static nGZEvent::cAttributeInfo sDefaultAttributeInfo;  // guess
};

template <class I, class Impl>
class cTransformNodeT : public cCompositionTreeNodeT<I, Impl> {
public:
    cTransformNodeT();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Read(cSGReader& reader);
    virtual void Write(cSGStream& stream);
    virtual bool IsKindOf(uint32 id);                                // guess
    virtual cTransform GetTransform();                               // guess
    virtual void SetPlacement(const cVector3& translation, const cQuaternion& orientation);  // guess
    virtual void SetTranslation(const cVector3& translation);        // guess
    virtual void SetOrientation(const cQuaternion& orientation);     // guess
    virtual uint32 NumAttributes();
    virtual nGZEvent::cAttributeIDList AttributeIDs();
    virtual nGZEvent::cAttributeInfo AttributeInfo(unsigned long id);
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
    virtual ~cTransformNodeT();

    static nGZEvent::cAttributeInfo sDefaultAttributeInfo;  // guess
};

template <class I, class Impl>
class cBoundedNodeT : public cTransformNodeT<I, Impl> {
public:
    cBoundedNodeT();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Read(cSGReader& reader);
    virtual void Write(cSGStream& stream);
    virtual bool IsKindOf(uint32 id);                                // guess
    virtual cBoundingBox GetBounds();                                // guess
    virtual void SetBounds(const cBoundingBox& bounds, uint32, uint32);  // guess
    virtual cBoundingBox GetBoundBoxIn(uint32 space);                // guess
    virtual cBoundingBox GetBoundBox();                              // guess
    virtual ~cBoundedNodeT();
};

template <class I, class Impl>
class cPartitionNodeT : public cBoundedNodeT<I, Impl> {
public:
    cPartitionNodeT();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual bool IsKindOf(uint32 id);                                // guess
    virtual ~cPartitionNodeT();
};

template <class I, class Impl>
class cExplicitBoundNodeT : public cBoundedNodeT<I, Impl> {
public:
    cExplicitBoundNodeT();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual bool IsKindOf(uint32 id);                                // guess
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
    virtual ~cExplicitBoundNodeT();
};

template <class I, class Impl>
class cRenderableNodeT : public cBoundedNodeT<I, Impl> {
public:
    cRenderableNodeT();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual bool IsKindOf(uint32 id);                                // guess
    virtual cLayerNameRange LayerNames();                            // guess
    virtual ~cRenderableNodeT();
};

template <class I, class Impl>
class cShapeRefNodeT : public cRenderableNodeT<I, Impl> {
public:
    cShapeRefNodeT();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Behavior03(uint32 type, uint32 data, uint32 header, uint32 sender);  // guess
    virtual bool HandleRequest(unsigned long type, unsigned long data, const nGZEvent::cIEventHeader& header);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual nGZEvent::cAttributeInfo AttributeInfo(unsigned long id);
    virtual bool IsKindOf(uint32 id);                                // guess
    virtual cAttributeEntryRange AttributeEntries(uint32 kind);      // guess
    virtual cBoundingBox GetBoundBoxIn(uint32 space);                // guess
    virtual cBoundingBox GetBoundBox();                              // guess
    virtual bool IntersectsBound(uint32 query, uint32 shape);        // guess
    virtual bool FirstHitLinear(float* distance, uint32 query);      // guess
    virtual void Draw(uint32, uint32);                               // guess
    virtual void Cull(uint32, uint32);                               // guess
    virtual uint32 NumAttributes();
    virtual nGZEvent::cAttributeIDList AttributeIDs();
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
    virtual ~cShapeRefNodeT();
};

template <class I, class Impl>
class cLightRefNodeT : public cRenderableNodeT<I, Impl> {
public:
    cLightRefNodeT();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Behavior03(uint32 type, uint32 data, uint32 header, uint32 sender);  // guess
    virtual cResourceTypeInfo GetTypeInfo();
    virtual nGZEvent::cAttributeInfo AttributeInfo(unsigned long id);
    virtual bool IsKindOf(uint32 id);                                // guess
    virtual cAttributeEntryRange AttributeEntries(uint32 kind);      // guess
    virtual cBoundingBox GetBoundBoxIn(uint32 space);                // guess
    virtual cBoundingBox GetBoundBox();                              // guess
    virtual bool IntersectsBound(uint32 query, uint32 shape);        // guess
    virtual bool FirstHitLinear(float* distance, uint32 query);      // guess
    virtual void Draw(uint32, uint32);                               // guess
    virtual void Cull(uint32, uint32);                               // guess
    virtual uint32 NumAttributes();
    virtual nGZEvent::cAttributeIDList AttributeIDs();
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
    virtual ~cLightRefNodeT();
};

template <class I, class Impl>
class cViewerRefNodeBaseT : public cRenderableNodeT<I, Impl> {
public:
    cViewerRefNodeBaseT();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cViewerRefNodeBaseT();
};

template <class I, class Impl>
class cViewerRefNodeT : public cViewerRefNodeBaseT<I, Impl> {
public:
    cViewerRefNodeT();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Behavior03(uint32 type, uint32 data, uint32 header, uint32 sender);  // guess
    virtual cResourceTypeInfo GetTypeInfo();
    virtual nGZEvent::cAttributeInfo AttributeInfo(unsigned long id);
    virtual bool IsKindOf(uint32 id);                                // guess
    virtual cAttributeEntryRange AttributeEntries(uint32 kind);      // guess
    virtual cBoundingBox GetBoundBoxIn(uint32 space);                // guess
    virtual cBoundingBox GetBoundBox();                              // guess
    virtual bool IntersectsBound(uint32 query, uint32 shape);        // guess
    virtual bool IntersectsLinear(uint32 query);                     // guess
    virtual bool FirstHitLinear(float* distance, uint32 query);      // guess
    virtual void Draw(uint32, uint32);                               // guess
    virtual void Cull(uint32, uint32);                               // guess
    virtual void ViewerRefNode99(cIGZUnknown* object);   // guess
    virtual void ViewerRefNode100(cIGZUnknown* object);  // guess
    virtual void SetBoundAndPlane(uint32, uint32, uint32);           // guess
    virtual void SetViewport(uint32 mode, float left, float top, float right, float bottom);  // guess
    virtual void SetSubrect(uint32 mode, float left, float top, float right, float bottom);   // guess
    virtual void SetPixelAspect(uint32 mode, float aspect);          // guess
    virtual void SetPerspective(uint32 mode, float amount);          // guess
    virtual void SetDepthRange(uint32 mode, float nearest, float farthest);  // guess
    virtual void SetNearFar(uint32 mode, float nearest, float farthest);     // guess
    virtual void SetOffsets(uint32 mode, float x, float y);          // guess
    virtual cTransform GetView(uint32 mode);                         // guess
    virtual cViewport GetViewport(uint32 mode);                      // guess
    virtual cVector3 WorldToScreen(uint32 mode, const cVector3& point);  // guess
    virtual cVector3 WorldToClip(uint32 mode, const cVector3& point);    // guess
    virtual cVector3 ScreenToWorld(uint32 mode, const cVector3& point);  // guess
    virtual cVector3 ClipToWorld(uint32 mode, const cVector3& point);    // guess
    virtual uint32 NumAttributes();
    virtual nGZEvent::cAttributeIDList AttributeIDs();
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
    virtual ~cViewerRefNodeT();
};

template <class I, class Impl>
class cViewerRefNodeRecursiveT : public cViewerRefNodeBaseT<I, Impl> {
public:
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
    virtual ~cViewerRefNodeRecursiveT();
};

}  // namespace nGZSceneGraph
