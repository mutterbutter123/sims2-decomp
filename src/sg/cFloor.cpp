// A floor of a lot: its tile geometry, ceiling, reflection and water canvas.

#include <map>
#include <set>

#include "IGZUnknown.h"
#include "cRZString.h"
#include "cRZAutoRefCountAssign.h"

class cParamBase {  // guess
public:
    virtual ~cParamBase() {}
};

class cParamFloat : public cParamBase {  // guess
public:
    cParamFloat(float value) : mValue(value) {}
    float mValue;  // guess
};

class cParamVector2 : public cParamBase {  // guess
public:
    cParamVector2(float x, float y) : mX(x), mY(y) {}
    float mX, mY;  // guess
};

struct cParamArray {  // guess
    void* mData;     // guess
    uint32 mUnknown;  // guess
    uint32 mCount;   // guess
    char mUnknown0C[0xc];
};

class cISceneNode : public cIGZUnknown {  // guess
public:
    virtual void Node03(); virtual void Node04(); virtual void Node05(); virtual void Node06();
    virtual void SetParameter(uint32 id, uint32 index, const cParamBase& value);  // guess
    virtual void Node08(); virtual void Node09(); virtual void Node10(); virtual void Node11();
    virtual void Node12(); virtual void Node13();
    virtual cParamArray GetParameter(uint32 id);  // guess
    virtual void Node15(); virtual void Node16(); virtual void Node17(); virtual void Node18(); virtual void Node19();
    virtual void Node20(); virtual void Node21(); virtual void Node22(); virtual void Node23(); virtual void Node24();
    virtual void Node25(); virtual void Node26(); virtual void Node27(); virtual void Node28(); virtual void Node29();
    virtual void Node30(); virtual void Node31(); virtual void Node32(); virtual void Node33();
    virtual cISceneNode* GetParent();  // guess
    virtual void Node35(); virtual void Node36(); virtual void Node37(); virtual void Node38(); virtual void Node39();
    virtual void Node40(); virtual void Node41(); virtual void Node42(); virtual void Node43(); virtual void Node44();
    virtual void Node45();
    virtual void RemoveChild(cISceneNode* child);  // guess
};

class cITSWorldObjects : public cIGZUnknown {  // guess
public:
    virtual void Objects03(); virtual void Objects04(); virtual void Objects05(); virtual void Objects06();
    virtual void Objects07(); virtual void Objects08(); virtual void Objects09(); virtual void Objects10();
    virtual void AddChild(cISceneNode* parent, cISceneNode* child);  // guess
};

cITSWorldObjects* SomeGlobalUpdate();  // guess

struct cFloorPoint {  // guess
    int mX, mY, mLevel;
};

class cIFloorGeometry : public cIGZUnknown {  // guess
public:
    virtual void Geometry03(); virtual void Geometry04(); virtual void Geometry05(); virtual void Geometry06();
    virtual void SetThickness(int thickness);  // guess
    virtual void Geometry08(); virtual void Geometry09();
    virtual void SetCornerHeight(const cFloorPoint& point, float height);  // guess
    virtual void Geometry11(); virtual void Geometry12(); virtual void Geometry13();
    virtual void MarkTilesChanged(int tiles);  // guess
};

class cIFloorPart : public cIGZUnknown {  // guess
public:
    virtual void Part03();
    virtual void Shutdown();  // guess
    virtual void Part05(); virtual void Part06(); virtual void Part07(); virtual void Part08(); virtual void Part09();
    virtual void Part10(); virtual void Part11(); virtual void Part12();
    virtual cISceneNode* GetNode();  // guess
};

struct cFloorTileKey {  // guess
    int mX, mY;
    bool operator<(const cFloorTileKey& other) const {
        return mX < other.mX || (mX == other.mX && mY < other.mY);
    }
};

struct cFloorTile {  // guess
    char mUnknown00[0x50];
    bool mHasWater;  // guess
};

