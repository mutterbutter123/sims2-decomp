// The roof types of the world and their common base. Class names are from RTTI.
// guess: member names and method names come from the code.
#pragma once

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
    bool mGableStart;             // guess
    bool mGableEnd;               // guess
    float mTileSize;              // guess
    uint32 mUnknown2c;            // guess
    float mEaveX;                 // guess
    float mEaveY;                 // guess
    std::vector<float> mHeights;  // guess
    float mBaseHeight;            // guess
};

class cBaseRoofType : public cRZUnknown, public tRoofObject {
public:
    cBaseRoofType(uint32 id, float* corner0, float* corner1, int type, bool hasEaves);  // guess
    virtual ~cBaseRoofType();
    virtual void RoofType04();                   // guess
    virtual void RoofType05();                   // guess
    virtual void RoofType06();                   // guess
    virtual void RoofType07();                   // guess
    virtual void RoofType08();                   // guess
    virtual float RoofType09(float x, float y, float margin);  // guess
    virtual float RoofType10(float x, float y, float margin);  // guess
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
    cBaseDiagonalRoof(uint32 id, float* corner0, float* corner1, int type);  // guess
    virtual void RoofType07();                   // guess
    virtual float RoofType09(float x, float y, float margin);  // guess
    virtual float RoofType10(float x, float y, float margin);  // guess
    virtual bool RoofType15(float x, float y);   // guess
    virtual bool RoofType16(float x, float y);   // guess
    virtual bool RoofType17(float x, float y);   // guess
    virtual float RoofType20(int x, int y);      // guess

    void ToDiagonal(float x, float y, float* u, float* v);  // guess
    bool PointInQuad(float x, float y, float* quad);        // guess

    float mDiagonalCorner0[2];  // guess
    float mDiagonalCorner1[2];  // guess
    float mDiagonalCorner2[2];  // guess
    float mDiagonalCorner3[2];  // guess
    float mInnerQuad[8];        // guess
    float mRoofQuad[8];         // guess
    float mOuterQuad[8];        // guess
    uint32 mCountU;             // guess
    uint32 mCountV;             // guess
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

}  // namespace nTSWorld
