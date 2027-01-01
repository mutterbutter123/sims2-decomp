// cDeviceResourceManagerDX: DirectX device resource bookkeeping.
#include <set>

#include "IGZUnknown.h"

// guess: class, member and method names are inferred from behaviour.
namespace nGZGraphic4 {

class cDeviceResource {  // guess
public:
    virtual void Resource00();
    virtual void Resource01();
    virtual void Resource02();
    virtual void Resource03();
    virtual void Resource04();
    virtual void Resource05();
    virtual void Resource06();
    virtual void Resource07();
    virtual void Resource08();
    virtual void Resource09();
    virtual void Resource10();
    virtual void Resource11();
    virtual void* GetOwner();   // slot 12
    virtual uint32 GetSize();   // slot 13
};

void LogError(long error, const char* file, int line);

// COM-style interface whose methods use __stdcall with an explicit stack this.
class cIGZDeviceMemory {  // guess
public:
    virtual void __stdcall Memory00();
    virtual void __stdcall Memory01();
    virtual void __stdcall Memory02();
    virtual void __stdcall Memory03();
    virtual uint32 __stdcall GetAvailable();
    virtual long __stdcall GetStatus();
};

class cDeviceDX {  // guess
public:
    virtual void Device00();
    virtual void Device01();
    virtual void Device02();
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
    virtual void Device18();
    virtual void Device19();
    virtual void Device20();
    virtual void Device21();
    virtual void Device22();
    virtual void Device23();
    virtual void Device24();
    virtual void Device25();
    virtual void Device26();
    virtual void Device27();
    virtual void Device28();
    virtual void Device29();
    virtual void Device30();
    virtual void Device31();
    virtual void Device32();
    virtual void Device33();
    virtual void Device34();
    virtual bool IsReady();
    virtual void Device36();
    virtual void Device37();
    virtual void Device38();
    virtual void Device39();
    virtual void Device40();
    virtual void Device41();
    virtual void Device42();
    virtual void Device43();
    virtual void Device44();
    virtual void Device45();
    virtual void Slot46();
    virtual void Device47();
    virtual cIGZDeviceMemory* GetMemory();
};

struct cResourcePolicy {  // guess
    bool enabled;
    float quality;
    uint32 limit;
};

class cIDeviceResourceManager : public cIGZUnknown {  // guess
public:
    virtual void ResourceManager03();
    virtual void ResourceManager04();
    virtual void ResourceManager05();
    virtual void ResourceManager06();
    virtual uint32 Erase(uint32 key);
    virtual void Remove(cDeviceResource* resource);  // guess
    virtual void ResourceManager09();
    virtual void SetPolicy(bool enabled, float quality, uint32 limit);
    virtual void ResetBudget();
    virtual void ResourceManager12();
    virtual void RefreshAvailableMemory();
    virtual void ResourceManager14();
    virtual cResourcePolicy GetPolicy();
    virtual uint32 GetFreeMemory();
    virtual void ResourceManager17();
};

class cDeviceResourceManagerDX : public cIDeviceResourceManager {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 Release();
    virtual uint32 Erase(uint32 key);
    virtual void Remove(cDeviceResource* resource);  // guess
    virtual void SetPolicy(bool enabled, float quality, uint32 limit);
    virtual void RefreshAvailableMemory();
    virtual cResourcePolicy GetPolicy();
    virtual uint32 GetFreeMemory();
    // Not matching yet
    virtual ~cDeviceResourceManagerDX() = default;

    uint32 mRefCount;        // +0x04, guess
    cDeviceDX* mDevice;      // +0x08, guess
    long mMemoryDelta;       // +0x0c, guess
    uint32 mPending;         // +0x10, guess
    bool mEnabled;           // +0x14, guess
    float mQuality;          // +0x18, guess
    uint32 mLimit;           // +0x1c, guess
    uint32 mReserved;        // +0x20, guess
    uint32 mAvailable;       // +0x24, guess
    void* mEntries[3];       // +0x28, guess
    std::set<uint32> mResources;  // +0x34, guess
};

bool cDeviceResourceManagerDX::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    case 0xbae8fd06:
        *out = static_cast<cIDeviceResourceManager*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cDeviceResourceManagerDX::Release() {
    uint32 count = mRefCount - 1;
    mRefCount = count;
    if (count != 0)
        return count;
    delete this;
    return 0;
}

uint32 cDeviceResourceManagerDX::Erase(uint32 key) {
    return mResources.erase(key);
}

void cDeviceResourceManagerDX::Remove(cDeviceResource* resource) {
    uint32 key = reinterpret_cast<uint32>(resource);
    mResources.erase(key);
    mDevice->Slot46();
    if (mDevice->IsReady()) {
        if (mMemoryDelta != 0x7fffffff)
            mMemoryDelta -= resource->GetSize();
        if (!resource->GetOwner())
            mAvailable = 0;
    } else {
        mAvailable = 0;
    }
}

void cDeviceResourceManagerDX::SetPolicy(bool enabled, float quality, uint32 limit) {
    mEnabled = enabled;
    mQuality = quality;
    mLimit = limit;
    ResetBudget();
}

void cDeviceResourceManagerDX::RefreshAvailableMemory() {
    if (mDevice->IsReady()) {
        mDevice->Slot46();
        long result = mDevice->GetMemory()->GetStatus();
        if (result < 0)
            LogError(result, "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4DeviceResourceDX.cpp", 0x27c);
        mAvailable = mDevice->GetMemory()->GetAvailable();
    } else {
        mAvailable = 0;
    }
}

cResourcePolicy cDeviceResourceManagerDX::GetPolicy() {
    cResourcePolicy policy;
    policy.enabled = mEnabled;
    policy.quality = mQuality;
    policy.limit = mLimit;
    return policy;
}

uint32 cDeviceResourceManagerDX::GetFreeMemory() {
    if (!mDevice->IsReady())
        return 0;
    uint32 available = mDevice->GetMemory()->GetAvailable();
    return available > mReserved ? available - mReserved : 0;
}

}  // namespace nGZGraphic4
