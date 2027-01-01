// nTSSG::cPoolManager: the pools of the lot and their caustics. Names are
// guesses except the class name (RTTI).
#include "cRZAutoRefCountAssign.h"
#include "cIGZMessage2.h"
#include "cSceneHandle.h"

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

struct cServiceHolder {  // guess
    cServiceHolder(uint32 service, uint32 interfaceId) {
        mPtr = 0;
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) {
            manager->GetService(service, interfaceId, &mPtr);
        }
    }
    ~cServiceHolder();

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
class cITSWorldSystem : public cIGZUnknown {  // guess
public:
    virtual void World03(); virtual void World04(); virtual void World05(); virtual void World06();
    virtual void World07(); virtual void World08(); virtual void World09(); virtual void World10();
    virtual void World11(); virtual void World12(); virtual void World13(); virtual void World14();
    virtual void World15(); virtual void World16(); virtual void World17(); virtual void World18();
    virtual void World19(); virtual void World20(); virtual void World21(); virtual void World22();
    virtual void World23(); virtual void World24(); virtual void World25(); virtual void World26();
    virtual void World27(); virtual void World28(); virtual void World29(); virtual void World30();
    virtual void World31(); virtual void World32(); virtual void World33(); virtual void World34();
    virtual void World35(); virtual void World36(); virtual void World37(); virtual void World38();
    virtual void World39(); virtual void World40(); virtual void World41(); virtual void World42();
    virtual void World43(); virtual void World44(); virtual void World45(); virtual void World46();
    virtual void World47(); virtual void World48(); virtual void World49(); virtual void World50();
    virtual void World51(); virtual void World52(); virtual void World53(); virtual void World54();
    virtual void World55(); virtual void World56(); virtual void World57(); virtual void World58();
    virtual void World59(); virtual void World60(); virtual void World61(); virtual void World62();
    virtual void World63(); virtual void World64(); virtual void World65(); virtual void World66();
    virtual void World67(); virtual void World68(); virtual void World69(); virtual void World70();
    virtual void World71(); virtual void World72(); virtual void World73(); virtual void World74();
    virtual void World75(); virtual void World76(); virtual void World77(); virtual void World78();
    virtual void World79(); virtual void World80(); virtual void World81(); virtual void World82();
    virtual void World83(); virtual void World84(); virtual void World85(); virtual void World86();
    virtual void World87();
    virtual int GetBaseLevel();  // guess
    virtual int GetTopLevel();   // guess
    virtual int GetLevelCount();  // guess
};

typedef cServicePtr<cITSWorldSystem, 0x4a037ee3, 0x49ff7d6f> tWorldSystemPtr;

class cTerrainMessageRegistration : public cTSMessageRegistration {  // guess
public:
    cTerrainMessageRegistration();  // guess
    ~cTerrainMessageRegistration();
    bool NeedsNotification(uint32 message);  // guess
};

class cICaustics : public cIGZUnknown {  // guess
public:
    virtual void Caustics03();
    virtual void Update(float seconds);  // guess
};

struct cCausticsParts {  // guess
    cRZAutoRefCount<cIGZUnknown> mScene;
    cRZAutoRefCount<cICaustics> mCaustics;
    cRZAutoRefCount<cIGZUnknown> mUnknown08;
    cRZAutoRefCount<cIGZUnknown> mUnknown0c;
};

namespace nTSSG {

class cIPoolManager : public cIGZUnknown {};  // guess

class cPoolManager : public cIPoolManager, public cIGZMessageTarget2 {
public:
    cPoolManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();      // guess
    virtual bool Shutdown();  // guess
    virtual void Update(float seconds);  // guess
    virtual void Slot06();
    virtual void Slot07();
    virtual void RemoveCaustics();  // guess
    virtual void Slot09();
    virtual ~cPoolManager();
    virtual bool DoMessage(cIGZMessage2* message);

    void BuildScene();            // guess
    void CreateCausticsViewer();  // guess
    void RenderCaustics();        // guess

    bool mStarted;                              // guess
    int mUnknown0c;                             // guess
    cTerrainMessageRegistration mRegistration;  // guess
    cSceneHandle mUnknown18;                    // guess
    cSceneHandle mUnknown1c;                    // guess
    cRZAutoRefCount<cIGZUnknown> mViewer;       // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown24;    // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown28;    // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown2c;    // guess
    cCausticsParts mParts;                      // guess
    bool mDirty;                                // guess
    bool mUnknown41;                            // guess
    bool mShowCaustics;                         // guess
};

cPoolManager::~cPoolManager() {}

bool cPoolManager::Shutdown() {
    if (mStarted) {
        mStarted = false;
        mRegistration.Unregister(this, 0);
        mParts.mScene = 0;
        mUnknown24 = 0;
        mViewer = 0;
        return true;
    }
    return false;
}

void cPoolManager::Update(float seconds) {
    if (tWorldSystemPtr::Get()->GetBaseLevel() <= -1) {
        if (mDirty) {
            mDirty = false;
            BuildScene();
            if (mShowCaustics && mViewer) {
                RemoveCaustics();
            }
        }
        if (mParts.mScene && mParts.mCaustics) {
            mParts.mCaustics->Update(seconds);
            if (mShowCaustics) {
                if (!mViewer) {
                    CreateCausticsViewer();
                }
                RenderCaustics();
            }
        }
    }
}

}  // namespace nTSSG
