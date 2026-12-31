// cGZSndEventStd: the standard sound event message.
#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour.

class cIGZMessage2Standard : public cIGZUnknown {};

class cRZMessage2Standard : public cIGZMessage2Standard {
public:
    static void* operator new(size_t size);
    static void operator delete(void* ptr);

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetType(uint32 type);
    virtual void SetData1(uint32 data);
    virtual void SetData2(uint32 data);
    virtual void SetData3(uint32 data);
    virtual void SetData4(uint32 data);
    // guess: the real base class lives in cRZMessage2Standard.cpp; only its
    // layout and out-of-line destructor matter here.
    virtual ~cRZMessage2Standard();

    char mUnknown04[0x28];  // guess
};

class cIGZSndEventStd : public cIGZUnknown {
public:
    virtual void Event03() = 0;
    virtual void Event04() = 0;
    virtual void SetValue(uint32 value) = 0;  // guess
};

// guess: the sound event objects are carved out of a fixed-size block pool that
// is guarded by a critical section; both globals are unnamed in the game.
class cRZCriticalSection {  // guess
public:
    virtual void Unknown00();
    virtual void Lock();  // guess
    virtual void Unlock();  // guess
};

// guess: the game's symbols have no name for this pool; cGZSndEventPool is a
// guess (the real cSoundInstancePool is a different pool used by other code).
class cGZSndEventPool {  // guess
public:
    void* Alloc();
    void Free(void* block);
};

extern cRZCriticalSection gSndEventLock;  // guess
extern cGZSndEventPool gSndEventPool;  // guess

class cRZAutoLock {  // guess
public:
    cRZAutoLock(cRZCriticalSection* lock) : mpLock(lock) { mpLock->Lock(); }
    ~cRZAutoLock() { mpLock->Unlock(); }

    cRZCriticalSection* mpLock;
};

class cGZSndEventStd : public cRZMessage2Standard, public cIGZSndEventStd {
public:
    // The game's symbols.json records the constructors and operator new under
    // the name cGZSndEvent (a different class), so they cannot be defined here.
    static void operator delete(void* ptr, size_t size);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cGZSndEventStd();
    virtual void SetValue(uint32 value);

    uint32 mValue;    // guess
    bool mbHasValue;  // guess
};

// Matches ??3cGZSndEventStd@@SAXPAXI@Z: frees the block back to the pool when
// the size matches the object, otherwise falls through to the global operator delete.
void cGZSndEventStd::operator delete(void* ptr, size_t size) {
    if (!ptr)
        return;
    if (size == sizeof(cGZSndEventStd)) {
        cRZAutoLock lock(&gSndEventLock);
        gSndEventPool.Free(ptr);
    } else {
        ::operator delete(ptr);
    }
}

// The game's destructor only resets the two vftables and tail-calls the base
// destructor, so it has no body of its own.
cGZSndEventStd::~cGZSndEventStd() {}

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