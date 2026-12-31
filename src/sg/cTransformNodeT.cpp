// Members of the scene graph node templates that exist once per node class: AttributeInfo and Clone.
#include <map>

#include "cAbstractBehaviorTypeT.h"
#include "cRZAutoRefCount.h"

template <class T>
// Not matching yet
cRZAutoRefCount<T>& cRZAutoRefCount<T>::operator=(T* other) {
    if (other != mPtr) {
        T* old = mPtr;
        if (other) other->AddRef();
        mPtr = other;
        if (old) old->Release();
    }
    return *this;
}

class cIGZPersistSerializableReferent : public cIGZUnknown {};

namespace nGZEvent {
struct cAttributeInfo {  // guess
    // Not matching yet
    cAttributeInfo() : mType(0), mName(""), mUnknown08(0), mUnknown0c(0), mUnknown10(0), mUnknown14(0) {}

    uint32 mType;       // guess
    const char* mName;  // guess
    uint32 mUnknown08;
    uint32 mUnknown0c;
    uint32 mUnknown10;
    uint32 mUnknown14;
};
}

namespace nGZSceneGraph {


// Makes the copies when a whole graph is cloned.
class cICloneContext : public cIGZUnknown {  // guess
public:
    virtual bool CreateCopy(cIObjectGraphNode* source, uint32 id, void** copy) = 0;  // guess
};

enum eCloneMode {  // guess
    kCloneEmpty = 2  // guess
};

class cICompositionTreeObserver {  // guess
public:
    virtual void Unknown00();  // guess
    virtual void Unknown04();  // guess
    virtual void Unknown08();  // guess
    virtual void Notify(uint32 type, uint32 data, const nGZEvent::cIEventHeader& header,
                        cICompositionTreeNode* node);  // guess
};

class cCompositionTreeNodeImpl {
public:
    // Not matching yet
    void NotifyListeners(cICompositionTreeNode* node, uint32 type, uint32 data,
                         const nGZEvent::cIEventHeader& header) {  // guess
        if (mObserver) mObserver->Notify(type, data, header, node);
        Propagate(node, type, data, header);
    }
    void Propagate(cICompositionTreeNode* node, uint32 type, uint32 data, const nGZEvent::cIEventHeader& header);  // guess

    char mUnknown00[8];
    cICompositionTreeObserver* mObserver;  // guess
};

class cTransformNodeImpl : public cCompositionTreeNodeImpl {
public:
    void CloneInto(cITransformNode* source, cITransformNode* copy, cTransformNodeImpl* copyImpl, uint32 mode,
                   cICloneContext* context) const;  // guess

    char mUnknown0c[0x30];
};

class cExplicitBoundNodeImpl : public cTransformNodeImpl {
public:
    void CloneInto(cIExplicitBoundNode* source, cIExplicitBoundNode* copy, cExplicitBoundNodeImpl* copyImpl,
                   uint32 mode, cICloneContext* context) const;  // guess

    char mUnknown3c[0x28];
};

class cPartitionNodeImpl : public cTransformNodeImpl {};
class cRenderableNodeImpl : public cTransformNodeImpl {};

class cShapeRefNodeImpl : public cRenderableNodeImpl {
public:
    void CloneInto(cIShapeRefNode* source, cIShapeRefNode* copy, cShapeRefNodeImpl* copyImpl, uint32 mode,
                   cICloneContext* context) const;  // guess

    char mUnknown3c[0x88];
};

class cLightRefNodeImpl : public cRenderableNodeImpl {
public:
    void CloneInto(cILightRefNode* source, cILightRefNode* copy, cLightRefNodeImpl* copyImpl, uint32 mode,
                   cICloneContext* context) const;  // guess

    char mUnknown3c[0x48];
};

class cViewerRefNodeImpl : public cRenderableNodeImpl {
public:
    void CloneInto(cIViewerRefNode* source, cIViewerRefNode* copy, cViewerRefNodeImpl* copyImpl, uint32 mode,
                   cICloneContext* context) const;  // guess

    char mUnknown3c[0xc8];
};

// The only one of these with a vtable, so its base starts at +4.
class cViewerRefNodeRecursiveImpl : public cRenderableNodeImpl {
public:
    virtual void Unknown00();  // guess
    void CloneInto(cIViewerRefNodeRecursive* source, cIViewerRefNodeRecursive* copy,
                   cViewerRefNodeRecursiveImpl* copyImpl, uint32 mode, cICloneContext* context) const;  // guess

