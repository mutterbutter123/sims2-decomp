// The diagonal hipped roof type. Class names are from RTTI.
#include "cBaseRoofType.h"

namespace nTSWorld {

class cDiagonalHippedRoofType : public cBaseDiagonalRoof {
public:
    cDiagonalHippedRoofType(uint32 id, float* corner0, float* corner1, int type);
    virtual ~cDiagonalHippedRoofType();
    virtual void RoofType06();                   // guess
    virtual unsigned char RoofType12(float x, float y);  // guess
    virtual unsigned char RoofType13(float x, float y);  // guess
    virtual float RoofType14();                  // guess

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
