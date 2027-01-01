// The common base of the roof types. Class names are from RTTI.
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

// Not matching yet
cBaseRoofType::~cBaseRoofType() {}

bool cBaseRoofType::RoofType18(float x0, float x1, float y0, float y1) {
    return x1 >= GetMinX() && GetMaxX() >= x0 && y1 >= GetMinY() && GetMaxY() >= y0;
}

float cBaseRoofType::RoofType20(int x, int y) {
    if (static_cast<uint32>(x) >= GetExtentX()) return 0.0f;
    if (static_cast<uint32>(y) >= GetExtentY()) return 0.0f;
    float height = mTileSize * mHeights[GetExtentX() * y + x];
    float adjust = mHasEaves ? -0.42f : 0.42f;
    return RoofEavesDrop(mTileSize) + mBaseHeight + (adjust + height);
}

}  // namespace nTSWorld
