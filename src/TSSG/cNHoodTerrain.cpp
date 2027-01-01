// nTSSG::cNHoodTerrain: the height field of a neighbourhood, and the ground mesh built from it.
#include <unordered_map>
#include <vector>
#include "cIGZMessage2.h"
#include "cTSConfigTargets.h"
#include "cVector3.h"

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

class cIGZTerrain : public cIGZUnknown {  // guess
public:
    virtual void Terrain03(); virtual void Terrain04(); virtual void Terrain05(); virtual void Terrain06();
    virtual void Terrain07(); virtual void Terrain08(); virtual void Terrain09();
    virtual float GetHeight(uint32 x, uint32 y);  // guess
    virtual void Terrain11(); virtual void Terrain12(); virtual void Terrain13(); virtual void Terrain14();
    virtual void Terrain15();
    virtual float GetWaterHeight();  // guess
    virtual void Terrain17(); virtual void Terrain18();
    virtual void Refresh();  // guess
};

void SubmitRenderable(void* renderable);  // guess

namespace nTSSG {

extern const cVector3 kZeroVector;  // guess

struct cNHoodTile {  // guess
    uint32 x, y;  // guess
    int side;     // guess
};

struct cNHoodTriangle {  // guess
    unsigned char mRemoved : 1;
};

struct cNHoodRect {  // guess
    int x0, y0, x1, y1;  // guess
};

struct cNHoodBox {  // guess
    cVector3 mMin, mMax;
};

class cINHoodReflectionNode : public cIGZUnknown {  // guess
public:
    virtual void Node003(); virtual void Node004(); virtual void Node005(); virtual void Node006();
    virtual void Node007(); virtual void Node008(); virtual void Node009(); virtual void Node010();
    virtual void Node011(); virtual void Node012(); virtual void Node013(); virtual void Node014();
    virtual void Node015(); virtual void Node016(); virtual void Node017(); virtual void Node018();
    virtual void Node019(); virtual void Node020(); virtual void Node021(); virtual void Node022();
    virtual void Node023(); virtual void Node024(); virtual void Node025(); virtual void Node026();
    virtual void Node027(); virtual void Node028(); virtual void Node029(); virtual void Node030();
    virtual void Node031(); virtual void Node032(); virtual void Node033(); virtual void Node034();
    virtual void Node035(); virtual void Node036(); virtual void Node037(); virtual void Node038();
    virtual void Node039(); virtual void Node040(); virtual void Node041(); virtual void Node042();
    virtual void Node043(); virtual void Node044(); virtual void Node045(); virtual void Node046();
    virtual void Node047(); virtual void Node048(); virtual void Node049(); virtual void Node050();
    virtual void Node051(); virtual void Node052(); virtual void Node053(); virtual void Node054();
    virtual void Node055(); virtual void Node056(); virtual void Node057(); virtual void Node058();
    virtual void Node059(); virtual void Node060(); virtual void Node061(); virtual void Node062();
    virtual void Node063(); virtual void Node064(); virtual void Node065(); virtual void Node066();
    virtual void Node067(); virtual void Node068(); virtual void Node069(); virtual void Node070();
    virtual void Node071(); virtual void Node072(); virtual void Node073(); virtual void Node074();
    virtual void Node075(); virtual void Node076(); virtual void Node077(); virtual void Node078();
    virtual void Node079(); virtual void Node080(); virtual void Node081(); virtual void Node082();
    virtual void Node083(); virtual void Node084(); virtual void Node085(); virtual void Node086();
    virtual void Node087(); virtual void Node088(); virtual void Node089(); virtual void Node090();
    virtual void Node091(); virtual void Node092(); virtual void Node093(); virtual void Node094();
    virtual void SetOwner(void* owner, int flags);  // guess
    virtual void Node096(); virtual void Node097(); virtual void Node098(); virtual void Node099();
    virtual void Node100(); virtual void Node101(); virtual void Node102(); virtual void Node103();
    virtual void Node104(); virtual void Node105(); virtual void Node106(); virtual void Node107();
    virtual void Node108(); virtual void Node109(); virtual void Node110(); virtual void Node111();
    virtual void Node112(); virtual void Node113(); virtual void Node114(); virtual void Node115();
    virtual void Node116(); virtual void Node117(); virtual void Node118(); virtual void Node119();
    virtual void Node120(); virtual void Node121(); virtual void Node122();
    virtual void SetVisible(bool visible);  // guess
};

class cINHoodScene {  // guess
public:
    virtual void Scene00(); virtual void Scene01(); virtual void Scene02(); virtual void Scene03();
    virtual void Scene04(); virtual void Scene05(); virtual void Scene06(); virtual void Scene07();
    virtual void Scene08(); virtual void Scene09(); virtual void Scene10(); virtual void Scene11();
    virtual void Scene12(); virtual void Scene13(); virtual void Scene14(); virtual void Scene15();
    virtual void Scene16(); virtual void Scene17(); virtual void Scene18(); virtual void Scene19();
    virtual void Scene20(); virtual void Scene21(); virtual void Scene22(); virtual void Scene23();
    virtual void Scene24(); virtual void Scene25(); virtual void Scene26(); virtual void Scene27();
    virtual void Scene28(); virtual void Scene29(); virtual void Scene30(); virtual void Scene31();
    virtual void Scene32(); virtual void Scene33(); virtual void Scene34(); virtual void Scene35();
    virtual void Scene36(); virtual void Scene37(); virtual void Scene38(); virtual void Scene39();
    virtual void Scene40(); virtual void Scene41(); virtual void Scene42(); virtual void Scene43();
    virtual void Scene44();
    virtual void AddNode(void* node);     // guess
    virtual void RemoveNode(void* node);  // guess
};

class cNHoodRenderer {  // guess
public:
    virtual void Renderer00(); virtual void Renderer01(); virtual void Renderer02(); virtual void Renderer03();
    virtual void Renderer04(); virtual void Renderer05(); virtual void Renderer06(); virtual void Renderer07();
    virtual void Renderer08(); virtual void Renderer09(); virtual void Renderer10(); virtual void Renderer11();
    virtual void Renderer12();
    virtual void* GetRenderable();  // guess
};

class cINHoodTerrain : public cIGZUnknown {  // guess
public:
    virtual bool Init() = 0;
    virtual void Terrain04() = 0;
    virtual void Load() = 0;
    virtual void CopyHeights() = 0;
    virtual void Terrain07() = 0;
    virtual void GetVertex(uint32 x, uint32 y, cVector3& out) = 0;
    virtual void GetNormal(uint32 x, uint32 y, cVector3& out) = 0;
    virtual void SetHeight(uint32 x, uint32 y, float height) = 0;
    virtual void Terrain11() = 0;
    virtual void RemoveLotTerrain(uint32 id) = 0;
    virtual void Terrain13() = 0;
    virtual void Terrain14() = 0;
    virtual void RemoveTile(const cNHoodTile& tile) = 0;
    virtual void RestoreTile(const cNHoodTile& tile) = 0;
    virtual void Update() = 0;
    virtual void SetWaterVisible(bool visible) = 0;
    virtual void SetReflectionVisible(bool visible) = 0;
};

class cINHoodHeightField : public cIGZUnknown {  // guess
public:
    virtual void GetExtent(float* minX, float* minY, float* maxX, float* maxY) = 0;
    virtual bool IsInBounds(float x, float y) = 0;
    virtual float GetHeightAt(float x, float y) = 0;
};

class cINHoodGridSource : public cIGZUnknown {  // guess
public:
    virtual void GetGrid(cVector3** vertices, cVector3** normals, cVector3** coords, uint32* count,
                         uint32* width) = 0;
    virtual void GetBox(const cNHoodRect& rect, cNHoodBox& box) = 0;
};

class cNHoodTerrain : public cRZUnknown,
                      public cINHoodTerrain,
                      public cIGZMessageTarget2,
                      public cINHoodHeightField,
                      public cINHoodGridSource {
public:
    cNHoodTerrain();
    virtual ~cNHoodTerrain();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);

