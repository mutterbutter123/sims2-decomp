// nTSWorld::cWorldTerrain: the ground heights and paint layers of a lot.
#include <vector>
#include "cRZAutoRefCountAssign.h"
#include "cRZString.h"

typedef unsigned char uint8;

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown() {}

    int mUnknown04;
};

class cIGZOStream : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05(uint8 value);  // guess
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08(int value);  // guess
    virtual void SetUint32(uint32 value);  // guess
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void SetFloat32(float value);  // guess
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void SetType(void* value);  // guess
    virtual void Unknown16();
    virtual void Unknown17();
    virtual bool GetError();  // guess
};

class cIGZIStream;

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool GetService(uint32 service, uint32 interfaceId, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

struct cTSTileLocation;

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
    virtual void World63();
    virtual float GetGroundHeight(int x, int y);  // guess
    virtual void World65(); virtual void World66(); virtual void World67(); virtual void World68();
    virtual void World69(); virtual void World70(); virtual bool IsTileInLot(const cTSTileLocation& tile);  // guess
    virtual void World72();
    virtual void World73(); virtual void World74(); virtual void World75(); virtual void World76();
    virtual void World77(); virtual void World78(); virtual void World79(); virtual void World80();
    virtual void World81(); virtual void World82(); virtual void World83(); virtual void World84();
    virtual uint32 GetLotWidth();   // guess
    virtual uint32 GetLotHeight();  // guess
};

class cITSSegmentSerializer : public cIGZUnknown {  // guess
public:
    virtual void Segment03(); virtual void Segment04(); virtual void Segment05(); virtual void Segment06();
    virtual void Segment07(); virtual void Segment08(); virtual void Segment09(); virtual void Segment10();
    virtual void Segment11(); virtual void Segment12(); virtual void Segment13(); virtual void Segment14();
    virtual void Segment15(); virtual void Segment16(); virtual void Segment17(); virtual void Segment18();
    virtual void Segment19(); virtual void Segment20(); virtual void Segment21(); virtual void Segment22();
    virtual void Segment23(); virtual void Segment24(); virtual void Segment25(); virtual void Segment26();
    virtual void Segment27(); virtual void Segment28(); virtual void Segment29(); virtual void Segment30();
    virtual void Segment31(); virtual void Segment32(); virtual void Segment33(); virtual void Segment34();
    virtual void Segment35(); virtual void Segment36(); virtual void Segment37(); virtual void Segment38();
    virtual void Segment39(); virtual void Segment40(); virtual void Segment41(); virtual void Segment42();
    virtual void Segment43(); virtual void Segment44(); virtual void Segment45(); virtual void Segment46();
    virtual void Segment47(); virtual void Segment48(); virtual void Segment49(); virtual void Segment50();
    virtual void Segment51(); virtual void Segment52(); virtual void Segment53(); virtual void Segment54();
    virtual void Segment55(); virtual void Segment56(); virtual void Segment57(); virtual void Segment58();
    virtual void Segment59(); virtual void Segment60(); virtual void Segment61(); virtual void Segment62();
    virtual void Segment63(); virtual void Segment64(); virtual void Segment65(); virtual void Segment66();
    virtual void Segment67(); virtual void Segment68(); virtual void Segment69(); virtual void Segment70();
    virtual void Segment71();
    virtual bool Save(void* object, void* segment, uint32 id);            // guess
    virtual int Load(void* object, void* segment, uint32 id, int flags);  // guess
};

struct cSegmentSerializerRef {  // guess
    cSegmentSerializerRef() : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(0x56b906e, 0x9af5e924, (void**)&mPtr);
    }
    ~cSegmentSerializerRef();

    cITSSegmentSerializer* mPtr;
};

extern cRZString kBasePaintName;  // guess
extern float kWaterDepthTolerance;  // guess

class cITSLotInfo;  // guess

