// Members of the scene graph node templates that exist once per node class: the attribute functions and Clone.
#include <map>

#include "cAbstractBehaviorTypeT.h"
#include "cAbstractBehaviorTypeTEntries.h"
#include "cAttributeIDList.h"
#include "cSGStream.h"
#include "cRZAutoRefCount.h"
#include "cSGResource.h"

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
    cCompositionTreeNodeImpl();
    ~cCompositionTreeNodeImpl();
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
    cTransformNodeImpl();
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

class cPartitionNodeImpl : public cTransformNodeImpl {
public:
    cPartitionNodeImpl();
};
class cRenderableNodeImpl : public cTransformNodeImpl {
public:
    cRenderableNodeImpl();
    cResourceTypeInfo GetTypeInfo();  // guess
};

class cShapeRefNodeImpl : public cRenderableNodeImpl {
public:
    cShapeRefNodeImpl();
    cResourceTypeInfo GetTypeInfo();  // guess
    void CloneInto(cIShapeRefNode* source, cIShapeRefNode* copy, cShapeRefNodeImpl* copyImpl, uint32 mode,
                   cICloneContext* context) const;  // guess

    char mUnknown3c[0x88];
};

class cLightRefNodeImpl : public cRenderableNodeImpl {
public:
    cLightRefNodeImpl();
    cResourceTypeInfo GetTypeInfo();  // guess
    void CloneInto(cILightRefNode* source, cILightRefNode* copy, cLightRefNodeImpl* copyImpl, uint32 mode,
                   cICloneContext* context) const;  // guess

    char mUnknown3c[0x48];
};

class cViewerRefNodeImpl : public cRenderableNodeImpl {
public:
    cViewerRefNodeImpl();
    void CloneInto(cIViewerRefNode* source, cIViewerRefNode* copy, cViewerRefNodeImpl* copyImpl, uint32 mode,
                   cICloneContext* context) const;  // guess

    char mUnknown3c[0xc8];
};

// The only one of these with a vtable, so its base starts at +4.
class cViewerRefNodeRecursiveImpl : public cRenderableNodeImpl {
public:
    cViewerRefNodeRecursiveImpl();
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

// Attributes that all nodes of an object graph share.
class cObjectGraphNodeBehaviorTraits {  // guess
public:
    typedef std::map<unsigned long, nGZEvent::cAttributeInfo> tAttributeMap;  // guess
    static tAttributeMap& Attributes(unsigned long id = 0,
                                     const nGZEvent::cAttributeInfo& info = nGZEvent::cAttributeInfo());  // guess
};

// Attributes that all composition tree nodes share.
class cCompositionTreeNodeBehaviorTraits {  // guess
public:
    typedef std::map<unsigned long, nGZEvent::cAttributeInfo> tAttributeMap;  // guess
    static tAttributeMap& Attributes(unsigned long id = 0,
                                     const nGZEvent::cAttributeInfo& info = nGZEvent::cAttributeInfo());  // guess
};

// Attributes of a node that shows a shape.
class cShapeRefNodeBehaviorTraits {  // guess
public:
    typedef std::map<unsigned long, nGZEvent::cAttributeInfo> tAttributeMap;  // guess
    static tAttributeMap& Attributes(unsigned long id = 0,
                                     const nGZEvent::cAttributeInfo& info = nGZEvent::cAttributeInfo());  // guess
};

// Attributes of a node that places a light.
class cLightRefNodeBehaviorTraits {  // guess
public:
    typedef std::map<unsigned long, nGZEvent::cAttributeInfo> tAttributeMap;  // guess
    static tAttributeMap& Attributes(unsigned long id = 0,
                                     const nGZEvent::cAttributeInfo& info = nGZEvent::cAttributeInfo());  // guess
};

// Attributes of a node that places a viewer.
class cViewerRefNodeBehaviorTraits {  // guess
public:
    typedef std::map<unsigned long, nGZEvent::cAttributeInfo> tAttributeMap;  // guess
    static tAttributeMap& Attributes(unsigned long id = 0,
                                     const nGZEvent::cAttributeInfo& info = nGZEvent::cAttributeInfo());  // guess
};

template <class I, class Impl>
class cCompositionTreeNodeT : public cObjectGraphNodeT<I, Impl> {
public:
    cCompositionTreeNodeT();
    void SetNodeFlag(uint32 flag, bool value);  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Behavior05(uint32 type, uint32 data, const nGZEvent::cIEventHeader& header);  // guess
    virtual uint32 NumAttributes();
    virtual nGZEvent::cAttributeIDList AttributeIDs();
    virtual nGZEvent::cAttributeInfo AttributeInfo(unsigned long id);

