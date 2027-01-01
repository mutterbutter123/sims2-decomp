// The diagonal half hipped roof type. Class names are from RTTI.
#include "cRoofTypes.h"

namespace nTSWorld {

cDiagonalHalfHippedRoofType::cDiagonalHalfHippedRoofType(uint32 id, float* corner0, float* corner1)
    : cBaseDiagonalRoof(id, corner0, corner1, 0xe) {
    mUseLength = mCountU < mCountV;
}

cDiagonalHalfHippedRoofType::~cDiagonalHalfHippedRoofType() {}

unsigned char cDiagonalHalfHippedRoofType::RoofType12(float x, float y) {
    float u, v;
    ToDiagonal(x, y, &u, &v);
    float s = u * 4.0f;
    float t = v * 4.0f;
    uint32 xs = mCountU * 4 + 1;
    uint32 ys = mCountV * 4 + 1;
    int i = FloorToInt(s);
    int j = FloorToInt(t);
    return RoofHalfHipEdges(i, j, xs, ys, mGableStart, mGableEnd);
}

}  // namespace nTSWorld