class cITSNeighborhoodLots {  // guess
public:
    virtual void Lots00(); virtual void Lots01(); virtual void Lots02(); virtual void Lots03();
    virtual void Lots04(); virtual void Lots05(); virtual void Lots06(); virtual void Lots07();
    virtual void Lots08(); virtual void Lots09(); virtual void Lots10(); virtual void Lots11();
    virtual void Lots12(); virtual void Lots13(); virtual void Lots14(); virtual void Lots15();
    virtual void Lots16(); virtual void Lots17(); virtual void Lots18(); virtual void Lots19();
    virtual void Lots20(); virtual void Lots21(); virtual void Lots22(); virtual void Lots23();
    virtual void Lots24(); virtual void Lots25(); virtual void Lots26(); virtual void Lots27();
    virtual void Lots28(); virtual void Lots29(); virtual void Lots30(); virtual void Lots31();
    virtual void Lots32(); virtual void Lots33(); virtual void Lots34(); virtual void Lots35();
    virtual void Lots36(); virtual void Lots37(); virtual void Lots38(); virtual void Lots39();
    virtual void Lots40(); virtual void Lots41(); virtual void Lots42(); virtual void Lots43();
    virtual void Lots44(); virtual void Lots45(); virtual void Lots46(); virtual void Lots47();
    virtual void Lots48(); virtual void Lots49(); virtual void Lots50(); virtual void Lots51();
    virtual void Lots52(); virtual void Lots53(); virtual void Lots54(); virtual void Lots55();
    virtual void Lots56();
    virtual cITSLotInfo* GetLot(int lot);  // guess
};

class cIView;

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

cIGZSimManager* GetSimManager();  // guess

class cITSProgressWindow {  // guess
public:
    virtual void Window00(); virtual void Window01(); virtual void Window02(); virtual void Window03();
    virtual void Window04(); virtual void Window05(); virtual void Window06(); virtual void Window07();
    virtual void Window08(); virtual void Window09(); virtual void Window10(); virtual void Window11();
    virtual void Window12(); virtual void Window13(); virtual void Window14(); virtual void Window15();
    virtual void Window16(); virtual void Window17(); virtual void Window18(); virtual void Window19();
    virtual void Window20(); virtual void Window21(); virtual void Window22();
    virtual void SetActive(int active);  // guess
};

class cITSLoadProgress : public cIGZUnknown {  // guess
public:
    virtual void Progress03();
    virtual cITSProgressWindow* GetWindow();  // guess
    virtual void Progress05(); virtual void Progress06(); virtual void Progress07(); virtual void Progress08();
    virtual void Progress09(); virtual void Progress10(); virtual void Progress11(); virtual void Progress12();
    virtual void Progress13(); virtual void Progress14(); virtual void Progress15(); virtual void Progress16();
    virtual void Progress17();
    virtual int IsShown();  // guess
};

class cIResourceManager : public cIGZUnknown {  // guess
public:
    virtual void Resource03(); virtual void Resource04(); virtual void Resource05(); virtual void Resource06();
    virtual void Resource07(); virtual void Resource08(); virtual void Resource09(); virtual void Resource10();
    virtual void Resource11(); virtual void Resource12(); virtual void Resource13(); virtual void Resource14();
    virtual void Resource15(); virtual void Resource16(); virtual void Resource17(); virtual void Resource18();
    virtual void Resource19(); virtual void Resource20(); virtual void Resource21(); virtual void Resource22();
    virtual void Resource23(); virtual void Resource24(); virtual void Resource25(); virtual void Resource26();
    virtual void Resource27(); virtual void Resource28(); virtual void Resource29(); virtual void Resource30();
    virtual void Resource31(); virtual void Resource32(); virtual void Resource33(); virtual void Resource34();
    virtual void Resource35(); virtual void Resource36(); virtual void Resource37(); virtual void Resource38();
    virtual void Resource39(); virtual void Resource40(); virtual void Resource41(); virtual void Resource42();
    virtual void Resource43(); virtual void Resource44(); virtual void Resource45(); virtual void Resource46();
    virtual void Resource47(); virtual void Resource48(); virtual void Resource49(); virtual void Resource50();
    virtual void Resource51(); virtual void Resource52(); virtual void Resource53(); virtual void Resource54();
    virtual void Resource55(); virtual void Resource56(); virtual void Resource57(); virtual void Resource58();
    virtual void Resource59(); virtual void Resource60(); virtual void Resource61(); virtual void Resource62();
    virtual void Resource63(); virtual void Resource64(); virtual void Resource65(); virtual void Resource66();
    virtual void Resource67(); virtual void Resource68(); virtual void Resource69(); virtual void Resource70();
    virtual void Resource71();
    virtual bool WriteResource(cIGZUnknown* object, void* segment, uint32 id);              // guess
    virtual int ReadResource(cIGZUnknown* object, void* segment, uint32 id, uint32 flags);  // guess
};

