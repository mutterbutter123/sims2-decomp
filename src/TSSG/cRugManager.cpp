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

struct cTilePosition {  // guess
    int mX;
    int mY;
    int mLevel;
};

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void Object03(); virtual void Object04(); virtual void Object05(); virtual void Object06();
    virtual void Object07(); virtual void Object08(); virtual void Object09(); virtual void Object10();
    virtual void Object11(); virtual void Object12(); virtual void Object13(); virtual void Object14();
    virtual void Object15(); virtual void Object16(); virtual void Object17(); virtual void Object18();
    virtual void Object19(); virtual void Object20(); virtual void Object21(); virtual void Object22();
    virtual void Object23(); virtual void Object24(); virtual void Object25(); virtual void Object26();
    virtual void Object27(); virtual void Object28(); virtual void Object29(); virtual void Object30();
    virtual void Object31(); virtual void Object32(); virtual void Object33(); virtual void Object34();
    virtual void Object35(); virtual void Object36(); virtual void Object37(); virtual void Object38();
    virtual void Object39(); virtual void Object40(); virtual void Object41();
    virtual void GetTilePosition(cTilePosition& position);  // guess
    virtual void Object43(); virtual void Object44(); virtual void Object45(); virtual void Object46();
    virtual short GetID();  // guess
};

class cIRugNode : public cIGZUnknown {  // guess
public:
    virtual void AddObject(cITSObject* object);     // guess
    virtual void RemoveObject(cITSObject* object);  // guess
};

struct cRugLevel {  // guess
    // Not matching yet
    cRugLevel() : mUnknown00(0), mNode(0), mRugs(0), mUnknown0c(0), mDirty(false) {}
    // Not matching yet
    cRugLevel(const cRugLevel& other)
        : mUnknown00(other.mUnknown00.mPtr), mNode(other.mNode.mPtr), mRugs(other.mRugs.mPtr), mUnknown0c(other.mUnknown0c.mPtr), mDirty(other.mDirty) {}

    cRZAutoRefCount<cIGZUnknown> mUnknown00;
    cRZAutoRefCount<cIAwningNode> mNode;
    cRZAutoRefCount<cIRugNode> mRugs;
    cRZAutoRefCount<cIGZUnknown> mUnknown0c;
    bool mDirty;
};

struct cStringLessNoCase {  // guess
    // Not matching yet
    bool operator()(const std::string& a, const std::string& b) const { return _stricmp(a.c_str(), b.c_str()) < 0; }
};

void SomeGlobalUpdate();  // guess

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
    virtual void SetLevels(int baseLevel, int topLevel);  // guess
    virtual void Load();                                    // guess
    virtual cIGZUnknown* FindObjectByName(const char* name);  // guess
    virtual ~cRugManager();
    virtual bool DoMessage(cIGZMessage2* message);

    void BindLevelMaterials(uint32 level);  // guess
    void CreateLevel(int level);            // guess
    void ClearLevels();                     // guess

    std::deque<cRugLevel> mLevels;                           // guess
    std::multimap<int, cITSObject*> mPending;                // guess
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

void cRugManager::SetLevels(int baseLevel, int topLevel) {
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
            for (int i = 0; i < baseDelta; i++) mLevels.push_front(cRugLevel());
            for (int i = 0; i < baseDelta; i++) CreateLevel(first - 1 - i);
        } else {
            for (int i = 0; i < baseDelta; i++) mLevels.pop_front();
        }
        if (topDelta > 0) {
            for (int i = 0; i < topDelta; i++) mLevels.push_back(cRugLevel());
            for (int i = 0; i < topDelta; i++) CreateLevel(end + i);
        } else if (topDelta < 0) {
            topDelta = -topDelta;
            for (int i = 0; i < topDelta; i++) mLevels.pop_back();
        }
    } else {
        ClearLevels();
        count = topLevel - baseLevel + 1;
        mLevels.resize(count);
        for (int i = 0; i < count; i++) CreateLevel(baseLevel + i);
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

bool cRugManager::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    message->QueryInterface(0x65297976, (void**)standard.AsPPObj());
    if (!standard) return false;
    switch (standard->GetType()) {
    case 0xcf6fb24c: {
        cITSObject* object = (cITSObject*)standard->GetObjectData();
        if (object) {
            cTilePosition position;
            object->GetTilePosition(position);
            int level = position.mLevel - tWorldSystemPtr::Get()->GetBaseLevel();
            mLevels[level].mRugs->RemoveObject(object);
            mLevels[level].mRugs->AddObject(object);
            mPending.insert(std::pair<const int, cITSObject*>(level, object));
            std::map<int, std::string>::iterator it = mStyles.find(object->GetID());
            if (it != mStyles.end()) {
                mNames.erase(it->second);
                mStyles.erase(it);
            }
            mLevels[level].mDirty = true;
        }
        break;
    }
    case 0xaf6129c0: {
        cITSObject* object = (cITSObject*)standard->GetObjectData();
        if (object) {
            cTilePosition position;
            object->GetTilePosition(position);
            int level = position.mLevel - tWorldSystemPtr::Get()->GetBaseLevel();
            mLevels[level].mRugs->RemoveObject(object);
            std::map<int, std::string>::iterator it = mStyles.find(object->GetID());
            if (it != mStyles.end()) {
                mNames.erase(it->second);
                mStyles.erase(it);
            }
            mLevels[level].mDirty = true;
        }
        break;
    }
    case 0xaf6129b0: {
        cITSObject* object = (cITSObject*)standard->GetObjectData();
        if (object) {
            cTilePosition position;
            object->GetTilePosition(position);
            int level = position.mLevel - tWorldSystemPtr::Get()->GetBaseLevel();
            mLevels[level].mRugs->AddObject(object);
            mPending.insert(std::pair<const int, cITSObject*>(level, object));
            mLevels[level].mDirty = true;
        }
        break;
    }
    }
    return false;
}

}  // namespace nTSSG
