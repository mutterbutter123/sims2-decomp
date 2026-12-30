// This unit holds the cHTMLTABLE destructor. It needs a no-EH profile
// (cpp_size_noeh / cpp_size_noeh_fp): the game's destructor has no EH prologue,
// but the claimed profile cpp_size compiles with /EHsc, which adds one.
// The existing unit src/GZ/cHTMLLayout.cpp already uses cpp_size_noeh_fp and
// its class declaration only has char-array placeholders for these members,
// so the destructor gets its own file (existing files keep their compiler
// settings, and a different required profile justifies a new file).

#include <vector>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZBuffer : public cIGZUnknown {};  // guess

struct cRZRect {  // guess
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
};

class cHTMLElement {  // guess
public:
    virtual ~cHTMLElement() {}

    uint32 mUnknown04;    // guess
    bool mbUnknown08;     // guess
    bool mbDrawn;         // guess
    cRZRect mScreenArea;  // guess
};

class cHTMLContainerElement : public cHTMLElement {  // guess
public:
    virtual ~cHTMLContainerElement();  // guess: defined in another unit, so the call stays external

    std::vector<cHTMLElement*> mChildren;  // guess
};

class cHTMLImageSource;

class cHTMLImageRequester {  // guess
public:
    virtual void BeginImageDownload(cHTMLImageSource* source);                     // guess
    virtual bool SetBitmap(cIGZBuffer* buffer, const cRZString* url, void* data);  // guess
};

class cHTMLImageSource {  // guess
public:
    virtual void ResourceHasBeenDownloaded(cHTMLImageRequester* requester) = 0;  // guess
};

struct GUIDPair {  // guess
    long mField0;  // guess
    long mField4;  // guess
    long mField8;  // guess
};

struct cHTMLTableColumn {  // guess
    long mField0;   // guess
    long mField4;   // guess
    long mField8;   // guess
    long mFieldC;   // guess
    long mField10;  // guess
    long mField14;  // guess
    long mField18;  // guess
    long mField1C;  // guess
};

class cHTMLTABLE : public cHTMLContainerElement, public cHTMLImageRequester {
public:
    virtual ~cHTMLTABLE();

    // guess: names and signatures of the extra methods below are inferred from behaviour
    uint32 GetCellInset();
    void AddContentWidth(uint32 column, long width);
    void AddGivenWidth(uint32 column, long width);
    void RaiseMaximum(uint32 column, long width);
    void RaiseMinimum(uint32 column, long width);
    void AddRowHeight(uint32 row, long height);

    uint32 mBorder;             // guess
    long mWidthIsPercent;       // guess
    uint32 mWidthValue;         // guess
    long mCellPaddingIsPercent; // guess
    uint32 mCellPaddingValue;   // guess
    long mCellSpacingIsPercent; // guess
    uint32 mCellSpacingValue;   // guess
    uint32 mBackgroundColor;    // guess
    bool mHasBackgroundColor;   // guess
    uint32 mLightBorderColor;   // guess
    bool mHasLightBorderColor;  // guess
    uint32 mDarkBorderColor;    // guess
    bool mHasDarkBorderColor;   // guess
    cRZAutoRefCount<cRZString> mBackgroundURL;  // guess
    cRZAutoRefCount<cIGZUnknown> mpBackground;  // guess
    cHTMLImageSource* mpImageSource;             // guess
    std::vector<cHTMLElement*> mRows[3];         // guess: the game's constructor and destructor
                                                 // treat 0x6c/0x78/0x84 as one three-element array
    std::vector<cHTMLTableColumn> mColumns;      // guess
    std::vector<GUIDPair> mRowPlaces;            // guess
};

cHTMLTABLE::~cHTMLTABLE() {
    if (mpImageSource)
        mpImageSource->ResourceHasBeenDownloaded(static_cast<cHTMLImageRequester*>(this));  // guess
}

uint32 cHTMLTABLE::GetCellInset() {  // guess
    int inset = mBorder > 0;
    uint32 padding = mCellPaddingValue;
    return padding == 0 ? inset : padding + inset;
}

void cHTMLTABLE::AddContentWidth(uint32 column, long width) {  // guess
    cHTMLTableColumn& col = mColumns[column];
    col.mField10 = col.mField10 < width ? width : col.mField10;
}

void cHTMLTABLE::AddGivenWidth(uint32 column, long width) {  // guess
    cHTMLTableColumn& col = mColumns[column];
    col.mField8 = col.mField8 < width ? width : col.mField8;
    col.mFieldC = width < col.mFieldC ? width : col.mFieldC;
}

void cHTMLTABLE::RaiseMaximum(uint32 column, long width) {  // guess
    cHTMLTableColumn& col = mColumns[column];
    long maximum = col.mField4 < width ? width : col.mField4;
    col.mField4 = maximum >= col.mField0 ? maximum : col.mField0;
}

void cHTMLTABLE::RaiseMinimum(uint32 column, long width) {  // guess
    cHTMLTableColumn& col = mColumns[column];
    if (col.mField0 < width)
        col.mField0 = width;
    long minimum = col.mField0;
    col.mField4 = col.mField4 >= minimum ? col.mField4 : minimum;
}

void cHTMLTABLE::AddRowHeight(uint32 row, long height) {  // guess
    mRowPlaces[row].mField8 = mRowPlaces[row].mField8 < height ? height : mRowPlaces[row].mField8;
}