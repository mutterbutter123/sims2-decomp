// Size-optimised classes whose only function here is the deleting destructor.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"
#include "cIGZWin.h"
#include "cRZRect.h"
#include <cmath>

// guess: class layouts are inferred from the object sizes; member names are placeholders.
// guess: the constructors are stubs that only make the compiler emit each vtable.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    long mRefCount;
};

// cIGZWinBMP: the bitmap-control interface the indicator holds. The slot layout is inferred from the
// vtable offsets the game calls (AsIGZWin at 0xc, SetImageArea at 0x20, SetWinBMPFlag at 0x2c).
class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess: slot 3; the game calls this to get the control's window
    virtual void SetBMP();        // guess: slot 4
    virtual bool GetBMP();        // guess: slot 5
    virtual void SetAlphaBlending();  // guess: slot 6
    virtual void GetAlphaBlending();  // guess: slot 7
    virtual void SetImageArea(cRZRect& area);  // guess: slot 8
    virtual void GetImageArea(cRZRect& area);  // guess: slot 9
    virtual bool GetWinBMPFlag(long flag);     // guess: slot 10
    virtual void SetWinBMPFlag(long flag, bool value);  // guess: slot 11
};

class cTSSceneDimensionsIndicator : public cRZUnknown {
public:
    cTSSceneDimensionsIndicator();
    virtual ~cTSSceneDimensionsIndicator();
    void ShowLength(float length);  // guess
    void Redraw();                  // guess
    void ShowWindow();              // guess
    void Hide();                    // guess
    void ShowRect(long a1, long a2, long a3, long a4, bool centred);  // guess

    uint32 mState08;       // guess
    float mLength0c;       // guess
    uint32 mFlag10;        // guess: ShowRect stores its centering flag here
    long mWidth14;         // guess: ShowRect's last width
    long mHeight18;        // guess: ShowRect's last height
    uint32 mShown1c;       // guess
    uint32 mUnknown20;     // guess
    char mUnknown24[8];    // guess
    cRZAutoRefCount<cIGZUnknown> mFirst;   // guess
    cRZAutoRefCount<cIGZWinBMP> mSecond;   // guess: the indicator's bitmap control (created in Init)
    uint32 mUnknown34;     // guess
};

// The game's constructor keeps an old-MSVC EH prolog and an out-of-line base constructor call that
// MSVC 14.40 does not reproduce here (it inlines the trivial base ctor and elides the prolog).
// Not matching yet
cTSSceneDimensionsIndicator::cTSSceneDimensionsIndicator() :
    mState08(0),
    mLength0c(0),
    mShown1c(0),
    mUnknown20(0),
    mUnknown34(0) {}

cTSSceneDimensionsIndicator::~cTSSceneDimensionsIndicator() {}

void cTSSceneDimensionsIndicator::ShowLength(float length) {
    mState08 = 1;
    if (mShown1c != 1 || mUnknown20 != 0 || mLength0c != length) {
        mUnknown20 = 0;
        mShown1c = 1;
        mLength0c = length;
        Redraw();
        ShowWindow();
    }
}

void cTSSceneDimensionsIndicator::ShowWindow() {
    mSecond->AsIGZWin()->ShowWindow(1);
}

// guess: ShowRect lays the indicator out over a screen rectangle. The flag selects the centred
// layout (the game rounds a midpoint with the cdq/sub/sar idiom and takes absolute values through a
// float round-trip) versus the raw corner-to-corner extent. The body mirrors the game's instruction
// sequence so the float round-trips are preserved.
void cTSSceneDimensionsIndicator::ShowRect(long a1, long a2, long a3, long a4, bool centred) {
    mState08 = 0;
    mFlag10 = centred;
    long width;
    long height;
    if (centred) {
        long midRaw = a1 - a3 - a4 + a2;
        long mid = midRaw / 2;  // the game rounds toward zero via cdq/sub/sar
        width = (int)std::fabs((float)mid);
        height = (int)std::fabs((float)mid - (float)(a1 - a3));
    } else {
        width = std::abs(a3 - a1);
        height = std::abs(a4 - a2);
    }
    if (mShown1c != 1 || mUnknown20 != 0 || mWidth14 != width || mHeight18 != height) {
        mUnknown20 = 0;
        mShown1c = 1;
        mWidth14 = width;
        mHeight18 = height;
        Redraw();
        ShowWindow();
    }
}

void cTSSceneDimensionsIndicator::Hide() {
    if (mShown1c == 1) {
        mShown1c = 0;
        mSecond->AsIGZWin()->HideWindow();
    }
}

class cTSSceneCostIndicator : public cRZUnknown {
public:
    cTSSceneCostIndicator();
    virtual ~cTSSceneCostIndicator();

    char mUnknown08[0x1c];  // guess
    cRZAutoRefCount<cIGZUnknown> mFirst;   // guess
    cRZAutoRefCount<cIGZUnknown> mSecond;  // guess
    uint32 mUnknown2c;     // guess
};

// guess
cTSSceneCostIndicator::cTSSceneCostIndicator() {}

cTSSceneCostIndicator::~cTSSceneCostIndicator() {}

class cTSRampGenerator {
public:
    cTSRampGenerator();
    virtual ~cTSRampGenerator();

    char mUnknown04[0x10];  // guess
};

// guess
cTSRampGenerator::cTSRampGenerator() {}
