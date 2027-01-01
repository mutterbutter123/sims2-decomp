// nTSSG::cRoofManager: the roofs of the lot, and the level nodes their frames hang under.
#include <deque>
#include <set>
#include <unordered_map>
#include "cRZAutoRefCountAssign.h"
#include "cIGZMessage2.h"

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool GetService(uint32 service, uint32 interfaceId, void** out);  // guess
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

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 classId, uint32 riid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();

class cIRoofBuilder : public virtual cIGZUnknown {  // guess
public:
    virtual void Setup(int a, int b);  // guess
};

class cTSRoof : public cIGZUnknown {
public:
    virtual void Roof03(); virtual void Roof04(); virtual void Roof05(); virtual void Roof06();
    virtual void Roof07(); virtual void Roof08(); virtual void Roof09(); virtual void Roof10();
    virtual void Roof11(); virtual void Roof12(); virtual void Roof13(); virtual void Roof14();
    virtual void Roof15(); virtual void Roof16(); virtual void Roof17(); virtual void Roof18();
    virtual void Roof19(); virtual void Roof20(); virtual void Roof21();
    virtual int GetFrameKey();  // guess
};

namespace nTSSG {

class cIRoofManager : public cIGZUnknown {};  // guess

class cRoofManager : public cIRoofManager, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();                                  // guess
    virtual bool Shutdown();                              // guess
    virtual void Clear();                                 // guess
    virtual void Slot06(); virtual void Slot07();
    virtual void ResetLevels(int unused, int unused2);    // guess
    virtual cIGZUnknown* GetLevelNode(int level);         // guess
    virtual int FindRoofId(int frameKey);                 // guess
    virtual void Slot11();
    virtual ~cRoofManager();
    virtual void Slot13();
    virtual bool RemoveRoof(int id);                      // guess
    virtual bool RebuildRoof(int id);                     // guess

    void ClearRoofs();                        // guess
    void EmptyLevelNodes();                   // guess
    void RemakeFrameNodes();                  // guess
    void DetachRoof(cTSRoof* roof);           // guess
    void RebuildRoofObject(cTSRoof* roof);    // guess

    int mUnknown08;                                            // guess
    cTSMessageRegistration mRegistration;                      // 0x0c guess
    std::unordered_map<int, cRZAutoRefCount<cTSRoof> > mRoofs;  // 0x14 guess
    std::deque<cRZAutoRefCount<cIGZUnknown> > mLevelNodes;     // 0x34 guess
    std::deque<cRZAutoRefCount<cIFence> > mWorldRoofs;         // 0x48 guess
    cRZAutoRefCount<cIRoofBuilder> mBuilder;                   // 0x5c guess
    int mUnknown60;                                            // guess
    int mBaseLevel;                                            // 0x64 guess
    int mUnknown68;                                            // guess
};

// Not matching yet
cRoofManager::~cRoofManager() {}

bool cRoofManager::Init() {
    mRegistration.Register(this, 0);
    cITSResourceFactory* factory = GetResourceFactory();
    mBuilder = 0;
    factory->CreateInstance(0x9d332114, 0xbd33210e, (void**)mBuilder.AsPPObj());
    mBuilder->Setup(3, 0);
    return true;
}

bool cRoofManager::Shutdown() {
    mRegistration.Unregister(this, 0);
    mWorldRoofs.clear();
    return true;
}

void cRoofManager::Clear() {
    ClearRoofs();
    mLevelNodes.clear();
    if (!gFenceWorld) {
        cServiceHolder service(0x9a353ce8, 0xfa353cdb);
        gFenceWorld = static_cast<cITSFenceWorldSource*>(service.mPtr)->GetFenceWorld();
    }
    cITSFenceWorld* world = gFenceWorld;
    int first = world->GetFirstLevel();
    for (int i = 0, count = mWorldRoofs.size(); i < count; i++) {
        world->Remove(mWorldRoofs[i], first + i);
    }
    mWorldRoofs.clear();
}

void cRoofManager::ResetLevels(int unused, int unused2) {
    cServiceHolder service(0x4a037ee3, 0x49ff7d6f);
    cITSWorldSystem* world = static_cast<cITSWorldSystem*>(service.mPtr);
    int count = world->GetLevelCount();
    mBaseLevel = static_cast<cITSWorldSystem*>(service.mPtr)->GetBaseLevel();
    mLevelNodes.clear();
    mLevelNodes.resize(count);
    EmptyLevelNodes();
    RemakeFrameNodes();
}

cIGZUnknown* cRoofManager::GetLevelNode(int level) {
    return mLevelNodes[level - mBaseLevel];
}

int cRoofManager::FindRoofId(int frameKey) {
    for (std::pair<const int, cRZAutoRefCount<cTSRoof> >& entry : mRoofs) {
        if (entry.second->GetFrameKey() == frameKey) {
            uint32 id = entry.first;
            return id < 100000 ? id : id - 100000;
        }
    }
    return -1;
}

}  // namespace nTSSG
