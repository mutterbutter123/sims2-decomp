// cHTMLLayout::ToWindow. The claim lists the cpp_size_noeh profile, but the game code
// has an ebp frame with callee-saved register spills and redundant reloads that only
// reproduce with /Oy-, i.e. the cpp_size_noeh_fp profile (the same one the existing
// cHTML units are recorded with). This file therefore exists on its own for that profile.

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour.

struct cRZRect {  // guess
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;

    bool Intersect(const cRZRect& a, const cRZRect& b);  // guess
    bool operator==(const cRZRect& other) const;  // guess
};

// The left edge list stores 16-byte elements; HasNoImageAtLeft checks the field at
// offset 4 of the last element against the 0x3fffffff "no image" sentinel.
struct cHTMLLeftEdge {  // guess
    char mFlag;         // guess
    char mPad[3];       // guess
    long mImage;        // guess
    long mLeft;         // guess
    long mNextLeft;     // guess
};

// The right edge list stores 8-byte elements; HasNoImageAtRight checks the field at
// offset 0 of the last element against the 0x3fffffff "no image" sentinel.
struct cHTMLRightEdge {  // guess
    long mImage;        // guess
    long mRight;        // guess
};

struct cRZPoint {  // guess
    long x;
    long y;
};

class cHTMLLayout {  // guess
public:
    void ToWindow(const cRZRect& area, cRZRect& windowArea);  // guess
    void ToWindow(cRZPoint point, long* x, long* y);  // guess
    bool IsVisible(const cRZRect& rect, bool whole);  // guess
    bool HasNoImageAtLeft();   // guess
    bool HasNoImageAtRight();  // guess

    char mUnknown00[0x0c];  // guess
    cRZRect mArea;          // guess
    cRZRect mView;          // guess
    long mLineHeight;       // guess
    long mAscent;           // guess
    long mX;                // guess
    long mY;                // guess
    uint32 mColor;          // guess
    long mLeft;             // guess
    long mNextLeft;         // guess
    long mRight;            // guess
    void* mLineHead;        // guess
    uint32 mLineSize;       // guess
    void* mLeftEdgesBegin;  // guess
    void* mLeftEdgesEnd;    // guess
    void* mRightEdgesBegin; // guess
    void* mRightEdgesEnd;   // guess
};

void cHTMLLayout::ToWindow(const cRZRect& area, cRZRect& windowArea) {
    windowArea = area;
    const long left = mView.mLeft;
    windowArea.mLeft -= left;
    windowArea.mRight -= left;
    const long top = mView.mTop;
    windowArea.mTop -= top;
    windowArea.mBottom -= top;
    const long dx = mArea.mLeft;
    windowArea.mLeft += dx;
    windowArea.mRight += dx;
    const long dy = mArea.mTop;
    windowArea.mTop += dy;
    windowArea.mBottom += dy;
}

void cHTMLLayout::ToWindow(cRZPoint point, long* x, long* y) {
    *x = point.x + mArea.mLeft - mView.mLeft;
    *y = point.y + mArea.mTop - mView.mTop;
}

bool cHTMLLayout::IsVisible(const cRZRect& rect, bool whole) {
    cRZRect inter = rect;
    bool visible = inter.Intersect(inter, mView);
    if (visible && whole)
        visible = (inter == rect) || (inter == mView);
    return visible;
}

// The game reads the sentinel field of the last edge element directly, even though
// the element layout is only inferred here. The game's old-MSVC codegen loads the
// begin pointer first and reloads the end pointer; MSVC 14.40 keeps the end pointer
// in a register across both compares instead, so this cannot reproduce byte-for-byte.
// Not matching yet
bool cHTMLLayout::HasNoImageAtLeft() {
    return mLeftEdgesBegin == mLeftEdgesEnd ||
           ((const cHTMLLeftEdge*)mLeftEdgesEnd)[-1].mImage >= 0x3fffffff;
}

// Not matching yet
bool cHTMLLayout::HasNoImageAtRight() {
    return mRightEdgesBegin == mRightEdgesEnd ||
           ((const cHTMLRightEdge*)mRightEdgesEnd)[-1].mImage >= 0x3fffffff;
}