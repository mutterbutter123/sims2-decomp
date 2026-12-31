// Definitions of the event behavior template members, for the sources that instantiate them.
#pragma once

#include "cAbstractBehaviorTypeT.h"
#include "cRZAutoRefCount.h"

extern "C" long __cdecl AtomicAdd(long* value, long amount);  // guess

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

class cIGZEventSystemService : public cIGZUnknown {  // guess
public:
    virtual cIEventManager* GetEventManager() = 0;  // guess
};
}

class cIGZServiceManager : public cIGZUnknown {
public:
    virtual void Manager03();  // guess
    virtual void Manager04();  // guess
    virtual bool GetService(uint32 serviceId, uint32 riid, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();

namespace nGZEvent {
// The event system service while its event manager is read.
class cEventSystemServiceRef {  // guess
public:
    // Not matching yet
    cEventSystemServiceRef() : mPtr(0) {
        if (cIGZServiceManager* manager = GetServiceManager()) {
            manager->GetService(0x5b1e896f, 0x1b1e895a, reinterpret_cast<void**>(&mPtr));
        }
    }
    ~cEventSystemServiceRef();

    cIGZEventSystemService* mPtr;  // guess
};

template <class T, class Ref>
inline cIEventManager* cAbstractBehaviorTypeT<T, Ref>::GetEventManager() {
    static cIEventManager* sEventManager = 0;  // guess
    if (!sEventManager) {
        cEventSystemServiceRef service;
        if (service.mPtr) sEventManager = service.mPtr->GetEventManager();
    }
    return sEventManager;
}

template <class T, class Ref>
void cAbstractBehaviorTypeT<T, Ref>::Connect(uint32 event, cIAbstractBehaviorType* target, uint32 targetEvent) {
    GetEventManager()->Connect(this, event, target, targetEvent);
}

template <class T, class Ref>
void cAbstractBehaviorTypeT<T, Ref>::Disconnect(uint32 event, cIAbstractBehaviorType* target, uint32 targetEvent) {
    GetEventManager()->Disconnect(this, event, target, targetEvent);
}

template <class N>
inline int cRefSingleThreaded::Add(N& count, int amount) {
    return count += amount;
}

template <class N>
inline int cRefMultiThreaded::Add(N& count, int amount) {
    return AtomicAdd(reinterpret_cast<long*>(const_cast<int*>(&count)), amount);
}

// The top bit marks a behavior that has listeners.
template <class T, class Ref>
uint32 cAbstractBehaviorTypeT<T, Ref>::AddRef() {
    Ref::Add(mRefCount, 1);
    return mRefCount & 0x7fffffff;
}

template <class T, class Ref>
uint32 cAbstractBehaviorTypeT<T, Ref>::Release() {
    if ((mRefCount & 0x7fffffff) == 1) {
        if (GetEventManager()) GetEventManager()->Manager05(this);
        delete this;
        return 0;
    }
    Ref::Add(mRefCount, -1);
    return mRefCount & 0x7fffffff;
}

template <class N>
inline void cRefSingleThreaded::SetTopBit(N& count, bool set) {
    if ((count < 0) != set) count -= 0x80000000;
}

template <class N>
inline void cRefMultiThreaded::SetTopBit(N& count, bool set) {
    if ((count < 0) != set) Add(count, 0x80000000);
}

// The event manager sends this event when the listeners of a behavior change.
template <class T, class Ref>
void cAbstractBehaviorTypeT<T, Ref>::Behavior03(uint32 type, uint32, uint32, uint32) {
    if (type == 0x5b51e806) Ref::SetTopBit(mRefCount, GetEventManager()->HasListeners(this));
}

template <class T, class Ref>
cAbstractBehaviorTypeT<T, Ref>::cAbstractBehaviorTypeT() : mRefCount(0) {}

template <class T, class Ref>
void cAbstractBehaviorTypeT<T, Ref>::Behavior05(uint32 type, uint32 data, const cIEventHeader& header) {
    if (mRefCount < 0) {
        cListenerRange range = GetEventManager()->Listeners(this, type);
        while (!range.mPosition->IsEqual(range.mEnd)) {
            range.Current().mTarget->Behavior03(
                range.Current().mType, data, reinterpret_cast<uint32>(&header),
                reinterpret_cast<uint32>(static_cast<cIAbstractBehaviorType*>(this)));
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