    char mUnknown40[0xc0];
};

// Attributes that all transform nodes share.
class cTransformNodeBehaviorTraits {
public:
    typedef std::map<unsigned long, nGZEvent::cAttributeInfo> tAttributeMap;  // guess
    static tAttributeMap& Attributes(unsigned long id = 0,
                                     const nGZEvent::cAttributeInfo& info = nGZEvent::cAttributeInfo());  // guess
};

template <class I, class Impl>
class cObjectGraphNodeT : public nGZEvent::cAbstractBehaviorTypeT<I, nGZEvent::cRefSingleThreaded>,
                          public cIGZPersistSerializableReferent {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

template <class I, class Impl>
class cCompositionTreeNodeT : public cObjectGraphNodeT<I, Impl> {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Behavior05(uint32 type, uint32 data, const nGZEvent::cIEventHeader& header);  // guess

    Impl mImpl;  // guess
};

template <class I, class Impl>
class cTransformNodeT : public cCompositionTreeNodeT<I, Impl> {
public:
    virtual nGZEvent::cAttributeInfo AttributeInfo(unsigned long id);
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess

    static nGZEvent::cAttributeInfo sDefaultAttributeInfo;  // guess
};

template <class I, class Impl>
class cBoundedNodeT : public cTransformNodeT<I, Impl> {};

template <class I, class Impl>
class cExplicitBoundNodeT : public cBoundedNodeT<I, Impl> {
public:
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
};

template <class I, class Impl>
class cRenderableNodeT : public cBoundedNodeT<I, Impl> {};

template <class I, class Impl>
class cShapeRefNodeT : public cRenderableNodeT<I, Impl> {
public:
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
};

template <class I, class Impl>
class cLightRefNodeT : public cRenderableNodeT<I, Impl> {
public:
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
};

template <class I, class Impl>
class cViewerRefNodeBaseT : public cRenderableNodeT<I, Impl> {};

template <class I, class Impl>
class cViewerRefNodeT : public cViewerRefNodeBaseT<I, Impl> {
public:
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
};

template <class I, class Impl>
class cViewerRefNodeRecursiveT : public cViewerRefNodeBaseT<I, Impl> {
public:
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
};

class cTransformNode : public cTransformNodeT<cITransformNode, cTransformNodeImpl> {
public:
    cTransformNode();
};

class cExplicitBoundNode : public cExplicitBoundNodeT<cIExplicitBoundNode, cExplicitBoundNodeImpl> {
public:
    cExplicitBoundNode();
};

class cShapeRefNode : public cShapeRefNodeT<cIShapeRefNode, cShapeRefNodeImpl> {
public:
    cShapeRefNode();
};

class cLightRefNode : public cLightRefNodeT<cILightRefNode, cLightRefNodeImpl> {
public:
    cLightRefNode();
};

class cViewerRefNode : public cViewerRefNodeT<cIViewerRefNode, cViewerRefNodeImpl> {
public:
    cViewerRefNode();
};

class cViewerRefNodeRecursive
    : public cViewerRefNodeRecursiveT<cIViewerRefNodeRecursive, cViewerRefNodeRecursiveImpl> {
public:
    cViewerRefNodeRecursive();
};

void RegisterTransformNodeAttributes();                                    // guess
cTransformNodeBehaviorTraits::tAttributeMap& InheritedNodeAttributes();  // guess

// Not matching yet
cTransformNodeBehaviorTraits::tAttributeMap& cTransformNodeBehaviorTraits::Attributes(
    unsigned long id, const nGZEvent::cAttributeInfo& info) {
    RegisterTransformNodeAttributes();
    static tAttributeMap sAttributes(InheritedNodeAttributes());
    if (id) sAttributes[id] = nGZEvent::cAttributeInfo(info);
    return sAttributes;
}

template <class I, class Impl>
void cCompositionTreeNodeT<I, Impl>::Behavior05(uint32 type, uint32 data, const nGZEvent::cIEventHeader& header) {
    mImpl.NotifyListeners(this, type, data, header);
    cObjectGraphNodeT<I, Impl>::Behavior05(type, data, header);
}

template <>
bool cCompositionTreeNodeT<cICompositionTreeNode, cCompositionTreeNodeImpl>::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x4512dd13:
            *out = this;
            AddRef();
            return true;
        case 0xdb01d4b2:
            *out = this;
            return true;
    }
    return cObjectGraphNodeT<cICompositionTreeNode, cCompositionTreeNodeImpl>::QueryInterface(id, out);
}

