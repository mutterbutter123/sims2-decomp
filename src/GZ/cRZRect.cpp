// Profile: cpp_size_noeh (/O1). The game's Merge keeps an ebp frame and copies the
// argument field by field; /O2 (cpp_noeh) drops the frame pointer and cannot match.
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
    void Merge(const cRZRect& rect);

    void MergeWith(const cRZRect* rect);  // guess: the helper the game calls from Merge
};

void cRZRect::Merge(const cRZRect& rect)
{
    // The game copies the argument onto the stack before calling the helper.
    cRZRect copy;
    copy.mLeft = rect.mLeft;
    copy.mTop = rect.mTop;
    copy.mRight = rect.mRight;
    copy.mBottom = rect.mBottom;
    MergeWith(&copy);
}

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
