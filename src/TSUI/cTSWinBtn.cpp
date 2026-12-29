// cTSWinBtn: a button that can grow while the mouse is over it.
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cRZRect {  // guess
    cRZRect() {}
    cRZRect(long left, long top, long right, long bottom)
        : mLeft(left), mTop(top), mRight(right), mBottom(bottom) {}
    long Width() const { return mRight - mLeft; }
    long Height() const { return mBottom - mTop; }
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
};

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual void Buffer03(); virtual void Buffer04(); virtual void Buffer05(); virtual void Buffer06(); virtual void Buffer07();
    virtual void Buffer08(); virtual void Buffer09(); virtual void Buffer10(); virtual void Buffer11(); virtual void Buffer12();
    virtual void Buffer13(); virtual void Buffer14(); virtual void Buffer15(); virtual void Buffer16(); virtual void Buffer17();
    virtual void Buffer18(); virtual void Buffer19(); virtual void Buffer20(); virtual void Buffer21(); virtual void Buffer22();
    virtual void SetTransparency(uint32 color);  // guess
    virtual void Buffer24(); virtual void Buffer25(); virtual void Buffer26(); virtual void Buffer27(); virtual void Buffer28();
    virtual void Buffer29();
    virtual uint32 MapRGB(uint32 red, uint32 green, uint32 blue);  // guess
};

long GetBufferColorType(cIGZBuffer* buffer);  // guess

class cPointMask {  // guess
public:
    void Build(cIGZBuffer* buffer);       // guess
    void SetArea(const cRZRect& area);    // guess
    bool Contains(long x, long y);        // guess
    void Clear() { mData.clear(); }       // guess
    std::vector<unsigned char> mData;     // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(void* message);  // guess
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win06(); virtual void Win07(); virtual void Win08(); virtual void Win09(); virtual void Win10();
    virtual void Win11(); virtual void Win12(); virtual void Win13(); virtual void Win14(); virtual void Win15();
    virtual void Win16(); virtual void Win17(); virtual void Win18(); virtual void Win19(); virtual void Win20();
    virtual void Win21(); virtual void Win22(); virtual void Win23(); virtual void Win24(); virtual void Win25();
    virtual void Win26(); virtual void Win27(); virtual void Win28(); virtual void Win29(); virtual void Win30();
    virtual void Win31(); virtual void Win32(); virtual void Win33(); virtual void Win34(); virtual void Win35();
    virtual void Win36(); virtual void Win37(); virtual void Win38(); virtual void Win39(); virtual void Win40();
    virtual void Win41(); virtual void Win42(); virtual void Win43(); virtual void Win44(); virtual void Win45();
    virtual void Win46(); virtual void Win47(); virtual void Win48(); virtual void Win49(); virtual void Win50();
    virtual void Win51(); virtual void Win52(); virtual void Win53(); virtual void Win54(); virtual void Win55();
    virtual void Win56(); virtual void Win57(); virtual void Win58(); virtual void Win59(); virtual void Win60();
    virtual void Win61(); virtual void Win62(); virtual void Win63(); virtual void Win64(); virtual void Win65();
    virtual void Win66(); virtual void Win67(); virtual void Win68(); virtual void Win69(); virtual void Win70();
    virtual void Win71(); virtual void Win72(); virtual void Win73(); virtual void Win74(); virtual void Win75();
    virtual void Win76(); virtual void Win77(); virtual void Win78(); virtual void Win79(); virtual void Win80();
    virtual void Win81();
    virtual bool IsFlagSet(long flag);  // guess
    virtual void Win83(); virtual void Win84(); virtual void Win85(); virtual void Win86(); virtual void Win87();
    virtual void Win88(); virtual void Win89(); virtual void Win90(); virtual void Win91(); virtual void Win92();
    virtual void Win93(); virtual void Win94(); virtual void Win95(); virtual void Win96(); virtual void Win97();
    virtual void Win98(); virtual void Win99(); virtual void Win100(); virtual void Win101(); virtual void Win102();
    virtual void Win103();
    virtual void Win104();
    virtual void Win105(); virtual void Win106(); virtual void Win107(); virtual void Win108(); virtual void Win109();
    virtual void Win110(); virtual void Win111(); virtual void Win112(); virtual void Win113(); virtual void Win114();
    virtual void Win115(); virtual void Win116(); virtual void Win117(); virtual void Win118(); virtual void Win119();
    virtual void Win120(); virtual void Win121(); virtual void Win122(); virtual void Win123(); virtual void Win124();
    virtual void Win125(); virtual void Win126(); virtual void Win127(); virtual void Win128(); virtual void Win129();
    virtual void Win130(); virtual void Win131(); virtual void Win132(); virtual void Win133(); virtual void Win134();
    virtual void Win135(); virtual void Win136(); virtual void Win137(); virtual void Win138(); virtual void Win139();
    virtual void Win140(); virtual void Win141(); virtual void Win142(); virtual void Win143(); virtual void Win144();
    virtual void Win145(); virtual void Win146(); virtual void Win147(); virtual void Win148(); virtual void Win149();
    virtual void Win150(); virtual void Win151(); virtual void Win152(); virtual void Win153(); virtual void Win154();
    virtual void Win155(); virtual void Win156(); virtual void Win157(); virtual void Win158(); virtual void Win159();
    virtual void Win160(); virtual void Win161();
    virtual bool OnMouseEnter(uint32 keys);  // guess
    virtual bool OnMouseExit(uint32 keys);   // guess
    virtual void Win164(); virtual void Win165(); virtual void Win166(); virtual void Win167();
    virtual void Win168(); virtual void Win169(); virtual void Win170();
    virtual bool IsBufferPixelTransparent(int x, int y);  // guess
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    bool IsVisible();

