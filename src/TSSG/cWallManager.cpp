// nTSSG::cWallManager: the walls of a lot, one renderer per kind of wall and level.
#include <deque>
#include <map>
#include <set>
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

namespace nTSSG {
class cIWallGeometry;  // guess
struct cWallSegment;   // guess
}  // namespace nTSSG

class cITSWallSystem {  // guess
public:
    virtual void Walls00(); virtual void Walls01(); virtual void Walls02(); virtual void Walls03();
    virtual void Walls04(); virtual void Walls05(); virtual void Walls06(); virtual void Walls07();
    virtual void Walls08(); virtual void Walls09(); virtual void Walls10(); virtual void Walls11();
    virtual void Walls12(); virtual void Walls13(); virtual void Walls14(); virtual void Walls15();
    virtual void Walls16(); virtual void Walls17(); virtual void Walls18(); virtual void Walls19();
    virtual void Walls20(); virtual void Walls21(); virtual void Walls22(); virtual void Walls23();
    virtual void Walls24(); virtual void Walls25(); virtual void Walls26(); virtual void Walls27();
    virtual void Walls28(); virtual void Walls29(); virtual void Walls30(); virtual void Walls31();
    virtual void Walls32(); virtual void Walls33(); virtual void Walls34(); virtual void Walls35();
    virtual void Walls36(); virtual void Walls37(); virtual void Walls38(); virtual void Walls39();
    virtual void Walls40(); virtual void Walls41(); virtual void Walls42(); virtual void Walls43();
    virtual bool HasWall(const nTSSG::cWallSegment& wall);  // guess
    virtual void Walls45(); virtual void Walls46(); virtual void Walls47(); virtual void Walls48();
    virtual nTSSG::cWallSegment GetWall(const nTSSG::cWallSegment& wall);  // guess
    virtual uint32 GetWallType(const nTSSG::cWallSegment& wall);  // guess
};

struct cTSTileLocation {  // guess
    cTSTileLocation() {}
    cTSTileLocation(const cTSTileLocation& other) : x(other.x), y(other.y), level(other.level) {}

    int x, y;   // guess
    int level;  // guess
};

struct cWallTile : public cTSTileLocation {  // guess
    int mSide;  // guess
};

struct cWallLocator;
cWallTile GetWallTile(const cWallLocator& wall);          // guess
cWallTile GetReversedWallTile(const cWallLocator& wall);  // guess

// Questions about a kind of wall, by the address of its type.
bool IsWallType(const uint32* type);        // guess
bool IsWallPoolType(const uint32* type);    // guess
bool IsWallTypeVisible(const uint32* type);  // guess
bool IsWallHalfType(const uint32* type);     // guess
bool IsWallFullType(const uint32* type);     // guess
bool IsWallDiagonalType(const uint32* type);     // guess
bool IsWallBesideStairs(const nTSSG::cWallSegment& wall);  // guess
bool IsWallPoolFence(const uint32* type);                  // guess
int GetRoomMaterialIndex(short room);                     // guess

class cMaterialHandle {  // guess
public:
    cMaterialHandle(int handle);  // guess
    ~cMaterialHandle();

    int mHandle;  // guess
};

struct cMaterialName {  // guess
    const char* mText;     // guess
    uint32 mUnknown04[4];  // guess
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
    virtual class cITSWallSystem* GetWallSystem();  // guess
    virtual void World40(); virtual void World41(); virtual void World42();
    virtual void World43(); virtual void World44(); virtual void World45(); virtual void World46();
    virtual void World47(); virtual void World48(); virtual void World49(); virtual void World50();
    virtual void World51(); virtual void World52(); virtual void World53(); virtual void World54();
    virtual void World55(); virtual void World56(); virtual void World57(); virtual void World58();
    virtual void World59(); virtual void World60(); virtual void World61(); virtual void World62();
    virtual void World63(); virtual void World64(); virtual void World65(); virtual void World66();
    virtual void World67(); virtual void World68(); virtual void World69(); virtual void World70();
    virtual bool IsValidTile(const cTSTileLocation& tile);  // guess
    virtual void World72(); virtual void World73(); virtual void World74();
    virtual void World75(); virtual void World76(); virtual void World77(); virtual void World78();
    virtual void World79(); virtual void World80(); virtual void World81(); virtual void World82();
    virtual void World83(); virtual void World84(); virtual void World85(); virtual void World86();
    virtual void World87();
    virtual int GetFirstLevel();  // guess
    virtual int GetLastLevel();   // guess
};

typedef cServicePtr<cITSWorldSystem, 0x4a037ee3, 0x49ff7d6f> tWorldSystemPtr;