namespace nTSSG {

class cFloor;

}  // namespace nTSSG

void AddFloorReflection(nTSSG::cFloor* floor);     // guess
void RemoveFloorReflection(nTSSG::cFloor* floor);  // guess

namespace nTSSG {

class cFloor : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Method03();
    virtual void Shutdown();  // guess
    virtual void Method05(int flag, int a, int b, int c, int d);  // guess
    virtual void Method06();
    virtual void SetFloor(int x, int y, int a, int b);  // guess
    virtual void SetCeiling(int x, int y, int a, int b);  // guess
    virtual void Method09();
    virtual void SetCornerHeight(int x, int y, float height);  // guess
    virtual void SetThickness(int thickness, bool later);      // guess
    virtual void ShowCeiling(bool show);                       // guess
    virtual void ShowWaterCanvas(bool show);                   // guess
    virtual void SetWaterCanvasMaterial(const char* name);     // guess
    virtual void Method15();
    virtual void SetWaterCanvasOffset(float u, float v);  // guess
    virtual void Method17();
    virtual void ShowReflection(bool show);   // guess
    virtual void MarkTilesChanged(int tiles);  // guess
    virtual void Method20(); virtual void Method21(); virtual void Method22();
    virtual void Method23(); virtual void Method24(); virtual void Method25();
    virtual ~cFloor();

    uint32 mRefCount;                           // 0x04
    int mLevel;                                 // 0x08, guess
    char mUnknown0C[0x8];
    cRZAutoRefCount<cISceneNode> mRoot;         // 0x14, guess
    cRZAutoRefCount<cIGZUnknown> mUnknown18;    // 0x18
    char mUnknown1C[0x4];
    cRZAutoRefCount<cISceneNode> mWaterCanvas;  // 0x20, guess
    cRZAutoRefCount<cISceneNode> mCeiling;      // 0x24, guess
    cRZAutoRefCount<cIGZUnknown> mUnknown28;    // 0x28
    cRZAutoRefCount<cIGZUnknown> mUnknown2C;    // 0x2c
    cRZAutoRefCount<cIGZUnknown> mUnknown30;    // 0x30
    cIGZUnknown* mGeometry;                     // 0x34, guess
    char mUnknown38[0x4];
    cIGZUnknown* mCeilingGeometry;              // 0x3c, guess
    std::map<cFloorTileKey, cFloorTile> mTiles;  // 0x40, guess
    std::set<cFloorTileKey> mChangedTiles;       // 0x48, guess
    cRZString mWaterMaterial;                    // 0x50, guess
    bool mDirty;                                 // 0x70, guess
    bool mTilesChanged;                          // 0x71, guess
    bool mThicknessPending;                      // 0x72, guess
    int mScaleParameter;                         // 0x74, guess
    int mOffsetParameter;                        // 0x78, guess
    float mSize;                                 // 0x7c, guess
    char mUnknown80[0x4];
    uint32 mReflectionCount;                     // 0x84, guess
    cRZAutoRefCount<cISceneNode> mReflection;    // 0x88, guess
    cRZAutoRefCount<cIFloorPart> mWalls;         // 0x8c, guess
    cRZAutoRefCount<cIFloorPart> mPool;          // 0x90, guess
};

// Not matching yet
cFloor::~cFloor() {
}

