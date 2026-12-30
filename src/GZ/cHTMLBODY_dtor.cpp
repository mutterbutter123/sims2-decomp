// This unit holds the cHTMLBODY complete-object destructor. The class's existing unit
// src/GZ/cHTMLBODY.cpp is recorded with cpp_size_noeh_fp, which forces a frame pointer
// (/Oy-), but the game's destructor at a0988ac5 has no frame pointer (it starts with
// push esi / mov esi, ecx), so the destructor needs a no-EH profile WITHOUT a forced frame
// pointer. Existing files keep their recorded profile, so this function gets its own file.
//
// The game's destructor has no __EH_prolog / fs:[0] frame even though it makes calls, so it
// was built without /EHsc; under the EHsc profiles MSVC 14.40 would add that prolog.

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cHTMLImageSource;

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

    uint32 mKind;         // guess
    bool mHasBounds;      // guess
    bool mLaidOut;        // guess
    cRZRect mBounds;      // guess
};

class cHTMLContainerElement : public cHTMLElement {  // guess
public:
    virtual ~cHTMLContainerElement();  // guess: defined in another unit, so the call stays external

    cHTMLElement* mChildren[3];  // guess
};

class cHTMLImageRequester {  // guess
public:
    virtual void BeginImageDownload(cHTMLImageSource* source);  // guess
};

class cHTMLImageSource {  // guess
public:
    virtual void DetachRequester(cHTMLImageRequester* requester) = 0;  // guess: vtable slot 0
};

class cHTMLBODY : public cHTMLContainerElement, public cHTMLImageRequester {
public:
    virtual ~cHTMLBODY();

    uint32* mBackgroundColor;   // guess
    uint32 mLinkColor;          // guess
    uint32 mVisitedColor;       // guess
    uint32 mActiveColor;        // guess
    cIGZBuffer* mpImage;        // guess: released by hand in the destructor
    cHTMLImageSource* mpImageSource;  // guess
    bool mHasFixedBackground;   // guess
};

cHTMLBODY::~cHTMLBODY() {
    if (mpImageSource)
        mpImageSource->DetachRequester(static_cast<cHTMLImageRequester*>(this));  // guess
    if (mBackgroundColor) {
        delete mBackgroundColor;
        mBackgroundColor = 0;
    }
    if (mpImage)
        mpImage->Release();  // guess: the game releases the image by hand (vtable slot 2)
}