template <class I, class Impl>
nGZEvent::cAttributeInfo cTransformNodeT<I, Impl>::sDefaultAttributeInfo;

template <class I, class Impl>
nGZEvent::cAttributeInfo cTransformNodeT<I, Impl>::AttributeInfo(unsigned long id) {
    typedef cTransformNodeBehaviorTraits tTraits;
    tTraits::tAttributeMap::iterator it = tTraits::Attributes().find(id);
    return it != tTraits::Attributes().end() ? it->second : sDefaultAttributeInfo;
}

template <class I, class Impl>
void cTransformNodeT<I, Impl>::Clone(uint32 mode, uint32 id, void** out, cICloneContext* context) {
    cRZAutoRefCount<cTransformNode> copy;
    if (!context) {
        copy = new cTransformNode;
    } else {
        context->CreateCopy(this, 0xe51c10f5, reinterpret_cast<void**>(copy.AsPPObj()));
    }
    if (mode != kCloneEmpty) {
        this->mImpl.cTransformNodeImpl::CloneInto(this, copy, &copy->mImpl, mode, context);
    }
    copy->QueryInterface(id, out);
}

template <class I, class Impl>
void cExplicitBoundNodeT<I, Impl>::Clone(uint32 mode, uint32 id, void** out, cICloneContext* context) {
    cRZAutoRefCount<cExplicitBoundNode> copy;
    if (!context) {
        copy = new cExplicitBoundNode;
    } else {
        context->CreateCopy(this, 0x7d3a2385, reinterpret_cast<void**>(copy.AsPPObj()));
    }
    if (mode != kCloneEmpty) {
        this->mImpl.CloneInto(this, copy, &copy->mImpl, mode, context);
    }
    copy->QueryInterface(id, out);
}

template <class I, class Impl>
void cShapeRefNodeT<I, Impl>::Clone(uint32 mode, uint32 id, void** out, cICloneContext* context) {
    cRZAutoRefCount<cShapeRefNode> copy;
    if (!context) {
        copy = new cShapeRefNode;
    } else {
        context->CreateCopy(this, 0xa516cd10, reinterpret_cast<void**>(copy.AsPPObj()));
    }
    if (mode != kCloneEmpty) {
        this->mImpl.CloneInto(this, copy, &copy->mImpl, mode, context);
    }
    copy->QueryInterface(id, out);
}

template <class I, class Impl>
void cLightRefNodeT<I, Impl>::Clone(uint32 mode, uint32 id, void** out, cICloneContext* context) {
    cRZAutoRefCount<cLightRefNode> copy;
    if (!context) {
        copy = new cLightRefNode;
    } else {
        context->CreateCopy(this, 0x053d200a, reinterpret_cast<void**>(copy.AsPPObj()));
    }
    if (mode != kCloneEmpty) {
        this->mImpl.CloneInto(this, copy, &copy->mImpl, mode, context);
    }
    copy->QueryInterface(id, out);
}

template <class I, class Impl>
void cViewerRefNodeT<I, Impl>::Clone(uint32 mode, uint32 id, void** out, cICloneContext* context) {
    cRZAutoRefCount<cViewerRefNode> copy;
    if (!context) {
        copy = new cViewerRefNode;
    } else {
        context->CreateCopy(this, 0x5ca76db6, reinterpret_cast<void**>(copy.AsPPObj()));
    }
    if (mode != kCloneEmpty) {
        this->mImpl.CloneInto(this, copy, &copy->mImpl, mode, context);
    }
    copy->QueryInterface(id, out);
}

template <class I, class Impl>
void cViewerRefNodeRecursiveT<I, Impl>::Clone(uint32 mode, uint32 id, void** out, cICloneContext* context) {
    cRZAutoRefCount<cViewerRefNodeRecursive> copy;
    if (!context) {
        copy = new cViewerRefNodeRecursive;
    } else {
        context->CreateCopy(this, 0x0c152b84, reinterpret_cast<void**>(copy.AsPPObj()));
    }
    if (mode != kCloneEmpty) {
        this->mImpl.CloneInto(this, copy, &copy->mImpl, mode, context);
    }
    copy->QueryInterface(id, out);
}

