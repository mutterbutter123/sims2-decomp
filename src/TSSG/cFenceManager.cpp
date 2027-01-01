// nTSSG::cFenceManager: the fences of the lot, by level.
#include <deque>
#include <map>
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
};

typedef cServicePtr<cITSWorldSystem, 0x4a037ee3, 0x49ff7d6f> tWorldSystemPtr;

class cIFence : public cIGZUnknown {};  // guess

class cITSFenceWorld : public cIGZUnknown {  // guess
public:
    virtual void Fences03(); virtual void Fences04(); virtual void Fences05(); virtual void Fences06();
    virtual void Fences07(); virtual void Fences08(); virtual void Fences09();
    virtual void Remove(cIFence* fence, int level);  // guess
    virtual void Fences11(); virtual void Fences12(); virtual void Fences13(); virtual void Fences14();
    virtual void Fences15(); virtual void Fences16(); virtual void Fences17(); virtual void Fences18();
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

extern cITSFenceWorld* gFenceWorld;  // guess

namespace nTSSG {

class cLevelGraph {  // guess
public:
    virtual void Graph00(); virtual void Graph01(); virtual void Graph02(); virtual void Graph03();
    virtual void Graph04(); virtual void Graph05(); virtual void Graph06(); virtual void Graph07();
    virtual void Graph08(); virtual void Graph09(); virtual void Graph10(); virtual void Graph11();
    virtual void Graph12(); virtual void Graph13(); virtual void Graph14(); virtual void Graph15();
    virtual void Graph16(); virtual void Graph17(); virtual void Graph18(); virtual void Graph19();
    virtual void Graph20();
    virtual bool Contains(const struct cTSTileLocation& tile);  // guess
};

struct cTSTileLocation {  // guess
    int x, y, level;
};

struct cFenceLevel {  // guess
    int mUnknown00;
    cLevelGraph* mGraphs[40];  // guess
    bool mDirty[16];           // guess
};

class cIFenceManager : public cIGZUnknown {};  // guess

class cFenceManager : public cIFenceManager, public cIGZMessageTarget2 {
public:
    cFenceManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();                             // guess
    virtual bool Shutdown();                         // guess
    virtual void Clear();                            // guess
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Rebuild(int unused, int unused2);   // guess
    virtual void Slot14();
    virtual void Update();                           // guess
    virtual void Slot16(); virtual void Slot17();
    virtual bool Contains(const cTSTileLocation& tile);  // guess
    virtual void Slot19();
    virtual ~cFenceManager();
    virtual cIFence* GetFence(int level);            // guess

    void ClearLevelNodeChildren();  // guess

    int mUnknown08;
    cTSMessageRegistration mRegistration;       // 0x0c guess
    bool mReady;                                // 0x14 guess
    int mBaseLevel;                             // 0x18 guess
    std::deque<cFenceLevel> mLevels;            // 0x1c guess
    std::vector<int> mUnknown30;                // guess
    std::deque<cRZAutoRefCount<cIFence> > mFences;  // 0x3c guess
    std::map<int, int> mNodes;                  // 0x50 guess
    std::map<int, int> mAdds;                   // 0x58 guess
    std::map<int, int> mRemoves;                // 0x60 guess
    char mUnknown68[0x10];
};

// Not matching yet
cFenceManager::cFenceManager() {
}

bool cFenceManager::Contains(const cTSTileLocation& tile) {
    int base = tWorldSystemPtr::Get()->GetBaseLevel();
    if (mLevels.size() > tile.level - base) {
        cLevelGraph* graph = mLevels[tile.level - base].mGraphs[5];
        if (graph) {
            return graph->Contains(tile);
        }
    }
    return false;
}

cIFence* cFenceManager::GetFence(int level) {
    if (!gFenceWorld) {
        cServiceHolder service(0x9a353ce8, 0xfa353cdb);
        gFenceWorld = static_cast<cITSFenceWorldSource*>(service.mPtr)->GetFenceWorld();
    }
    cITSFenceWorld* world = gFenceWorld;
    int first = world->GetFirstLevel();
    world->GetLastLevel();
    return mFences[level - first];
}

// Not matching yet
void cFenceManager::Clear() {
    if (!gFenceWorld) {
        cServiceHolder service(0x9a353ce8, 0xfa353cdb);
        gFenceWorld = static_cast<cITSFenceWorldSource*>(service.mPtr)->GetFenceWorld();
    }
    cITSFenceWorld* world = gFenceWorld;
    int first = world->GetFirstLevel();
    for (int i = 0, count = mFences.size(); i < count; i++) {
        world->Remove(mFences[i], first + i);
    }
    mFences.clear();
    mAdds.clear();
    mRemoves.clear();
    mUnknown30.clear();
    mNodes.clear();
    mLevels.clear();
    mReady = false;
}

}  // namespace nTSSG
