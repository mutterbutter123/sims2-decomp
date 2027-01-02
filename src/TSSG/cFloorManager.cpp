// nTSSG::cFloorManager: the floor and ceiling tiles of a lot, level by level.
#include <deque>
#include <map>
#include <set>
#include "cIGZMessage2.h"

namespace nTSSG {

struct cTSFloorTile {  // guess
    int x, y, level;           // guess
    unsigned char mQuadrants;  // guess
};

// Not matching yet
inline bool operator<(const cTSFloorTile& a, const cTSFloorTile& b) {  // guess
    if (a.level != b.level) return a.level < b.level;
    if (a.y != b.y) return a.y < b.y;
    if (a.x != b.x) return a.x < b.x;
    return a.mQuadrants < b.mQuadrants;
}

struct cFloorLocation {  // guess
    float x, y;
    int level;
};

}  // namespace nTSSG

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
    virtual int GetFirstLevel();  // guess
    virtual int GetLastLevel();   // guess
};

typedef cServicePtr<cITSWorldSystem, 0x4a037ee3, 0x49ff7d6f> tWorldSystemPtr;

class cTSMessageRegistration {  // guess
public:
    cTSMessageRegistration();  // guess
    ~cTSMessageRegistration();
    void Register(cIGZMessageTarget2* target, int flags);    // guess
    void Unregister(cIGZMessageTarget2* target, int flags);  // guess
    uint32 mData[2];                                         // guess
};

template <class T>
class cAutoRef {  // guess
public:
    cAutoRef() : mPtr(0) {}
    cAutoRef(T* ptr) : mPtr(ptr) {
        if (ptr) ptr->AddRef();
    }
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
    }
    cAutoRef& operator=(T* ptr) {
        if (ptr != mPtr) {
            T* old = mPtr;
            if (ptr) ptr->AddRef();
            mPtr = ptr;
            if (old) old->Release();
        }
        return *this;
    }
    void Reset() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cTSSimulatorMode {  // guess
public:
    virtual void Mode00(); virtual void Mode01(); virtual void Mode02(); virtual void Mode03();
    virtual void Mode04(); virtual void Mode05(); virtual void Mode06(); virtual void Mode07();
    virtual void Mode08(); virtual void Mode09(); virtual void Mode10(); virtual void Mode11();
    virtual void Mode12(); virtual void Mode13(); virtual void Mode14(); virtual void Mode15();
    virtual void Mode16(); virtual void Mode17(); virtual void Mode18(); virtual void Mode19();
    virtual void Mode20(); virtual void Mode21(); virtual void Mode22(); virtual void Mode23();
    virtual void Mode24(); virtual void Mode25();
    virtual int GetActiveLevel();  // guess
    virtual void Mode27();
    virtual int GetWallViewMode();  // guess
};

cTSSimulatorMode* GetSimulatorMode();

class cTSTileIterator {  // guess
public:
    cTSTileIterator(int flags);
    ~cTSTileIterator();
    bool IsDone();
    nTSSG::cTSFloorTile GetQuadrant();  // guess
    void NextQuadrant();                // guess

    char mUnknown00[0x28];  // guess
};

