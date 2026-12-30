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
    uint32 mField0;  // guess
    uint32 mField1;  // guess
    uint32 mField2;  // guess
};

struct cHTMLTableColumn {  // guess
    uint32 mField0;   // guess
    uint32 mField4;   // guess
    uint32 mField8;   // guess
    uint32 mFieldC;   // guess
    uint32 mField10;  // guess
    uint32 mField14;  // guess
    uint32 mField18;  // guess
    uint32 mField1C;  // guess
};

class cHTMLTABLE : public cHTMLContainerElement, public cHTMLImageRequester {
public:
    virtual ~cHTMLTABLE();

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