    char mUnknown04[0xc4];  // guess
    cRZRect mClientArea;    // guess
    char mUnknownD8[0x20];  // guess
};

// Adjacent overloads get their vtable slots in reverse declaration order.
class cIGZWinBtn : public cIGZUnknown {
public:
    virtual void Btn03(); virtual void Btn04(); virtual void Btn05(); virtual void Btn06(); virtual void Btn07();
    virtual bool IsChecked(); virtual void Btn09(); virtual void Btn10(); virtual void Btn11();  // guess
    virtual bool SetStyle(long style) = 0;
    virtual bool SetStyle(long style, cIGZBuffer* buffer, const cRZRect* rect) = 0;
};

class cGZWinBtn : public cIGZWinBtn, public cGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool OnMouseEnter(uint32 keys);  // guess
    virtual bool OnMouseExit(uint32 keys);   // guess
    virtual bool SetStyle(long style);
    virtual bool SetStyle(long style, cIGZBuffer* buffer, const cRZRect* rect);

    char mUnknownFC[0x64];      // guess
    long mStyle;                // guess
    long mImageStyle;           // guess
    cRZRect mImageRect;         // guess
    long mUnknown178;           // guess
    char mUnknownFC2[0x70];     // guess
};

class cITSWinBtn : public cIGZUnknown {  // guess
public:
    virtual void SetExpandParameters(long index, float scaleX, float scaleY) = 0;  // guess
    virtual void SetSteps(unsigned long steps) = 0;                               // guess
    virtual void SetMinChange(float change) = 0;                                  // guess
    virtual void SetScaled(bool on) = 0;
    virtual void SetupSurface() = 0;                                              // guess
};

class cTSWinBtn : public cITSWinBtn, public cGZWinBtn {
public:
    struct cScale {  // guess
        float mX;    // guess
        float mY;    // guess
    };

    cTSWinBtn();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetExpandParameters(long index, float scaleX, float scaleY);
    virtual void SetSteps(unsigned long steps);
    virtual void SetMinChange(float change);
    virtual void SetScaled(bool on);
    virtual void SetupSurface();
    virtual bool SetStyle(long style, cIGZBuffer* buffer, const cRZRect* rect);
    virtual bool Shutdown();
    virtual bool OnMouseEnter(uint32 keys);  // guess
    virtual bool OnMouseExit(uint32 keys);   // guess
    virtual bool IsBufferPixelTransparent(int x, int y);  // guess

