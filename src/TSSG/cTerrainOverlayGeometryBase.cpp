// nTSSG::cTerrainOverlayGeometryBase: the base of the overlays drawn over the terrain.
#include "IGZUnknown.h"
#include "cIGZMessage2.h"
#include "cRZAutoRefCountAssign.h"

// guess: class, member and method names are inferred from behaviour.

class cIOverlayShader : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();  // guess
    virtual void Unknown04();  // guess
    virtual void Unknown05();  // guess
    virtual bool IsValid();    // guess
};

struct cOverlayBounds {  // guess
    float mValues[4];
};

class cIOverlayGeometry : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();                                                   // guess
    virtual void Transform(const cOverlayBounds* bounds, void* out);            // guess
    virtual void GetExtent(void* out);                                          // guess
};

struct cOverlayTile {  // guess
    cOverlayBounds mBounds;     // guess
    char mUnknown10[0x9a];      // guess
    unsigned char mEdgeFlags;   // guess
    char mUnknownAB;            // guess
    unsigned char mTileFlags;   // guess
    char mUnknownAD[7];         // guess
    bool mVisible;              // guess
};

class cIOverlayTerrain {  // guess
public:
    virtual void Unknown00(); virtual void Unknown01(); virtual void Unknown02(); virtual void Unknown03();
    virtual void Unknown04(); virtual void Unknown05(); virtual void Unknown06(); virtual void Unknown07();
    virtual void Unknown08(); virtual void Unknown09();
    virtual uint32 GetFlags();                              // guess
    virtual cOverlayTile* GetTile(uint32 index, bool* edge);  // guess
};

class cIOverlayRenderer {  // guess
public:
    virtual void Unknown00(); virtual void Unknown01(); virtual void Unknown02(); virtual void Unknown03();
    virtual void Unknown04(); virtual void Unknown05(); virtual void Unknown06(); virtual void Unknown07();
    virtual void Unknown08(); virtual void Unknown09(); virtual void Unknown10(); virtual void Unknown11();
    virtual void Unknown12(); virtual void Unknown13(); virtual void Unknown14(); virtual void Unknown15();
    virtual void Unknown16(); virtual void Unknown17(); virtual void Unknown18(); virtual void Unknown19();
    virtual void Unknown20(); virtual void Unknown21(); virtual void Unknown22(); virtual void Unknown23();
    virtual void Unknown24(); virtual void Unknown25(); virtual void Unknown26(); virtual void Unknown27();
    virtual void Unknown28(); virtual void Unknown29(); virtual void Unknown30(); virtual void Unknown31();
    virtual void Draw(uint32 type, uint32 first, uint32 count, uint32 base, uint32 start, uint32 primitives);  // guess
};

struct cOverlayDrawContext {  // guess
    char mUnknown000[0x2a8];          // guess
    cIOverlayRenderer* mRenderer;     // guess
};

class cTerrainMessageRegistration {
public:
    ~cTerrainMessageRegistration();
    void Attach(cIGZMessageTarget2* target, int flags);
    void Remove(cIGZMessageTarget2* target, int flags);

    uint32 mData[2];
};

class cGeometryManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();  // guess
    virtual void Manager04(uint32 a, uint32 b, uint32 c, uint32 d);  // guess
    virtual void Manager05(cRZAutoRefCount<cIOverlayShader>* out);  // guess
};

cGeometryManager* GeometryManager();  // guess

class cRenderSystem;

namespace nGZGraphic4 {
class cVertexDeclarationList {  // guess
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void CreateShader(cRenderSystem* renderSystem, cIOverlayShader* defaultShader,
                              cRZAutoRefCount<cIOverlayShader>* out);
};
cVertexDeclarationList* GetVertexDeclarationsManager();  // guess
}

cRenderSystem* RenderSystem();  // guess

namespace nTSSG {

class cITerrainOverlayGeometryBase : public cIGZUnknown {};  // guess

class cTerrainOverlayGeometryBase : public cITerrainOverlayGeometryBase, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool IsSupported(uint32 unused);                     // guess
    virtual uint32* GetFlags();                                  // guess
    virtual void* GetDrawInfo(uint32 index);                     // guess
    virtual void Unknown06();                                    // guess
    virtual void Begin(uint32 pass, cOverlayDrawContext* context, uint32 unused);  // guess
    virtual void Unknown08();                                    // guess
    virtual bool Attach(cIOverlayTerrain* terrain);              // guess
    virtual bool Detach();                                       // guess
    virtual void Unknown11();                                    // guess
    virtual void Unknown12();                                    // guess
    virtual void CreateVertexFormat();                            // guess
    cTerrainOverlayGeometryBase();
    virtual ~cTerrainOverlayGeometryBase();

