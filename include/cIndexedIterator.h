// Iterator over a geometry node's container in the order given by a list of indices.
#pragma once

#include "cIGeometryNode.h"

namespace nGZSceneGraph {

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
    virtual bool IsEqual(const typename Base::tForward& other);  // guess
    virtual typename Base::tResult Current();                    // guess
    virtual void Next();                                         // guess
    virtual void Previous();                                     // guess
    virtual void Advance(int count);                             // guess
    virtual typename Base::tResult At(uint32 offset);            // guess

    uint32 mRefCount;                       // guess
    cRZAutoRefCount<cIGZUnknown> mContainer;  // guess
    cRZAutoRefCount<tIndexIterator> mIndices;  // guess
};

}  // namespace nGZSceneGraph