    unsigned char mbUseExpand;  // guess
    cScale mScale[4];           // guess
    uint32 mUnknown214[2];      // guess
    unsigned long mSteps;       // guess
    float mMinChangeSquared;    // guess
    float mMinChange;           // guess
    float mTargetScaleX;        // guess
    float mTargetScaleY;        // guess
    bool mbTargetScale;         // guess
    cPointMask mMask;           // guess
};

// Not matching yet
cTSWinBtn::cTSWinBtn() {}  // guess

bool cTSWinBtn::QueryInterface(uint32 id, void** out) {
    if (id == 0x2c3b973e) {
        *out = this;
        static_cast<cITSWinBtn*>(this)->AddRef();
        return true;
    }
    return cGZWinBtn::QueryInterface(id, out);
}

uint32 cTSWinBtn::AddRef() {
    return cGZWinBtn::AddRef();
}

uint32 cTSWinBtn::Release() {
    return cGZWinBtn::Release();
}

void cTSWinBtn::SetExpandParameters(long index, float scaleX, float scaleY) {
    SetScaled(true);
    if (index >= 0 && index < 4) {
        mScale[index].mY = scaleX;
        mScale[index].mX = scaleY;
    }
}

void cTSWinBtn::SetSteps(unsigned long steps) {
    mSteps = steps;
}

void cTSWinBtn::SetMinChange(float change) {
    mMinChangeSquared = change * change;
    mMinChange = change;
}

// Not matching yet
void cTSWinBtn::SetScaled(bool on) {
    bool scaled = on;
    if (scaled) {
        if (mbUseExpand != scaled) {
            mbUseExpand = scaled;
            SetupSurface();
            for (int i = 0; i < 4; i++) mScale[i].mX = mScale[i].mY = 1.0f;
        }
    } else if (mbUseExpand != scaled) {
        mbUseExpand = scaled;
    }
}

// Not matching yet
bool cTSWinBtn::OnMouseEnter(uint32 keys) {
    if (mStyle == 2 || mStyle == 3) {
        if (!static_cast<cGZWinBtn*>(this)->IsChecked() && IsFlagSet(2)) {
            float targetX = mScale[3].mY;
            float targetY = mScale[3].mX;
            mTargetScaleX = targetX;
            mTargetScaleY = targetY;
            if (!mbTargetScale) {
                mTargetScaleX = targetY;
                mbTargetScale = true;
            }
        }
    }
    return cGZWinBtn::OnMouseEnter(keys);
}

// Not matching yet
bool cTSWinBtn::OnMouseExit(uint32 keys) {
    if (mStyle == 2 || mStyle == 3) {
        if (!static_cast<cGZWinBtn*>(this)->IsChecked() && IsFlagSet(2)) {
            float targetX = mScale[1].mY;
            float targetY = mScale[1].mX;
            mTargetScaleX = targetX;
            mTargetScaleY = targetY;
            if (!mbTargetScale) {
                mTargetScaleX = targetY;
                mbTargetScale = true;
            }
            Win104();
        }
    }
    return cGZWinBtn::OnMouseExit(keys);
}

bool cTSWinBtn::IsBufferPixelTransparent(int x, int y) {
    float fx = (float)mUnknown178 * mTargetScaleX;
    float fy = (float)mImageRect.mTop;
    return !mMask.Contains((int)(x + fx), (int)(y + fy));
}

bool cTSWinBtn::SetStyle(long style, cIGZBuffer* buffer, const cRZRect* rect) {
    if (buffer) {
        if (!GetBufferColorType(buffer)) buffer->SetTransparency(~buffer->MapRGB(0, 0xff, 0));
        mMask.Build(buffer);
        if ((mbUseExpand && style == 2) || style == 3) SetupSurface();
    } else {
        cRZRect area(0, 0, mClientArea.Width(), mClientArea.Height());
        mMask.SetArea(area);
    }
    return cGZWinBtn::SetStyle(style, buffer, rect);
}

bool cTSWinBtn::Shutdown() {
    if (IsVisible()) mMask.Clear();
    return cGZWin::Shutdown();
}