namespace nTSSG {

class cIFloorLevel : public cIGZUnknown {  // guess
public:
    virtual void Level03();
    virtual void Clear();  // guess
    virtual void Level05(); virtual void Level06(); virtual void Level07(); virtual void Level08();
    virtual void Level09(); virtual void Level10(); virtual void Level11();
    virtual void SetCeilingVisible(bool visible);  // guess
    virtual void SetGridVisible(bool visible);     // guess
    virtual void SetGridTexture(const char* name);  // guess
    virtual void SetGridAlpha(float alpha);         // guess
    virtual void SetHighlight(float x, float y);    // guess
    virtual void Flush();                           // guess
};

class cILevelVisibility : public cIGZUnknown {  // guess
public:
    virtual void Visibility03(); virtual void Visibility04(); virtual void Visibility05(); virtual void Visibility06();
    virtual void Visibility07(); virtual void Visibility08(); virtual void Visibility09(); virtual void Visibility10();
    virtual void Visibility11();
    virtual void ShowLevel(int level, bool visible);                 // guess
    virtual void HideLevel(int level, bool visible, uint32 flags);  // guess
    virtual void SetCeilingsVisible(bool visible);  // guess
    virtual void Visibility15(); virtual void Visibility16(); virtual void Visibility17();
    virtual void Visibility18(); virtual void Visibility19(); virtual void Visibility20(); virtual void Visibility21();
    virtual bool IsLevelVisible(int level);  // guess
};

class cIFloorScene : public cIGZUnknown {  // guess
public:
    virtual void Scene03(); virtual void Scene04(); virtual void Scene05(); virtual void Scene06();
    virtual void Scene07(); virtual void Scene08(); virtual void Scene09(); virtual void Scene10();
    virtual void Scene11(); virtual void Scene12(); virtual void Scene13(); virtual void Scene14();
    virtual void Scene15(); virtual void Scene16(); virtual void Scene17(); virtual void Scene18();
    virtual void Scene19(); virtual void Scene20(); virtual void Scene21(); virtual void Scene22();
    virtual void Scene23(); virtual void Scene24(); virtual void Scene25(); virtual void Scene26();
    virtual void Scene27(); virtual void Scene28(); virtual void Scene29(); virtual void Scene30();
    virtual void Scene31(); virtual void Scene32();
    virtual cILevelVisibility* GetLevelVisibility();  // guess
};

class cIFloorManager : public cIGZUnknown {};  // guess

class cFloorManager : public cIFloorManager, public cIGZMessageTarget2 {
public:
    cFloorManager();

    virtual void Floor03();
    virtual void Floor04();
    virtual void Floor05();
    virtual void Floor06();
    virtual void SetFloor(const uint32& texture, const cTSFloorTile& tile, uint16 rotation);    // guess, slot 7
    virtual void SetCeiling(const uint32& texture, const cTSFloorTile& tile, uint16 rotation);  // guess, slot 8
    virtual void SetActiveGridLevel(int level);                   // guess, slot 9
    virtual void ShowGrid(bool show, bool local, float alpha);    // guess, slot 10
    virtual void RebuildAll();                                    // guess, slot 11
    virtual void Shutdown();                                      // slot 12
    virtual void UpdateAll();                                     // guess, slot 13
    virtual void UpdateTiles(const cTSFloorTile& tile, int flags);  // guess, slot 14
    virtual void Flush();                                         // guess, slot 15
    virtual void SetWaterOffset(const cFloorLocation& location);  // guess, slot 16
    virtual void ClearHighlight();                                // guess, slot 17
    virtual void Floor18();
    virtual cIFloorLevel* GetLevel(int level);  // guess, slot 19
    virtual ~cFloorManager();                   // slot 20
    virtual void SetCeilingsVisible(bool visible);                // guess, slot 21
    virtual void ShowLevelCeiling(int level, bool visible);       // slot 22
    virtual void HideLevelCeiling(int level, bool hidden);        // slot 23

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);

    void FlushDirtyTiles();          // guess
    void FlushRebuildCells();        // guess
    void UpdateCeilings();           // guess
    void RemoveFloorsFromFrames();   // guess
    void RebuildLevel(int level);    // guess

    uint32 mRefCount;                             // guess
    uint32 mUnknown0c[2];                         // guess
    cAutoRef<cIFloorScene> mScene;                // guess
    std::deque<cAutoRef<cIFloorLevel> > mLevels;  // guess
    cAutoRef<cIGZUnknown> mUnknown2c;             // guess
    bool mInitialized;                            // guess
    bool mGridShown;                              // guess
    uint32 mUnknown34[4];                         // guess
    int mHighlightLevel;                          // guess
    bool mHighlightShown;                         // guess
    std::map<cTSFloorTile, uint32> mFloors;       // guess
    std::map<cTSFloorTile, uint16> mFloorRotations;    // guess
    std::map<cTSFloorTile, uint32> mCeilings;          // guess
    std::map<cTSFloorTile, uint16> mCeilingRotations;  // guess
    std::set<cTSFloorTile> mDirtyTiles;           // guess
    bool mUnknown74;                              // guess
    bool mCeilingsVisible;                        // guess
    bool mRebuilt;                                // guess
};

// Not matching yet
cFloorManager::cFloorManager() {}

void cFloorManager::SetFloor(const uint32& texture, const cTSFloorTile& tile, uint16 rotation) {
    if (mInitialized) {
        mFloors[tile] = texture;
        mFloorRotations[tile] = rotation;
        mDirtyTiles.insert(tile);
    }
}