    virtual bool Init();
    virtual void Terrain04();
    virtual void Load();
    virtual void CopyHeights();
    virtual void Terrain07();
    virtual void GetVertex(uint32 x, uint32 y, cVector3& out);
    virtual void GetNormal(uint32 x, uint32 y, cVector3& out);
    virtual void SetHeight(uint32 x, uint32 y, float height);
    virtual void Terrain11();
    virtual void RemoveLotTerrain(uint32 id);
    virtual void Terrain13();
    virtual void Terrain14();
    virtual void RemoveTile(const cNHoodTile& tile);
    virtual void RestoreTile(const cNHoodTile& tile);
    virtual void Update();
    virtual void SetWaterVisible(bool visible);
    virtual void SetReflectionVisible(bool visible);

    virtual void GetExtent(float* minX, float* minY, float* maxX, float* maxY);
    virtual bool IsInBounds(float x, float y);
    virtual float GetHeightAt(float x, float y);

    virtual void GetGrid(cVector3** vertices, cVector3** normals, cVector3** coords, uint32* count, uint32* width);
    virtual void GetBox(const cNHoodRect& rect, cNHoodBox& box);

    static void LoadRenderTunables();                           // guess
    void RebuildDirtyLevels();                                  // guess
    void AssignTriangleBaseSubset(const cNHoodTile& tile);      // guess
    void AssignTrianglePaintSubsets(const cNHoodTile& tile);    // guess
    void RemoveTriangleFromSubset(uint32 subset, int triangle);  // guess
    void SetupGrid(int width, int height);                      // guess
    void BuildPaintMaterials();                                 // guess
    void BuildScene();                                          // guess
    void CreateReflectionNode(void* water);                     // guess
    void UpdateWaterMaterial();                                 // guess

