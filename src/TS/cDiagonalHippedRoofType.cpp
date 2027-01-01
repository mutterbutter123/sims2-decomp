// The diagonal hipped roof type. Class names are from RTTI.
#include "IGZUnknown.h"

#include <vector>

class cRZUnknown : public cIGZUnknown {
public:
    cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    int mUnknown04;
};

namespace nTSWorld {

struct cRoofCorner {  // guess
    float x;
    float y;
    int level;
};

float RoofEavesDrop(float size);  // guess

// Secondary interface at offset 8 in the roof classes.
class tRoofObject {
public:
    virtual uint32 GetExtentX();  // guess
    virtual uint32 GetExtentY();  // guess

    float GetMinX();
    float GetMaxX();
    float GetMinY();  // guess
    float GetMaxY();  // guess

    uint32 mUnknown04;            // guess
    cRoofCorner mCorner0;         // guess
    cRoofCorner mCorner1;         // guess
    int mRoofType;                // guess
    bool mHasEaves;               // guess
    bool mUseLength;              // guess
    float mTileSize;              // guess
    uint32 mUnknown2c[3];         // guess
    std::vector<float> mHeights;  // guess
    float mBaseHeight;            // guess
};

class cBaseRoofType : public cRZUnknown, public tRoofObject {
public:
    virtual ~cBaseRoofType();
    virtual void RoofType04();                   // guess
    virtual void RoofType05();                   // guess
    virtual void RoofType06();                   // guess
    virtual void RoofType07();                   // guess
    virtual void RoofType08();                   // guess
    virtual void RoofType09();                   // guess
    virtual void RoofType10();                   // guess
    virtual void RoofType11();                   // guess
    virtual unsigned char RoofType12(float x, float y);  // guess
    virtual unsigned char RoofType13(float x, float y);  // guess
    virtual float RoofType14();                  // guess
    virtual bool RoofType15(float x, float y);   // guess
    virtual bool RoofType16(float x, float y);   // guess
    virtual bool RoofType17(float x, float y);   // guess
    virtual bool RoofType18(float x0, float x1, float y0, float y1);  // guess
    virtual void RoofType19();                   // guess
    virtual float RoofType20(int x, int y);      // guess
};

class cBaseDiagonalRoof : public cBaseRoofType {
public:
    virtual void RoofType07();  // guess
    void ToDiagonal(float x, float y, float* u, float* v);  // guess
};

class cDiagonalHippedRoofType : public cBaseDiagonalRoof {
public:
    cDiagonalHippedRoofType(uint32 id, float* corner0, float* corner1, int type);
    virtual ~cDiagonalHippedRoofType();
    virtual void RoofType06();                   // guess
    virtual unsigned char RoofType12(float x, float y);  // guess
    virtual unsigned char RoofType13(float x, float y);  // guess
    virtual float RoofType14();                  // guess

    uint32 mUnknown50[34];  // guess
};

void BuildHippedPagodaHeights(uint32 xs, uint32 ys, std::vector<float>& heights, bool eaves, bool raised);  // guess
void BuildHipHeights(uint32 xs, uint32 ys, std::vector<float>& heights);                                    // guess

// The second parameter (j) is unused by the game's code; it is kept because the
// game's symbol keeps it. 14.40 materializes the edge-code result with branches
// where the game uses cmovb/cmove, so the body cannot be matched byte for byte.
// Not matching yet
unsigned char RoofHipEdges(uint32 i, uint32 j, uint32 xs, uint32 ys) {
    uint32 half = (xs >> 1) < (ys >> 1) ? (xs >> 1) : (ys >> 1);
    if (i <= half) {
        if (j <= half) {
            if (i == j)
                return 10;
            return 0;
        }
        if (i == ys - j - 1)
            return 6;
        return 0;
    }
    if (j > half) {
        if (xs - j == ys - i)
            return 5;
        return 0;
    }
    if (j == xs - i - 1)
        return 9;
    return 0;
}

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

cDiagonalHippedRoofType::~cDiagonalHippedRoofType() {}

void cDiagonalHippedRoofType::RoofType06() {
    if (mRoofType == 0x13) {
        BuildHippedPagodaHeights(GetExtentX(), GetExtentY(), mHeights, mHasEaves, true);
    } else {
        BuildHipHeights(GetExtentX(), GetExtentY(), mHeights);
    }
}

unsigned char cDiagonalHippedRoofType::RoofType12(float x, float y) {
    float u, v;
    ToDiagonal(x, y, &u, &v);
    float s = u * 4.0f;
    float t = v * 4.0f;
    int i = FloorToInt(s);
    int j = FloorToInt(t);
    return RoofHipEdges(i, j, GetExtentX(), GetExtentY());
}

// Not matching yet
float cDiagonalHippedRoofType::RoofType14() {
    uint32 count = mUseLength ? GetExtentY() : GetExtentX();
    float height = (count / 2) * mTileSize * 0.70710677f;
    float adjust = mHasEaves ? -0.42f : 0.42f;
    return RoofEavesDrop(mTileSize) + mBaseHeight + (adjust + height);
}

}  // namespace nTSWorld
