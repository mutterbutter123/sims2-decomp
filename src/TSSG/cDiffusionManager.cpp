#include <vector>
#include <cstddef>

#include "IGZUnknown.h"
#include "cIGZMessage2.h"
#include "cTSConfigTargets.h"

// guess: layout facts and method names are inferred from the game's code.

struct cTileRef {  // guess
    char mData[0x10];
};

struct cTSLocation {  // guess
    char mPad00[8];
    int mTileX;  // +0x08
};

class cGraphicsSurfaceA {  // guess
public:
    virtual void A00(); virtual void A01(); virtual void A02(); virtual void A03();
    virtual void A04(); virtual void A05(); virtual void A06(); virtual void A07();
    virtual void A08(); virtual void A09(); virtual void A10(); virtual void A11();
    virtual void A12(); virtual void A13(); virtual void A14(); virtual void A15();
    virtual void A16(); virtual void A17();
    virtual void Apply(void* data);  // slot 18, offset 0x48
};

class cGraphicsSurfaceB {  // guess
public:
    virtual void B00(); virtual void B01(); virtual void B02(); virtual void B03();
    virtual void B04(); virtual void B05(); virtual void B06(); virtual void B07();
    virtual void B08(); virtual void B09(); virtual void B10(); virtual void B11();
    virtual void B12(); virtual void B13(); virtual void B14(); virtual void B15();
    virtual void B16(); virtual void B17(); virtual void B18(); virtual void B19();
    virtual void B20(); virtual void B21(); virtual void B22(); virtual void B23();
    virtual void B24();
    virtual void Apply(void* data);  // slot 25, offset 0x64
};

class cITSGraphics {  // guess
public:
    virtual void G00(); virtual void G01(); virtual void G02(); virtual void G03();
    virtual void G04(); virtual void G05(); virtual void G06(); virtual void G07();
    virtual void G08(); virtual void G09(); virtual void G10(); virtual void G11();
    virtual void G12(); virtual void G13(); virtual void G14(); virtual void G15();
    virtual void G16(); virtual void G17(); virtual void G18(); virtual void G19();
    virtual void G20(); virtual void G21(); virtual void G22(); virtual void G23();
    virtual void G24(); virtual void G25(); virtual void G26(); virtual void G27();
    virtual void G28(); virtual void G29(); virtual void G30(); virtual void G31();
    virtual void G32(); virtual void G33();
    virtual cGraphicsSurfaceB* G34();  // slot 34, offset 0x88
    virtual void G35(); virtual void G36(); virtual void G37();
    virtual cGraphicsSurfaceA* G38();  // slot 38, offset 0x98
};

class cITSLotQuery : public cIGZUnknown {  // guess
public:
    virtual void Lot03(); virtual void Lot04(); virtual void Lot05(); virtual void Lot06();
    virtual void Lot07(); virtual void Lot08(); virtual void Lot09(); virtual void Lot10();
    virtual void Lot11(); virtual void Lot12(); virtual void Lot13(); virtual void Lot14();
    virtual void Lot15(); virtual void Lot16(); virtual void Lot17(); virtual void Lot18();
    virtual void Lot19(); virtual void Lot20(); virtual void Lot21(); virtual void Lot22();
    virtual void Lot23(); virtual void Lot24(); virtual void Lot25(); virtual void Lot26();
    virtual void Lot27(); virtual void Lot28(); virtual void Lot29(); virtual void Lot30();
    virtual void Lot31(); virtual void Lot32(); virtual void Lot33(); virtual void Lot34();
    virtual void Lot35(); virtual void Lot36(); virtual void Lot37(); virtual void Lot38();
    virtual cIGZUnknown* GetSurface();  // slot 39, offset 0x9c
};

class cITSFloorVisibility {  // guess
public:
    virtual void Slot0();  // guess
    virtual void Release();  // slot 1, offset 0x04
    virtual void AddRef();   // slot 2, offset 0x08
    void EndOperation();  // guess
};

struct cTileList;  // guess

class cWallDiffusionManager : public cITSFloorVisibility {  // guess
public:
    cWallDiffusionManager();
    void Mark(uint32 first, uint32 second);
    void Reset();
    void CollectWalls(cTileList* list);  // guess
    void CollectWalls2(cTileList* list);  // guess
    void GetWallColor(void* out, const cTSLocation& location);  // guess

    char mData[0x5c];  // guess: total size 0x60
};

struct cTileList {  // guess
    void* mBegin;
    void* mEnd;
};

class cFloorColorGrid {  // guess
public:
    void Mark(uint32 first, uint32 second);
    void CollectTilesA(cTileList* list);
    void CollectTilesB(cTileList* list);
    void Reset();
    void GetColor(void* out, const cTSLocation& location);

    char mData[0x84];  // guess
};

class cTSMessageRegistration {  // guess
public:
    void Register(cIGZMessageTarget2* target, int type);
    void Unregister(cIGZMessageTarget2* target, int type);

    char mData[0x08];  // guess
};

