// nTSSG::cWallManager: the walls of a lot, one renderer per kind of wall and level.
#include <deque>
#include <map>
#include <string.h>
#include "cIGZMessage2.h"
#include "cTSObjectDialogText.h"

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

class cITSSimSystem : public cIGZUnknown {};  // guess

typedef cServicePtr<cITSSimSystem, 0x9a353ce8, 0xfa353cdb> tSimSystemPtr;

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

class cITSMaterialSystem : public cIGZUnknown {  // guess
public:
    virtual void Material03(); virtual void Material04(); virtual void Material05(); virtual void Material06();
    virtual void Material07(); virtual void Material08(); virtual void Material09(); virtual void Material10();
    virtual void Material11(); virtual void Material12(); virtual void Material13(); virtual void Material14();
    virtual void Material15(); virtual void Material16(); virtual void Material17(); virtual void Material18();
    virtual void Material19(); virtual void Material20(); virtual void Material21(); virtual void Material22();
    virtual void Material23(); virtual void Material24(); virtual void Material25(); virtual void Material26();
    virtual void Material27(); virtual void Material28(); virtual void Material29(); virtual void Material30();
    virtual void Material31();
    virtual bool HasMaterial(const char* name);  // guess
};

cITSMaterialSystem* GetMaterialSystem();  // guess

class cIWallCatalogEntry {  // guess
public:
    virtual void Entry00(); virtual void Entry01(); virtual void Entry02(); virtual void Entry03();
    virtual void Entry04(); virtual void Entry05(); virtual void Entry06(); virtual void Entry07();
    virtual const char* GetMaterialName();  // guess
};

class cIWallNameKey {  // guess
public:
    virtual void Key00(); virtual void Key01();
    virtual uint32 GetId();  // guess
};

class cIWallCatalog : public cIGZUnknown {  // guess
public:
    virtual void Catalog03(); virtual void Catalog04(); virtual void Catalog05(); virtual void Catalog06();
    virtual void Catalog07(); virtual void Catalog08(); virtual void Catalog09(); virtual void Catalog10();
    virtual void Catalog11(); virtual void Catalog12(); virtual void Catalog13(); virtual void Catalog14();
    virtual void Catalog15(); virtual void Catalog16(); virtual void Catalog17(); virtual void Catalog18();
    virtual void Catalog19(); virtual void Catalog20(); virtual void Catalog21(); virtual void Catalog22();
    virtual cIWallNameKey* GetDefaultKey(int type);  // guess
    virtual void Catalog24(); virtual void Catalog25(); virtual void Catalog26(); virtual void Catalog27();
    virtual void Catalog28(); virtual void Catalog29(); virtual void Catalog30(); virtual void Catalog31();
    virtual void Catalog32(); virtual void Catalog33(); virtual void Catalog34(); virtual void Catalog35();
    virtual void Catalog36(); virtual void Catalog37(); virtual void Catalog38(); virtual void Catalog39();
    virtual void Catalog40(); virtual void Catalog41();
    virtual cIWallCatalogEntry* Find(int flags, uint32 id, int type);  // guess
};

