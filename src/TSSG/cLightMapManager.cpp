// nTSSG::cLightMapManager: the light map images of the floors and walls.
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <vector>
#include "cTSConfigTargets.h"
#include "cGZWinIMEWindows.h"
#include "cRZAutoRefCount.h"

class cTSMessageRegistration {  // guess
public:
    cTSMessageRegistration();  // guess
    ~cTSMessageRegistration();
    void Register(cIGZMessageTarget2* target, int flags);    // guess
    void Unregister(cIGZMessageTarget2* target, int flags);  // guess

    uint32 mData[2];  // guess
};

class cITSGlobals : public cIGZUnknown {  // guess
public:
    virtual void Globals03();
    virtual void Globals04();
    virtual uint32 GetModeID();  // guess
};

cITSGlobals* GetTSGlobals();

class cIRenderer {  // guess
public:
    virtual void Renderer00(); virtual void Renderer01(); virtual void Renderer02(); virtual void Renderer03();
    virtual void Renderer04(); virtual void Renderer05();
    virtual void Invalidate();  // guess
};

class cIView {  // guess
public:
    virtual void View00(); virtual void View01(); virtual void View02(); virtual void View03();
    virtual void View04(); virtual void View05(); virtual void View06(); virtual void View07();
    virtual void View08(); virtual void View09(); virtual void View10(); virtual void View11();
    virtual void View12(); virtual void View13(); virtual void View14(); virtual void View15();
    virtual void View16(); virtual void View17(); virtual void View18(); virtual void View19();
    virtual cIRenderer* GetRenderer();  // guess
};

class cITSNeighborhoodLots;

class cIGZSimManager : public cIGZUnknown {  // guess
public:
    virtual void Sim03(); virtual void Sim04(); virtual void Sim05();
    virtual cITSNeighborhoodLots* GetLots();  // guess
    virtual void Sim07(); virtual void Sim08(); virtual void Sim09(); virtual void Sim10();
    virtual void Sim11(); virtual void Sim12(); virtual void Sim13(); virtual void Sim14();
    virtual void Sim15(); virtual void Sim16(); virtual void Sim17(); virtual void Sim18();
    virtual void Sim19(); virtual void Sim20(); virtual void Sim21();
    virtual cIView* GetView();  // guess
};

cIGZSimManager* GetSimManager();

class cIGZImage : public cIGZUnknown {  // guess
public:
    virtual void Image03(); virtual void Image04(); virtual void Image05(); virtual void Image06();
    virtual void Image07(); virtual void Image08(); virtual void Image09(); virtual void Image10();
    virtual void Image11(); virtual void Image12(); virtual void Image13(); virtual void Image14();
    virtual void Image15(); virtual void Image16(); virtual void Image17(); virtual void Image18();
    virtual void Image19(); virtual void Image20(); virtual void Image21(); virtual void Image22();
    virtual void Image23(); virtual void Image24(); virtual void Image25();
    virtual uint32 GetWidth(int level);  // guess
};

struct cAtlasRect {  // guess
    int left, top, right, bottom;
};

struct cAtlasNode {  // guess
    cAtlasRect mRect;  // guess
    int mUnknown10[4];
};

class cRectAllocator {  // guess
public:
    ~cRectAllocator();

    int mUnknown00[2];
    std::vector<cAtlasNode> mNodes;  // guess
    int mUnknown14[3];
};

namespace nTSSG {

class cSceneHandle {  // guess
public:
    ~cSceneHandle();

    void* mPtr;
};

struct cFloorTile {  // guess
    int x, y, level;
};

struct cFloorRegion {  // guess
    char x, y, image, pad;
};

struct cWallRegion {  // guess
    int tile;
    char atlas;
};

struct cWallKey;

struct cTexCoord;

struct cImageGroup {  // guess
    void Blend(cImageGroup& source, float amount);  // guess
    void Clear();

