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
};

class cHTMLLayout {  // guess
public:
    void ToWindow(const cRZRect& area, cRZRect& windowArea);  // guess

    char mUnknown00[0x0c];  // guess
    long mAreaLeft;         // guess
    long mAreaTop;          // guess
    long mAreaRight;        // guess
    long mAreaBottom;       // guess
    long mViewLeft;         // guess
    long mViewTop;          // guess
    long mViewRight;        // guess
    long mViewBottom;       // guess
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
    const long left = mViewLeft;
    windowArea.mLeft -= left;
    windowArea.mRight -= left;
    const long top = mViewTop;
    windowArea.mTop -= top;
    windowArea.mBottom -= top;
    const long dx = mAreaLeft;
    windowArea.mLeft += dx;
    windowArea.mRight += dx;
    const long dy = mAreaTop;
    windowArea.mTop += dy;
    windowArea.mBottom += dy;
}