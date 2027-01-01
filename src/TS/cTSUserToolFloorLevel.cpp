// cTSUserToolFloorLevel: the build tool that changes the level of floor tiles.
#include "IGZUnknown.h"
#include "cTSUserTool.h"
#include "cVector3.h"

class cIGZMessage2;
class cIGZVariant;
class cIGZString;
struct cRZPoint;
struct cTSLocation { float x, y; int level; };  // guess

struct cTSTileLocation {  // guess
    int x, y, level;
};

cTSTileLocation* LocationToTile(cTSTileLocation* out, const cTSLocation& location);

class cTileChecker {  // guess
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31();
    virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35();
    virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43();
    virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47();
    virtual void V48(); virtual void V49(); virtual void V50(); virtual void V51();
    virtual void V52(); virtual void V53(); virtual void V54(); virtual void V55();
    virtual void V56(); virtual void V57(); virtual void V58(); virtual void V59();
    virtual void V60(); virtual void V61(); virtual void V62(); virtual void V63();
    virtual void V64(); virtual void V65(); virtual void V66(); virtual void V67();
    virtual void V68(); virtual void V69(); virtual void V70();
    virtual bool CheckTile(const cTSTileLocation& tile);  // guess
};

class cTSPlacementView : public cTileChecker {  // guess
};

class cITSWorldSystem : public cTileChecker {  // guess
};
cITSWorldSystem* GetWorldSystem();

class cIGZSimManager;
cIGZSimManager* GetSimManager();

class cIGZSimObjectPoly {  // guess
public:
    virtual void P0();
};
class cIGZSimObjectDummy {  // guess
public:
    virtual void D0();
};
class cIGZSimObjectBase {  // guess
public:
    virtual void B00(); virtual void B01(); virtual void B02(); virtual void B03();
    virtual void B04(); virtual void B05(); virtual void B06(); virtual void B07();
    virtual void B08(); virtual void B09(); virtual void B10(); virtual void B11();
    virtual void B12(); virtual void B13(); virtual void B14(); virtual void B15();
    virtual void B16(); virtual void B17(); virtual void B18(); virtual void B19();
    virtual uint32 GetValue();  // guess
};
class cIGZSimObject : public cIGZSimObjectPoly, virtual public cIGZSimObjectDummy, virtual public cIGZSimObjectBase {  // guess
};

class cIGZSim {  // guess
public:
    virtual void S00(); virtual void S01(); virtual void S02(); virtual void S03();
    virtual void S04(); virtual void S05(); virtual void S06(); virtual void S07();
    virtual void S08(); virtual void S09(); virtual void S10(); virtual void S11();
    virtual void S12(); virtual void S13(); virtual void S14(); virtual void S15();
    virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19();
    virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23();
    virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27();
    virtual void S28(); virtual void S29(); virtual void S30(); virtual void S31();
    virtual void S32(); virtual void S33(); virtual void S34(); virtual void S35();
    virtual void S36(); virtual void S37(); virtual void S38(); virtual void S39();
    virtual void S40(); virtual void S41(); virtual void S42(); virtual void S43();
    virtual void S44(); virtual void S45(); virtual void S46(); virtual void S47();
    virtual void S48(); virtual void S49(); virtual void S50(); virtual void S51();
    virtual void S52(); virtual void S53(); virtual void S54(); virtual void S55();
    virtual void S56(); virtual void S57(); virtual void S58(); virtual void S59();
    virtual void S60(); virtual void S61(); virtual void S62(); virtual void S63();
    virtual void S64(); virtual void S65(); virtual void S66(); virtual void S67();
    virtual void S68(); virtual void S69(); virtual void S70(); virtual void S71();
    virtual void S72(); virtual void S73(); virtual void S74(); virtual void S75();
    virtual void S76();
    virtual cIGZSimObject* GetObject(uint32 id);  // guess
};

