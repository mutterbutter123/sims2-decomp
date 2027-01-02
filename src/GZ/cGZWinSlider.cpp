#include <algorithm>
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZMessage;

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win006(); virtual void Win007(); virtual void Win008(); virtual void Win009();
    virtual void Win010(); virtual void Win011(); virtual void Win012(); virtual void Win013();
    virtual void Win014(); virtual void Win015(); virtual void Win016(); virtual void Win017();
    virtual void Win018(); virtual void Win019(); virtual void Win020(); virtual void Win021();
    virtual void Win022(); virtual void Win023(); virtual void Win024(); virtual void Win025();
    virtual void Win026(); virtual void Win027(); virtual void Win028(); virtual void Win029();
    virtual void Win030(); virtual void Win031(); virtual void Win032(); virtual void Win033();
    virtual void Win034(); virtual void Win035(); virtual void Win036(); virtual void Win037();
    virtual void Win038(); virtual void Win039(); virtual void Win040(); virtual void Win041();
    virtual void Win042(); virtual void Win043(); virtual void Win044(); virtual void Win045();
    virtual void Win046(); virtual void Win047(); virtual void Win048(); virtual long Win049();
    virtual long Win050(); virtual void Win051(); virtual void Win052(); virtual void Win053();
    virtual void Win054(); virtual void Win055(); virtual void Win056(); virtual void Win057();
    virtual void Win058(); virtual void Win059(); virtual void Win060(); virtual void Win061();
    virtual void Win062(); virtual void Win063(); virtual void Win064(); virtual void Win065();
    virtual void Win066(); virtual void Win067(); virtual void Win068(); virtual void Win069();
    virtual void Win070(); virtual void Win071(); virtual void Win072(); virtual void Win073();
    virtual void Win074(); virtual void Win075(); virtual void Win076(); virtual void Win077();
    virtual uint32 GetNotificationData(long index);  // guess
    virtual void Win079(); virtual void Win080(); virtual void Win081(); virtual void Win082();
    virtual void Win083(); virtual void Win084(); virtual void Win085(); virtual void Win086();
    virtual void Win087(); virtual void Win088(); virtual void Win089(); virtual void Win090();
    virtual void Win091(); virtual void Win092(); virtual void Win093(); virtual void Win094();
    virtual void Win095(); virtual void Win096(); virtual void Win097(); virtual void Win098();
    virtual void Win099(); virtual void Win100(); virtual void Win101(); virtual void Win102();
    virtual void Win103(); virtual void Win104();
    virtual void Invalidate();  // guess
    virtual void Win106(); virtual void Win107(); virtual void Win108(); virtual void Win109();
    virtual void Win110(); virtual void Win111(); virtual void Win112(); virtual void Win113();
    virtual void Win114(); virtual void Win115(); virtual void Win116(); virtual void Win117();
    virtual void Win118(); virtual void Win119(); virtual void Win120(); virtual void Win121();
    virtual void Win122(); virtual void Win123(); virtual void Win124(); virtual void Win125();
    virtual void Win126(); virtual void Win127(); virtual void Win128(); virtual void Win129();
    virtual void Win130(); virtual void Win131(); virtual void Win132(); virtual void Win133();
    virtual void Win134(); virtual void Win135(); virtual void Win136(); virtual void Win137();
    virtual void Win138(); virtual void Win139(); virtual void Win140(); virtual void Win141();
    virtual void Win142(); virtual void Win143(); virtual void Win144(); virtual void Win145();
    virtual void Win146(); virtual void Win147(); virtual void Win148(); virtual void Win149();
    virtual void Win150(); virtual void Win151(); virtual void Win152(); virtual void Win153();
    virtual void Win154(); virtual bool OnMouseDown(long a, long b, long c); virtual void Win156();
    virtual bool OnMouseUp(long a, long b, long c); virtual void Win158();
    virtual bool OnMouseMove(long a, long b, long c); virtual void Win160(); virtual void Win161();
    virtual void Win162(); virtual void Win163(); virtual void Win164(); virtual void Win165();
    virtual void SendNotification(long id, long type, uint32 message, uint32 data);  // guess
    virtual void Win167(); virtual void Win168(); virtual void Win169(); virtual void Win170();
    virtual void Win171(); virtual void Win172();
};

class cGZWin : public cIGZWin {
public:
    cGZWin();  // guess: declared, defined elsewhere (the game builds it at 0xa092ff2a)

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    bool IsVisible();
    bool BringToTop();
    bool IsOnTop();
    void SendToBottom();
    void SetArea(long left, long top, long right, long bottom);  // guess: defined elsewhere (the game builds it at 0xa0932914)

    char mUnknown04[0x58];  // guess
    long mID;               // guess
    long mUnknown60[34];    // guess
    uint32 mFlags;          // guess
    char mUnknownEC[0xC];   // guess
};

class cIGZWinSlider : public cIGZUnknown {  // guess
public:
    virtual void Slider03();
    virtual long GetValue();  // guess
    virtual bool SetValue(long value);  // guess
    virtual void SetMinimumValue(long value);  // guess
    virtual void Slider07();  // guess
    virtual void SetMax(long value);  // guess
};

class cGZWinSlider : public cGZWin, public cIGZWinSlider {
public:
    cGZWinSlider();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual long GetValue();
    virtual bool SetValue(long value);
    virtual void SetMinimumValue(long value);
    virtual void SetMax(long value);

