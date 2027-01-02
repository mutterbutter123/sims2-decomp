// nTSSG::cAwningManager: the awnings of the lot, by level.
#include <deque>
#include <map>
#include <set>
#include <vector>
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
    bool Add(unsigned int id);  // guess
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

// The game's SetLevelHidden calls this through a cdecl helper; it has no
// symbol of its own, so only the declaration is known.
// Not matching yet
void SetAwningNodeHidden(cIGZUnknown* node, bool hidden);  // guess

class cIGZMessage2Standard : public cIGZMessage2 {  // guess
public:
    virtual void Standard05(); virtual void Standard06(); virtual void Standard07(); virtual void Standard08();
    virtual int GetLevel();  // guess
    virtual void* GetObjectData();  // guess
    virtual void Standard11(); virtual void Standard12();
    virtual bool GetBool();  // guess
    virtual void Standard14(); virtual void Standard15(); virtual void Standard16(); virtual void Standard17();
    virtual void Standard18();
    virtual int GetViewMode();  // guess
    virtual void Standard20(); virtual void Standard21(); virtual void Standard22(); virtual void Standard23();
    virtual int GetCutLevel();  // guess
};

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

struct cAwningTile {  // guess
    int x, y, level;
};

class cIAwningShape : public cIGZUnknown {  // guess
public:
    virtual void SetTiles(const std::vector<cAwningTile>& tiles);  // guess
};

struct cAwningLevel {  // guess
    // Not matching yet
    cAwningLevel() : mUnknown00(0), mNode(0), mShape(0), mUnknown0c(0), mDirty(false) {}
    // Not matching yet
    cAwningLevel(const cAwningLevel& other)
        : mUnknown00(other.mUnknown00.mPtr), mNode(other.mNode.mPtr), mShape(other.mShape.mPtr), mUnknown0c(other.mUnknown0c.mPtr), mDirty(other.mDirty) {}

    cRZAutoRefCount<cIGZUnknown> mUnknown00;
    cRZAutoRefCount<cIAwningNode> mNode;
    cRZAutoRefCount<cIAwningShape> mShape;
    cRZAutoRefCount<cIGZUnknown> mUnknown0c;
    bool mDirty;
};

struct cAwningStyle {  // guess
    int mUnknown00;
    int mUnknown04;
    cRZAutoRefCount<cIGZUnknown> mMaterial;
};

void SomeGlobalUpdate();  // guess

namespace nTSSG {

class cIAwningManager : public cIGZUnknown {};  // guess

class cAwningManager : public cIAwningManager, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();      // guess
    virtual bool Shutdown();  // guess
    virtual void Clear();     // guess
    virtual void Update();    // guess
    virtual void SetLevels(int baseLevel, int topLevel);  // guess
    virtual void Load();      // guess
    virtual void UpdateLevel(uint32 level, const std::vector<cAwningTile>& tiles);  // guess
    virtual void Slot10();
    virtual ~cAwningManager();
    virtual bool DoMessage(cIGZMessage2* message);

    void DropLevels();                              // guess
    void BindLevelMaterials(uint32 level);          // guess
    void CreateLevel(int level);                    // guess
    void PlaceTile(const cAwningTile& tile);        // guess
    void UpdateWeatherLight();                      // guess
    void SetLevelHidden(int level, bool hidden);    // guess

    cAwningLevel* GetLevel(int level);  // guess

    std::deque<cAwningLevel> mLevels;           // 0x08 guess
    std::vector<cAwningTile> mTiles;            // 0x1c guess
    bool mReady;                                // 0x28 guess
    cTSMessageRegistration mRegistration;       // 0x2c guess
    int mBaseLevel;                             // 0x34 guess
    bool mStarted;                              // 0x38 guess
    int mUnknown3c;                             // guess
    std::map<int, cAwningStyle> mStyles;        // 0x40 guess
    int mUnknown48;                             // guess
};

// Not matching yet
cAwningManager::~cAwningManager() {}

