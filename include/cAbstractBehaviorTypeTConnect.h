// The event manager and the event behavior members that pass listeners on to it.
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
    virtual void Connect(cIAbstractBehaviorType* source, uint32 event, cIAbstractBehaviorType* target,
                         uint32 targetEvent) = 0;  // guess
    virtual void Disconnect(cIAbstractBehaviorType* source, uint32 event, cIAbstractBehaviorType* target,
                            uint32 targetEvent) = 0;  // guess
    virtual void Manager05(cIAbstractBehaviorType* source) = 0;  // guess
    virtual bool HasListeners(cIAbstractBehaviorType* source) = 0;  // guess
    virtual void Manager07() = 0;  // guess
    virtual void Manager08() = 0;  // guess
    virtual void Manager09() = 0;  // guess
    virtual cListenerRange Listeners(cIAbstractBehaviorType* source, uint32 type) = 0;  // guess
};

template <class T, class Ref>
void cAbstractBehaviorTypeT<T, Ref>::Connect(uint32 event, cIAbstractBehaviorType* target, uint32 targetEvent) {
    GetEventManager()->Connect(this, event, target, targetEvent);
}

template <class T, class Ref>
void cAbstractBehaviorTypeT<T, Ref>::Disconnect(uint32 event, cIAbstractBehaviorType* target, uint32 targetEvent) {
    GetEventManager()->Disconnect(this, event, target, targetEvent);
}
}  // namespace nGZEvent