    virtual bool OnMouseDown(long a, long b, long c);  // guess
    virtual bool OnMouseUp(long a, long b, long c);    // guess
    virtual bool OnMouseMove(long a, long b, long c);  // guess

    virtual bool Slider173(float* out, long a, long b);  // guess
    virtual void CalculateThumbPosition();               // guess
    virtual void UpdateTrack();                          // guess
    virtual long Slider176();                            // guess
    virtual long Slider177();                            // guess
    virtual bool SetPosition(float position);            // guess

    void SetArea(long left, long top, long right, long bottom);  // guess

    long mOrientation;       // guess
    long mMinimum;           // guess
    long mMaximum;           // guess
    float mPercentage;       // guess
    long mTrackStart;        // guess
    long mThumbPos;          // guess
    long mTrackEnd;          // guess
    long mTrackMargin;       // guess
    long mThumbRect[4];      // guess
    bool mbSettingValue;     // guess
    cIGZUnknown* mpImage;    // guess
    long mImageRect[4];      // guess
};

cGZWinSlider::cGZWinSlider() {
    mFlags &= ~0x8000u;  // guess: clear the hidden/ghost flag the base set
    mMinimum = 0;
    // The game zeroes mPercentage with an AND against the zeroed ecx; listing it after the
    // integer stores makes the compiler keep ecx live as the zero register and reuse it here.
    mPercentage = 0.0f;  // guess
    mTrackStart = 0;
    mThumbPos = 0;
    mTrackEnd = 0;
    mTrackMargin = 0;
    mbSettingValue = false;
    mpImage = 0;
    mOrientation = 2;  // guess: 2 = vertical
    mMaximum = 32;
    SetArea(0, 0, 32, 96);
}

// Not matching yet: defining SetArea here makes the constructor inline it; the definition
// lives in src/GZ/cGZWinSlider_b.cpp instead.
// void cGZWinSlider::SetArea(long left, long top, long right, long bottom) {
//     ...
// }

bool cGZWinSlider::QueryInterface(uint32 id, void** out) {
    if (id != 0x21325207)
        return cGZWin::QueryInterface(id, out);
    *out = static_cast<cIGZWinSlider*>(this);
    AddRef();
    return true;
}

bool cGZWinSlider::Init() {
    if (!IsVisible())
        UpdateTrack();
    return cGZWin::Init();
}

bool cGZWinSlider::Shutdown() {
    if (mpImage) {
        mpImage->Release();
        mpImage = 0;
    }
    return cGZWin::Shutdown();
}

long cGZWinSlider::GetValue() {
    return (long)((float)(mMaximum - mMinimum) * mPercentage + 0.5f) + mMinimum;
}

bool cGZWinSlider::SetValue(long value) {
    if (mbSettingValue)
        return false;
    mbSettingValue = true;
    if (value == GetValue()) {
        mbSettingValue = false;
        return false;
    }
    value = value > mMaximum ? mMaximum : value;
    long clamped = value < mMinimum ? mMinimum : value;
    mPercentage = (float)(clamped - mMinimum) / (float)(mMaximum - mMinimum);
    CalculateThumbPosition();
    SendNotification(mID, 3, 0x887113a3, GetNotificationData(0));
    mbSettingValue = false;
    Invalidate();
    return true;
}

void cGZWinSlider::SetMinimumValue(long value) {
    mMinimum = value;
    UpdateTrack();
    Invalidate();
}

void cGZWinSlider::SetMax(long value) {
    mMaximum = value;
    UpdateTrack();
    Invalidate();
}

bool cGZWinSlider::OnMouseDown(long a, long b, long c) {
    if (!BringToTop()) return false;
    {
        float position;
        if (!Slider173(&position, a, b)) return false;
        SetPosition(position);
    }
    return true;
}

bool cGZWinSlider::OnMouseUp(long a, long b, long c) {
    if (!IsOnTop()) return false;
    SendToBottom();
    float position;
    if (!Slider173(&position, a, b)) return false;
    SetPosition(position);
    SendNotification(mID, 3, 0x887113a4, GetNotificationData(0));
    return true;
}

bool cGZWinSlider::OnMouseMove(long a, long b, long c) {
    if (!IsOnTop()) return false;
    {
        float position;
        if (!Slider173(&position, a, b)) return false;
        SetPosition(position);
    }
    return true;
}

void cGZWinSlider::UpdateTrack() {
    if (mOrientation == 1) {
        mTrackStart = mTrackMargin;
        mTrackEnd = Win049() - mTrackMargin - Slider176();
    } else {
        mTrackStart = Win050() - mTrackMargin - Slider177();
        mTrackEnd = mTrackMargin;
    }
    CalculateThumbPosition();
    Invalidate();
}

bool cGZWinSlider::SetPosition(float position) {
    if (mbSettingValue) return false;
    mbSettingValue = true;
    if (position == mPercentage) {
        mbSettingValue = false;
        return false;
    }
    if (position < 0.0f) position = 0.0f;
    if (position > 1.0f) position = 1.0f;
    mPercentage = position;
    CalculateThumbPosition();
    SendNotification(mID, 3, 0x887113a3, GetNotificationData(0));
    mbSettingValue = false;
    Invalidate();
    return true;
}