class cIGZSimManager {  // guess
public:
    virtual void M00(); virtual void M01(); virtual void M02(); virtual void M03();
    virtual void M04(); virtual void M05(); virtual void M06(); virtual void M07();
    virtual void M08(); virtual void M09(); virtual void M10(); virtual void M11();
    virtual void M12(); virtual void M13(); virtual void M14(); virtual void M15();
    virtual cIGZSim* GetCurrentSim();  // guess
};

class cTSSound {  // guess
public:
    virtual void Sound00(); virtual void Sound01(); virtual void Sound02(); virtual void Sound03();
    virtual void Sound04(); virtual void Sound05(); virtual void Sound06(); virtual void Sound07();
    virtual void Sound08(); virtual void Sound09(); virtual void Sound10();
    virtual void Play(int a, uint32 id, int b, int c, int d);  // guess
};
cTSSound* GetSound();

extern const uint32 gFloorLevelCursorImage;  // guess
extern const uint32 gFloorLevelCursorState;  // guess
extern const uint32 gFloorLevelPatternSound;  // guess
extern const uint32 gFloorLevelSoundId;  // guess

cTSLocation* TileToLocation(cTSLocation* out, const cTSTileLocation& tile);  // guess
cVector3* WithGroundHeight(cVector3* out, const cTSLocation& location);  // guess

namespace nTSUICAS {
class cVariantRef {  // guess
public:
    // Not matching yet
    ~cVariantRef() {
        if (mPtr) mPtr->Release();
    }
    cVariantRef& operator=(cIGZUnknown* other);
    // Not matching yet
    cIGZEffect* operator->() const { return mPtr; }
    // Not matching yet
    operator cIGZEffect*() const { return mPtr; }

    cIGZEffect* mPtr;
};
}

class cTSUserToolFloorElevation {  // guess
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual bool Init(uint32 a1);
    virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual ~cTSUserToolFloorElevation();
    virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void PlaceEffect(const cVector3& position, cIGZEffect* effect);  // guess
    virtual void V27();
    void PlaceCursor(const cTSLocation& location);  // guess
    virtual void InitMember(uint32 id, void* out);  // guess
    virtual void V29(); virtual void V30(); virtual void V31();
    virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35();
    virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43();
    virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47();
    virtual void V48();
    virtual void OnDeactivateTool();
    virtual void V50();
    virtual bool CheckState();  // guess
    virtual void V52(); virtual void V53(); virtual void V54();
    virtual void UnidentifiedSlot55(const cTSLocation& location);
    virtual void UnidentifiedSlot56(const cTSLocation& location);
    virtual void V57(); virtual void V58(); virtual void V59();
    virtual void UnidentifiedSlot60();
    virtual void V61(); virtual void V62();

    void InitBase(uint32 a1);  // guess
    void SetFocus(const cTSLocation& location);  // guess
    void SetCursorImage(uint32 image);  // guess
    void HideCursorA();  // guess
    void HideCursorB();  // guess
    void StartCursor();  // guess: the game has it on cTSUserToolBase
    void StopCursor();  // guess: the game has it on cTSUserToolBase
    cTSPlacementView* GetView();  // guess

    uint32 mBasePad[19];  // guess
};

class cTSUserToolFloorLevel : public cTSUserToolFloorElevation {
public:
    virtual bool Init(uint32 a1);
    virtual ~cTSUserToolFloorLevel() throw();
    virtual void OnDeactivateTool();
    virtual void UnidentifiedSlot55(const cTSLocation& location);
    virtual void UnidentifiedSlot56(const cTSLocation& location);
    virtual void UnidentifiedSlot60();

    void UpdateLocation(const cTSLocation& location);  // guess
    void HideEffects();  // guess
    void ShowEffects();  // guess
    void RestoreTiles(const cTSTileLocation& first, const cTSTileLocation& second);  // guess
    void ShowPattern(const cTSTileLocation& tile, uint32 id);  // guess

    bool mbFlag50;  // guess
    uint32 mUnknown54[7];  // guess
    nTSUICAS::cVariantRef mCursor;  // guess
    cTSTileLocation mTile1;  // guess
    cTSTileLocation mTile2;  // guess
    float mGroundHeight;  // guess
    uint32 mUnknown90;  // guess
};