class cResourceManagerPtr {  // guess
public:
    cResourceManagerPtr() : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(0x56b906e, 0x9af5e924, reinterpret_cast<void**>(&mPtr));
    }
    ~cResourceManagerPtr();
    cIResourceManager* operator->() const { return mPtr; }

    cIResourceManager* mPtr;  // guess
};

namespace nTSWorld {

template <class T>
class c2DArray {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual ~c2DArray();

    void SetSize(uint32 width, uint32 height);  // guess
    T& At(int x, int y) { return mCells[mWidth * y + x]; }  // guess

    uint32 mRefCount;  // guess
    uint32 mWidth;     // guess
    uint32 mHeight;    // guess
    std::vector<T> mCells;
};

struct cPaintVertex {  // guess
    uint8 mPaint[4];
};

struct cPaintLayer {  // guess
    cRZString mName;
    c2DArray<uint8> mWeights;
};

extern float gTerrainHeightOffset;  // guess: 1.0

class cIWorldTerrain : public cIGZUnknown {
public:
    virtual bool Init();      // guess
    virtual bool Shutdown();  // guess
    virtual bool Save(void* segment);                            // guess
    virtual bool Load(void* segment, cITSLoadProgress* progress);  // guess
    virtual bool CreateForLot(int lot, int unused);              // guess
    virtual void Terrain08();
    virtual void Terrain09();
    virtual void SetHeight(uint32 x, uint32 y, float height);  // guess
    virtual void Terrain11();
    virtual float GetHeight(uint32 x, uint32 y);               // guess
    virtual bool IsAboveGround(int x, int y);                  // guess
    virtual bool IsWater(int x, int y);                        // guess
    virtual void Terrain15(); virtual void Terrain16(); virtual void Terrain17();
    virtual uint8 GetPaintIndex(const cIGZString& name);       // guess
    virtual void GetPaintLayerName(uint8 layer, cIGZString& name);  // guess
    virtual uint32 GetPaintLayerCount();  // guess
    virtual bool UsesPaint(const cIGZString& name);            // guess
    virtual void Terrain22(); virtual void Terrain23(); virtual void Terrain24();
    virtual void ReducePaint(int x, int y, uint8 amount);      // guess
    virtual void ClearPaint(int x, int y);                     // guess
    virtual void RemovePaint(uint8 layer, int x, int y, uint8 amount);  // guess
    virtual void RemovePaintLayer(uint8 layer);                // guess
    virtual void Terrain29();
    virtual uint8 GetPaintWeight(uint8 layer, int x, int y);   // guess
    virtual uint8 GetPaintTotal(int x, int y);                 // guess
    virtual void GetVertexLayers(int x, int y, std::vector<uint8>& layers);  // guess
    virtual void Terrain33();
    virtual uint8* GetPaintWeights(uint8 layer);               // guess
    virtual bool VertexHasPaint(uint8 layer, int x, int y);    // guess
    virtual void Terrain36(); virtual void Terrain37();
    virtual void GetVertexPosition(int x, int y, float* worldX, float* worldY);  // guess
};

class cIWorldPersistent : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);  // guess
    virtual bool Read(cIGZIStream& stream);   // guess
    virtual uint32 GetGZCLSID();              // guess
};

