// cRZMutex: a Win32 mutex behind the engine's mutex interface.
#include <windows.h>

#include "IGZUnknown.h"
#include "cRZString.h"

class cGZFileFilter {  // guess
public:
    HANDLE mHandle;    // guess
    uint32 mUnknown04;  // guess
    cRZString mName;    // guess
};

class cIGZMutex {
public:
    virtual uint32 Release() = 0;
    virtual int Lock() = 0;               // guess
    virtual int Unlock() = 0;             // guess
    virtual int TryLock() = 0;            // guess
    virtual uint32 GetUnknown04() = 0;    // guess
};

class cRZMutex : public cIGZMutex {
public:
    cRZMutex();
    virtual uint32 Release();
    virtual int Lock();
    virtual int Unlock();
    virtual int TryLock();
    virtual uint32 GetUnknown04();
    virtual ~cRZMutex();

    cGZFileFilter* mpData;  // 0x04  guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cRZMutex::cRZMutex() {}

uint32 cRZMutex::Release() {
    delete this;
    return 0;
}

int cRZMutex::Lock() {
    return WaitForSingleObject(mpData->mHandle, INFINITE) != WAIT_FAILED;
}

int cRZMutex::Unlock() {
    return ReleaseMutex(mpData->mHandle) != 0;
}

// Not matching yet
int cRZMutex::TryLock() {
    int result = 0;
    DWORD wait = WaitForSingleObject(mpData->mHandle, 0);
    if (wait != WAIT_FAILED && wait != WAIT_TIMEOUT)
        result++;
    return result;
}

uint32 cRZMutex::GetUnknown04() {
    return mpData->mUnknown04;
}

cRZMutex::~cRZMutex() {
    cGZFileFilter* data = mpData;
    CloseHandle(data->mHandle);
    delete data;
}