    bool mInitialized;                   // guess
    float mSpacing;                      // guess
    float mWaterHeight;                  // guess
    uint32 mWidth, mHeight;              // guess
    uint32 mCellsX, mCellsY;             // guess
    uint32 mTriangleStride;              // guess
    uint32 mBlockStride;                 // guess
    uint32 mUnknown3c[10];               // guess
    bool mUnknown64;                     // guess
    bool mDirty;                         // guess
    bool mWaterVisible;                  // guess
    bool mReflectionVisible;             // guess
    uint32 mUnknown68;                   // guess
    cTSMessageRegistration mRegistration;  // guess
    cAutoRef<cIGZTerrain> mTerrain;      // guess
    std::vector<cVector3> mVertices;     // guess
    std::vector<cVector3> mNormals;      // guess
    std::vector<cVector3> mCoords;       // guess
    std::vector<uint32> mSubsets;        // guess
    uint32 mUnknowna8[8];                // guess
    std::vector<uint16> mBaseSubsets;    // guess
    std::vector<uint16> mPaintSubsets;   // guess
    std::vector<uint16> mDetailSubsets;  // guess
    uint32 mUnknownec[8];                // guess
    std::vector<std::vector<uint16> > mExtraSubsets;  // guess
    std::vector<cNHoodTriangle> mTriangleFlags;       // guess
    uint32 mUnknown124[25];              // guess
    cINHoodScene* mScene;                // guess
    uint32 mUnknown18c[11];              // guess
    void* mWaterNode;                    // guess
    cAutoRef<cINHoodReflectionNode> mReflectionNode;      // guess
    std::unordered_map<uint32, cAutoRef<cIGZUnknown> > mLotTerrain;  // guess
    cNHoodRenderer* mRenderer;          // guess
    uint32 mUnknown1e4[4];               // guess
    cNHoodBox mBounds;                   // guess
};

// Not matching yet
cNHoodTerrain::cNHoodTerrain() {}

bool cNHoodTerrain::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x8bcc813e:
            *out = static_cast<cINHoodTerrain*>(this);
            break;
        case 0x452294aa:
            *out = static_cast<cIGZMessageTarget2*>(this);
            break;
        case 0x2c2a7106:
            *out = static_cast<cINHoodHeightField*>(this);
            break;
        default:
            return cRZUnknown::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

static bool sTunablesLoaded;  // guess