cTSUserToolFloorLevel::~cTSUserToolFloorLevel() throw() {
    if (mCursor) {
        if (mCursor->IsRunning()) mCursor->Stop(0);
        mCursor = 0;
    }
}

bool cTSUserToolFloorLevel::Init(uint32 a1) {
    InitBase(a1);
    if (CheckState()) {
        mUnknown90 = 0;
    } else {
        cIGZSim* sim = GetSimManager()->GetCurrentSim();
        if (sim) {
            cIGZSimObject* object = sim->GetObject(0xaae62c5b);
            if (object) mUnknown90 = object->GetValue();
        }
    }
    SetCursorImage(gFloorLevelCursorImage);
    InitMember(gFloorLevelCursorState, &mCursor);
    HideEffects();
    return true;
}

void cTSUserToolFloorLevel::OnDeactivateTool() {
    cTSUserToolFloorElevation::OnDeactivateTool();
    cITSWorldSystem* world = GetWorldSystem();
    if (world) {
        if (world->CheckTile(mTile1)) {
            if (world->CheckTile(mTile2)) {
                RestoreTiles(mTile1, mTile2);
            }
        }
    }
    HideCursorA();
    HideCursorB();
}

void cTSUserToolFloorLevel::UnidentifiedSlot55(const cTSLocation& location) {
    cTSTileLocation tile;
    LocationToTile(&tile, location);
    cTSTileLocation* current = &mTile2;
    if (tile.x != current->x || tile.y != current->y || tile.level != current->level) {
        cTSPlacementView* view = GetView();
        if (view->CheckTile(*current)) RestoreTiles(*current, *current);
        ShowPattern(tile, gFloorLevelPatternSound);
        *current = tile;
    }
}

void cTSUserToolFloorLevel::UnidentifiedSlot56(const cTSLocation& location) {
    cTSTileLocation tile;
    SetFocus(location);
    if (!mbFlag50) {
        tile.x = -1;
        tile.y = -1;
        tile.level = 0;
        mTile1 = tile;
    } else {
        mTile1 = *LocationToTile(&tile, location);
        UpdateLocation(location);
        ShowEffects();
        cTSPlacementView* view = GetView();
        if (view->CheckTile(mTile2)) RestoreTiles(mTile2, mTile2);
        ShowPattern(mTile1, gFloorLevelPatternSound);
        mTile2 = mTile1;
        if (GetSound()) GetSound()->Play(1, gFloorLevelSoundId, 0, 0, 0);
    }
}

void cTSUserToolFloorLevel::UnidentifiedSlot60() {
    mbFlag50 = false;
    cTSPlacementView* view = GetView();
    if (view->CheckTile(mTile2)) {
        RestoreTiles(mTile2, mTile2);
    }
}

void cTSUserToolFloorLevel::HideEffects() {
    if (mCursor) {
        mCursor->SetPaused(true);
        mCursor->SetHidden(true);
    }
    StopCursor();
}

void cTSUserToolFloorLevel::ShowEffects() {
    if (mCursor) {
        mCursor->SetPaused(false);
        mCursor->SetHidden(false);
    }
    StartCursor();
}

void cTSUserToolFloorLevel::UpdateLocation(const cTSLocation& location) {
    cTSLocation start, end;
    cTSTileLocation tile;
    TileToLocation(&start, mTile1);
    LocationToTile(&tile, location);
    TileToLocation(&end, tile);
    if (location.x > start.x) {
        start.x -= 0.5f;
        end.x += 0.5f;
    } else {
        start.x += 0.5f;
        end.x -= 0.5f;
    }
    if (location.y > start.y) {
        start.y -= 0.5f;
        end.y += 0.5f;
    } else {
        start.y += 0.5f;
        end.y -= 0.5f;
    }
    cVector3 position;
    WithGroundHeight(&position, start);
    PlaceEffect(position, mCursor);
    PlaceCursor(end);
    mGroundHeight = position.z;
}