class cIWallSimManager : public cIGZUnknown {  // guess
public:
    virtual void Sim03(); virtual void Sim04(); virtual void Sim05(); virtual void Sim06();
    virtual void Sim07(); virtual void Sim08(); virtual void Sim09(); virtual void Sim10();
    virtual void Sim11(); virtual void Sim12(); virtual void Sim13(); virtual void Sim14();
    virtual void Sim15();
    virtual cIWallCatalog* GetCatalog();  // guess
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

namespace nTSSG {

struct cWallSegment {  // guess
    float x0, y0;  // guess
    int level0;    // guess
    float x1, y1;  // guess
    int level1;    // guess
};

struct cSegmentLess {  // guess
    bool operator()(const cWallSegment& a, const cWallSegment& b) const;
};

struct cWallBounds {  // guess
    float v[6];
};

class cIWallRenderer {  // guess
public:
    virtual void Renderer00(); virtual void Renderer01(); virtual void Renderer02(); virtual void Renderer03();
    virtual void Renderer04(); virtual void Renderer05();
    virtual void SetAlpha(float alpha);  // guess
    virtual void Renderer07();
    virtual void SetHeight(float height);  // guess
    virtual void Renderer09(); virtual void Renderer10(); virtual void Renderer11(); virtual void Renderer12();
    virtual void Renderer13(); virtual void Renderer14(); virtual void Renderer15(); virtual void Renderer16();
    virtual void Renderer17(); virtual void Renderer18();
    virtual void Hide(const cWallSegment* wall, int hide);  // guess
    virtual void Show(const cWallSegment* wall, int show);  // guess
};

class cIWallGeometry {  // guess
public:
    virtual void Geometry00(); virtual void Geometry01(); virtual void Geometry02(); virtual void Geometry03();
    virtual void Geometry04(); virtual void Geometry05(); virtual void Geometry06(); virtual void Geometry07();
    virtual void Geometry08(); virtual void Geometry09(); virtual void Geometry10(); virtual void Geometry11();
    virtual void Geometry12(); virtual void Geometry13(); virtual void Geometry14(); virtual void Geometry15();
    virtual void Geometry16(); virtual void Geometry17(); virtual void Geometry18(); virtual void Geometry19();
    virtual void Geometry20(); virtual void Geometry21(); virtual void Geometry22(); virtual void Geometry23();
    virtual void Geometry24(); virtual void Geometry25(); virtual void Geometry26(); virtual void Geometry27();
    virtual void Geometry28(); virtual void Geometry29(); virtual void Geometry30(); virtual void Geometry31();
    virtual void Geometry32(); virtual void Geometry33(); virtual void Geometry34(); virtual void Geometry35();
    virtual void Geometry36(); virtual void Geometry37(); virtual void Geometry38(); virtual void Geometry39();
    virtual void Geometry40(); virtual void Geometry41(); virtual void Geometry42(); virtual void Geometry43();
    virtual void Geometry44(); virtual void Geometry45(); virtual void Geometry46(); virtual void Geometry47();
    virtual void Geometry48(); virtual void Geometry49(); virtual void Geometry50(); virtual void Geometry51();
    virtual void Geometry52(); virtual void Geometry53(); virtual void Geometry54(); virtual void Geometry55();
    virtual void Geometry56(); virtual void Geometry57(); virtual void Geometry58(); virtual void Geometry59();
    virtual void Geometry60(); virtual void Geometry61(); virtual void Geometry62(); virtual void Geometry63();
    virtual void Geometry64(); virtual void Geometry65(); virtual void Geometry66(); virtual void Geometry67();
    virtual void Geometry68(); virtual void Geometry69(); virtual void Geometry70(); virtual void Geometry71();
    virtual const cWallBounds& GetBounds(const cWallBounds& scratch);  // guess
};

class cIWallCutawayManager : public cIGZUnknown {  // guess
public:
    virtual void Cutaway03(); virtual void Cutaway04();
    virtual void Start();  // guess
    virtual void Stop();   // guess
    virtual void SetOwner(class cWallManager* owner);  // guess
    virtual void Cutaway08(); virtual void Cutaway09(); virtual void Cutaway10(); virtual void Cutaway11();
    virtual void SetMode(void* mode);  // guess
    virtual bool UsesCutawayPoints();  // guess
    virtual void Clear();  // guess
};

class cWallCutawayManager : public cIWallCutawayManager {  // guess
public:
    cWallCutawayManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown04[0xbc];  // guess
};

struct cWallKind {  // guess
    cIWallGeometry* mGeometry;  // guess
    uint32 mUnknown04;          // guess
    cIWallRenderer* mRenderer;  // guess
    cIWallRenderer* mOverlay;   // guess
    char mUnknown10[0x29];      // guess
    bool mDirty;                // guess
    char mUnknown3a[2];         // guess
};

struct cWallLevel {  // guess
    cWallKind mKinds[6];  // guess
};

class cIWallKindObject {  // guess
public:
    virtual void Object00(); virtual void Object01(); virtual void Object02(); virtual void Object03();
    virtual void Object04(); virtual void Object05(); virtual void Object06(); virtual void Object07();
    virtual void Object08(); virtual void Object09(); virtual void Object10(); virtual void Object11();
    virtual int Contains(const cWallSegment* wall);  // guess
};

class cIWallManager : public cIGZUnknown {};  // guess

class cWallManager : public cIWallManager, public cIGZMessageTarget2 {
public:
    cWallManager();

