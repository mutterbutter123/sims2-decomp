// The terrain's geometry data: the height grid as the scene graph sees it.
#include <vector>

#include "IGZUnknown.h"

// guess: layout facts and names are inferred from the game's code.

class cRZUnknown : public cIGZUnknown {
public:
    cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

struct cTerrainArea {  // guess
    int mLeft;
    int mTop;
    int mRight;
    int mBottom;
};

struct cTerrainPoint {  // guess
    // Not matching yet
    cTerrainPoint(float x, float y, float z) : mX(x), mY(y), mZ(z) {}

    float mX, mY, mZ;
};

struct cTerrainBox {  // guess
    cTerrainPoint mMin;
    cTerrainPoint mMax;
};

// Not matching yet
inline int FloorToInt(float value) {  // guess
    union {
        float f;
        int i;
    } bits;
    bits.f = (value - 0.5f) + 12582912.0f;
    int result = bits.i - 0x4b400000;
    if ((float)(result + 1) == value) result = result + 1;
    return result;
}

namespace nTSSG {

class cITerrainGeometrySource {  // guess: interface at +0x08
public:
    virtual void Source00(); virtual void Source01(); virtual void Source02();
    virtual void GetBounds(float* minX, float* minY, float* maxX, float* maxY);  // guess
    virtual bool Contains(float x, float y);                                     // guess
};

class cITerrainGeometryBuffers {  // guess: interface at +0x0c
public:
    virtual void Buffers00(); virtual void Buffers01(); virtual void Buffers02();
    virtual void GetBuffers(const void** a, const void** b, const void** c, uint32* count, uint32* type);  // guess
    virtual void GetAreaBox(const cTerrainArea& area, cTerrainBox& box);                                   // guess
};

class cTerrainGeometryData : public cRZUnknown, public cITerrainGeometrySource, public cITerrainGeometryBuffers {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void GetBounds(float* minX, float* minY, float* maxX, float* maxY);
    virtual bool Contains(float x, float y);
    virtual void GetBuffers(const void** a, const void** b, const void** c, uint32* count, uint32* type);
    virtual void GetAreaBox(const cTerrainArea& area, cTerrainBox& box);

    void GetHeight(int index, float* height);  // guess

    std::vector<uint32> mPositions;  // +0x10, guess
    std::vector<uint32> mNormals;    // +0x1c, guess
    std::vector<uint32> mTexCoords;  // +0x28, guess
    char mPad34[0x158];              // guess
    float mScale;                    // +0x18c, guess
    uint32 mStride;                  // +0x190, guess
    int mMinX;                       // +0x194, guess
    int mMinY;                       // +0x198, guess
    int mMaxX;                       // +0x19c, guess
    uint32 mMaxY;                    // +0x1a0, guess
    char mPad1a4[0x28];              // guess
    cTerrainBox mBox;                // +0x1cc, guess
};

bool cTerrainGeometryData::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x2c2a7106)
        return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITerrainGeometrySource*>(this);
    AddRef();
    return true;
}

void cTerrainGeometryData::GetBuffers(const void** a, const void** b, const void** c, uint32* count, uint32* type) {
    if (a)
        *a = mPositions.data();
    if (b)
        *b = mNormals.data();
    if (c)
        *c = mTexCoords.data();
    *count = mStride;
    *type = 2;
}

void cTerrainGeometryData::GetBounds(float* minX, float* minY, float* maxX, float* maxY) {
    *minX = mMinX * mScale;
    *minY = mMinY * mScale;
    *maxX = (mMaxX + 1) * mScale;
    *maxY = (mMaxY + 1) * mScale;
}

bool cTerrainGeometryData::Contains(float x, float y) {
    float u = x / mScale;
    float v = y / mScale;
    uint32 i = FloorToInt(u);
    uint32 j = FloorToInt(v);
    return i >= (uint32)mMinX && j >= (uint32)mMinY && i <= (uint32)mMaxX && j <= mMaxY;
}

// Not matching yet
void cTerrainGeometryData::GetAreaBox(const cTerrainArea& area, cTerrainBox& box) {
    float low = mBox.mMax.mZ;
    float high = mBox.mMin.mZ;
    float height;
    for (uint32 y = area.mTop; y <= area.mBottom; ++y) {
        for (uint32 x = area.mLeft; x <= area.mRight; ++x) {
            GetHeight(mStride * x + y * 2, &height);
            low = height < low ? height : low;
            high = height > high ? height : high;
        }
    }
    box.mMin = cTerrainPoint(area.mLeft * mScale, area.mTop * mScale, low);
    box.mMax = cTerrainPoint(area.mRight * mScale, area.mBottom * mScale, high);
}

}  // namespace nTSSG