    std::vector<cRZAutoRefCount<cIGZImage> > mImages[4];  // guess
};

class cILightMapManager : public cIGZUnknown {  // guess
};

// The game clears the four image vectors in the order 1, 3, 0, 2.
void cImageGroup::Clear() {
    mImages[1].clear();
    mImages[3].clear();
    mImages[0].clear();
    mImages[2].clear();
}

class cLightMapManager : public cILightMapManager, public cIGZMessageTarget2, public cRZUnknown {
public:
    cLightMapManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();                                     // guess
    virtual void Slot04();
    virtual void Reload();                                   // guess
    virtual void Shutdown();                                 // guess
    virtual void Update();                                   // guess
    virtual void Slot08();
    virtual void SetSmooth(bool smooth);                     // guess
    virtual void Slot10();
    virtual void Advance(float step);                        // guess
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual bool GetFloorCoords(const cFloorTile& tile, cTexCoord& min, cTexCoord& max);  // guess
    virtual bool GetFloorRect(const cFloorTile& tile, int& x0, int& y0, int& x1, int& y1, int& image);  // guess
    virtual void Slot20();
    virtual bool GetWallRect(const cWallKey& wall, int& x0, int& y0, int& x1, int& y1, int& image);  // guess
    virtual cIGZImage* GetImage(uint32 group, int index);    // guess
    // The virtual destructor makes the compiler emit the scalar deleting
    // destructor ??_G for this class; it is declared but not defined here, so
    // ??_G just calls the game's real ??1 and then operator delete.
    virtual ~cLightMapManager();  // declared but not defined: ??_G emits a call to the external ??1

    void Upload(cImageGroup& group);  // guess
    void ReadWorldSize();             // guess
    cFloorRegion FindFloor(const cFloorTile& tile);  // guess
    cWallRegion FindWall(const cWallKey& wall);      // guess
    void ComputeInsets();             // guess
    void MakeFloorImage();            // guess
    void MakeWallAtlas();             // guess