void cFloorManager::SetCeiling(const uint32& texture, const cTSFloorTile& tile, uint16 rotation) {
    if (mInitialized) {
        mCeilings[tile] = texture;
        mCeilingRotations[tile] = rotation;
        mDirtyTiles.insert(tile);
    }
}

void cFloorManager::SetActiveGridLevel(int activeLevel) {
    cITSWorldSystem* world = tWorldSystemPtr::Get();
    int first = world->GetFirstLevel();
    int last = world->GetLastLevel();
    for (int level = first; level <= last; ++level) {
        if (level != 0) {
            cIFloorLevel* floor = GetLevel(level);
            if (floor) floor->SetGridTexture(level != activeLevel ? "floorgridwhite" : "floorgridwhiteactivelevel");
        }
    }
}

void cFloorManager::ShowGrid(bool show, bool local, float alpha) {
    cITSWorldSystem* world = tWorldSystemPtr::Get();
    cTSSimulatorMode* mode = GetSimulatorMode();
    if (mode && world) {
        int activeLevel = mode->GetActiveLevel();
        int first = world->GetFirstLevel();
        int last = world->GetLastLevel();
        for (int level = first; level <= last; ++level) {
            cIFloorLevel* floor = GetLevel(level);
            if (floor) {
                const char* texture = 0;
                if (show) {
                    if (level <= 0) {
                        texture = local ? "floorlocalgridblack" : "floorgridblack";
                    } else {
                        texture = level == activeLevel ? "floorgridwhiteactivelevel" : "floorgridwhite";
                    }
                }
                floor->SetGridTexture(texture);
                floor->SetGridAlpha(alpha);
                floor->SetGridVisible(show);
            }
        }
        mGridShown = show;
    }
}

void cFloorManager::RebuildAll() {
    cITSWorldSystem* world = tWorldSystemPtr::Get();
    int first = world->GetFirstLevel();
    int last = world->GetLastLevel();
    for (int level = first; level <= last; ++level) {
        RebuildLevel(level);
    }
    mRebuilt = true;
    Flush();
}

void cFloorManager::Shutdown() {
    Flush();
    if (!mLevels.empty()) {
        RemoveFloorsFromFrames();
        for (uint32 i = 0; i < mLevels.size(); ++i) {
            mLevels[i]->Clear();
        }
        mLevels.clear();
        mUnknown2c.Reset();
        mInitialized = false;
    }
    mHighlightShown = false;
}

void cFloorManager::UpdateAll() {
    cTSTileIterator iterator(0);
    while (!iterator.IsDone()) {
        cTSFloorTile tile = iterator.GetQuadrant();
        UpdateTiles(tile, 0);
        iterator.NextQuadrant();
    }
}

void cFloorManager::Flush() {
    if (mInitialized) {
        FlushDirtyTiles();
        FlushRebuildCells();
        UpdateCeilings();
        for (std::deque<cAutoRef<cIFloorLevel> >::iterator it = mLevels.begin(); it != mLevels.end(); ++it) {
            (*it)->Flush();
        }
    }
}

void cFloorManager::SetWaterOffset(const cFloorLocation& location) {
    if (mHighlightShown && location.level != mHighlightLevel) ClearHighlight();
    cIFloorLevel* floor = GetLevel(location.level);
    // The game updates the stored offset even when no level was found.
    if (floor) floor->SetHighlight(location.x, location.y);
    mHighlightLevel = location.level;
    mHighlightShown = true;
}

void cFloorManager::ClearHighlight() {
    if (mHighlightShown) {
        cIFloorLevel* floor = GetLevel(mHighlightLevel);
        if (floor) floor->SetHighlight(-1000.0f, -1000.0f);
        mHighlightShown = false;
    }
}

cIFloorLevel* cFloorManager::GetLevel(int level) {
    cITSWorldSystem* world = tWorldSystemPtr::Get();
    int first = world->GetFirstLevel();
    world->GetLastLevel();
    if (mLevels.size() > uint32(level - first)) return mLevels[level - first];
    return 0;
}

// Not matching yet
void cFloorManager::ShowLevelCeiling(int level, bool visible) {
    cIFloorLevel* floor = GetLevel(level);
    if (floor) floor->SetCeilingVisible(visible);
    cAutoRef<cILevelVisibility> visibility = mScene->GetLevelVisibility();
    visibility->ShowLevel(level, visibility->IsLevelVisible(level));
}

}  // namespace nTSSG