    virtual bool Init();      // slot 3
    virtual bool Shutdown();  // slot 4
    virtual bool AddWall(const cWallSegment* wall, uint32 a, uint32 b, uint32 c);  // guess
    virtual void Wall06();
    virtual void Wall07();
    virtual bool AddWall(const cWallSegment* wall, uint32 value);  // guess, slot 8
    virtual void Wall09();
    virtual void Wall10();
    virtual void Reset();  // guess, slot 11
    virtual void Wall12();
    virtual void HideWall(const cWallSegment* wall, bool show);  // guess, slot 13
    virtual void ShowWall(const cWallSegment* wall, bool show);  // guess, slot 14
    virtual void Wall15();
    virtual void Wall16();
    virtual void SetCutout(const cWallSegment& wall, uint32 value, bool add);  // guess, slot 17
    virtual void SetWallParamA(float value);                                   // slot 18
    virtual void Wall19();
    virtual void SetWallParamB(float value);  // guess, slot 20
    virtual void Wall21();
    virtual void Wall22();
    virtual void RefreshCutouts();      // guess, slot 23
    virtual void SetCutawayMode(void* mode);  // guess, slot 24
    virtual void Wall25();
    virtual void Wall26();
    virtual const char* GetPatternName(const uint32* id);  // guess, slot 27
    virtual void Wall28();
    virtual bool UsesCutawayPoints();  // guess
    virtual void Wall30();
    virtual bool GetLevelBounds(int level, cWallBounds& bounds);  // guess, slot 31
    virtual void Wall32();
    virtual ~cWallManager();  // slot 33
    virtual bool SetPattern(const uint32* id, const cWallSegment* wall, bool onlyKind4);  // guess, slot 34

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);

    void UpdateWallSide(const cWallSegment* wall, int kind, int a, const char* name, int b, int c, uint32* value);  // guess
    cWallKind* KindAt(int level, int kind);                                                                        // guess
    void RefreshKind(int kind);                                                                                    // guess
    void Flush();                                                                                                  // guess
    void ApplyPendingUpdates();                                                                                 // guess
    void UpdateCutoutEntries();                                                                                // guess
    void RebuildCutoutGeometry();                                                                             // guess
    void RemoveLevelsFromScene();                                                                                  // guess
    void ApplyPatternChanges();                                                                                    // guess
    void ApplyCutouts();                                                                                           // guess
    void ApplyCutout(const cWallSegment& wall, uint32 value);                                                      // guess
    bool AddWallImpl(const cWallSegment* wall, uint32 a, uint32 b, uint32 c, bool flag);                           // guess

