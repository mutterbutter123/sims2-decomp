// The Clone member of the scene graph's iterator classes.
#include <stddef.h>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

namespace nGZNumerics {
template <class T>
struct cTypeTraits {};

template <int N, class Traits>
class cVector {
public:
    float mValues[N];  // guess
};
}

template <class T>
struct cGZElementByValue {};

template <class T, class Element>
class cIGZRandomAccessIterator : public cIGZUnknown {
public:
    virtual cIGZRandomAccessIterator* Clone() = 0;  // guess
};

template <class T, class Element>
class cIGZForwardIterator : public cIGZUnknown {
public:
    virtual cIGZForwardIterator* Clone() = 0;  // guess
};

namespace nGZSceneGraph {

class cICompositionTreeNode;

// Walks a container in the order given by a second iterator over indices.
template <class Base>
class cIndexedIterator : public Base {
public:
    typedef cIGZRandomAccessIterator<unsigned long, cGZElementByValue<unsigned long> > tIndexIterator;  // guess

    // Not matching yet
    cIndexedIterator(cIGZUnknown* container, tIndexIterator* indices)
        : mRefCount(0), mContainer(container), mIndices(indices) {}

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual Base* Clone();

    uint32 mRefCount;                       // guess
    cRZAutoRefCount<cIGZUnknown> mContainer;  // guess
    cRZAutoRefCount<tIndexIterator> mIndices;  // guess
};

template <class Base>
Base* cIndexedIterator<Base>::Clone() {
    return new cIndexedIterator(mContainer, mIndices->Clone());
}

template <class Base>
class cCompositionTreePostorderIteratorT : public Base {
public:
    cCompositionTreePostorderIteratorT(const cCompositionTreePostorderIteratorT& other);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual Base* Clone();

    char mUnknown04[0x98];
};

template <class Base>
Base* cCompositionTreePostorderIteratorT<Base>::Clone() {
    return new cCompositionTreePostorderIteratorT(*this);
}

template <class Base>
class cCompositionTreePreorderIteratorT : public Base {
public:
    cCompositionTreePreorderIteratorT(const cCompositionTreePreorderIteratorT& other);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual Base* Clone();

    char mUnknown04[0x98];
};

template <class Base>
Base* cCompositionTreePreorderIteratorT<Base>::Clone() {
    return new cCompositionTreePreorderIteratorT(*this);
}

class cIShapeRefAttributeNameIterator : public cIGZUnknown {  // guess
public:
    virtual cIShapeRefAttributeNameIterator* Clone() = 0;  // guess
};

class cShapeRefAttributeNameIterator : public cIShapeRefAttributeNameIterator {
public:
    static void* operator new(size_t size);
    static void operator delete(void* object);

    cShapeRefAttributeNameIterator(const cShapeRefAttributeNameIterator& other);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cIShapeRefAttributeNameIterator* Clone();

    char mUnknown04[0xc];
};

cIShapeRefAttributeNameIterator* cShapeRefAttributeNameIterator::Clone() {
    return new cShapeRefAttributeNameIterator(*this);
}

typedef nGZNumerics::cVector<2, nGZNumerics::cTypeTraits<float> > tVector2;  // guess
typedef nGZNumerics::cVector<3, nGZNumerics::cTypeTraits<float> > tVector3;  // guess
typedef nGZNumerics::cVector<4, nGZNumerics::cTypeTraits<float> > tVector4;  // guess

template cIGZRandomAccessIterator<unsigned long, cGZElementByValue<unsigned long> >*
cIndexedIterator<cIGZRandomAccessIterator<unsigned long, cGZElementByValue<unsigned long> > >::Clone();
template cIGZRandomAccessIterator<float, cGZElementByValue<float> >*
cIndexedIterator<cIGZRandomAccessIterator<float, cGZElementByValue<float> > >::Clone();
template cIGZRandomAccessIterator<tVector2, cGZElementByValue<tVector2> >*
cIndexedIterator<cIGZRandomAccessIterator<tVector2, cGZElementByValue<tVector2> > >::Clone();
template cIGZRandomAccessIterator<tVector3, cGZElementByValue<tVector3> >*
cIndexedIterator<cIGZRandomAccessIterator<tVector3, cGZElementByValue<tVector3> > >::Clone();
template cIGZRandomAccessIterator<tVector4, cGZElementByValue<tVector4> >*
cIndexedIterator<cIGZRandomAccessIterator<tVector4, cGZElementByValue<tVector4> > >::Clone();

typedef cIGZForwardIterator<cICompositionTreeNode*, cGZElementByValue<cICompositionTreeNode*> > tNodeIterator;
typedef cIGZForwardIterator<const cICompositionTreeNode*, cGZElementByValue<const cICompositionTreeNode*> >
    tConstNodeIterator;

template tNodeIterator* cCompositionTreePostorderIteratorT<tNodeIterator>::Clone();
template tConstNodeIterator* cCompositionTreePostorderIteratorT<tConstNodeIterator>::Clone();
template tNodeIterator* cCompositionTreePreorderIteratorT<tNodeIterator>::Clone();
template tConstNodeIterator* cCompositionTreePreorderIteratorT<tConstNodeIterator>::Clone();

}  // namespace nGZSceneGraph