    static nGZEvent::cAttributeInfo sDefaultAttributeInfo;  // guess
};

template <class I, class Impl>
class cTransformNodeT : public cCompositionTreeNodeT<I, Impl> {
public:
    cTransformNodeT();
    virtual uint32 NumAttributes();
    virtual nGZEvent::cAttributeIDList AttributeIDs();
    virtual nGZEvent::cAttributeInfo AttributeInfo(unsigned long id);
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess

    static nGZEvent::cAttributeInfo sDefaultAttributeInfo;  // guess
};

template <class I, class Impl>
class cBoundedNodeT : public cTransformNodeT<I, Impl> {
public:
    cBoundedNodeT();
};

template <class I, class Impl>
class cPartitionNodeT : public cBoundedNodeT<I, Impl> {
public:
    cPartitionNodeT();
};

template <class I, class Impl>
class cExplicitBoundNodeT : public cBoundedNodeT<I, Impl> {
public:
    cExplicitBoundNodeT();
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
};

template <class I, class Impl>
class cRenderableNodeT : public cBoundedNodeT<I, Impl> {
public:
    cRenderableNodeT();
};

template <class I, class Impl>
class cShapeRefNodeT : public cRenderableNodeT<I, Impl> {
public:
    cShapeRefNodeT();
    virtual uint32 NumAttributes();
    virtual nGZEvent::cAttributeIDList AttributeIDs();
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
};

template <class I, class Impl>
class cLightRefNodeT : public cRenderableNodeT<I, Impl> {
public:
    cLightRefNodeT();
    virtual uint32 NumAttributes();
    virtual nGZEvent::cAttributeIDList AttributeIDs();
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
};

template <class I, class Impl>
class cViewerRefNodeBaseT : public cRenderableNodeT<I, Impl> {
public:
    cViewerRefNodeBaseT();
};

template <class I, class Impl>
class cViewerRefNodeT : public cViewerRefNodeBaseT<I, Impl> {
public:
    virtual uint32 NumAttributes();
    virtual nGZEvent::cAttributeIDList AttributeIDs();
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

// The attributes by name. The shape and light nodes have copies of their own for shared names.
extern const nGZEvent::cAttributeInfo kGraphConnChanged;  // guess
extern const nGZEvent::cAttributeInfo kSubordinateListChanged;  // guess
extern const nGZEvent::cAttributeInfo kPartitioningUpdateReqStateChanged;  // guess
extern const nGZEvent::cAttributeInfo kIncludeInPartitionStateChanged;  // guess
extern const nGZEvent::cAttributeInfo kBoneID;  // guess
extern const nGZEvent::cAttributeInfo kBoneTransform;  // guess
extern const nGZEvent::cAttributeInfo kBoneTranslation;  // guess
extern const nGZEvent::cAttributeInfo kBoneOrientation;  // guess
extern const nGZEvent::cAttributeInfo kBoundsUpdated;  // guess
extern const nGZEvent::cAttributeInfo kHandleGeometryNodeUpdated;  // guess
extern const nGZEvent::cAttributeInfo kMaterialBindingsUpdated;  // guess
extern const nGZEvent::cAttributeInfo kPartCountUpdated;  // guess
extern const nGZEvent::cAttributeInfo kMorphWeight;  // guess
extern const nGZEvent::cAttributeInfo kMaterialFloat1;  // guess
extern const nGZEvent::cAttributeInfo kMaterialFloat2;  // guess
extern const nGZEvent::cAttributeInfo kMaterialFloat3;  // guess
extern const nGZEvent::cAttributeInfo kMaterialFloat4;  // guess
extern const nGZEvent::cAttributeInfo kShapeColor;  // guess
extern const nGZEvent::cAttributeInfo kLightRefNodeBoundsUpdated;  // guess
extern const nGZEvent::cAttributeInfo kLightDependentAttributesChanged;  // guess
extern const nGZEvent::cAttributeInfo kLightDiffuseScale;  // guess
extern const nGZEvent::cAttributeInfo kLightRelSpecularScale;  // guess
extern const nGZEvent::cAttributeInfo kLightColor;  // guess
extern const nGZEvent::cAttributeInfo kLightFalloffRate;  // guess
extern const nGZEvent::cAttributeInfo kLightRange;  // guess
extern const nGZEvent::cAttributeInfo kLightConeAngle;  // guess
extern const nGZEvent::cAttributeInfo kLightConePenumbra;  // guess
extern const nGZEvent::cAttributeInfo kViewerFOV;  // guess
extern const nGZEvent::cAttributeInfo kViewerNearFarClip;  // guess

// Registers one attribute when it is constructed.
template <class Traits, unsigned long ID, const nGZEvent::cAttributeInfo& Info>
struct cAttributeEntry {  // guess
    // Not matching yet
    cAttributeEntry() {
        nGZEvent::cAttributeInfo info(Info);
        Traits::Attributes(ID, info);
    }
};

struct cObjectGraphNodeAttributes : public cEventAttributes {  // guess
    cAttributeEntry<cObjectGraphNodeBehaviorTraits, 0x7b54c99c, kGraphConnChanged> mGraphConnChanged;  // guess
    cAttributeEntry<cObjectGraphNodeBehaviorTraits, 0x1d05597b, kSubordinateListChanged> mSubordinateListChanged;  // guess
};

struct cCompositionTreeNodeAttributes : public cObjectGraphNodeAttributes {  // guess
    cAttributeEntry<cCompositionTreeNodeBehaviorTraits, 0x0a884a15, kPartitioningUpdateReqStateChanged> mPartitioningUpdateReqStateChanged;  // guess
    cAttributeEntry<cCompositionTreeNodeBehaviorTraits, 0xcc6c9992, kIncludeInPartitionStateChanged> mIncludeInPartitionStateChanged;  // guess
};

struct cTransformNodeAttributes : public cCompositionTreeNodeAttributes {  // guess
    cAttributeEntry<cTransformNodeBehaviorTraits, 0xc9de8b96, kBoneID> mBoneID;  // guess
    cAttributeEntry<cTransformNodeBehaviorTraits, 0x9b59fb00, kBoneTransform> mBoneTransform;  // guess
    cAttributeEntry<cTransformNodeBehaviorTraits, 0xfb5b3383, kBoneTranslation> mBoneTranslation;  // guess
    cAttributeEntry<cTransformNodeBehaviorTraits, 0x9b5b3506, kBoneOrientation> mBoneOrientation;  // guess
};

struct cShapeRefNodeAttributes : public cTransformNodeAttributes {  // guess
    cObservedAttributeEntry<cShapeRefNodeBehaviorTraits, 0xdd041f30, kBoundsUpdated> mBoundsUpdated;  // guess
    cObservedAttributeEntry<cShapeRefNodeBehaviorTraits, 0x2a7e3a48, kHandleGeometryNodeUpdated> mHandleGeometryNodeUpdated;  // guess
    cObservedAttributeEntry<cShapeRefNodeBehaviorTraits, 0x3d44b140, kMaterialBindingsUpdated> mMaterialBindingsUpdated;  // guess
    cObservedAttributeEntry<cShapeRefNodeBehaviorTraits, 0xedf79966, kPartCountUpdated> mPartCountUpdated;  // guess
    cAttributeEntry<cShapeRefNodeBehaviorTraits, 0x69c7eb40, kMorphWeight> mMorphWeight;  // guess
    cAttributeEntry<cShapeRefNodeBehaviorTraits, 0x09f5fdb0, kMaterialFloat1> mMaterialFloat1;  // guess
    cAttributeEntry<cShapeRefNodeBehaviorTraits, 0x09f5fdb6, kMaterialFloat2> mMaterialFloat2;  // guess
    cAttributeEntry<cShapeRefNodeBehaviorTraits, 0x09f5fdbc, kMaterialFloat3> mMaterialFloat3;  // guess
    cAttributeEntry<cShapeRefNodeBehaviorTraits, 0x09f5fdc0, kMaterialFloat4> mMaterialFloat4;  // guess
    cAttributeEntry<cShapeRefNodeBehaviorTraits, 0x8c798726, kShapeColor> mShapeColor;  // guess
};

struct cLightRefNodeAttributes : public cTransformNodeAttributes {  // guess
    cObservedAttributeEntry<cLightRefNodeBehaviorTraits, 0xdd041f30, kLightRefNodeBoundsUpdated> mBoundsUpdated;  // guess
    cObservedAttributeEntry<cLightRefNodeBehaviorTraits, 0x69f75eba, kLightDependentAttributesChanged> mLightDependentAttributesChanged;  // guess
    cAttributeEntry<cLightRefNodeBehaviorTraits, 0xe9d24d51, kLightDiffuseScale> mLightDiffuseScale;  // guess
    cAttributeEntry<cLightRefNodeBehaviorTraits, 0x69de427a, kLightRelSpecularScale> mLightRelSpecularScale;  // guess
    cAttributeEntry<cLightRefNodeBehaviorTraits, 0x29de3049, kLightColor> mLightColor;  // guess
    cAttributeEntry<cLightRefNodeBehaviorTraits, 0x49e37821, kLightFalloffRate> mLightFalloffRate;  // guess
    cAttributeEntry<cLightRefNodeBehaviorTraits, 0x0a5622e9, kLightRange> mLightRange;  // guess
    cAttributeEntry<cLightRefNodeBehaviorTraits, 0x29de5328, kLightConeAngle> mLightConeAngle;  // guess
    cAttributeEntry<cLightRefNodeBehaviorTraits, 0x49de5331, kLightConePenumbra> mLightConePenumbra;  // guess
};

struct cViewerRefNodeAttributes : public cTransformNodeAttributes {  // guess
    cAttributeEntry<cViewerRefNodeBehaviorTraits, 0x4d40c00f, kViewerFOV> mViewerFOV;  // guess
    cAttributeEntry<cViewerRefNodeBehaviorTraits, 0x4d40c014, kViewerNearFarClip> mViewerNearFarClip;  // guess
};

// Creates the entries of a node type once; their constructors fill its attribute map.
template <class Entries>
// Not matching yet
void RegisterAttributes() {  // guess
    static bool sbRegistered = false;
    if (!sbRegistered) {
        sbRegistered = true;
        static Entries* sEntries = new Entries();
    }
}

cObjectGraphNodeBehaviorTraits::tAttributeMap& InheritedObjectGraphNodeAttributes();  // guess

std::map<unsigned long, nGZEvent::cAttributeInfo>& InheritedCompositionTreeNodeAttributes() {  // guess
    return cObjectGraphNodeBehaviorTraits::Attributes();
}

std::map<unsigned long, nGZEvent::cAttributeInfo>& InheritedNodeAttributes() {  // guess
    return cCompositionTreeNodeBehaviorTraits::Attributes();
}

std::map<unsigned long, nGZEvent::cAttributeInfo>& InheritedRefNodeAttributes() {  // guess
    return cTransformNodeBehaviorTraits::Attributes();
}

// Not matching yet
cObjectGraphNodeBehaviorTraits::tAttributeMap& cObjectGraphNodeBehaviorTraits::Attributes(
    unsigned long id, const nGZEvent::cAttributeInfo& info) {
    RegisterAttributes<cObjectGraphNodeAttributes>();
    static tAttributeMap sAttributes(InheritedObjectGraphNodeAttributes());
    if (id) sAttributes[id] = nGZEvent::cAttributeInfo(info);
    return sAttributes;
}

// Not matching yet
cCompositionTreeNodeBehaviorTraits::tAttributeMap& cCompositionTreeNodeBehaviorTraits::Attributes(
    unsigned long id, const nGZEvent::cAttributeInfo& info) {
    RegisterAttributes<cCompositionTreeNodeAttributes>();
    static tAttributeMap sAttributes(InheritedCompositionTreeNodeAttributes());
    if (id) sAttributes[id] = nGZEvent::cAttributeInfo(info);
    return sAttributes;
}

// Not matching yet
cTransformNodeBehaviorTraits::tAttributeMap& cTransformNodeBehaviorTraits::Attributes(
    unsigned long id, const nGZEvent::cAttributeInfo& info) {
    RegisterAttributes<cTransformNodeAttributes>();
    static tAttributeMap sAttributes(InheritedNodeAttributes());
    if (id) sAttributes[id] = nGZEvent::cAttributeInfo(info);
    return sAttributes;
}

// Not matching yet
cShapeRefNodeBehaviorTraits::tAttributeMap& cShapeRefNodeBehaviorTraits::Attributes(
    unsigned long id, const nGZEvent::cAttributeInfo& info) {
    RegisterAttributes<cShapeRefNodeAttributes>();
    static tAttributeMap sAttributes(InheritedRefNodeAttributes());
    if (id) sAttributes[id] = nGZEvent::cAttributeInfo(info);
    return sAttributes;
}

// Not matching yet
cLightRefNodeBehaviorTraits::tAttributeMap& cLightRefNodeBehaviorTraits::Attributes(
    unsigned long id, const nGZEvent::cAttributeInfo& info) {
    RegisterAttributes<cLightRefNodeAttributes>();
    static tAttributeMap sAttributes(InheritedRefNodeAttributes());
    if (id) sAttributes[id] = nGZEvent::cAttributeInfo(info);
    return sAttributes;
}

// Not matching yet
cViewerRefNodeBehaviorTraits::tAttributeMap& cViewerRefNodeBehaviorTraits::Attributes(
    unsigned long id, const nGZEvent::cAttributeInfo& info) {
    RegisterAttributes<cViewerRefNodeAttributes>();
    static tAttributeMap sAttributes(InheritedRefNodeAttributes());
    if (id) sAttributes[id] = nGZEvent::cAttributeInfo(info);
    return sAttributes;
}

template <class I, class Impl>
void cCompositionTreeNodeT<I, Impl>::Behavior05(uint32 type, uint32 data, const nGZEvent::cIEventHeader& header) {
    this->mImpl.NotifyListeners(this, type, data, header);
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
uint32 cCompositionTreeNodeT<I, Impl>::NumAttributes() {
    return cCompositionTreeNodeBehaviorTraits::Attributes().size();
}

template <class I, class Impl>
nGZEvent::cAttributeIDList cCompositionTreeNodeT<I, Impl>::AttributeIDs() {
    typedef cCompositionTreeNodeBehaviorTraits tTraits;
    cRZAutoRefCount<nGZEvent::tAttributeIDs> ids(new nGZEvent::tAttributeIDs);
    for (tTraits::tAttributeMap::iterator it = tTraits::Attributes().begin(); it != tTraits::Attributes().end(); ++it) {
        ids->push_back(it->first);
    }
    return nGZEvent::cAttributeIDList(new nGZEvent::cAttributeIDIterator(ids, ids->begin()),
                                      new nGZEvent::cAttributeIDIterator(ids, ids->end()));
}

template <class I, class Impl>
nGZEvent::cAttributeInfo cCompositionTreeNodeT<I, Impl>::sDefaultAttributeInfo;

template <class I, class Impl>
nGZEvent::cAttributeInfo cCompositionTreeNodeT<I, Impl>::AttributeInfo(unsigned long id) {
    typedef cCompositionTreeNodeBehaviorTraits tTraits;
    tTraits::tAttributeMap::iterator it = tTraits::Attributes().find(id);
    return it != tTraits::Attributes().end() ? it->second : sDefaultAttributeInfo;
}

template <class I, class Impl>
// Not matching yet
uint32 cTransformNodeT<I, Impl>::NumAttributes() {
    return cTransformNodeBehaviorTraits::Attributes().size();
}

template <class I, class Impl>
// Not matching yet
nGZEvent::cAttributeIDList cTransformNodeT<I, Impl>::AttributeIDs() {
    typedef cTransformNodeBehaviorTraits tTraits;
    cRZAutoRefCount<nGZEvent::tAttributeIDs> ids(new nGZEvent::tAttributeIDs);
    for (tTraits::tAttributeMap::iterator it = tTraits::Attributes().begin(); it != tTraits::Attributes().end(); ++it) {
        ids->push_back(it->first);
    }
    return nGZEvent::cAttributeIDList(new nGZEvent::cAttributeIDIterator(ids, ids->begin()),
                                      new nGZEvent::cAttributeIDIterator(ids, ids->end()));
}

template <class I, class Impl>
uint32 cShapeRefNodeT<I, Impl>::NumAttributes() {
    return cShapeRefNodeBehaviorTraits::Attributes().size();
}

template <class I, class Impl>
nGZEvent::cAttributeIDList cShapeRefNodeT<I, Impl>::AttributeIDs() {
    typedef cShapeRefNodeBehaviorTraits tTraits;
    cRZAutoRefCount<nGZEvent::tAttributeIDs> ids(new nGZEvent::tAttributeIDs);
    for (tTraits::tAttributeMap::iterator it = tTraits::Attributes().begin(); it != tTraits::Attributes().end(); ++it) {
        ids->push_back(it->first);
    }
    return nGZEvent::cAttributeIDList(new nGZEvent::cAttributeIDIterator(ids, ids->begin()),
                                      new nGZEvent::cAttributeIDIterator(ids, ids->end()));
}

template <class I, class Impl>
uint32 cLightRefNodeT<I, Impl>::NumAttributes() {
    return cLightRefNodeBehaviorTraits::Attributes().size();
}

template <class I, class Impl>
nGZEvent::cAttributeIDList cLightRefNodeT<I, Impl>::AttributeIDs() {
    typedef cLightRefNodeBehaviorTraits tTraits;
    cRZAutoRefCount<nGZEvent::tAttributeIDs> ids(new nGZEvent::tAttributeIDs);
    for (tTraits::tAttributeMap::iterator it = tTraits::Attributes().begin(); it != tTraits::Attributes().end(); ++it) {
        ids->push_back(it->first);
    }
    return nGZEvent::cAttributeIDList(new nGZEvent::cAttributeIDIterator(ids, ids->begin()),
                                      new nGZEvent::cAttributeIDIterator(ids, ids->end()));
}

template <class I, class Impl>
// Not matching yet
uint32 cViewerRefNodeT<I, Impl>::NumAttributes() {
    return cViewerRefNodeBehaviorTraits::Attributes().size();
}

template <class I, class Impl>
// Not matching yet
nGZEvent::cAttributeIDList cViewerRefNodeT<I, Impl>::AttributeIDs() {
    typedef cViewerRefNodeBehaviorTraits tTraits;
    cRZAutoRefCount<nGZEvent::tAttributeIDs> ids(new nGZEvent::tAttributeIDs);
    for (tTraits::tAttributeMap::iterator it = tTraits::Attributes().begin(); it != tTraits::Attributes().end(); ++it) {
        ids->push_back(it->first);
    }
    return nGZEvent::cAttributeIDList(new nGZEvent::cAttributeIDIterator(ids, ids->begin()),
                                      new nGZEvent::cAttributeIDIterator(ids, ids->end()));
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

template <class I, class Impl>
// Not matching yet
cObjectGraphNodeT<I, Impl>::cObjectGraphNodeT() {}

// Constructors: each level sets its flag bits.
template <class I, class Impl>
// Not matching yet
cTransformNodeT<I, Impl>::cTransformNodeT() {
    this->SetNodeFlag(0, true);
}

template <class I, class Impl>
// Not matching yet
cPartitionNodeT<I, Impl>::cPartitionNodeT() {
    this->SetNodeFlag(6, true);
}

template <class I, class Impl>
// Not matching yet
cExplicitBoundNodeT<I, Impl>::cExplicitBoundNodeT() {
    this->SetNodeFlag(9, true);
}

template <class I, class Impl>
// Not matching yet
cRenderableNodeT<I, Impl>::cRenderableNodeT() {
    this->SetNodeFlag(5, true);
    this->SetNodeFlag(10, true);
}

template cObjectGraphNodeT<cILight, cReferentNodeImpl>::cObjectGraphNodeT();
template cObjectGraphNodeT<cIDrawStateLight, cReferentNodeImpl>::cObjectGraphNodeT();
template cObjectGraphNodeT<cILinearFogLight, cReferentNodeImpl>::cObjectGraphNodeT();
template cObjectGraphNodeT<cIStandardLight, cReferentNodeImpl>::cObjectGraphNodeT();
template cObjectGraphNodeT<cITextureLight, cReferentNodeImpl>::cObjectGraphNodeT();
template cObjectGraphNodeT<cIShape, cReferentNodeImpl>::cObjectGraphNodeT();
template cObjectGraphNodeT<cICompositionTreeNode, cCompositionTreeNodeImpl>::cObjectGraphNodeT();
template cObjectGraphNodeT<cIResourceNode, cCompositionTreeNodeImpl>::cObjectGraphNodeT();
template cObjectGraphNodeT<cITransformNode, cTransformNodeImpl>::cObjectGraphNodeT();
template cObjectGraphNodeT<cISceneNode, cPartitionNodeImpl>::cObjectGraphNodeT();
template cObjectGraphNodeT<cILooseOctreePartitionNode, cPartitionNodeImpl>::cObjectGraphNodeT();
template cObjectGraphNodeT<cIShapeRefNode, cShapeRefNodeImpl>::cObjectGraphNodeT();
template cObjectGraphNodeT<cILightRefNode, cLightRefNodeImpl>::cObjectGraphNodeT();
template cObjectGraphNodeT<cIViewerRefNode, cViewerRefNodeImpl>::cObjectGraphNodeT();
template cObjectGraphNodeT<cIViewerRefNodeRecursive, cViewerRefNodeRecursiveImpl>::cObjectGraphNodeT();
template cObjectGraphNodeT<cIRenderableNode, cRenderableNodeImpl>::cObjectGraphNodeT();

template cTransformNodeT<cITransformNode, cTransformNodeImpl>::cTransformNodeT();
template cTransformNodeT<cIExplicitBoundNode, cExplicitBoundNodeImpl>::cTransformNodeT();
template cExplicitBoundNodeT<cIExplicitBoundNode, cExplicitBoundNodeImpl>::cExplicitBoundNodeT();
template cTransformNodeT<cISceneNode, cPartitionNodeImpl>::cTransformNodeT();
template cPartitionNodeT<cISceneNode, cPartitionNodeImpl>::cPartitionNodeT();
template cTransformNodeT<cILooseOctreePartitionNode, cPartitionNodeImpl>::cTransformNodeT();
template cPartitionNodeT<cILooseOctreePartitionNode, cPartitionNodeImpl>::cPartitionNodeT();
template cTransformNodeT<cIRenderableNode, cRenderableNodeImpl>::cTransformNodeT();
template cRenderableNodeT<cIRenderableNode, cRenderableNodeImpl>::cRenderableNodeT();
template cTransformNodeT<cIShapeRefNode, cShapeRefNodeImpl>::cTransformNodeT();
template cRenderableNodeT<cIShapeRefNode, cShapeRefNodeImpl>::cRenderableNodeT();
template cTransformNodeT<cILightRefNode, cLightRefNodeImpl>::cTransformNodeT();
template cRenderableNodeT<cILightRefNode, cLightRefNodeImpl>::cRenderableNodeT();
template cTransformNodeT<cIViewerRefNode, cViewerRefNodeImpl>::cTransformNodeT();
template cRenderableNodeT<cIViewerRefNode, cViewerRefNodeImpl>::cRenderableNodeT();
template cTransformNodeT<cIViewerRefNodeRecursive, cViewerRefNodeRecursiveImpl>::cTransformNodeT();
template cRenderableNodeT<cIViewerRefNodeRecursive, cViewerRefNodeRecursiveImpl>::cRenderableNodeT();

template uint32 cCompositionTreeNodeT<cICompositionTreeNode, cCompositionTreeNodeImpl>::NumAttributes();
template nGZEvent::cAttributeIDList cCompositionTreeNodeT<cICompositionTreeNode, cCompositionTreeNodeImpl>::AttributeIDs();
template uint32 cTransformNodeT<cIViewerRefNodeRecursive, cViewerRefNodeRecursiveImpl>::NumAttributes();
template nGZEvent::cAttributeIDList cTransformNodeT<cIViewerRefNodeRecursive, cViewerRefNodeRecursiveImpl>::AttributeIDs();
template uint32 cTransformNodeT<cITransformNode, cTransformNodeImpl>::NumAttributes();
template nGZEvent::cAttributeIDList cTransformNodeT<cITransformNode, cTransformNodeImpl>::AttributeIDs();
template uint32 cShapeRefNodeT<cIShapeRefNode, cShapeRefNodeImpl>::NumAttributes();
template nGZEvent::cAttributeIDList cShapeRefNodeT<cIShapeRefNode, cShapeRefNodeImpl>::AttributeIDs();
template uint32 cLightRefNodeT<cILightRefNode, cLightRefNodeImpl>::NumAttributes();
template nGZEvent::cAttributeIDList cLightRefNodeT<cILightRefNode, cLightRefNodeImpl>::AttributeIDs();
template uint32 cViewerRefNodeT<cIViewerRefNode, cViewerRefNodeImpl>::NumAttributes();
template nGZEvent::cAttributeIDList cViewerRefNodeT<cIViewerRefNode, cViewerRefNodeImpl>::AttributeIDs();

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
template nGZEvent::cAttributeInfo cCompositionTreeNodeT<cICompositionTreeNode, cCompositionTreeNodeImpl>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo cCompositionTreeNodeT<cITransformNode, cTransformNodeImpl>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo cCompositionTreeNodeT<cIExplicitBoundNode, cExplicitBoundNodeImpl>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo cCompositionTreeNodeT<cISceneNode, cPartitionNodeImpl>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo cCompositionTreeNodeT<cIResourceNode, cCompositionTreeNodeImpl>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo cCompositionTreeNodeT<cILooseOctreePartitionNode, cPartitionNodeImpl>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo cCompositionTreeNodeT<cIShapeRefNode, cShapeRefNodeImpl>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo cCompositionTreeNodeT<cILightRefNode, cLightRefNodeImpl>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo cCompositionTreeNodeT<cIViewerRefNode, cViewerRefNodeImpl>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo cCompositionTreeNodeT<cIViewerRefNodeRecursive, cViewerRefNodeRecursiveImpl>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo cCompositionTreeNodeT<cIRenderableNode, cRenderableNodeImpl>::AttributeInfo(unsigned long);

}  // namespace nGZSceneGraph
template nGZSceneGraph::cObjectGraphNodeT<nGZSceneGraph::cIObjectGraphNode,nGZSceneGraph::cObjectGraphNodeImpl>::cObjectGraphNodeT();

// Type records: each class returns its name, resource ID and version.
namespace nGZSceneGraph {

cResourceTypeInfo cReferentNodeImpl::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cReferentNode"), 0, 1);
}

cResourceTypeInfo cRenderableNodeImpl::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cRenderableNode"), 0, 5);
}

cResourceTypeInfo cShapeRefNodeImpl::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cShapeRefNode"), 0x65245517, 21);
}

cResourceTypeInfo cLightRefNodeImpl::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cLightRefNode"), 0x253d2018, 10);
}

}  // namespace nGZSceneGraph
