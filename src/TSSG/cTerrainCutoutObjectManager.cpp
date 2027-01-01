// nTSSG::cTerrainCutoutObjectManager: the holes cut into the terrain. Names are
// guesses except the class name (RTTI).
#include <vector>
#include "cRZAutoRefCountAssign.h"
#include "cIGZMessage2.h"

class cIGZSystemService;

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetService(uint32 service, uint32 interfaceId, void** out);  // guess
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void AddService(cIGZSystemService* service);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

struct cServiceRef {  // guess
    void Release();

    void* mPtr;
};

template <class T, uint32 kService, uint32 kInterface>
class cServicePtr {  // guess
public:
    static T* Get() {
        if (!sPtr) {
            cServiceRef ref;
            ref.mPtr = 0;
            cIGZServiceManager* manager = GetServiceManager();
            if (manager) manager->GetService(kService, kInterface, &ref.mPtr);
            sPtr = (T*)ref.mPtr;
            ref.Release();
        }
        return sPtr;
    }

    static T* sPtr;
};
class cTSMessageRegistration {  // guess
public:
    cTSMessageRegistration();  // guess
    ~cTSMessageRegistration();
    void Register(cIGZMessageTarget2* target, int flags);    // guess
    void Unregister(cIGZMessageTarget2* target, int flags);  // guess

    uint32 mData[2];  // guess
};

class cTerrainMessageRegistration : public cTSMessageRegistration {  // guess
public:
    cTerrainMessageRegistration();  // guess
    ~cTerrainMessageRegistration();
    bool NeedsNotification(uint32 message);  // guess
};

class cIFence : public cIGZUnknown {};  // guess

class cITSFenceWorld : public cIGZUnknown {  // guess
public:
    virtual void Fences03(); virtual void Fences04(); virtual void Fences05(); virtual void Fences06();
    virtual void Fences07(); virtual void Fences08(); virtual void Fences09();
    virtual void Remove(cIFence* fence, int level);  // guess
    virtual void Fences11(); virtual void Fences12(); virtual void Fences13(); virtual void Fences14();
    virtual void Fences15(); virtual void Fences16(); virtual void Fences17(); virtual int GetLotId();  // guess
    virtual int GetFirstLevel();  // guess
    virtual int GetLastLevel();   // guess
};

class cITSFenceWorldSource : public cIGZUnknown {  // guess
public:
    virtual void Source03(); virtual void Source04(); virtual void Source05(); virtual void Source06();
    virtual void Source07(); virtual void Source08(); virtual void Source09(); virtual void Source10();
    virtual void Source11(); virtual void Source12(); virtual void Source13(); virtual void Source14();
    virtual void Source15(); virtual void Source16(); virtual void Source17(); virtual void Source18();
    virtual void Source19(); virtual void Source20(); virtual void Source21(); virtual void Source22();
    virtual void Source23(); virtual void Source24(); virtual void Source25(); virtual void Source26();
    virtual void Source27(); virtual void Source28(); virtual void Source29(); virtual void Source30();
    virtual void Source31(); virtual void Source32();
    virtual cITSFenceWorld* GetFenceWorld();  // guess
};

class cITSSimSystem : public cIGZUnknown {};  // guess

typedef cServicePtr<cITSSimSystem, 0x9a353ce8, 0xfa353cdb> tSimSystemPtr;

namespace nTSSG {

class cITerrainCutoutObjectManager : public cIGZUnknown {};  // guess

class cTerrainCutoutObjectManager : public cITerrainCutoutObjectManager, public cIGZMessageTarget2 {
public:
    cTerrainCutoutObjectManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();      // guess
    virtual bool Shutdown();  // guess
    virtual void Clear();     // guess
    virtual void Slot06();
    virtual void Slot07();
    virtual ~cTerrainCutoutObjectManager();
    virtual bool DoMessage(cIGZMessage2* message);

    int mUnknown08;                             // guess
    cTerrainMessageRegistration mRegistration;  // guess
    bool mStarted;                              // guess
    int mUnknown18;                             // guess
    cRZAutoRefCount<cIFence> mFence;            // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown20;    // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown24;    // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown28;    // guess
    std::vector<cRZAutoRefCount<cIGZUnknown> > mObjects;  // guess
    bool mReady;                                // guess
};

cTerrainCutoutObjectManager::cTerrainCutoutObjectManager() : mStarted(false), mUnknown18(0), mReady(false) {
    mRegistration.NeedsNotification(0x118853d5);
    mRegistration.NeedsNotification(0x118853d9);
    mRegistration.NeedsNotification(0x318853dc);
}

cTerrainCutoutObjectManager::~cTerrainCutoutObjectManager() {}

bool cTerrainCutoutObjectManager::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        AddRef();
        return true;
    case 1:
    case 0x31884104:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cTerrainCutoutObjectManager::Init() {
    mRegistration.Register(this, 0);
    mStarted = true;
    return true;
}

bool cTerrainCutoutObjectManager::Shutdown() {
    if (mStarted) {
        mRegistration.Unregister(this, 0);
        mStarted = false;
    }
    return true;
}

void cTerrainCutoutObjectManager::Clear() {
    cITSFenceWorld* world = reinterpret_cast<cITSFenceWorldSource*>(tSimSystemPtr::Get())->GetFenceWorld();
    if (world) {
        world->Remove(mFence, 0);
    }
    mFence = 0;
    mUnknown20 = 0;
    mUnknown24 = 0;
    mUnknown28 = 0;
    mReady = false;
}

}  // namespace nTSSG
