// nTSSG::cRugManager: the rugs of the lot, by level.
#include <deque>
#include <map>
#include <string>
#include <string.h>
#include "cRZAutoRefCount.h"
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

class cIAwningNode : public cIGZUnknown {  // guess
public:
    virtual void Node03(); virtual void Node04(); virtual void Node05(); virtual void Node06();
    virtual void Node07(); virtual void Node08(); virtual void Node09(); virtual void Node10();
    virtual void Node11(); virtual void Node12(); virtual void Node13(); virtual void Node14();
    virtual void Node15(); virtual void Node16(); virtual void Node17(); virtual void Node18();
    virtual void Node19(); virtual void Node20(); virtual void Node21(); virtual void Node22();
    virtual void Node23(); virtual void Node24(); virtual void Node25(); virtual void Node26();
    virtual void Node27(); virtual void Node28(); virtual void Node29(); virtual void Node30();
    virtual void Node31(); virtual void Node32(); virtual void Node33();
    virtual void RemoveChildren();  // guess
};

struct cRugLevel {  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown00;
    cRZAutoRefCount<cIAwningNode> mNode;
    cRZAutoRefCount<cIGZUnknown> mUnknown08;
    cRZAutoRefCount<cIGZUnknown> mUnknown0c;
    bool mDirty;
};

struct cStringLessNoCase {  // guess
    // Not matching yet
    bool operator()(const std::string& a, const std::string& b) const { return _stricmp(a.c_str(), b.c_str()) < 0; }
};

namespace nTSSG {

class cIRugManager : public cIGZUnknown {};  // guess

class cRugManager : public cIRugManager, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();      // guess
    virtual bool Shutdown();  // guess
    virtual void Clear();     // guess
    virtual void Update();    // guess
    virtual void Slot07();
    virtual void Load();                                    // guess
    virtual cIGZUnknown* FindObjectByName(const char* name);  // guess
    virtual ~cRugManager();
    virtual bool DoMessage(cIGZMessage2* message);

    void BindLevelMaterials(uint32 level);  // guess
    void CreateLevel(int level);            // guess

    std::deque<cRugLevel> mLevels;                           // guess
    std::map<int, int> mUnknown1c;                           // guess
    std::map<std::string, int, cStringLessNoCase> mNames;    // guess
    std::map<int, std::string> mStyles;                      // guess
    cTSMessageRegistration mRegistration;                    // guess
    int mBaseLevel;                                          // guess
    bool mStarted;                                           // guess
    int mUnknown44;                                          // guess
};

// Not matching yet
cRugManager::~cRugManager() {}

bool cRugManager::Init() {
    mRegistration.Register(this, 0);
    mStarted = true;
    return true;
}

bool cRugManager::Shutdown() {
    if (mStarted) {
        mRegistration.Unregister(this, 0);
        mStarted = false;
    }
    return true;
}

void cRugManager::Update() {
    for (uint32 i = 0, count = mLevels.size(); i < count; i++) {
        if (mLevels[i].mDirty) {
            mLevels[i].mNode->RemoveChildren();
            BindLevelMaterials(i);
            mLevels[i].mDirty = false;
        }
    }
}

void cRugManager::Load() {
    cITSWorldSystem* world = tWorldSystemPtr::Get();
    mLevels.resize(world->GetLevelCount());
    mBaseLevel = world->GetBaseLevel();
    for (int level = mBaseLevel; level <= world->GetTopLevel(); level++) {
        CreateLevel(level);
    }
}

}  // namespace nTSSG
