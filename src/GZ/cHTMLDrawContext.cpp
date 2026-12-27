#include <vector>

struct cRZRect {  // guess
    long mLeft, mTop, mRight, mBottom;
};

class cHTMLDrawContext {
public:
    void FlushLine();
    bool MeasureLine(long& remaining);  // guess
    void Prepare();
    void RestoreLeftMargin();
    void SetLeftMargin(long left);
    void AddVerticalSpace(long height);
    void ToScreenRect(const cRZRect& source, cRZRect& screen);

private:
    struct LeftMargin {  // guess
        bool temporary;
        long bottom, x, left;
    };
    struct RightMargin {  // guess
        long bottom, right;
    };

    unsigned mUnknown00[3];
    cRZRect mBounds;  // guess
    long mOffsetX, mOffsetY;  // guess
    unsigned mUnknown24[2];
    long mLineWidth, mLineHeight;  // guess
    long mOriginX, mY;  // guess
    unsigned mUnknown3C;
    long mX, mLeft, mRight;  // guess
    unsigned mUnknown4C[2];
    std::vector<LeftMargin> mLeftMargins;  // guess
    std::vector<RightMargin> mRightMargins;  // guess
};

void cHTMLDrawContext::Prepare() {
    mLineWidth = 0;
    mLineHeight = 0;
    mOriginX = mBounds.mLeft;
    mY = mBounds.mTop - mOffsetY;
    mLeft = mX = mBounds.mLeft - mOffsetX;
    mRight = mBounds.mRight - mOffsetX;
}

void cHTMLDrawContext::RestoreLeftMargin() {
    if (!mLeftMargins.empty()) {
        mX = mLeftMargins.back().x;
        mLeft = mLeftMargins.back().left;
        mLeftMargins.pop_back();
    }
}

void cHTMLDrawContext::SetLeftMargin(long left) {
    LeftMargin margin = {false, 0x3fffffff, mX, mLeft};
    mLeftMargins.push_back(margin);
    mLeft = mX = left;
}

void cHTMLDrawContext::AddVerticalSpace(long height) {
    mLineWidth = 0;
    mLineHeight = 0;
    mY += height;
    mX = mLeft;
    while (!mLeftMargins.empty() && mLeftMargins.back().temporary && mLeftMargins.back().bottom <= mY) {
        mX = mLeftMargins.back().x;
        mLeft = mLeftMargins.back().left;
        mLeftMargins.pop_back();
    }
    while (!mRightMargins.empty() && mRightMargins.back().bottom <= mY) {
        mRight = mRightMargins.back().right;
        mRightMargins.pop_back();
    }
}

void cHTMLDrawContext::ToScreenRect(const cRZRect& source, cRZRect& screen) {
    screen = source;
    const long left = mBounds.mLeft;
    screen.mLeft -= left;
    screen.mRight -= left;
    const long top = mBounds.mTop;
    screen.mTop -= top;
    screen.mBottom -= top;
    const long dx = mOffsetX;
    screen.mLeft += dx;
    screen.mRight += dx;
    const long dy = mOffsetY;
    screen.mTop += dy;
    screen.mBottom += dy;
}

void cHTMLDrawContext::FlushLine() {
    long remaining;
    MeasureLine(remaining);
    mLeft = mRight - remaining;
}
