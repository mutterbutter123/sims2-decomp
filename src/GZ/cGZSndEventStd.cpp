// cGZSndEventStd: the standard sound event message.
// Profile cpp_size_noeh (/O1 /Oi, no EH): the sized operator new/delete have no
// EH prolog, so the lock/pool guard is inlined rather than kept as a local object.
#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour.

class cIGZMessage2Standard : public cIGZUnknown {};

// guess: the sound event lock. Locking happens through its vtable; declaring the
// global as a base type keeps the call indirect (the game calls through the vtable).
class cSndEventLock {  // guess
public:
    virtual void Unknown00();
    virtual void Lock();
    virtual void Unlock();
};

class cSndEventLockDerived : public cSndEventLock {};  // guess

// guess: fixed-size block allocator used for the sound events.
class cSndEventPool {  // guess
public:
    void* Alloc();
    void Free(void* block);
};

extern cSndEventLockDerived gSndEventLock;   // guess: 0xa10fada0
extern cSndEventPool gSndEventPool;           // guess: 0xa10fad94

// guess: RAII holder that locks on construction and unlocks on destruction.
class cSndEventAutoLock {  // guess
public:
    // Not matching yet
    cSndEventAutoLock(cSndEventLockDerived& lock) : mLock(lock) { mLock.Lock(); }
    // Not matching yet
    virtual ~cSndEventAutoLock() { mLock.Unlock(); }

    cSndEventLockDerived& mLock;  // guess
};

class cRZMessage2Standard : public cIGZMessage2Standard {
public:
    static void* operator new(size_t size);
    static void operator delete(void* ptr);

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    // guess: message field setters; the game's constructors call them directly.
    void SetType(uint32 type);   // guess
    void SetData1(uint32 data);  // guess
    void SetData2(uint32 data);  // guess
    void SetData3(uint32 data);  // guess
    void SetData4(uint32 data);  // guess

    char mUnknown04[0x28];  // guess
};

class cIGZSndEventStd : public cIGZUnknown {
public:
    virtual void Event03() = 0;
    virtual void Event04() = 0;
    virtual void SetValue(uint32 value) = 0;  // guess
};

class cGZSndEventStd : public cRZMessage2Standard, public cIGZSndEventStd {
public:
    cGZSndEventStd();
    cGZSndEventStd(uint32 value, uint32 data1, uint32 data2, uint32 data3, uint32 data4);  // guess
    static cIGZSndEventStd* Create();  // guess
    static void* operator new(size_t size);
    // guess: placement form so the constructor can be run on pool memory
    // inside Create().
    // Not matching yet
    static void* operator new(size_t size, void* memory) { return memory; }
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cGZSndEventStd();
    virtual void Event03();  // guess
    virtual void Event04();  // guess
    virtual void SetValue(uint32 value);
    static void operator delete(void* ptr, size_t size);

    uint32 mValue;    // guess
    bool mbHasValue;  // guess
};

// The game's default constructor: base constructor first, then the sound event
// fields are cleared and the message type is set.
// Not matching yet
cGZSndEventStd::cGZSndEventStd() {
    mValue = 0;
    mbHasValue = false;
    SetType(0xdb53383b);  // guess: the sound event message type
}

// The game's second constructor: base constructor, message type, then the value
// and the four message data fields.
// Not matching yet
cGZSndEventStd::cGZSndEventStd(uint32 value, uint32 data1, uint32 data2, uint32 data3, uint32 data4) {
    mValue = value;
    mbHasValue = true;
    SetType(0xdb53383b);  // guess: the sound event message type
    SetData1(data1);
    SetData2(data2);
    SetData3(data3);
    SetData4(data4);
}

// guess: allocates a sound event and returns it as the cIGZSndEventStd interface;
// the game returns null when the allocation fails.
// Not matching yet
cIGZSndEventStd* cGZSndEventStd::Create() {
    cGZSndEventStd* self = static_cast<cGZSndEventStd*>(operator new(sizeof(cGZSndEventStd)));
    if (self != nullptr) {
        new (self) cGZSndEventStd();
    }
    return self != nullptr ? static_cast<cIGZSndEventStd*>(self) : nullptr;
}

bool cGZSndEventStd::QueryInterface(uint32 id, void** out) {
    if (id == 0x5b523ba4) {  // guess: cIGZSndEventStd id
        *out = static_cast<cIGZSndEventStd*>(this);
        AddRef();
        return true;
    }
    return cRZMessage2Standard::QueryInterface(id, out);
}

void cGZSndEventStd::SetValue(uint32 value) {
    mValue = value;
    mbHasValue = true;
}

// The game's sized delete: blocks of exactly this size come from the sound
// event pool (guarded by the lock), anything else goes to the global delete.
void cGZSndEventStd::operator delete(void* ptr, size_t size) {
    if (ptr) {
        if (size == sizeof(cGZSndEventStd)) {
            cSndEventAutoLock lock(gSndEventLock);
            gSndEventPool.Free(ptr);
        } else {
            ::operator delete(ptr);
        }
    }
}

// guess: matching sized operator new; the pool allocation is guarded by the lock
// Not matching yet
void* cGZSndEventStd::operator new(size_t size) {
    if (size == sizeof(cGZSndEventStd)) {
        cSndEventAutoLock lock(gSndEventLock);
        return gSndEventPool.Alloc();
    }
    return ::operator new(size);
}