class cITSLotScene : public cIGZUnknown {  // guess
public:
    virtual void Scene03(); virtual void Scene04(); virtual void Scene05(); virtual void Scene06();
    virtual void Scene07(); virtual void Scene08(); virtual void Scene09();
    virtual void RemoveFromLevel(nTSSG::cIWallGeometry* geometry, int level);  // guess
    virtual void Scene11(); virtual void Scene12(); virtual void Scene13(); virtual void Scene14();
    virtual void Scene15(); virtual void Scene16(); virtual void Scene17(); virtual void Scene18();
    virtual int GetFirstLevel();  // guess
    virtual int GetLastLevel();   // guess
};

class cITSWallLevels {  // guess
public:
    virtual void Levels00(); virtual void Levels01(); virtual void Levels02(); virtual void Levels03();
    virtual void Levels04(); virtual void Levels05(); virtual void Levels06(); virtual void Levels07();
    virtual void Levels08(); virtual void Levels09(); virtual void Levels10(); virtual void Levels11();
    virtual int GetLevel(const nTSSG::cWallSegment* wall);   // guess
    virtual void RemoveWall(const nTSSG::cWallSegment* wall);  // guess
};

class cITSSimSystem : public cIGZUnknown {  // guess
public:
    virtual void System03(); virtual void System04(); virtual void System05(); virtual void System06();
    virtual void System07(); virtual void System08(); virtual void System09(); virtual void System10();
    virtual void System11(); virtual void System12(); virtual void System13(); virtual void System14();
    virtual void System15(); virtual void System16(); virtual void System17(); virtual void System18();
    virtual void System19(); virtual void System20(); virtual void System21(); virtual void System22();
    virtual void System23(); virtual void System24(); virtual void System25(); virtual void System26();
    virtual void System27(); virtual void System28(); virtual void System29(); virtual void System30();
    virtual void System31(); virtual void System32();
    virtual cITSLotScene* GetLotScene();  // guess
    virtual void System34(); virtual void System35(); virtual void System36(); virtual void System37();
    virtual void System38(); virtual void System39(); virtual void System40(); virtual void System41();
    virtual void System42(); virtual void System43(); virtual void System44(); virtual void System45();
    virtual void System46(); virtual void System47();
    virtual class cITSWallLevels* GetWallLevels();  // guess
};

typedef cServicePtr<cITSSimSystem, 0x9a353ce8, 0xfa353cdb> tSimSystemPtr;