    uint32 mFlags;                                  // 0x08, guess
    uint32 mDrawFlags;                              // 0x0c, guess
    char mUnknown10[0x10];                          // guess
    char mExtent[0x18];                             // 0x20, guess
    char mDrawInfo[0xc];                            // 0x38, guess
    cIOverlayShader* mDrawShader;                   // 0x44, guess
    char mUnknown48[0xc];                           // guess
    char mTransform[0x14];                          // 0x54, guess
    float mDepthBias;                               // 0x68, guess
    bool mUnknown6C;                                // guess
    bool mIsEdge;                                   // 0x6d, guess
    cRZAutoRefCount<cIOverlayShader> mDefaultShader;  // 0x70, guess
    cRZAutoRefCount<cIOverlayShader> mShader;       // 0x74, guess
    uint32 mPass;                                   // 0x78, guess
    uint32 mFirst;                                  // 0x7c, guess
    uint32 mCount;                                  // 0x80, guess
    uint32 mBase;                                   // 0x84, guess
    uint32 mPrimitives;                             // 0x88, guess
    cRZAutoRefCount<cIOverlayGeometry> mGeometry;   // 0x8c, guess
    cIOverlayTerrain* mTerrain;                     // 0x90, guess
    cTerrainMessageRegistration mRegistration;      // 0x94, guess
};

cTerrainOverlayGeometryBase::~cTerrainOverlayGeometryBase() {}

bool cTerrainOverlayGeometryBase::IsSupported(uint32 unused) {
    if (!mShader || !mShader->IsValid()) {
        nGZGraphic4::cVertexDeclarationList* declarations =
            nGZGraphic4::GetVertexDeclarationsManager();
        if (mShader.mPtr) {
            cIOverlayShader* old = mShader.mPtr;
            mShader.mPtr = 0;
            old->Release();
        }
        declarations->CreateShader(RenderSystem(), mDefaultShader.mPtr, &mShader);
    }
    return mShader && mShader->IsValid();
}

void cTerrainOverlayGeometryBase::CreateVertexFormat() {
    cGeometryManager* manager = GeometryManager();
    manager->Manager03();
    manager = GeometryManager();
    manager->Manager04(0, 2, 0x5b830781, 0);
    manager = GeometryManager();
    mDefaultShader = 0;
    manager->Manager05(&mDefaultShader);
}

uint32* cTerrainOverlayGeometryBase::GetFlags() {
    mDrawFlags = mTerrain->GetFlags();
    if (mGeometry) mGeometry->GetExtent(mExtent);
    return &mDrawFlags;
}

void* cTerrainOverlayGeometryBase::GetDrawInfo(uint32 index) {
    bool edge;
    cOverlayTile* tile = mTerrain->GetTile(index, &edge);
    if (tile->mVisible) {
        cOverlayBounds bounds = tile->mBounds;
        if (mGeometry) {
            mGeometry->Transform(&bounds, mTransform);
            if (tile->mTileFlags & 1) mDepthBias += 0.25f;
        }
        mIsEdge = edge && (tile->mEdgeFlags & 2);
        mDrawShader = mDefaultShader;
    } else {
        mDrawShader = 0;
    }
    return mDrawInfo;
}

void cTerrainOverlayGeometryBase::Begin(uint32 pass, cOverlayDrawContext* context, uint32 unused) {
    if (pass == mPass) context->mRenderer->Draw(3, mFirst, mCount, 0, mBase, mPrimitives);
}

bool cTerrainOverlayGeometryBase::Attach(cIOverlayTerrain* terrain) {
    CreateVertexFormat();
    mTerrain = terrain;
    mRegistration.Attach(static_cast<cIGZMessageTarget2*>(this), 0);
    return true;
}

bool cTerrainOverlayGeometryBase::Detach() {
    mTerrain = 0;
    mGeometry = 0;
    mRegistration.Remove(static_cast<cIGZMessageTarget2*>(this), 0);
    return true;
}

}  // namespace nTSSG