uint32 cAwningManager::Release() {
    mUnknown3c = mUnknown3c - 1;
    if (mUnknown3c == 0) {
        delete this;
        return 0;
    }
    return mUnknown3c;
}

bool cAwningManager::Init() {
    mRegistration.Register(this, 0);
    mStarted = true;
    return true;
}

bool cAwningManager::Shutdown() {
    if (mStarted) {
        mRegistration.Unregister(this, 0);
        mStarted = false;
    }
    return true;
}

void cAwningManager::Clear() {
    DropLevels();
    mStyles.clear();
    mBaseLevel = 0;
    mReady = false;
}

void cAwningManager::Update() {
    if (mReady) {
        for (uint32 i = 0, count = mLevels.size(); i < count; i++) {
            if (mLevels[i].mDirty) {
                mLevels[i].mNode->RemoveChildren();
                BindLevelMaterials(i);
                mLevels[i].mDirty = false;
            }
        }
    }
}

void cAwningManager::SetLevels(int baseLevel, int topLevel) {
    int count = mLevels.size();
    int first = mBaseLevel;
    int last = first + count - 1;
    int end = last + 1;
    if (last == topLevel && first == baseLevel) return;
    mBaseLevel = baseLevel;
    int baseDelta = baseLevel - first;
    int topDelta = topLevel - last;
    SomeGlobalUpdate();
    if (end > first && topLevel >= first && baseLevel <= end - 1) {
        if (baseDelta < 0) {
            baseDelta = -baseDelta;
            for (int i = 0; i < baseDelta; i++) mLevels.push_front(cAwningLevel());
            for (int i = 0; i < baseDelta; i++) CreateLevel(first - 1 - i);
        } else {
            for (int i = 0; i < baseDelta; i++) mLevels.pop_front();
        }
        if (topDelta > 0) {
            for (int i = 0; i < topDelta; i++) mLevels.push_back(cAwningLevel());
            for (int i = 0; i < topDelta; i++) CreateLevel(end + i);
        } else if (topDelta < 0) {
            topDelta = -topDelta;
            for (int i = 0; i < topDelta; i++) mLevels.pop_back();
        }
    } else {
        DropLevels();
        count = topLevel - baseLevel + 1;
        mLevels.resize(count);
        for (int i = 0; i < count; i++) CreateLevel(baseLevel + i);
    }
}

void cAwningManager::Load() {
    cITSWorldSystem* world = tWorldSystemPtr::Get();
    mLevels.resize(world->GetLevelCount());
    mBaseLevel = world->GetBaseLevel();
    for (int level = mBaseLevel; level <= world->GetTopLevel(); level++) {
        CreateLevel(level);
    }
}

bool cAwningManager::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    message->QueryInterface(0x65297976, (void**)standard.AsPPObj());
    if (!standard) return false;
    switch (standard->GetType()) {
    case 0x8b:
    case 0x323a2b18:
    case 0x522ced95:
    case 0xb23b7d6f:
        UpdateWeatherLight();
        break;
    case 0xcb46c21d:
        if (mReady) {
            int mode = standard->GetViewMode();
            int level = standard->GetLevel();
            bool hidden = level < standard->GetCutLevel() || mode == 2 || mode == 3;
            SetLevelHidden(level, hidden);
        }
        break;
    }
    return false;
}

cAwningLevel* cAwningManager::GetLevel(int level) {  // guess
    cITSWorldSystem* world = tWorldSystemPtr::Get();
    return &mLevels[level - world->GetBaseLevel()];
}

// The game checks the ready flag, looks the level up and hides the awning's
// node through the scene-graph helper; the two calls are the level lookup
// (a0319f10) and the hide-node helper (a0313690).
void cAwningManager::SetLevelHidden(int level, bool hidden) {
    if (mReady) {
        cAwningLevel* awning = GetLevel(level);
        if (awning && awning->mUnknown00) {
            SetAwningNodeHidden(awning->mUnknown00, hidden);
        }
    }
}

}  // namespace nTSSG