class cTSMessageRegistration {  // guess
public:
    cTSMessageRegistration();  // guess
    ~cTSMessageRegistration();
    void NeedsNotification(uint32 id);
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
    virtual cMaterialName GetName(int handle);   // guess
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

class cITSBuildSystem {  // guess
public:
    virtual void Build00(); virtual void Build01(); virtual void Build02(); virtual void Build03();
    virtual void Build04(); virtual void Build05(); virtual void Build06(); virtual void Build07();
    virtual void Build08(); virtual void Build09(); virtual void Build10(); virtual void Build11();
    virtual void Build12(); virtual void Build13(); virtual void Build14(); virtual void Build15();
    virtual void Build16(); virtual void Build17(); virtual void Build18(); virtual void Build19();
    virtual void Build20(); virtual void Build21(); virtual void Build22(); virtual void Build23();
    virtual void Build24(); virtual void Build25(); virtual void Build26(); virtual void Build27();
    virtual void Build28(); virtual void Build29(); virtual void Build30(); virtual void Build31();
    virtual void Build32(); virtual void Build33(); virtual void Build34(); virtual void Build35();
    virtual void Build36(); virtual void Build37(); virtual void Build38();
    virtual cITSWallSystem* GetWallSystem();  // guess
};
cITSBuildSystem* GetTSSubsystem();

namespace nTSSG {

struct cWallSegment {  // guess
    cWallSegment() {}
    cWallSegment(float fromX, float fromY, int fromLevel, float toX, float toY, int toLevel)
        : x0(fromX), y0(fromY), level0(fromLevel), x1(toX), y1(toY), level1(toLevel) {}
    cWallSegment(const cWallSegment& other)
        : x0(other.x0), y0(other.y0), level0(other.level0), x1(other.x1), y1(other.y1), level1(other.level1) {}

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

class cIWallRenderer : public cIGZUnknown {  // guess
public:
    virtual void Renderer03(); virtual void Renderer04(); virtual void Renderer05();
    virtual void SetAlpha(float alpha);  // guess
    virtual void SetTop(float height);  // guess
    virtual void SetHeight(float height);  // guess
    virtual void Renderer09(); virtual void Renderer10(); virtual void Renderer11();
    virtual void AddInside(const cWallSegment* wall, bool visible, const char* name, int top);   // guess
    virtual void RemoveInside(const cWallSegment* wall, const char* name);                       // guess
    virtual void RenameInside(const cWallSegment* wall, const char* from, const char* to);      // guess
    virtual void AddOutside(const cWallSegment* wall, bool visible, const char* name, int top);  // guess
    virtual void RemoveOutside(const cWallSegment* wall, const char* name);                      // guess
    virtual void RenameOutside(const cWallSegment* wall, const char* from, const char* to);       // guess
    virtual void RefreshPoint(const float* point, int flags);                                    // guess
    virtual void Hide(const cWallSegment* wall, int hide);  // guess
    virtual void Show(const cWallSegment* wall, int show);  // guess
    virtual void Renderer21(); virtual void Renderer22();
    virtual void UpdateVisibility();  // guess
    virtual bool NeedsTopMaterial();  // guess
    virtual bool IsShown(uint32 value);  // guess
};

class cIWallMesh : public cIGZUnknown {  // guess
public:
    virtual void Mesh03(); virtual void Mesh04(); virtual void Mesh05(); virtual void Mesh06();
    virtual void Mesh07(); virtual void Mesh08(); virtual void Mesh09(); virtual void Mesh10();
    virtual void Mesh11(); virtual void Mesh12(); virtual void Mesh13(); virtual void Mesh14();
    virtual void Mesh15(); virtual void Mesh16(); virtual void Mesh17(); virtual void Mesh18();
    virtual void Mesh19(); virtual void Mesh20(); virtual void Mesh21(); virtual void Mesh22();
    virtual void Mesh23(); virtual void Mesh24(); virtual void Mesh25(); virtual void Mesh26();
    virtual void Mesh27(); virtual void Mesh28(); virtual void Mesh29(); virtual void Mesh30();
    virtual void Mesh31(); virtual void Mesh32(); virtual void Mesh33();
    virtual void Rebuild();  // guess
};

class cIWallMaterials : public cIGZUnknown {  // guess
public:
    virtual void Materials03(); virtual void Materials04(); virtual void Materials05(); virtual void Materials06();
    virtual void Materials07(); virtual void Materials08(); virtual void Materials09(); virtual void Materials10();
    virtual void Materials11(); virtual void Materials12(); virtual void Materials13(); virtual void Materials14();
    virtual void Materials15(); virtual void Materials16(); virtual void Materials17(); virtual void Materials18();
    virtual void Materials19(); virtual void Materials20(); virtual void Materials21(); virtual void Materials22();
    virtual void Materials23(); virtual void Materials24(); virtual void Materials25(); virtual void Materials26();
    virtual void Materials27(); virtual void Materials28(); virtual void Materials29(); virtual void Materials30();
    virtual void Materials31(); virtual void Materials32(); virtual void Materials33();
    virtual void SetMaterial(const char* material, const char* name);  // guess
    virtual void Materials35();
    virtual void AddGroup(const char* group, const char* name);  // guess
    virtual void Materials37(); virtual void Materials38(); virtual void Materials39();
    virtual void SetRoom(int room, const char* name);  // guess
};

class cIWallGeometry : public cIGZUnknown {  // guess
public:
    virtual void Geometry03();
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

// How one side of a wall looks; walls that look the same share a mesh group of this name.
struct cWallSideLook {  // guess
    cWallSideLook(int side = 0);
    cWallSideLook(const cWallSideLook& other);
    cWallSideLook& operator=(const cWallSideLook& other) {
        mSide = other.mSide;
        mPattern = other.mPattern;
        mMask = other.mMask;
        mRoom = other.mRoom;
        mTileX = other.mTileX;
        mTileY = other.mTileY;
        mVisible = other.mVisible;
        mLevel = other.mLevel;
        mIsPool = other.mIsPool;
        mName = other.mName;
        return *this;
    }
    const char* GetName() const { return mName.ToChar(); }  // guess
    void SetPattern(const char* pattern);  // guess
    void SetMask(const char* mask);        // guess
    void SetRoom(const short* room);       // guess
    void SetVisible(bool visible);         // guess
    void SetTile(int x, int y);            // guess
    void SetLevel(int level);              // guess
    void SetPool();                        // guess
    void UpdateName();                     // guess

    int mSide;            // guess
    cRZString mPattern;   // guess
    cRZString mMask;      // guess
    short mRoom;          // guess
    int mTileX, mTileY;   // guess
    bool mVisible;        // guess
    int mLevel;           // guess
    bool mIsPool;    // guess
    cRZString mName;      // guess
};

struct cWallSideLookLess {  // guess
    bool operator()(const cWallSideLook& a, const cWallSideLook& b) const { return strcmp(a.GetName(), b.GetName()) < 0; }
};

typedef std::map<cWallSegment, cWallSideLook, cSegmentLess> tWallSideMap;                          // guess
typedef std::map<cWallSideLook, std::set<cWallSegment, cSegmentLess>, cWallSideLookLess> tWallGroupMap;  // guess

struct cWallKind {  // guess
    cAutoRef<cIWallGeometry> mGeometry;                     // guess
    cAutoRef<cIWallMesh> mMesh;                             // guess
    cAutoRef<cIWallRenderer> mRenderer;                     // guess
    cAutoRef<cIWallMaterials> mMaterials;                   // guess
    tWallSideMap mSides[2];                                 // guess
    tWallGroupMap mGroups[2];                               // guess
    std::set<cWallSideLook, cWallSideLookLess> mNewGroups;  // guess
    bool mGeometryDirty;                                    // guess
    bool mDirty;                                            // guess
    bool mVisibilityDirty;                                  // guess
    bool mHasTopMaterial;                                   // guess
};

struct cWallLevel {  // guess
    uint32 mUnknown00;    // guess
    cWallKind mKinds[6];  // guess
};

struct cWallPatternKey {  // guess
    cWallPatternKey(const cWallSegment& wall, unsigned char scope) : mWall(wall), mScope(scope) {}

