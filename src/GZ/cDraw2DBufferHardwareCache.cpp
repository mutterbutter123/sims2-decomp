// cDraw2DBufferHardwareCache: hardware buffer cache registration and staleness checks.
// Class and method names are inferred from behaviour.  // guess
#include "IGZUnknown.h"

class cIGZDrawContext;
class cIGZDrawSystem;

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetService(uint32 serviceId, uint32 riid, void** out);
};

cIGZServiceManager* GetServiceManager();  // guess

class cIGZDrawSystem : public cIGZUnknown {  // guess
public:
    virtual void Draw03();
    virtual void Draw04();
    virtual void Draw05();
    virtual void Draw06();
    virtual void Draw07();
    virtual void Draw08();
    virtual void Draw09();
    virtual void Draw10();
    virtual void RegisterBufferCache(void* cache);
    virtual void UnregisterBufferCache(void* cache);
};

// guess: looks the draw system service up and releases it again
class cDrawSystemPtr {
public:
    // Not matching yet
    cDrawSystemPtr() : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(0xeb2ea3cb, 0x4b2ea3b3, reinterpret_cast<void**>(&mPtr));
    }
    ~cDrawSystemPtr();

    cIGZDrawSystem* mPtr;
};

class cIGZDrawContext : public cIGZUnknown {  // guess
public:
    virtual void Draw03(); virtual void Draw04(); virtual void Draw05(); virtual void Draw06();
    virtual void Draw07(); virtual void Draw08(); virtual void Draw09(); virtual void Draw10();
    virtual void Draw11(); virtual void Draw12(); virtual void Draw13(); virtual void Draw14();
    virtual void Draw15(); virtual void Draw16(); virtual void Draw17(); virtual void Draw18();
    virtual void Draw19(); virtual void Draw20(); virtual void Draw21(); virtual void Draw22();
    virtual void Draw23(); virtual void Draw24(); virtual void Draw25(); virtual void Draw26();
    virtual void Draw27(); virtual void Draw28(); virtual void Draw29(); virtual void Draw30();
    virtual void Draw31(); virtual void Draw32(); virtual void Draw33(); virtual void Draw34();
    virtual void Draw35();
    virtual uint32 GetBufferCacheClock();
};

class cSceneHandle {  // guess
public:
    bool IsBusy();
    void ResetBusy();  // guess
    uint32 mHandle;    // guess
};

static cIGZDrawSystem* gDrawSystem;  // guess

namespace nGZGraphic4 {

class cIGZBufferHardwareCache : public cIGZUnknown {  // guess
};

class cDraw2DBufferHardwareCache : public cIGZBufferHardwareCache {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Attach(cIGZDrawContext* context);
    virtual void Detach();
    virtual void Cache05();
    virtual void Unload();
    virtual void Cache07();
    virtual bool IsStale();
    virtual void Cache09();
    virtual void Cache10();
    virtual void Cache11();
    virtual void Cache12();
    virtual void Cache13();

    uint32 mUnknown04;          // guess
    uint32 mUnknown08;          // +0x8, guess
    cIGZDrawContext* mContext;  // +0xc, guess
    cSceneHandle mScene;        // +0x10, guess
    uint32 mUnknown14;          // guess
    uint32 mClock;              // +0x18, guess
    bool mStale;                // +0x1c, guess
};

bool cDraw2DBufferHardwareCache::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id == 1 || id == 0x0c99579d || id == 0xfa59f7b9) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cDraw2DBufferHardwareCache::Attach(cIGZDrawContext* context) {
    mContext = context;
    if (!gDrawSystem) {
        cDrawSystemPtr system;
        gDrawSystem = system.mPtr;
    }
    gDrawSystem->RegisterBufferCache(this);
    return true;
}

void cDraw2DBufferHardwareCache::Detach() {
    Unload();
    mUnknown08 = 0;
    mContext = 0;
    if (!gDrawSystem) {
        cDrawSystemPtr system;
        gDrawSystem = system.mPtr;
    }
    gDrawSystem->UnregisterBufferCache(this);
}

bool cDraw2DBufferHardwareCache::IsStale() {
    if (mScene.IsBusy()) mStale = true;
    if (!mStale) {
        if (mClock != mContext->GetBufferCacheClock()) mStale = true;
    }
    return mStale;
}

void cDraw2DBufferHardwareCache::Unload() {
    mScene.ResetBusy();
    mStale = true;
}

}  // namespace nGZGraphic4
