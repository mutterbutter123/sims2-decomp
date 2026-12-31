// The attributes (event ids) that a behavior type publishes, and the list its AttributeIDs() returns.
#pragma once

#include <vector>

#include "cRZAutoRefCount.h"

// A value with a reference count and the interface of cIGZUnknown.
template <class T>
class cRZRefCountedT : public cIGZUnknown, public T {
public:
    // Not matching yet
    cRZRefCountedT() : mRefCount(0) {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    // Not matching yet
    virtual ~cRZRefCountedT() {}

    uint32 mRefCount;  // guess
};

template <class T>
struct cGZElementByValue {
    typedef T tResult;  // guess
};

template <class T, class Element>
class cIGZIterator : public cIGZUnknown {};

template <class T, class Element>
class cIGZForwardIterator : public cIGZIterator<T, Element> {
public:
    typedef cIGZForwardIterator tForward;         // guess
    typedef typename Element::tResult tResult;    // guess

    virtual cIGZForwardIterator* Clone() = 0;                    // guess
    virtual bool IsEqual(const cIGZForwardIterator& other) = 0;  // guess
    virtual typename Element::tResult Current() = 0;             // guess
    virtual void Next() = 0;                                     // guess
};

namespace nGZEvent {

// Whether each integer is signed is inferred from how the game clears them, one at a time.
struct cAttributeInfo {  // guess
    // Not matching yet
    cAttributeInfo() : mType(0), mName(""), mUnknown08(0), mUnknown0c(0), mUnknown10(0), mUnknown14(0) {}
    // Not matching yet
    cAttributeInfo(uint32 type, const char* name, int unknown08, uint32 unknown0c, int unknown10, uint32 unknown14)
        : mType(type), mName(name), mUnknown08(unknown08), mUnknown0c(unknown0c), mUnknown10(unknown10),
          mUnknown14(unknown14) {}

    uint32 mType;       // guess
    const char* mName;  // guess
    int mUnknown08;     // guess
    uint32 mUnknown0c;  // guess
    int mUnknown10;     // guess
    uint32 mUnknown14;  // guess
};

typedef cIGZForwardIterator<unsigned long, cGZElementByValue<unsigned long> > cIAttributeIDIterator;  // guess
typedef cRZRefCountedT<std::vector<unsigned long> > tAttributeIDs;                                    // guess

class cAttributeIDIterator : public cIAttributeIDIterator {  // guess
public:
    // Not matching yet
    cAttributeIDIterator(tAttributeIDs* ids, const tAttributeIDs::iterator& position)
        : mRefCount(0), mIDs(ids), mPosition(position) {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cIAttributeIDIterator* Clone();                      // guess
    virtual bool IsEqual(const cIAttributeIDIterator& other);  // guess
    virtual unsigned long Current();                            // guess
    virtual void Next();                                        // guess
    virtual ~cAttributeIDIterator();

    uint32 mRefCount;                     // guess
    cRZAutoRefCount<tAttributeIDs> mIDs;  // guess
    tAttributeIDs::iterator mPosition;    // guess
};

// The ids of all attributes of a behavior type, as a range with its own cursor.
struct cAttributeIDList {  // guess
    // Not matching yet
    cAttributeIDList(cIAttributeIDIterator* begin, cIAttributeIDIterator* end)
        : mCurrent(begin->Clone()), mBegin(begin), mEnd(end) {}

    cRZAutoRefCount<cIAttributeIDIterator> mCurrent;  // guess
    cRZAutoRefCount<cIAttributeIDIterator> mBegin;    // guess
    cRZAutoRefCount<cIAttributeIDIterator> mEnd;      // guess
};

}  // namespace nGZEvent