    uint32 mRefCount;                           // guess
    cTSMessageRegistration mRegistration;       // guess
    cAutoRef<cIWallCutawayManager> mCutaway;    // guess
    bool mInitialized;                          // guess
    cAutoRef<cITSSimSystem> mSimSystem;         // guess
    uint32 mUnknown20;                          // guess
    std::deque<cWallLevel> mLevels;             // guess
    cIWallKindObject* mKindObjects[6];          // guess
    uint32 mUnknown50[4];                       // guess
    std::map<cWallSegment, uint32, cSegmentLess> mCutouts;  // guess
    uint32 mUnknown68;                          // guess
};

// Not matching yet
cWallManager::cWallManager() {}

bool cWallManager::Init() {
    mRegistration.Register(this, 0);
    mSimSystem = tSimSystemPtr::Get();
    mCutaway = new cWallCutawayManager;
    mCutaway->SetOwner(this);
    mCutaway->Start();
    return true;
}

bool cWallManager::Shutdown() {
    mRegistration.Unregister(this, 0);
    mSimSystem.Reset();
    if (mCutaway) {
        mCutaway->Stop();
        mCutaway.Reset();
    }
    return true;
}

void cWallManager::Reset() {
    Flush();
    RemoveLevelsFromScene();
    if (mCutaway) mCutaway->Clear();
    mInitialized = false;
}

void cWallManager::SetCutawayMode(void* mode) {
    if (mInitialized) {
        ApplyPatternChanges();
        if (mCutaway) mCutaway->SetMode(mode);
        Flush();
    }
}

void cWallManager::RefreshCutouts() {
    if (mInitialized) {
        ApplyCutouts();
        ApplyPatternChanges();
        if (mCutaway) mCutaway->SetMode(0);
        Flush();
    }
}

bool cWallManager::AddWall(const cWallSegment* wall, uint32 a, uint32 b, uint32 c) {
    return AddWallImpl(wall, a, b, c, true);
}

uint32 cWallManager::Release() {
    mRefCount = mRefCount - 1;
    if (mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

bool cWallManager::UsesCutawayPoints() {
    if (mCutaway.mPtr)
        return mCutaway->UsesCutawayPoints();
    return false;
}

bool cWallManager::AddWall(const cWallSegment* wall, uint32 value) {
    const int kinds[5] = {0, 2, 3, 4, 5};
    for (int i = 0; i < 5; ++i) {
        int kind = kinds[i];
        if (mKindObjects[kind]->Contains(wall)) {
            UpdateWallSide(wall, kind, 0, 0, 0, 0, &value);
            return true;
        }
    }
    return false;
}

bool cWallManager::SetPattern(const uint32* id, const cWallSegment* wall, bool onlyKind4) {
    const int kinds[5] = {0, 2, 3, 5, 4};
    for (int i = 0; i < 5; ++i) {
        int kind = kinds[i];
        if ((!onlyKind4 || kind == 4) && mKindObjects[kind]->Contains(wall)) {
            const char* name = GetPatternName(id);
            UpdateWallSide(wall, kind, 0, name, 0, 0, 0);
            return true;
        }
    }
    return false;
}

void cWallManager::ShowWall(const cWallSegment* wall, bool show) {
    int mode = GetSimulatorMode()->GetWallViewMode();
    for (int kind = 0; kind < 6; ++kind) {
        if (kind == 1 || ((kind == 3 || kind == 5) && mode == 1) || kind == 4) continue;
        cWallKind* level = KindAt(wall->level0, kind);
        if (level && level->mRenderer) {
            level->mRenderer->Show(wall, show ^ 1);
            level->mDirty = true;
        }
    }
}

void cWallManager::HideWall(const cWallSegment* wall, bool show) {
    int mode = GetSimulatorMode()->GetWallViewMode();
    for (int kind = 0; kind < 6; ++kind) {
        if (kind == 1 || ((kind == 3 || kind == 5) && mode == 1) || kind == 4) continue;
        cWallKind* level = KindAt(wall->level0, kind);
        if (level && level->mRenderer) {
            level->mRenderer->Hide(wall, show ^ 1);
            level->mDirty = true;
        }
    }
}

bool cWallManager::GetLevelBounds(int level, cWallBounds& bounds) {
    if (tWorldSystemPtr::Get()->GetFirstLevel() <= level) {
        cWallKind* kind = KindAt(level, 0);
        if (kind && kind->mGeometry) {
            cWallBounds scratch;
            bounds = kind->mGeometry->GetBounds(scratch);
            return true;
        }
    }
    return false;
}

void cWallManager::SetWallParamA(float value) {
    const int kinds[5] = {0, 2, 3, 4, 5};
    for (int i = 0; i < 5; ++i) {
        int kind = kinds[i];
        int count = mLevels.size();
        for (int j = 0; j < count; ++j) {
            cIWallRenderer* renderer = mLevels[j].mKinds[kind].mOverlay;
            if (renderer) renderer->SetAlpha(kind == 4 || kind == 5 ? value * (2.0f / 3.0f) : value);
        }
        RefreshKind(kind);
    }
}

void cWallManager::SetWallParamB(float value) {
    const int kinds[5] = {0, 2, 3, 4, 5};
    for (int i = 0; i < 5; ++i) {
        int kind = kinds[i];
        int count = mLevels.size();
        for (int j = 0; j < count; ++j) {
            cIWallRenderer* renderer = mLevels[j].mKinds[kind].mOverlay;
            if (renderer) renderer->SetHeight(kind == 5 ? value + 0.25f : value);
        }
        RefreshKind(kind);
    }
}

const char* cWallManager::GetPatternName(const uint32* id) {
    cIWallCatalog* catalog = reinterpret_cast<cIWallSimManager*>(GetSimManager())->GetCatalog();
    cIWallCatalogEntry* entry = catalog->Find(0, *id, 1);
    if (entry) {
        const char* name = entry->GetMaterialName();
        if (name && strlen(name) && GetMaterialSystem()->HasMaterial(name)) return name;
        uint32 defaultId = catalog->GetDefaultKey(1)->GetId();
        return catalog->Find(0, defaultId, 1)->GetMaterialName();
    }
    return 0;
}

void cWallManager::Flush() {
    // The game calls three unnamed helpers here; the last one is a tail call.
    ApplyPendingUpdates();
    UpdateCutoutEntries();
    RebuildCutoutGeometry();
}

// guess: the game's free helper at a04101f0, unnamed in symbols.json; it compares
// two angles against a fixed threshold (0x3dc104fb, about 0.0942).
bool WallAnglesNear(float a, float b) {
    return 0.09424778f > fabsf(b - a);
}

}  // namespace nTSSG