    bool mInit;                                 // 0x10 guess
    cTSMessageRegistration mRegistration;       // 0x14 guess
    char mUnknown1c[0x1c];
    bool mLoaded;                               // 0x38 guess
    char mUnknown39[0x13];
    int mWallHeight;                            // 0x4c guess
    char mUnknown50[0xc];
    int mWallTexSize;                           // 0x5c guess
    char mUnknown60[0x18];
    cImageGroup mLit;                           // 0x78 guess
    cImageGroup mShown;                         // 0xa8 guess
    std::set<long> mDirtyFloors;                // 0xd8 guess
    std::set<long> mDirtyWalls;                 // 0xe0 guess
    std::vector<cSceneHandle> mHandles[4];      // 0xe8 guess
    std::unordered_set<uint32> mFloors;         // 0x118 guess
    std::vector<uint32> mFreeTiles;             // 0x138 guess
    uint32 mUnknown144;
    float mTileSize;                            // 0x148 guess
    float mHalfTexel;                           // 0x14c guess
    std::unordered_map<uint32, int> mWalls;  // 0x150 guess
    std::vector<cRectAllocator> mAtlases;       // 0x170 guess
    float mInset0;                               // 0x17c guess
    float mInset1;                               // 0x180 guess
    float mInset2;                               // 0x184 guess
    float mInset3;                               // 0x188 guess
    char mUnknown18c[4];
    int mFramesLeft;                            // 0x190 guess
    int mFrames;                                // 0x194 guess
    float mStartAmount;                         // 0x198 guess
    int mUnknown19c;                            // 0x19c guess: the game's delete size is 0x1a0
};

// Not matching yet
cLightMapManager::cLightMapManager() {
}

void cLightMapManager::Advance(float step) {
    mShown.Blend(mLit, step);
    Upload(mShown);
}

cIGZImage* cLightMapManager::GetImage(uint32 group, int index) {
    if (group <= 3 && index >= 0 && index < mLit.mImages[group].size()) {
        return mLit.mImages[group][index];
    }
    return 0;
}

void cLightMapManager::Reload() {
    ReadWorldSize();
    ComputeInsets();
    if (mLit.mImages[1].empty()) {
        MakeFloorImage();
    }
    if (mLit.mImages[0].empty()) {
        MakeWallAtlas();
    }
    mLoaded = true;
}

void cLightMapManager::Update() {
    if (GetTSGlobals()->GetModeID() != 0xbea28c2) {
        return;
    }
    if (mFramesLeft > 0) {
        mFramesLeft--;
        mShown.Blend(mLit, 1.0f - (float)mFramesLeft / (float)mFrames * (1.0f - mStartAmount));
        Upload(mShown);
        GetSimManager()->GetView()->GetRenderer()->Invalidate();
    } else if (mDirtyFloors.size() || mDirtyWalls.size()) {
        Upload(mShown);
        mDirtyFloors.clear();
        mDirtyWalls.clear();
    }
}

// Not matching yet
void cLightMapManager::Shutdown() {
    mLit.Clear();
    mShown.Clear();
    for (int i = 0; i < 4; i++) {
        mHandles[i].clear();
    }
    mFloors.clear();
    mFreeTiles.clear();
    mWalls.clear();
    mAtlases.clear();
    mDirtyFloors.clear();
    mDirtyWalls.clear();
    mLoaded = false;
}

bool cLightMapManager::GetFloorRect(const cFloorTile& tile, int& x0, int& y0, int& x1, int& y1, int& image) {
    if (tile.level == 0) {
        if (mLit.mImages[1].empty()) {
            return false;
        }
        uint32 width = mLit.mImages[1][0]->GetWidth(0);
        uint32 size = width >> 6;
        x0 = tile.x * size;
        x1 = x0 + size;
        y1 = width - tile.y * size;
        y0 = y1 - size;
        image = 0;
        return true;
    }
    cFloorRegion region = FindFloor(tile);
    if (region.image < 0) {
        x0 = 0;
        x1 = 0;
        y0 = 0;
        y1 = 0;
        return false;
    }
    int index = region.image;
    if (index >= mLit.mImages[1].size()) {
        return false;
    }
    uint32 width = mLit.mImages[1][index]->GetWidth(0);
    uint32 size = width >> 6;
    x0 = region.x * size;
    x1 = x0 + size;
    y1 = width - region.y * size;
    y0 = y1 - size;
    image = index;
    return true;
}

void cLightMapManager::ComputeInsets() {
    float texSize = (float)mWallTexSize;
    float height = (float)mWallHeight;
    mInset0 = texSize / height;
    mInset1 = mInset0;
    mInset2 = texSize * 0.5f / height;
    mInset3 = mInset2;
}

bool cLightMapManager::GetWallRect(const cWallKey& wall, int& x0, int& y0, int& x1, int& y1, int& image) {
    cWallRegion region = FindWall(wall);
    if (region.atlas >= 0 && region.atlas < mAtlases.size()) {
        cAtlasRect rect = mAtlases[region.atlas].mNodes[region.tile].mRect;
        x0 = rect.left;
        x1 = rect.right;
        y1 = mWallHeight - rect.top;
        y0 = mWallHeight - rect.bottom;
        image = region.atlas;
        return true;
    }
    x0 = 0;
    x1 = 0;
    y0 = 0;
    y1 = 0;
    return false;
}

// guess: class-id helpers for the object factories, listed in the batch.
uint32 FenceManagerClassId() { return 0xeab6b59e; }
uint32 FloorManagerClassId() { return 0xe9945f8d; }
uint32 TerrainSnowManagerClassId() { return 0x5224dfdf; }
uint32 LotImposterClassId() { return 0x4d892b0b; }

// guess
bool RoofKindIsGreenhouse(int kind) { return kind == 15; }

// Not matching yet: the game's branch form (cwde/jns) is an old-MSVC idiom;
// MSVC 14.40 turns this into cmov.
int SkySampleKey(short key) {
    if (key < 0) {
        return 0x8000;
    }
    return key;
}

// guess
bool IsNoCeilingDataId(uint32 id) { return id == 0xf37e5ae0 || id == 0xecbbdc6f; }

struct cRoofMemberBind {  // guess
    void* mFunc;   // 0x00 guess
    int mPad04;    // guess
    int mArg08;    // guess
    int mArg0c;    // guess
};

// guess: the game's helper at a025b810, unnamed in symbols.json; it looks the
// name up on the object and compares it.
bool MatchObjectName(void* object, const char* name);

// guess
void __stdcall CutoutSubsetName(void* object) {
    MatchObjectName(object, "cutoutSubset");
}

// Not matching yet: the old MSVC scheduler preloads the arguments differently
// than MSVC 14.40 does.
void BindRoofMemberFunc(cRoofMemberBind* bind, void* func, int arg08, int arg0c) {
    bind->mFunc = func;
    bind->mArg08 = arg08;
    bind->mArg0c = arg0c;
}

// guess
void WindowStyle(cIGZWin* window) {
    window->Win80();  // guess: the game tail-calls vtable+0x140
}

}  // namespace nTSSG

// guess: the game's helper at a0b397b0, unnamed in symbols.json.
void UnregisterManagerByName(const char* name);

void UnregisterRenderTargetResources() {
    UnregisterManagerByName("rttManager");
}