template nGZEvent::cAttributeInfo cTransformNodeT<cITransformNode, cTransformNodeImpl>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo cTransformNodeT<cIExplicitBoundNode, cExplicitBoundNodeImpl>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo cTransformNodeT<cISceneNode, cPartitionNodeImpl>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo cTransformNodeT<cILooseOctreePartitionNode, cPartitionNodeImpl>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo cTransformNodeT<cIShapeRefNode, cShapeRefNodeImpl>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo cTransformNodeT<cILightRefNode, cLightRefNodeImpl>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo cTransformNodeT<cIViewerRefNode, cViewerRefNodeImpl>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo cTransformNodeT<cIViewerRefNodeRecursive, cViewerRefNodeRecursiveImpl>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo cTransformNodeT<cIRenderableNode, cRenderableNodeImpl>::AttributeInfo(unsigned long);

template void cTransformNodeT<cIRenderableNode, cRenderableNodeImpl>::Clone(uint32, uint32, void**, cICloneContext*);
template void cTransformNodeT<cIViewerRefNodeRecursive, cViewerRefNodeRecursiveImpl>::Clone(uint32, uint32, void**, cICloneContext*);
template void cExplicitBoundNodeT<cIExplicitBoundNode, cExplicitBoundNodeImpl>::Clone(uint32, uint32, void**, cICloneContext*);
template void cShapeRefNodeT<cIShapeRefNode, cShapeRefNodeImpl>::Clone(uint32, uint32, void**, cICloneContext*);
template void cLightRefNodeT<cILightRefNode, cLightRefNodeImpl>::Clone(uint32, uint32, void**, cICloneContext*);
template void cViewerRefNodeT<cIViewerRefNode, cViewerRefNodeImpl>::Clone(uint32, uint32, void**, cICloneContext*);
template void cViewerRefNodeRecursiveT<cIViewerRefNodeRecursive, cViewerRefNodeRecursiveImpl>::Clone(uint32, uint32, void**, cICloneContext*);

template void cCompositionTreeNodeT<cICompositionTreeNode, cCompositionTreeNodeImpl>::Behavior05(uint32, uint32, const nGZEvent::cIEventHeader&);
template void cCompositionTreeNodeT<cITransformNode, cTransformNodeImpl>::Behavior05(uint32, uint32, const nGZEvent::cIEventHeader&);
template void cCompositionTreeNodeT<cIExplicitBoundNode, cExplicitBoundNodeImpl>::Behavior05(uint32, uint32, const nGZEvent::cIEventHeader&);
template void cCompositionTreeNodeT<cISceneNode, cPartitionNodeImpl>::Behavior05(uint32, uint32, const nGZEvent::cIEventHeader&);
template void cCompositionTreeNodeT<cIResourceNode, cCompositionTreeNodeImpl>::Behavior05(uint32, uint32, const nGZEvent::cIEventHeader&);
template void cCompositionTreeNodeT<cILooseOctreePartitionNode, cPartitionNodeImpl>::Behavior05(uint32, uint32, const nGZEvent::cIEventHeader&);
template void cCompositionTreeNodeT<cIShapeRefNode, cShapeRefNodeImpl>::Behavior05(uint32, uint32, const nGZEvent::cIEventHeader&);
template void cCompositionTreeNodeT<cILightRefNode, cLightRefNodeImpl>::Behavior05(uint32, uint32, const nGZEvent::cIEventHeader&);
template void cCompositionTreeNodeT<cIViewerRefNode, cViewerRefNodeImpl>::Behavior05(uint32, uint32, const nGZEvent::cIEventHeader&);
template void cCompositionTreeNodeT<cIViewerRefNodeRecursive, cViewerRefNodeRecursiveImpl>::Behavior05(uint32, uint32, const nGZEvent::cIEventHeader&);
template void cCompositionTreeNodeT<cIRenderableNode, cRenderableNodeImpl>::Behavior05(uint32, uint32, const nGZEvent::cIEventHeader&);

}  // namespace nGZSceneGraph
