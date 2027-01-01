// The shared extent queries of the roof objects. Class names are from RTTI.
#include "cBaseRoofType.h"

#include <algorithm>

namespace nTSWorld {

// Not matching yet
inline int RoundToInt(float value) {  // guess
    union {
        float f;
        int i;
    } bits;
    bits.f = value + 12582912.0f;
    return bits.i - 0x4b400000;
}

uint32 tRoofObject::GetExtentX() {
    return RoundToInt((GetMaxX() - GetMinX()) * 2.0f) + 1;
}

uint32 tRoofObject::GetExtentY() {
    return RoundToInt((GetMaxY() - GetMinY()) * 2.0f) + 1;
}

float tRoofObject::GetMaxX() {
    float result = std::max(mCorner0.x, mCorner1.x);
    if (mHasEaves) {
        if (!(mRoofType == 1 && !mUseLength && mGableStart) && !(mRoofType == 0x12 && !mUseLength && mGableStart) &&
            !(mRoofType == 2 && mUseLength && mGableStart))
            result += mEaveX;
    }
    return result;
}

float tRoofObject::GetMaxY() {
    float result = std::max(mCorner0.y, mCorner1.y);
    if (mHasEaves) {
        if (!(mRoofType == 1 && mUseLength && mGableEnd) && !(mRoofType == 0x12 && mUseLength && mGableEnd) &&
            !(mRoofType == 2 && !mUseLength && mGableEnd))
            result += mEaveY;
    }
    return result;
}

float tRoofObject::GetMinX() {
    float result = std::min(mCorner0.x, mCorner1.x);
    if (mHasEaves) {
        if (!(mRoofType == 1 && !mUseLength && !mGableStart) && !(mRoofType == 0x12 && !mUseLength && !mGableStart) &&
            !(mRoofType == 2 && mUseLength && !mGableStart))
            result -= mEaveX;
    }
    return result;
}

float tRoofObject::GetMinY() {
    float result = std::min(mCorner0.y, mCorner1.y);
    if (mHasEaves) {
        if (!(mRoofType == 1 && mUseLength && !mGableEnd) && !(mRoofType == 0x12 && mUseLength && !mGableEnd) &&
            !(mRoofType == 2 && !mUseLength && !mGableEnd))
            result -= mEaveY;
    }
    return result;
}

}  // namespace nTSWorld