class cWorldTerrain : public cRZUnknown, public cIWorldTerrain, public cIWorldPersistent {
public:
    virtual ~cWorldTerrain();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    virtual bool Shutdown();
    virtual bool Save(void* segment);
    virtual bool Load(void* segment, cITSLoadProgress* progress);
    virtual bool CreateForLot(int lot, int unused);
    virtual void SetHeight(uint32 x, uint32 y, float height);
    virtual float GetHeight(uint32 x, uint32 y);
    virtual bool IsAboveGround(int x, int y);
    virtual bool IsWater(int x, int y);
    virtual void GetPaintLayerName(uint8 layer, cIGZString& name);
    virtual uint32 GetPaintLayerCount();
    virtual bool UsesPaint(const cIGZString& name);
    virtual void ReducePaint(int x, int y, uint8 amount);
    virtual void ClearPaint(int x, int y);
    virtual void RemovePaint(uint8 layer, int x, int y, uint8 amount);
    virtual void RemovePaintLayer(uint8 layer);
    virtual uint8 GetPaintWeight(uint8 layer, int x, int y);
    virtual uint8 GetPaintTotal(int x, int y);
    virtual void GetVertexLayers(int x, int y, std::vector<uint8>& layers);
    virtual uint8* GetPaintWeights(uint8 layer);
    virtual bool VertexHasPaint(uint8 layer, int x, int y);
    virtual void GetVertexPosition(int x, int y, float* worldX, float* worldY);
    virtual bool Write(cIGZOStream& stream);

    void Clear();                                          // guess
    void WritePaint(void* segment);                        // guess
    void ReadPaint(void* segment);                         // guess
    void DropOldLotTexturePaint();                         // guess
    void SetBounds();                                      // guess
    void ResetHeights();                                   // guess
    void MakeWaterFlags();                                 // guess
    void UpdateLot(cITSLotInfo* lot);                      // guess
    void RefreshWater();                                   // guess
    void UpdatePaint();                                    // guess
    void PostHeightChange(uint32 x, uint32 y, float height);  // guess

    bool mLoaded;                              // guess
    cRZAutoRefCount<cITSWorldSystem> mWorld;   // guess
    bool mHasOldPaint;                         // guess
    cRZString mName;                           // guess
    cRZAutoRefCount<c2DArray<float> > mHeights;  // guess
    uint32 mLotWidth;                          // guess
    uint32 mLotHeight;                         // guess
    uint32 mMinX, mMinY, mMaxX, mMaxY;         // guess
    uint32 mUnknown58;                         // guess
    std::vector<cPaintLayer> mLayers;          // guess
    c2DArray<cPaintVertex> mVertices;          // guess
    uint32 mUnknown84[8];                      // guess
    uint32 mSizeX;                             // guess
    uint32 mSizeY;                             // guess
    uint32 mUnknownAc[3];                      // guess
    float mTileSize;                           // guess
    uint8 mBasePaint;                          // guess
    uint32 mUnknownC0[17];                     // guess
    uint32 mVersion;                           // guess
    uint32 mUnknown108[2];                     // guess
};

// Not matching yet
cWorldTerrain::~cWorldTerrain() {}

bool cWorldTerrain::Shutdown() {
    if (mLoaded) Clear();
    mWorld = 0;
    return true;
}

float cWorldTerrain::GetHeight(uint32 x, uint32 y) {
    if (x >= mMinX && y >= mMinY && x <= mMaxX && y <= mMaxY) return mHeights->At(x, y);
    return 0.0f;
}

bool cWorldTerrain::IsAboveGround(int x, int y) {
    float height = mHeights->At(x, y);
    return height > mWorld->GetGroundHeight(x, y);
}

bool cWorldTerrain::IsWater(int x, int y) {
    float height = mHeights->At(x, y);
    return mWorld->GetGroundHeight(x, y) - height <= kWaterDepthTolerance;
}

uint32 cWorldTerrain::GetPaintLayerCount() {
    return mLayers.size();
}

bool cWorldTerrain::Save(void* segment) {
    cSegmentSerializerRef serializer;
    serializer.mPtr->Save(static_cast<cIWorldPersistent*>(this), segment, 0);
    serializer.mPtr->Save(mHeights, segment, 0x3b76);
    WritePaint(segment);
    return true;
}