bool cNHoodTerrain::Init() {
    if (!sTunablesLoaded) LoadRenderTunables();
    mRegistration.Register(this, 0);
    mInitialized = true;
    return true;
}

void cNHoodTerrain::CopyHeights() {
    for (uint32 y = 0; y < mHeight; ++y) {
        for (uint32 x = 0; x < mWidth; ++x) {
            float height = mTerrain->GetHeight(x, y);
            SetHeight(x, y, height);
        }
    }
}

void cNHoodTerrain::GetVertex(uint32 x, uint32 y, cVector3& out) {
    out = mVertices[y * mWidth + x];
}

void cNHoodTerrain::GetNormal(uint32 x, uint32 y, cVector3& out) {
    if (x < mWidth && y < mHeight) {
        out = mNormals[y * mWidth + x];
    } else {
        out = kZeroVector;
    }
}

void cNHoodTerrain::SetHeight(uint32 x, uint32 y, float height) {
    mVertices[y * mWidth + x].z = height;
    mDirty = true;
}

void cNHoodTerrain::Update() {
    if (mDirty) {
        RebuildDirtyLevels();
        SubmitRenderable(mRenderer->GetRenderable());
    }
}

void cNHoodTerrain::SetWaterVisible(bool visible) {
    if (mWaterVisible != visible) {
        mWaterVisible = visible;
        if (mScene && mWaterNode) {
            if (visible) {
                mScene->AddNode(mWaterNode);
            } else {
                mScene->RemoveNode(mWaterNode);
            }
        }
    }
}

void cNHoodTerrain::SetReflectionVisible(bool visible) {
    if (mReflectionVisible != visible) {
        mReflectionVisible = visible;
        if (mScene) {
            if (visible) {
                if (mWaterNode) {
                    if (!mReflectionNode) CreateReflectionNode(mWaterNode);
                    mScene->AddNode(mReflectionNode);
                }
            } else {
                mScene->RemoveNode(mReflectionNode);
                mReflectionNode->SetOwner(0, 0);
                mReflectionNode->SetVisible(false);
                mReflectionNode.Reset();
            }
        }
        UpdateWaterMaterial();
    }
}

void cNHoodTerrain::GetExtent(float* minX, float* minY, float* maxX, float* maxY) {
    *minX = 0;
    *minY = 0;
    *maxX = mCellsX * mSpacing;
    *maxY = mCellsY * mSpacing;
}

bool cNHoodTerrain::IsInBounds(float x, float y) {
    return x >= 0 && y >= 0 && mWidth * mSpacing >= x && mHeight * mSpacing >= y;
}

// Rounds down by way of the float's bit pattern; the game inlines it into GetHeightAt.
// Not matching yet
inline int FloorToInt(float value) {  // guess
    union {
        float f;
        int i;
    } bits;
    bits.f = (value - 0.5f) + 12582912.0f;
    int result = bits.i - 0x4b400000;
    if ((float)(result + 1) == value) ++result;
    return result;
}

float cNHoodTerrain::GetHeightAt(float x, float y) {
    float gridX = x / mSpacing;
    float gridY = y / mSpacing;
    uint32 cellX = FloorToInt(gridX);
    uint32 cellY = FloorToInt(gridY);
    float fractionX = gridX - cellX;
    float low = mVertices[cellY * mWidth + cellX].z +
                (mVertices[cellY * mWidth + cellX + 1].z - mVertices[cellY * mWidth + cellX].z) * fractionX;
    float high = mVertices[(cellY + 1) * mWidth + cellX].z +
                 (mVertices[(cellY + 1) * mWidth + cellX + 1].z - mVertices[(cellY + 1) * mWidth + cellX].z) * fractionX;
    return low + (high - low) * (gridY - cellY);
}

void cNHoodTerrain::GetGrid(cVector3** vertices, cVector3** normals, cVector3** coords, uint32* count,
                            uint32* width) {
    if (vertices) *vertices = &mVertices[0];
    if (normals) *normals = &mNormals[0];
    if (coords) *coords = &mCoords[0];
    *count = 1;
    *width = mWidth;
}

}  // namespace nTSSG