uint32 cFloor::Release() {
    mRefCount--;
    if (mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

void cFloor::SetFloor(int x, int y, int a, int b) {
    Method05(1, x, y, a, b);
}

void cFloor::SetCeiling(int x, int y, int a, int b) {
    Method05(0, x, y, a, b);
}

void cFloor::Shutdown() {
    mUnknown18 = 0;
    mWaterCanvas = 0;
    mRoot = 0;
    mUnknown28 = 0;
    mUnknown2C = 0;
    mUnknown30 = 0;
    mReflection = 0;
    if (mPool) {
        cISceneNode* node = mPool->GetNode();
        if (node && node->GetParent()) node->GetParent()->RemoveChild(node);
        mPool->Shutdown();
        mPool = 0;
    }
    if (mWalls) {
        mWalls->Shutdown();
        mWalls = 0;
    }
}

void cFloor::SetCornerHeight(int x, int y, float height) {
    cRZAutoRefCount<cIFloorGeometry> geometry;
    mGeometry->QueryInterface(0x8bcf832e, (void**)geometry.AsPPObj());
    cFloorPoint point = { x, y, mLevel };
    geometry->SetCornerHeight(point, height);
    cRZAutoRefCount<cIFloorGeometry> ceiling;
    mCeilingGeometry->QueryInterface(0x8bcf832e, (void**)ceiling.AsPPObj());
    point.mX = x;
    point.mY = y;
    point.mLevel = mLevel;
    ceiling->SetCornerHeight(point, height);
    mDirty = true;
}

void cFloor::SetThickness(int thickness, bool later) {
    if (later) {
        mThicknessPending = true;
        return;
    }
    cRZAutoRefCount<cIFloorGeometry> geometry;
    mGeometry->QueryInterface(0x8bcf832e, (void**)geometry.AsPPObj());
    geometry->SetThickness(thickness);
    cRZAutoRefCount<cIFloorGeometry> ceiling;
    mCeilingGeometry->QueryInterface(0x8bcf832e, (void**)ceiling.AsPPObj());
    ceiling->SetThickness(thickness);
}

void cFloor::ShowCeiling(bool show) {
    if (mCeiling) {
        cISceneNode* parent = mCeiling->GetParent();
        if (show) {
            if (!parent) SomeGlobalUpdate()->AddChild(mRoot, mCeiling);
        } else if (parent) {
            mRoot->RemoveChild(mCeiling);
        }
        mDirty = true;
    }
}

void cFloor::ShowWaterCanvas(bool show) {
    cISceneNode* parent = mWaterCanvas->GetParent();
    if (show) {
        if (!parent) SomeGlobalUpdate()->AddChild(mRoot, mWaterCanvas);
    } else if (parent) {
        mRoot->RemoveChild(mWaterCanvas);
    }
}

void cFloor::SetWaterCanvasOffset(float u, float v) {
    if (mScaleParameter >= 0 && (uint32)mScaleParameter < mWaterCanvas->GetParameter(0x9f5fdb0).mCount) {
        mWaterCanvas->SetParameter(0x9f5fdb0, mScaleParameter, cParamFloat(1.0f / mSize));
    }
    if (mOffsetParameter >= 0 && (uint32)mOffsetParameter < mWaterCanvas->GetParameter(0x9f5fdb6).mCount) {
        float x = -(v / mSize - 0.5f);
        float y = -(u / mSize - 0.5f);
        mWaterCanvas->SetParameter(0x9f5fdb6, mOffsetParameter, cParamVector2(x, y));
    }
}

void cFloor::ShowReflection(bool show) {
    if (mReflectionCount > 0) {
        cISceneNode* parent = mReflection->GetParent();
        if (show) {
            if (!parent) AddFloorReflection(this);
        } else if (parent) {
            RemoveFloorReflection(this);
        }
    }
}

void cFloor::MarkTilesChanged(int tiles) {
    cRZAutoRefCount<cIFloorGeometry> geometry;
    if (mGeometry && mGeometry->QueryInterface(0x8bcf832e, (void**)geometry.AsPPObj())) {
        mTilesChanged = true;
        geometry->MarkTilesChanged(tiles);
    }
    cRZAutoRefCount<cIFloorGeometry> ceiling;
    if (mCeilingGeometry && mCeilingGeometry->QueryInterface(0x8bcf832e, (void**)ceiling.AsPPObj())) {
        ceiling->MarkTilesChanged(tiles);
    }
}

}  // namespace nTSSG