bool cWorldTerrain::Load(void* segment, cITSLoadProgress* progress) {
    cSegmentSerializerRef serializer;
    if (mLoaded) Clear();
    serializer.mPtr->Load(static_cast<cIWorldPersistent*>(this), segment, 0, 0);
    if (serializer.mPtr->Load(mHeights, segment, 0x3b76, 0)) ResetHeights();
    MakeWaterFlags();
    ReadPaint(segment);
    if (mHasOldPaint) DropOldLotTexturePaint();
    UpdatePaint();
    RefreshWater();
    mBasePaint = GetPaintIndex(kBasePaintName);
    mLoaded = true;
    if (progress && progress->IsShown() && mVersion < 7) progress->GetWindow()->SetActive(1);
    return true;
}

bool cWorldTerrain::CreateForLot(int lot, int unused) {
    if (mLoaded) Clear();
    cITSLotInfo* info = GetSimManager()->GetLots()->GetLot(lot);
    mLotWidth = mWorld->GetLotWidth();
    mLotHeight = mWorld->GetLotHeight();
    SetBounds();
    ResetHeights();
    MakeWaterFlags();
    mBasePaint = GetPaintIndex(kBasePaintName);
    mVertices.SetSize(mUnknownAc[0], mUnknownAc[1]);
    UpdateLot(info);
    RefreshWater();
    mLoaded = true;
    return true;
}

void cWorldTerrain::GetPaintLayerName(uint8 layer, cIGZString& name) {
    name = mLayers[layer].mName;
}

bool cWorldTerrain::UsesPaint(const cIGZString& name) {
    uint8 layer = GetPaintIndex(name);
    for (uint32 y = 0; y <= mSizeY; ++y) {
        for (uint32 x = 0; x <= mSizeX; ++x) {
            for (int i = 0; i < 3; ++i) {
                if (mVertices.At(x, y).mPaint[i] == layer) return true;
            }
        }
    }
    return false;
}

void cWorldTerrain::ReducePaint(int x, int y, uint8 amount) {
    cPaintVertex& vertex = mVertices.At(x, y);
    vertex.mPaint[3] = 0;
    for (int i = 0; i < 3; ++i) {
        uint8 layer = vertex.mPaint[i];
        if (layer == 0xff) break;
        if (layer != mBasePaint) {
            uint8& weight = mLayers[layer].mWeights.At(x, y);
            if (weight <= amount) {
                weight = 0;
                for (int j = i + 1; j < 3; ++j) vertex.mPaint[j - 1] = vertex.mPaint[j];
                vertex.mPaint[2] = 0xff;
                --i;
            } else {
                weight -= amount;
            }
        }
    }
}

void cWorldTerrain::ClearPaint(int x, int y) {
    cPaintVertex& vertex = mVertices.At(x, y);
    vertex.mPaint[3] = 0;
    for (int i = 0; i < 3; ++i) {
        uint8 layer = vertex.mPaint[i];
        if (layer == 0xff) break;
        mLayers[layer].mWeights.At(x, y) = 0;
        vertex.mPaint[i] = 0xff;
    }
}

void cWorldTerrain::RemovePaint(uint8 layer, int x, int y, uint8 amount) {
    cPaintVertex& vertex = mVertices.At(x, y);
    vertex.mPaint[3] = 0;
    for (int i = 0; i < 3; ++i) {
        if (vertex.mPaint[i] == layer) {
            uint8& weight = mLayers[layer].mWeights.At(x, y);
            if (weight <= amount) {
                weight = 0;
                for (int j = i + 1; j < 3; ++j) vertex.mPaint[j - 1] = vertex.mPaint[j];
                vertex.mPaint[2] = 0xff;
            } else {
                weight -= amount;
            }
            return;
        }
        if (vertex.mPaint[i] == 0xff) return;
    }
}

void cWorldTerrain::RemovePaintLayer(uint8 layer) {
    for (uint32 y = 0; y <= mSizeY; ++y) {
        for (uint32 x = 0; x <= mSizeX; ++x) RemovePaint(layer, x, y, 0xff);
    }
}

uint8 cWorldTerrain::GetPaintWeight(uint8 layer, int x, int y) {
    return mLayers[layer].mWeights.At(x, y);
}

uint8 cWorldTerrain::GetPaintTotal(int x, int y) {
    if (x >= 0 && x <= mSizeX && y >= 0 && y <= mSizeY) {
        uint32 total = 0;
        cPaintVertex& vertex = mVertices.At(x, y);
        for (int i = 0; i < 3; ++i) {
            uint8 layer = vertex.mPaint[i];
            if (layer == 0xff) break;
            total += mLayers[layer].mWeights.At(x, y);
        }
        return total > 0xff ? 0xff : total;
    }
    return 0;
}

