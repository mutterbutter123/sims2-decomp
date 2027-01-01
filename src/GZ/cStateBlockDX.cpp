// cStateBlockDX: Direct3D state block resource.
#include "cIDeviceResource.h"

namespace nGZGraphic4 {

class cStateBlockDX;

class cIStateBlock : public cIDeviceResource {  // guess
public:
    virtual void StateBlock04();
    virtual void StateBlock05();
    virtual bool StateBlock06();
    virtual void StateBlock07();
    virtual void StateBlock08();
    virtual void StateBlock09();
    virtual void StateBlock10();
    virtual void StateBlock11();
};

class cStateBlockDevice : public cIGZUnknown {  // guess
public:
    virtual void Device03();
    virtual void Device04();
    virtual void Device05();
    virtual void Device06();
    virtual void Device07();
    virtual void Device08();
    virtual void Device09();
    virtual void Device10();
    virtual void Device11();
    virtual void Device12();
    virtual void Device13();
    virtual void Device14();
    virtual void Device15();
    virtual void Device16();
    virtual void Device17();
    virtual class cStateBlockCache* GetCache();
};

class cStateBlockCache : public cIGZUnknown {  // guess
public:
    virtual void Cache03();
    virtual void Cache04();
    virtual void Cache05();
    virtual void Cache06();
    virtual void Remove(cStateBlockDX* block);
};

class cStateBlockManager : public cIGZUnknown {  // guess
public:
    void Remove(cStateBlockDX* block);
    virtual void Manager03();
    virtual cStateBlockDevice* GetDevice();
};

class cStateBlockDX : public cIStateBlock {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void ReleaseResource();

    uint32 mRefCount;             // +0x04, guess
    cStateBlockManager* mManager; // +0x08, guess
    void* mEntriesBegin;          // +0x0c, guess
    void* mEntriesEnd;            // +0x10, guess
};

void ResetStateBlockEntries(void* entries);  // guess

bool cStateBlockDX::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id == 1 || id == 0xc9714531 || id == 0xda02e09f) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

void cStateBlockDX::ReleaseResource() {
    if (StateBlock06()) {
        mManager->Remove(this);
        mManager->GetDevice()->GetCache()->Remove(this);
        mManager = 0;
    }
    if (mEntriesBegin != mEntriesEnd) {
        ResetStateBlockEntries(mEntriesBegin);
        if (mEntriesBegin != mEntriesEnd)
            mEntriesEnd = mEntriesBegin;
    }
}

}  // namespace nGZGraphic4