    cWallSegment mWall;    // guess
    unsigned char mScope;  // guess: 1 changes only the walls of kind 4
};

struct cWallPatternKeyLess {  // guess
    bool operator()(const cWallPatternKey& a, const cWallPatternKey& b) const;
};

typedef std::map<cWallPatternKey, uint32, cWallPatternKeyLess> tWallPatternMap;  // guess

class cIWallKindObject : public cIGZUnknown {  // guess
public:
    virtual void Object03();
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
    virtual bool RemoveWall(const cWallSegment* wall, bool pool);                                 // guess, slot 6
    virtual bool ChangePattern(const cWallSegment* wall, const uint32* pattern, bool onlyKind4);  // guess, slot 7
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
    virtual void SetLevelHeight(int level, float height);  // guess, slot 19
    virtual void SetWallParamB(float value);  // guess, slot 20
    virtual void Wall21();
    virtual void Wall22();
    virtual void RefreshCutouts();      // guess, slot 23
    virtual void SetCutawayMode(void* mode);  // guess, slot 24
    virtual void Wall25();
    virtual void Wall26();
    virtual const char* GetPatternName(const uint32* id);  // guess, slot 27
    virtual int GetMaterial(const char* pattern, const char* mask, bool visible, int level, bool shadow, int flags);  // guess
    virtual bool UsesCutawayPoints();  // guess
    virtual bool IsLevelShown(int level, uint32 value);  // guess, slot 30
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
    void ApplyCutout(const cWallSegment* wall, const char* mask);                                                      // guess
    bool AddWallImpl(const cWallSegment* wall, uint32 a, uint32 b, uint32 c, bool flag);                           // guess

    void AddWallPieces(const cWallSegment* wall, int kind, bool visible, const char* inside, const char* outside);  // guess
    void AddSides(const cWallSegment* wall, const char* inside, const char* outside, int kind);                     // guess
    void AddSide(const cWallSegment* wall, const char* pattern, cWallKind* kind, int side);                         // guess
    void AddSegmentPieces(const cWallSegment* wall, int kind, bool visible);                                        // guess
    void AddSegmentPiece(const cWallSegment* wall, cWallKind* kind, int side, bool visible, int top);               // guess
    void RemoveSegmentPieces(const cWallSegment* wall, int kind);                                                   // guess
    void RemoveSegmentPiece(const cWallSegment* wall, cWallKind* kind, int side);                                   // guess
    void UpdateNeighbors(const cWallSegment* wall, int kind, bool added);                                           // guess
    void AddLook(const cWallSideLook& look, const cWallSegment* wall, cWallKind* kind);                             // guess
    void EraseSides(const cWallSegment* wall, int kind);                                                            // guess
    void EraseSide(const cWallSegment* wall, cWallKind* kind, int side);                                            // guess
    void RemoveWallPieces(const cWallSegment* wall, int kind);                                                      // guess
    void RefreshWall(const cWallSegment* wall);                                                                     // guess
    void UpdateRoom(short room);                                                                                    // guess
    void SetTopMaterial(cWallKind* kind);                                                                           // guess

