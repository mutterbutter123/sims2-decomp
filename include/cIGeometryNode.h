// The scene graph's geometry node interface and the iterators it hands out.
#pragma once

#include "cAbstractBehaviorTypeT.h"

namespace nGZNumerics {
template <class T>
struct cTypeTraits {};

template <int N, class Traits>
class cVector {
public:
    float mValues[N];  // guess
};
}

template <class T, class Element>
class cIGZBidirectionalIterator : public cIGZForwardIterator<T, Element> {
public:
    virtual void Previous() = 0;  // guess
};

template <class T, class Element>
class cIGZRandomAccessIterator : public cIGZBidirectionalIterator<T, Element> {
public:
    virtual cIGZRandomAccessIterator* Clone() = 0;                // guess
    virtual void Advance(int count) = 0;                          // guess
    virtual typename Element::tResult At(uint32 offset) = 0;      // guess
};

namespace nGZSceneGraph {

typedef nGZNumerics::cVector<2, nGZNumerics::cTypeTraits<float> > tVector2;  // guess
typedef nGZNumerics::cVector<3, nGZNumerics::cTypeTraits<float> > tVector3;  // guess
typedef nGZNumerics::cVector<4, nGZNumerics::cTypeTraits<float> > tVector4;  // guess

// Two ends of a container with a cursor that starts at the first.
template <class T>
struct cElementRange {  // guess
    typedef cIGZRandomAccessIterator<T, cGZElementByValue<T> > tIterator;  // guess

    // Not matching yet
    cElementRange(tIterator* begin, tIterator* end) : mCurrent(begin->Clone()), mBegin(begin), mEnd(end) {}

    cRZAutoRefCount<tIterator> mCurrent;  // guess
    cRZAutoRefCount<tIterator> mBegin;    // guess
    cRZAutoRefCount<tIterator> mEnd;      // guess
};

struct cElementHeader {  // guess
    uint32 mElement;        // guess
    uint32 mUnknown04[4];
    uint32 mIndexSet;       // guess
};

class cIGeometryNode : public cIObjectGraphNode {
public:
    virtual void GeometryNode29();
    virtual void GeometryNode30();
    virtual void GeometryNode31();
    virtual cElementHeader ElementHeader(uint32 index) = 0;               // guess
    virtual cElementRange<float> Floats(uint32 element) = 0;              // guess
    virtual cElementRange<tVector2> Vectors2(uint32 element) = 0;         // guess
    virtual cElementRange<tVector3> Vectors3(uint32 element) = 0;         // guess
    virtual cElementRange<tVector4> Vectors4(uint32 element) = 0;         // guess
    virtual cElementRange<unsigned long> Words(uint32 element) = 0;       // guess
    virtual void GeometryNode38();
    virtual void GeometryNode39();
    virtual void GeometryNode40();
    virtual cElementRange<unsigned short> GroupElements(uint32 group) = 0;                    // guess
    virtual cElementRange<unsigned long> GroupIndices(uint32 group, uint32 indexSet) = 0;    // guess
    virtual void GeometryNode43();
    virtual void GeometryNode44();
    virtual void GeometryNode45();
    virtual void GeometryNode46();
    virtual void GeometryNode47();
    virtual void GeometryNode48();
    virtual void GeometryNode49();
};

}  // namespace nGZSceneGraph
