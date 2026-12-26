#include "cTSUserTool.h"

struct cRZRect {  // guess
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;

    bool operator==(const cRZRect& other) const;
    bool PtInRect(long x, long y) const;
    bool Contains(long x, long y) const;
    bool Contains(const cRZPoint& point) const;
};

bool cRZRect::operator==(const cRZRect& other) const {
    return mLeft == other.mLeft && mTop == other.mTop && mRight == other.mRight && mBottom == other.mBottom;
}

bool cRZRect::PtInRect(long x, long y) const {
    return x >= mLeft && y >= mTop && x <= mRight && y <= mBottom;
}

bool cRZRect::Contains(long x, long y) const {
    return x >= mLeft && y >= mTop && x < mRight && y < mBottom;
}

bool cRZRect::Contains(const cRZPoint& point) const {
    return point.x >= mLeft && point.y >= mTop && point.x <= mRight && point.y <= mBottom;
}