    uint32 mRefCount;                           // guess
    cTSMessageRegistration mRegistration;       // guess
    cAutoRef<cIWallCutawayManager> mCutaway;    // guess
    bool mInitialized;                          // guess
    cAutoRef<cITSSimSystem> mSimSystem;         // guess
    uint32 mUnknown20;                          // guess
    std::deque<cWallLevel> mLevels;             // guess
    cAutoRef<cIWallKindObject> mKindObjects[6];  // guess
    std::set<short> mChangedRooms;              // guess
    tWallPatternMap mPatternChanges;  // guess
    std::map<cWallSegment, uint32, cSegmentLess> mCutouts;  // guess
    bool mShowRooms;                            // guess
};

cWallManager::cWallManager()
    : mRefCount(0), mInitialized(false), mUnknown20(0), mShowRooms(false) {
    mRegistration.NeedsNotification(0x2b4d18fb);
    mRegistration.NeedsNotification(0xb4cf313);
    mRegistration.NeedsNotification(0xeb4d16d5);
    mRegistration.NeedsNotification(0x2b4cf31e);
    mRegistration.NeedsNotification(0xab4cf0b5);
    mRegistration.NeedsNotification(0xcb46c21d);
}

cWallManager::~cWallManager() {}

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
            cIWallRenderer* renderer = mLevels[j].mKinds[kind].mRenderer;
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
            cIWallRenderer* renderer = mLevels[j].mKinds[kind].mRenderer;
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

cWallSideLook::cWallSideLook(int side)
    : mSide(side), mRoom(-1), mTileX(-1), mTileY(-1), mVisible(false), mLevel(-1), mIsPool(false) {}

void cWallSideLook::SetPattern(const char* pattern) {
    mPattern.FromChar(pattern);
    UpdateName();
}

void cWallSideLook::SetMask(const char* mask) {
    mMask.FromChar(mask);
    UpdateName();
}

void cWallSideLook::SetRoom(const short* room) {
    mRoom = *room;
    UpdateName();
}

void cWallSideLook::SetTile(int x, int y) {
    mTileX = x;
    mTileY = y;
    UpdateName();
}

void cWallSideLook::SetVisible(bool visible) {
    mVisible = visible;
    UpdateName();
}

void cWallSideLook::SetLevel(int level) {
    mLevel = level;
    UpdateName();
}

void cWallSideLook::SetPool() {
    mIsPool = true;
    UpdateName();
}

extern const char* const kWallSideNames[];  // guess

void cWallSideLook::UpdateName() {
    mName.Sprintf("%s_%s_%s_r%d_sX%d_sY%d_h%d_p%d%s", kWallSideNames[mSide], mPattern.ToChar(), mMask.ToChar(), mRoom, mTileX,
                  mTileY, mVisible != false, mLevel, mIsPool && mSide != 1 ? "PoolWall" : "");
}

cWallKind* cWallManager::KindAt(int level, int kind) {
    return &mLevels[level - tWorldSystemPtr::Get()->GetFirstLevel()].mKinds[kind];
}

void cWallManager::ApplyPatternChanges() {
    if (mPatternChanges.size()) {
        tWallPatternMap::iterator it = mPatternChanges.begin(), end = mPatternChanges.end();
        for (; it != end; it++) SetPattern(&it->second, &it->first.mWall, it->first.mScope == 1);
        mPatternChanges.clear();
    }
}

void cWallManager::ApplyCutouts() {
    std::map<cWallSegment, uint32, cSegmentLess>::iterator it = mCutouts.begin(), end = mCutouts.end();
    for (; it != end; ++it) ApplyCutout(&it->first, reinterpret_cast<const char*>(it->second));
    mCutouts.clear();
}

void cWallManager::ApplyPendingUpdates() {
    if (mShowRooms) {
        for (std::set<short>::iterator it = mChangedRooms.begin(); it != mChangedRooms.end(); ++it) UpdateRoom(*it);
    }
    mChangedRooms.clear();
}

// Not matching yet
void cWallManager::UpdateCutoutEntries() {
    for (std::deque<cWallLevel>::iterator it = mLevels.begin(); it != mLevels.end(); ++it) {
        for (int i = 0; i < 6; ++i) {
            cWallKind* kinds = it->mKinds;
            if (kinds[i].mGeometryDirty || kinds[i].mDirty) {
                kinds[i].mMesh->Rebuild();
            } else if (kinds[i].mVisibilityDirty) {
                kinds[i].mRenderer->UpdateVisibility();
            } else {
                continue;
            }
            kinds[i].mGeometryDirty = false;
            kinds[i].mDirty = false;
            kinds[i].mVisibilityDirty = false;
        }
    }
}

// Not matching yet
void cWallManager::RemoveLevelsFromScene() {
    cITSLotScene* scene = mSimSystem->GetLotScene();
    int last = scene->GetLastLevel();
    int first = scene->GetFirstLevel();
    int count = mLevels.size();
    for (int i = 0; i < count && first + i <= last; ++i) {
        int level = first + i;
        for (int kind = 0; kind < 6; ++kind) {
            scene->RemoveFromLevel(mLevels[i].mKinds[kind].mGeometry, level);
            mLevels[i].mKinds[kind].mGeometry.Reset();
        }
    }
    mLevels.clear();
}

// Not matching yet
void cWallManager::RefreshKind(int kind) {
    cITSWallSystem* walls = tWorldSystemPtr::Get()->GetWallSystem();
    int count = mLevels.size();
    for (int i = 0; i < count; ++i) {
        cWallKind& entry = mLevels[i].mKinds[kind];
        for (tWallSideMap::iterator it = entry.mSides[1].begin(), end = entry.mSides[1].end(); it != end; ++it) {
            cWallSegment wall = it->first;
            uint32 type = kind == 4 ? 0x12d : walls->GetWallType(wall);
            bool visible = IsWallTypeVisible(&type);
            RemoveSegmentPieces(&wall, kind);
            AddSegmentPieces(&wall, kind, visible);
        }
    }
}

void cWallManager::ApplyCutout(const cWallSegment* wall, const char* mask) {
    if (tWorldSystemPtr::Get()->GetWallSystem()->HasWall(*wall)) {
        mask = mask ? mask : "wallSolid_mask";
        UpdateWallSide(wall, 0, 0, 0, (int)mask, 0, 0);
        UpdateWallSide(wall, 0, 1, 0, (int)mask, 0, 0);
        UpdateWallSide(wall, 2, 0, 0, (int)mask, 0, 0);
        UpdateWallSide(wall, 2, 1, 0, (int)mask, 0, 0);
    }
}

void cWallManager::AddWallPieces(const cWallSegment* wall, int kind, bool visible, const char* inside, const char* outside) {
    AddSides(wall, inside, outside, kind);
    AddSegmentPieces(wall, kind, visible);
    UpdateNeighbors(wall, kind, true);
}

void cWallManager::AddSides(const cWallSegment* wall, const char* inside, const char* outside, int kindIndex) {
    cWallKind* kind = KindAt(wall->level0, kindIndex);
    AddSide(wall, inside, kind, 0);
    cWallSegment reversed(wall->x1, wall->y1, wall->level1, wall->x0, wall->y0, wall->level0);
    AddSide(&reversed, outside, kind, 0);
    AddSide(wall, "wall_top", kind, 1);
}

void cWallManager::AddSegmentPieces(const cWallSegment* wall, int kindIndex, bool visible) {
    cWallKind* kind = KindAt(wall->level0, kindIndex);
    AddSegmentPiece(wall, kind, 0, visible, 0);
    cWallSegment reversed(wall->x1, wall->y1, wall->level1, wall->x0, wall->y0, wall->level0);
    AddSegmentPiece(&reversed, kind, 0, visible, 0);
    AddSegmentPiece(wall, kind, 1, visible, 0);
    kind->mGeometryDirty = true;
}

void cWallManager::AddSegmentPiece(const cWallSegment* wall, cWallKind* kind, int side, bool visible, int top) {
    const char* name = kind->mSides[side][*wall].GetName();
    if (side == 0)
        kind->mRenderer->AddInside(wall, visible, name, top);
    else
        kind->mRenderer->AddOutside(wall, visible, name, top);
}

void cWallManager::RemoveSegmentPieces(const cWallSegment* wall, int kindIndex) {
    cWallKind* kind = KindAt(wall->level0, kindIndex);
    RemoveSegmentPiece(wall, kind, 0);
    cWallSegment reversed(wall->x1, wall->y1, wall->level1, wall->x0, wall->y0, wall->level0);
    RemoveSegmentPiece(&reversed, kind, 0);
    RemoveSegmentPiece(wall, kind, 1);
    kind->mGeometryDirty = true;
}

// Not matching yet
void cWallManager::RemoveSegmentPiece(const cWallSegment* wall, cWallKind* kind, int side) {
    tWallSideMap::iterator it = kind->mSides[side].find(*wall);
    if (it != kind->mSides[side].end()) {
        const char* name = kind->mSides[side][*wall].GetName();
        if (side == 0)
            kind->mRenderer->RemoveInside(wall, name);
        else
            kind->mRenderer->RemoveOutside(wall, name);
    }
}

bool cWallManager::AddWallImpl(const cWallSegment* wall, uint32 a, uint32 b, uint32 c, bool flag) {
    // The three values are the addresses of the wall's type and of its two patterns.
    const uint32* type = reinterpret_cast<const uint32*>(a);
    if (!IsWallType(type) && !IsWallPoolType(type)) return false;
    const cWallLocator& locator = *reinterpret_cast<const cWallLocator*>(wall);
    cTSTileLocation tile = GetWallTile(locator);
    cTSTileLocation other = GetReversedWallTile(locator);
    cITSWorldSystem* world = tWorldSystemPtr::Get();
    if (world->IsValidTile(tile) || world->IsValidTile(other)) {
        bool visible = IsWallTypeVisible(type);
        int kind;
        if (IsWallHalfType(type))
            kind = 2;
        else if (IsWallFullType(type))
            kind = 0;
        else if (IsWallDiagonalType(type))
            kind = IsWallBesideStairs(*wall) ? 5 : 3;
        else
            kind = IsWallPoolType(type) ? 4 : 1;
        const char* inside = GetPatternName(reinterpret_cast<const uint32*>(b));
        const char* outside = GetPatternName(reinterpret_cast<const uint32*>(c));
        if (flag) {
            AddWallPieces(wall, kind, visible, inside, outside);
        } else {
            AddSides(wall, inside, outside, kind);
            AddSegmentPieces(wall, kind, visible);
            cWallKind* entry = KindAt(wall->level0, kind);
            entry->mRenderer->RefreshPoint(&wall->x0, 0);
            entry->mRenderer->RefreshPoint(&wall->x1, 0);
        }
    }
    return true;
}

// Not matching yet
void cWallManager::UpdateWallSide(const cWallSegment* wall, int kindIndex, int side, const char* pattern, int mask, int room,
                                  uint32* visible) {
    cWallKind* kind = KindAt(wall->level0, kindIndex);
    tWallSideMap::iterator it = kind->mSides[side].find(*wall);
    if (it != kind->mSides[side].end()) {
        cWallSideLook& look = it->second;
        cWallSideLook old(look);
        if (pattern) look.SetPattern(pattern);
        if (mask) look.SetMask(reinterpret_cast<const char*>(mask));
        if (room) look.SetRoom(reinterpret_cast<const short*>(room));
        if (visible) look.SetVisible(*reinterpret_cast<const bool*>(visible));
        cWallSideLook changed(look);
        switch (side) {
        case 0: kind->mRenderer->RenameInside(wall, old.GetName(), changed.GetName()); break;
        case 1: kind->mRenderer->RenameOutside(wall, old.GetName(), changed.GetName()); break;
        }
        tWallGroupMap& groups = kind->mGroups[side];
        tWallGroupMap::iterator group = groups.find(old);
        group->second.erase(*wall);
        if (group->second.size() == 0) groups.erase(old);
        tWallGroupMap::iterator existing = groups.find(changed);
        if (existing == groups.end()) kind->mNewGroups.insert(changed);
        groups[changed].insert(*wall);
        kind->mGeometryDirty = true;
    }
}

void cWallManager::AddLook(const cWallSideLook& look, const cWallSegment* wall, cWallKind* kind) {
    kind->mSides[look.mSide][*wall] = look;
    tWallGroupMap& groups = kind->mGroups[look.mSide];
    tWallGroupMap::iterator group = groups.find(look);
    if (group == groups.end()) kind->mNewGroups.insert(look);
    groups[look].insert(*wall);
}

// Not matching yet
void cWallManager::EraseSide(const cWallSegment* wall, cWallKind* kind, int side) {
    cWallSideLook& look = kind->mSides[side][*wall];
    kind->mGroups[side][look].erase(*wall);
    if (kind->mGroups[side][look].size() == 0) kind->mGroups[side].erase(look);
    kind->mSides[side].erase(*wall);
    if (side == 0) mSimSystem->GetWallLevels()->RemoveWall(wall);
}

void cWallManager::EraseSides(const cWallSegment* wall, int kindIndex) {
    cWallKind* kind = KindAt(wall->level0, kindIndex);
    cWallSegment reversed(wall->x1, wall->y1, wall->level1, wall->x0, wall->y0, wall->level0);
    EraseSide(&reversed, kind, 0);
    EraseSide(wall, kind, 0);
    EraseSide(wall, kind, 1);
}

void cWallManager::RemoveWallPieces(const cWallSegment* wall, int kind) {
    RemoveSegmentPieces(wall, kind);
    EraseSides(wall, kind);
    UpdateNeighbors(wall, kind, false);
}

bool cWallManager::RemoveWall(const cWallSegment* wall, bool pool) {
    cITSWallSystem* walls = tWorldSystemPtr::Get()->GetWallSystem();
    uint32 type = !pool ? walls->GetWallType(*wall) : 0x12d;
    if (!IsWallType(&type) && !IsWallPoolType(&type)) return false;
    int kind;
    if (IsWallHalfType(&type))
        kind = 2;
    else if (IsWallFullType(&type))
        kind = 0;
    else if (IsWallDiagonalType(&type))
        kind = mKindObjects[5]->Contains(wall) ? 5 : 3;
    else
        kind = IsWallPoolType(&type) ? 4 : 1;
    RemoveWallPieces(wall, kind);
    return true;
}

// Not matching yet
bool cWallManager::ChangePattern(const cWallSegment* wall, const uint32* pattern, bool onlyKind4) {
    const int kinds[5] = {0, 2, 3, 5, 4};
    int found = 0;
    for (int i = 0; i < 5 && !found; ++i) {
        int kind = kinds[i];
        if (!onlyKind4 || kind == 4) found = mKindObjects[kind]->Contains(wall);
    }
    if (!found) return false;
    cWallPatternKey key(*wall, onlyKind4);
    mPatternChanges.erase(key);
    mPatternChanges.insert(tWallPatternMap::value_type(key, *pattern));
    return true;
}

void cWallManager::SetLevelHeight(int level, float height) {
    if (mLevels.size()) {
        cWallKind& kind = mLevels[level - tWorldSystemPtr::Get()->GetFirstLevel()].mKinds[0];
        if (kind.mRenderer) kind.mRenderer->SetTop(height);
        if (GetSimulatorMode()->GetWallViewMode() == 0) {
            cITSWallSystem* walls = GetTSSubsystem()->GetWallSystem();
            tWallSideMap::iterator it = kind.mSides[1].begin(), end = kind.mSides[1].end();
            for (; it != end; ++it) {
                cWallSegment wall = it->first;
                uint32 type = walls->GetWallType(wall);
                bool visible = IsWallTypeVisible(&type);
                RemoveSegmentPieces(&wall, 0);
                AddSegmentPieces(&wall, 0, visible);
            }
        }
    }
}

bool cWallManager::IsLevelShown(int level, uint32 value) {
    if (level < tWorldSystemPtr::Get()->GetFirstLevel() || level > tWorldSystemPtr::Get()->GetLastLevel()) return false;
    cWallKind* kind = KindAt(level, 0);
    bool walls = true;
    if (kind && kind->mRenderer) walls = kind->mRenderer->IsShown(value);
    kind = KindAt(level, 3);
    bool diagonals = true;
    if (kind && kind->mRenderer) diagonals = kind->mRenderer->IsShown(value);
    kind = KindAt(level, 5);
    if (kind && kind->mRenderer) diagonals = kind->mRenderer->IsShown(value);
    return walls && diagonals;
}

void cWallManager::RefreshWall(const cWallSegment* wall) {
    cITSWorldSystem* world = tWorldSystemPtr::Get();
    cITSWallSystem* walls = world->GetWallSystem();
    uint32 type = walls->GetWallType(*wall);
    if ((IsWallType(&type) || IsWallPoolType(&type)) && IsWallPoolFence(&type)) {
        bool visible = IsWallTypeVisible(&type);
        cWallSegment found = walls->GetWall(*wall);
        world->GetFirstLevel();  // The game ignores the result.
        for (int i = 0; i < 6; ++i) {
            if (mKindObjects[i]->Contains(&found)) {
                RemoveSegmentPieces(&found, i);
                AddSegmentPieces(&found, i, visible);
            }
        }
    }
}

void cWallManager::SetTopMaterial(cWallKind* kind) {
    cMaterialHandle handle(GetMaterial("wall_top", "wallSolid_mask", false, -1, false, 0));
    const char* material = GetMaterialSystem()->GetName(handle.mHandle).mText;
    kind->mMaterials->SetMaterial(material, "vertex");
    kind->mMaterials->SetRoom(0, "vertex");
    kind->mMaterials->AddGroup("Practical", "vertex");
    kind->mMaterials->AddGroup("Props", "vertex");
    kind->mMaterials->AddGroup("WallImposter", "vertex");
}

// Not matching yet
void cWallManager::RebuildCutoutGeometry() {
    for (std::deque<cWallLevel>::iterator level = mLevels.begin(); level != mLevels.end(); ++level) {
        for (int i = 0; i < 6; ++i) {
            cWallKind& kind = level->mKinds[i];
            for (std::set<cWallSideLook, cWallSideLookLess>::iterator it = kind.mNewGroups.begin(); it != kind.mNewGroups.end(); ++it) {
                const char* pattern = it->mPattern.ToChar();
                const char* mask = it->mMask.ToChar();
                int lookLevel = it->mLevel;
                bool shadow = it->mIsPool;
                int side = it->mSide;
                short room = mShowRooms ? it->mRoom : 0;
                bool visible = it->mVisible;
                int roomIndex = GetRoomMaterialIndex(room);
                const char* name = it->GetName();
                kind.mMaterials->SetRoom(roomIndex, name);
                if (i == 1) {
                    kind.mMaterials->SetMaterial(pattern, name);
                    kind.mMaterials->AddGroup("Practical", name);
                    kind.mMaterials->AddGroup("Props", name);
                    kind.mMaterials->AddGroup("WallImposter", name);
                } else {
                    {
                        cMaterialHandle handle(GetMaterial(pattern, mask, visible, lookLevel, shadow && side != 1, 0));
                        const char* material = GetMaterialSystem()->GetName(handle.mHandle).mText;
                        kind.mMaterials->SetMaterial(material, name);
                    }
                    if (it->mSide == 0) {
                        kind.mMaterials->AddGroup("Walls", name);
                    } else {
                        kind.mMaterials->AddGroup("Practical", name);
                        kind.mMaterials->AddGroup("Props", name);
                        kind.mMaterials->AddGroup("WallImposter", name);
                    }
                }
                if (shadow) kind.mMaterials->AddGroup("ShadowMap", name);
            }
            kind.mNewGroups.clear();
            if (i != 1) {
                if (kind.mRenderer->NeedsTopMaterial()) {
                    if (!kind.mHasTopMaterial) {
                        SetTopMaterial(&kind);
                        kind.mHasTopMaterial = true;
                    }
                } else {
                    kind.mHasTopMaterial = false;
                }
            }
        }
    }
}

// guess: the game's free helper at a04101f0, unnamed in symbols.json; it compares
// two angles against a fixed threshold (0x3dc104fb, about 0.0942). The game loads
// the threshold from a float constant instead of materializing it in a register.
bool WallAnglesNear(float a, float b) {
    return 0.09424778f > fabsf(b - a);
}

}  // namespace nTSSG
