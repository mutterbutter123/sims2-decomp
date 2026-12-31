// Definitions of the event behavior template members, for the sources that instantiate them.
#pragma once

#include "cAbstractBehaviorTypeT.h"
#include "cRZAutoRefCount.h"

namespace nGZEvent {
struct cListener {  // guess
    cIAbstractBehaviorType* mTarget;
    uint32 mType;
};

class cIListenerEnum : public cIGZUnknown {  // guess
public:
    virtual void Enum03() = 0;                      // guess
    virtual bool IsEqual(cIGZUnknown* other) = 0;   // guess
    virtual void GetCurrent(cListener* out) = 0;    // guess
    virtual void Next() = 0;                        // guess
};

struct cListenerRange {  // guess
    // Not matching yet
    cListener Current() const {  // guess
        cListener current;
        mPosition->GetCurrent(&current);
        return current;
    }

    cRZAutoRefCount<cIListenerEnum> mPosition;
    cRZAutoRefCount<cIGZUnknown> mBegin;
    cRZAutoRefCount<cIGZUnknown> mEnd;
};

class cIEventManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03() = 0;  // guess
    virtual void Manager04() = 0;  // guess
    virtual void Manager05() = 0;  // guess
    virtual void Manager06() = 0;  // guess
    virtual void Manager07() = 0;  // guess
    virtual void Manager08() = 0;  // guess
    virtual void Manager09() = 0;  // guess
    virtual cListenerRange Listeners(cIAbstractBehaviorType* source, uint32 type) = 0;  // guess
};

template <class T, class Ref>
cAbstractBehaviorTypeT<T, Ref>::cAbstractBehaviorTypeT() : mRefCount(0) {}

template <class T, class Ref>
void cAbstractBehaviorTypeT<T, Ref>::Behavior05(uint32 type, uint32 data, const cIEventHeader& header) {
    if (mRefCount < 0) {
        cListenerRange range = GetEventManager()->Listeners(this, type);
        while (!range.mPosition->IsEqual(range.mEnd)) {
            range.Current().mTarget->Behavior03(
                range.Current().mType, data, reinterpret_cast<uint32>(&header),
                reinterpret_cast<uint32>(this));
            range.mPosition->Next();
        }
    }
}

template <class T, class Ref>
uint32 cAbstractBehaviorTypeT<T, Ref>::NumAttributes() {
    return Attributes().size();
}

template <class T, class Ref>
cAttributeIDList cAbstractBehaviorTypeT<T, Ref>::AttributeIDs() {
    cRZAutoRefCount<tAttributeIDs> ids(new tAttributeIDs);
    for (typename tAttributeMap::iterator it = Attributes().begin(); it != Attributes().end(); ++it) {
        ids->push_back(it->first);
    }
    return cAttributeIDList(new cAttributeIDIterator(ids, ids->begin()), new cAttributeIDIterator(ids, ids->end()));
}

template <class T, class Ref>
cAttributeInfo cAbstractBehaviorTypeT<T, Ref>::sDefaultAttributeInfo;

template <class T, class Ref>
cAttributeInfo cAbstractBehaviorTypeT<T, Ref>::AttributeInfo(unsigned long id) {
    typename tAttributeMap::iterator it = Attributes().find(id);
    return it != Attributes().end() ? it->second : sDefaultAttributeInfo;
}

template <class T, class Ref>
bool cAbstractBehaviorTypeT<T, Ref>::Behavior06(uint32 type, uint32 data, uint32 header) {
    bool asked = false;
    bool result = true;
    if (mRefCount < 0) {
        cListenerRange range = GetEventManager()->Listeners(this, type);
        while (!range.mPosition->IsEqual(range.mEnd)) {
            asked = true;
            result = range.Current().mTarget->HandleRequest(
                         range.Current().mType, data,
                         *reinterpret_cast<const cIEventHeader*>(header))
                     && result;
            range.mPosition->Next();
        }
    }
    return result && asked;
}
}
