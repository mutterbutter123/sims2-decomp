// UI utility functions.
#include "IGZUnknown.h"

// guess: names and types are inferred from behaviour and from the callers.

struct cResourceKey {  // guess
    // Not matching yet
    cResourceKey(uint32 type, uint32 group, uint32 instance)
        : mType(type), mGroup(group), mInstance(instance), mInstanceHigh(0) {}

    uint32 mType;          // guess
    uint32 mGroup;         // guess
    uint32 mInstance;      // guess
    uint32 mInstanceHigh;  // guess
};

class cITSImageResource : public cIGZUnknown {  // guess
public:
    virtual void Image03();
    virtual bool GetImage(uint32 iid, void** out);  // guess
};

class cIGZPersistResourceManager : public cIGZUnknown {  // guess
public:
    virtual bool GetResource(const cResourceKey& key, uint32 iid, void** out, uint32 flags,
                             cIGZUnknown* unknown);  // guess
};

cIGZPersistResourceManager* GetGZResourceManager();  // guess

template <class T>
class cAutoPtr {  // guess
public:
    // Not matching yet
    cAutoPtr() : mPtr(0) {}
    // Not matching yet
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    // Not matching yet
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    // Not matching yet
    T* operator->() const { return mPtr; }
    // Not matching yet
    operator T*() const { return mPtr; }
    T* mPtr;
};

bool GetUIResource(uint32 instance, uint32 iid, void** out, uint32 group) {
    if (GetGZResourceManager()) {
        cResourceKey key(0x856ddbac, group, instance);
        cAutoPtr<cITSImageResource> resource;
        if (GetGZResourceManager()->GetResource(key, 0x6f1568e, resource.AsPPVoid(), 0, 0))
            return resource->GetImage(iid, out);
    }
    return false;
}