void cWorldTerrain::GetVertexLayers(int x, int y, std::vector<uint8>& layers) {
    layers.clear();
    cPaintVertex& vertex = mVertices.At(x, y);
    for (int i = 0; i < 3; ++i) {
        if (vertex.mPaint[i] == 0xff) break;
        layers.push_back(vertex.mPaint[i]);
    }
}

uint8* cWorldTerrain::GetPaintWeights(uint8 layer) {
    if (layer >= mLayers.size()) return 0;
    return &mLayers[layer].mWeights.mCells[0];
}

bool cWorldTerrain::VertexHasPaint(uint8 layer, int x, int y) {
    cPaintVertex& vertex = mVertices.At(x, y);
    for (int i = 0; i < 3; ++i) {
        if (vertex.mPaint[i] == 0xff) break;
        if (vertex.mPaint[i] == layer) return true;
    }
    return false;
}

void cWorldTerrain::GetVertexPosition(int x, int y, float* worldX, float* worldY) {
    *worldX = x * mTileSize;
    *worldY = y * mTileSize;
}

bool cWorldTerrain::Write(cIGZOStream& stream) {
    uint32 clsid = GetGZCLSID();
    stream.SetUint32(clsid);
    stream.SetUint32(7);
    stream.SetUint32(mLotWidth);
    stream.SetUint32(mLotHeight);
    stream.SetType(&mName);
    uint32 count = mLayers.size();
    stream.SetUint32(count);
    for (uint32 i = 0; i < count; ++i) stream.SetType(&mLayers[i].mName);
    return true;
}

void cWorldTerrain::SetBounds() {
    mMaxX = mLotWidth;
    mMaxY = mLotHeight;
    mMinX = 0;
    mMinY = 0;
    mUnknown58 = (mLotWidth + 1) * (mLotHeight + 1);
    mSizeX = mLotWidth * 4;
    mSizeY = mLotHeight * 4;
    mUnknownAc[0] = mSizeX + 1;
    mUnknownAc[1] = mSizeY + 1;
    mUnknownAc[2] = mUnknownAc[0] * mUnknownAc[1];
}

void cWorldTerrain::ResetHeights() {
    mHeights->SetSize(mLotWidth + 1, mLotHeight + 1);
    for (uint32 x = mMinX; x <= mMaxX; ++x) {
        for (uint32 y = mMinY; y <= mMaxY; ++y) {
            float height = mWorld->GetGroundHeight(x, y);
            mHeights->At(x, y) = height - gTerrainHeightOffset;
        }
    }
}

void cWorldTerrain::DropOldLotTexturePaint() {
    if (mHasOldPaint) {
        uint32 count = mLayers.size();
        for (uint32 i = 0; i < count; ++i) {
            if (mLayers[i].mName.BeginsWith("lottexture", 10, true)) RemovePaintLayer(i);
        }
        mName.assign("lottexture-test-01");
        mHasOldPaint = false;
    }
}

void cWorldTerrain::WritePaint(void* segment) {
    cResourceManagerPtr resources;
    int count = mLayers.size();
    for (int i = 0; i < count; ++i) resources->WriteResource(reinterpret_cast<cIGZUnknown*>(&mLayers[i].mWeights), segment, 0x5cbc + i);
    resources->WriteResource(reinterpret_cast<cIGZUnknown*>(&mVertices), segment, 0x5cee);
}

void cWorldTerrain::ReadPaint(void* segment) {
    cResourceManagerPtr resources;
    int count = mLayers.size();
    for (int i = 0; i < count; ++i) resources->ReadResource(reinterpret_cast<cIGZUnknown*>(&mLayers[i].mWeights), segment, 0x5cbc + i, 0);
    if (resources->ReadResource(reinterpret_cast<cIGZUnknown*>(&mVertices), segment, 0x5cee, 0)) mVertices.SetSize(mUnknownAc[0], mUnknownAc[1]);
}

}  // namespace nTSWorld