cITSLotQuery* GetCurrentLot();
cITSGraphics* GetGraphics();
void GetLocationTile(cTileRef* tile, const cTSLocation& location);  // guess

namespace nTSSG {

class cIDiffusionManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03(); virtual void Manager04(); virtual void Manager05();
    virtual void Manager06(); virtual void Manager07(); virtual void Manager08();
};

class cDiffusionManager : public cIDiffusionManager, public cIGZMessageTarget2, public cRZUnknown {
public:
    virtual bool Init();
    virtual void Start();
    virtual void Reset();
    virtual void CollectTiles(cTileList* list);
    virtual void CollectTiles2(cTileList* list);
    virtual void PassChanges();
    virtual void Mark(uint32 first, uint32 second);
    virtual void* GetFloorColor(void* out, const cTSLocation& location);
    virtual void CollectWalls(cTileList* list);                    // guess
    virtual void CollectWalls2(cTileList* list);                   // guess
    virtual void* GetWallColor(void* out, const cTSLocation& location);  // guess

    void ResizeGrids();   // guess
    void ApplySettings(); // guess

    bool mRegistered;                     // +0x10, guess
    char mPad11[3];
    cTSMessageRegistration mRegistration; // +0x14, guess
    bool mField1c;                        // +0x1c, guess
    bool mField1d;                        // +0x1d, guess
    char mPad1e[2];
    cITSLotQuery* mLot;                   // +0x20, guess
    cIGZUnknown* mSurface;                // +0x24, guess
    char mPad28[0x40];
    cWallDiffusionManager* mWall;         // +0x68, guess
    std::vector<cFloorColorGrid> mCells;  // +0x6c, guess
    int mOriginX;                         // +0x78, guess
    char mColor7c[0x0c];                  // +0x7c, guess
    char mColor88[0x0c];                  // +0x88, guess
};

bool cDiffusionManager::Init() {
    if (mRegistered)
        return true;
    mRegistered = true;

    cITSLotQuery* lot = GetCurrentLot();
    cITSLotQuery* oldLot = mLot;
    if (lot != oldLot) {
        if (lot) lot->AddRef();
        mLot = lot;
        if (oldLot) oldLot->Release();
    }

    cIGZUnknown* surface = mLot->GetSurface();
    cIGZUnknown* oldSurface = mSurface;
    if (surface != oldSurface) {
        if (surface) surface->AddRef();
        mSurface = surface;
        if (oldSurface) oldSurface->Release();
    }

    mRegistration.Register(static_cast<cIGZMessageTarget2*>(this), 0);
    mField1c = false;
    return true;
}

void cDiffusionManager::Start() {
    cWallDiffusionManager* wall = new cWallDiffusionManager;
    cWallDiffusionManager* oldWall = mWall;
    if (wall != oldWall) {
        if (wall) wall->AddRef();
        mWall = wall;
        if (oldWall) oldWall->Release();
    }
    mWall->EndOperation();
    mField1d = true;
    ResizeGrids();
    ApplySettings();
    mField1c = true;
}

void cDiffusionManager::Reset() {
    for (size_t i = 0; i < mCells.size(); ++i)
        mCells[i].Reset();
    mWall->Reset();
}

void cDiffusionManager::CollectTiles(cTileList* list) {
    if (list->mBegin != list->mEnd)
        list->mEnd = list->mBegin;
    for (size_t i = 0; i < mCells.size(); ++i)
        mCells[i].CollectTilesA(list);
}

void cDiffusionManager::CollectTiles2(cTileList* list) {
    if (list->mBegin != list->mEnd)
        list->mEnd = list->mBegin;
    for (size_t i = 0; i < mCells.size(); ++i)
        mCells[i].CollectTilesB(list);
}

void cDiffusionManager::Mark(uint32 first, uint32 second) {
    for (size_t i = 0; i < mCells.size(); ++i)
        mCells[i].Mark(first, second);
    mWall->Mark(first, second);
}

void* cDiffusionManager::GetFloorColor(void* out, const cTSLocation& location) {
    cTileRef tile;
    GetLocationTile(&tile, location);
    mCells[location.mTileX - mOriginX].GetColor(out, location);
    return out;
}

void cDiffusionManager::PassChanges() {
    cITSGraphics* graphics = GetGraphics();
    graphics->G38()->Apply(mColor7c);
    graphics->G34()->Apply(mColor88);
}

void cDiffusionManager::CollectWalls(cTileList* list) {
    if (list->mBegin != list->mEnd)
        list->mEnd = list->mBegin;
    mWall->CollectWalls(list);
}

void cDiffusionManager::CollectWalls2(cTileList* list) {
    if (list->mBegin != list->mEnd)
        list->mEnd = list->mBegin;
    mWall->CollectWalls2(list);
}

void* cDiffusionManager::GetWallColor(void* out, const cTSLocation& location) {
    mWall->GetWallColor(out, location);
    return out;
}

}  // namespace nTSSG
