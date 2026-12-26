// cGZAllocatorService: exposes the fast allocator as a system service.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

void* FastAllocate(uint32 size);
void FastFree(void* data);
void* FastReallocate(void* data, uint32 size);  // guess

class cIGZAllocator : public cIGZUnknown {
public:
    virtual void* Allocate(uint32 size);
    virtual void Deallocate(void* data);
    virtual void* Reallocate(void* data, uint32 size);
};

class cIGZServiceManager : public cIGZUnknown {
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetService(uint32 serviceID, uint32 interfaceID, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();

class cIGZAllocatorService : public cIGZUnknown {
public:
    virtual void* Allocate(uint32 size);
    virtual void Deallocate(void* data);
    virtual void* Reallocate(void* data, uint32 size);
};

class cIGZSystemService : public cIGZUnknown {};

class cRZUnknownMT : public cIGZUnknown {
public:
    uint32 mRefCount;  // guess
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    cRZSystemService(uint32 unknownA, uint32 unknownB);  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mUnknown0C;  // guess
    uint32 mUnknown10;  // guess
    uint32 mUnknown14;  // guess
    unsigned char mUnknown18;  // guess
};

class cGZAllocatorService : public cIGZAllocatorService, public cRZSystemService {
public:
    cGZAllocatorService();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void* Allocate(uint32 size);
    virtual void Deallocate(void* data);
    virtual void* Reallocate(void* data, uint32 size);
};

class cAllocatorRef {  // guess
public:
    cAllocatorRef();
    ~cAllocatorRef();
    cIGZAllocator* mPtr;
};

template <>
class cRZAutoRefCount<cIGZAllocator> {  // guess
public:
    // Not matching yet
    explicit cRZAutoRefCount(cIGZAllocator* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    // Not matching yet
    ~cRZAutoRefCount() {
        if (mPtr) mPtr->Release();
    }
    // Not matching yet
    cIGZAllocator* operator->() const { return mPtr; }
    // Not matching yet
    operator cIGZAllocator*() const { return mPtr; }
    cIGZAllocator* mPtr;
};

cAllocatorRef::cAllocatorRef() {
    mPtr = 0;
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) manager->GetService(0x3ae4bea3, 0x3ae4beab, reinterpret_cast<void**>(&mPtr));
}

cGZAllocatorService::cGZAllocatorService() : cRZSystemService(0x3ae4bea3, 0x895440) {}

cIGZAllocator* GetAllocator() {
    cAllocatorRef ref;
    cIGZAllocator* result = ref.mPtr;
    if (!result) {
        static cRZAutoRefCount<cIGZAllocator> sAllocator(reinterpret_cast<cIGZAllocator*>(new cGZAllocatorService()));
        result = sAllocator.mPtr;
    }
    return result;
}

bool cGZAllocatorService::QueryInterface(uint32 id, void** out) {
    if (id != 0x3ae4beab)  // guess: cIGZAllocatorService
        return cRZSystemService::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

void* cGZAllocatorService::Allocate(uint32 size) {
    return FastAllocate(size);
}

void cGZAllocatorService::Deallocate(void* data) {
    FastFree(data);
}

void* cGZAllocatorService::Reallocate(void* data, uint32 size) {
    return FastReallocate(data, size);
}
