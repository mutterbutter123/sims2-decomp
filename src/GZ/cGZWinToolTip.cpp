#include <string>

#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZMessage {  // guess
    uint32 mType;    // guess
    uint32 mData1;   // guess
};

struct cRZRect {  // guess
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
};

struct tGZTipInfo {  // guess
    uint32 mUnknown00;        // guess
    uint32 mFlags;            // guess
    const cIGZString* mpText;  // guess
    cRZRect mArea;            // guess
    uint32 mTextColor;        // guess
    uint32 mBackColor;        // guess
    uint32 mFrameColor;       // guess
};

struct cGZGimexPixelType {  // guess
    cGZGimexPixelType(long format) : mFormat(format) { mBits = GetBits(format); }
    cGZGimexPixelType(const cGZGimexPixelType& other) : mFormat(other.mFormat), mBits(other.mBits) {}
    long GetBits(long format);

    long mFormat;  // guess
    long mBits;    // guess
};

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual bool Init(long width, long height, cGZGimexPixelType type);  // guess
    virtual bool Shutdown();                                             // guess
    virtual void Buf05(); virtual void Buf06(); virtual void Buf07(); virtual void Buf08();
    virtual void Buf09(); virtual void Buf10(); virtual void Buf11(); virtual void Buf12();
    virtual void Buf13(); virtual void Buf14(); virtual void Buf15(); virtual void Buf16();
    virtual void Buf17(); virtual void Buf18(); virtual void Buf19(); virtual void Buf20();
    virtual void Buf21(); virtual void Buf22(); virtual void Buf23(); virtual void Buf24();
    virtual void Buf25(); virtual void Buf26(); virtual void Buf27(); virtual void Buf28();
    virtual void Buf29();
    virtual uint32 ConvertColor(uint32 a, uint32 b, uint32 c);  // guess
};

class cIGZGraphicSystem : public cIGZUnknown {  // guess
public:
    virtual bool CreateBuffer(cIGZBuffer** buffer);  // guess
    virtual void Gfx04(); virtual void Gfx05(); virtual void Gfx06(); virtual void Gfx07();
    virtual void Gfx08(); virtual void Gfx09(); virtual void Gfx10(); virtual void Gfx11();
    virtual void Gfx12(); virtual void Gfx13(); virtual void Gfx14(); virtual void Gfx15();
    virtual void Gfx16(); virtual void Gfx17(); virtual void Gfx18(); virtual void Gfx19();
    virtual void Gfx20(); virtual void Gfx21(); virtual void Gfx22(); virtual void Gfx23();
    virtual void Gfx24(); virtual void Gfx25(); virtual void Gfx26(); virtual void Gfx27();
    virtual void Gfx28(); virtual void Gfx29(); virtual void Gfx30(); virtual void Gfx31();
    virtual void Gfx32(); virtual void Gfx33(); virtual void Gfx34(); virtual void Gfx35();
    virtual void Gfx36(); virtual void Gfx37(); virtual void Gfx38();
    virtual void DrawTips(cIGZBuffer* buffer, void* a, void* b);  // guess
};

class cIGZFont : public cIGZUnknown {};

cIGZGraphicSystem* GetGraphicSystem();
void WrapText(cIGZString& text, long width, cIGZFont* font);  // guess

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
    virtual void Win026(); virtual void Win027();
    virtual void BringToFront();  // guess
    virtual void Win029(); virtual void Win030(); virtual void Win031(); virtual void Win032();
    virtual void Win033(); virtual void Win034(); virtual void Win035(); virtual void Win036();
    virtual void Win037(); virtual void Win038(); virtual void Win039(); virtual void Win040();
    virtual void Win041(); virtual void Win042(); virtual void Win043(); virtual void Win044();
    virtual void Win045(); virtual void Win046(); virtual void Win047(); virtual void Win048();
    virtual void Win049(); virtual void Win050(); virtual void Win051(); virtual void Win052();
    virtual void Win053(); virtual void Win054(); virtual void Win055(); virtual void Win056();
    virtual void Win057(); virtual void Win058(); virtual void Win059(); virtual void Win060();
    virtual void Win061(); virtual void Win062(); virtual void Win063(); virtual void Win064();
    virtual void Win065(); virtual void Win066(); virtual void Win067(); virtual void Win068();
    virtual void Win069(); virtual void Win070(); virtual void Win071(); virtual void Win072();
    virtual void Win073(); virtual void Win074(); virtual void Win075(); virtual void Win076();
    virtual void Win077(); virtual void Win078(); virtual void Win079(); virtual void Win080();
    virtual void Win081(); virtual void Win082();
    virtual void SetFlag(long flag, bool value);  // guess
    virtual void ShowWindow(bool show);  // guess
    virtual void HideWindow();  // guess
    virtual void Win086(); virtual void Win087(); virtual void Win088(); virtual void Win089();
    virtual void Win090(); virtual void Win091(); virtual void Win092(); virtual void Win093();
    virtual void Win094(); virtual void Win095(); virtual void Win096(); virtual void Win097();
    virtual void Win098(); virtual void Win099(); virtual void Win100(); virtual void Win101();
    virtual void Win102(); virtual void Win103(); virtual void Win104(); virtual void Win105();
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
    virtual void Win154(); virtual void Win155(); virtual void Win156(); virtual void Win157();
    virtual void Win158(); virtual void Win159(); virtual void Win160(); virtual void Win161();
    virtual void Win162(); virtual void Win163(); virtual void Win164(); virtual void Win165();
    virtual void Win166(); virtual void Win167(); virtual void Win168(); virtual void Win169();
    virtual void Win170(); virtual void Win171(); virtual void Win172();
};

class cGZWin : public cIGZWin {
public:
    cGZWin();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    bool IsVisible();

    char mUnknown04[0x30];  // guess
    char mUnknown34[0x2c];  // guess
    cRZString mCaption;     // guess
    char mUnknown80[8];     // guess
    cIGZGraphicSystem* mpGraphic;  // guess
    char mUnknown8C[0x6c];  // guess
};

class cIGZWinToolTip : public cIGZUnknown {  // guess
public:
    virtual void Tip03();
    virtual bool SetFont(cIGZFont* font, char gutterX, char gutterY);  // guess
    virtual bool CopyTipInfo(const tGZTipInfo& info);                  // guess
};

class cGZWinToolTip : public cGZWin, public cIGZWinToolTip {
public:
    cGZWinToolTip();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool SetFont(cIGZFont* font, char gutterX, char gutterY);
    virtual bool CopyTipInfo(const tGZTipInfo& info);

    virtual bool UpdateOffscreenBuffer();                       // guess
    virtual void TranslateColor(uint32& color, uint32 value);   // guess
    virtual bool Draw();                                        // guess
    virtual void ConvertColor(uint32* outColor, uint32 rgb);    // guess
    virtual ~cGZWinToolTip();

    cIGZFont* mpFont;       // guess
    char mGutterX;          // guess
    char mGutterY;          // guess
    cIGZBuffer* mpBuffer;   // guess
    char mUnknown108[0x10];  // guess
    cRZRect mTipArea;       // guess
    uint32 mTextColor;      // guess
    uint32 mBackColor;      // guess
    uint32 mFrameColor;     // guess
    uint32 mTipFlags;       // guess
};

cGZWinToolTip::cGZWinToolTip() {
    mpFont = 0;
    mGutterX = 0;
    mGutterY = 0;
    mpBuffer = 0;
    mTipArea.mLeft = 0;
    mTipArea.mTop = 0;
    mTipArea.mRight = 0;
    mTipArea.mBottom = 0;
    mTextColor = 0;
    mBackColor = 0;
    mFrameColor = 0;
    mTipFlags = 0;
}

// Not matching yet
cGZWinToolTip::~cGZWinToolTip() {
    if (mpBuffer) {
        mpBuffer->Release();
        mpBuffer = 0;
    }
    if (mpFont) {
        mpFont->Release();
        mpFont = 0;
    }
}

bool cGZWinToolTip::Draw() {
    mpGraphic->DrawTips(mpBuffer, &mUnknown108, &mUnknown34);
    return true;
}

void cGZWinToolTip::ConvertColor(uint32* outColor, uint32 rgb) {
    *outColor = mpBuffer->ConvertColor(rgb >> 16, rgb >> 8, rgb);
}

bool cGZWinToolTip::QueryInterface(uint32 id, void** out) {
    if (id == 0x22c010cf) {
        *out = static_cast<cIGZWinToolTip*>(this);
        AddRef();
        return true;
    }
    if (id == 0xe98b2f57) {
        *out = this;
        AddRef();
        return true;
    }
    return cGZWin::QueryInterface(id, out);
}

bool cGZWinToolTip::DoMessage(cGZMessage& message) {
    switch (message.mType) {
    case 0xe2c7c83c:
        if (mpBuffer) {
            TranslateColor(mFrameColor, message.mData1);
            UpdateOffscreenBuffer();
        }
        return true;
    case 0xe2c7c83b:
        if (mpBuffer) {
            TranslateColor(mBackColor, message.mData1);
            UpdateOffscreenBuffer();
        }
        return true;
    case 0xe2c7c83a:
        if (mpBuffer) {
            TranslateColor(mTextColor, message.mData1);
            UpdateOffscreenBuffer();
        }
        return true;
    case 0xe2c7c839:
        HideWindow();
        return true;
    case 0xe2c7c838:
        if (UpdateOffscreenBuffer()) {
            SetFlag(0x800, true);
            BringToFront();
            SetFlag(0x800, false);
            ShowWindow(true);
        }
        return true;
    }
    return false;
}

bool cGZWinToolTip::Init() {
    if (!IsVisible()) {
        SetFlag(0x8000000, true);
        cGZWin::Init();
        cIGZGraphicSystem* graphicSystem = GetGraphicSystem();
        if (graphicSystem) {
            graphicSystem->CreateBuffer(&mpBuffer);
            mpBuffer->Init(0x100, 0x40, cGZGimexPixelType(1));
        }
        HideWindow();
    }
    return true;
}

bool cGZWinToolTip::Shutdown() {
    if (mpBuffer) {
        mpBuffer->Shutdown();
        mpBuffer->Release();
        mpBuffer = 0;
    }
    if (mpFont) {
        mpFont->Release();
        mpFont = 0;
    }
    return cGZWin::Shutdown();
}

bool cGZWinToolTip::SetFont(cIGZFont* font, char gutterX, char gutterY) {
    bool changed = false;
    if (font != mpFont) {
        if (font)
            font->AddRef();
        if (mpFont)
            mpFont->Release();
        mpFont = font;
        changed = true;
    }
    if (gutterX != mGutterX || gutterY != mGutterX) {
        mGutterX = gutterX;
        mGutterY = gutterY;
        changed = true;
    }
    if (changed)
        IsVisible();
    return true;
}

bool cGZWinToolTip::CopyTipInfo(const tGZTipInfo& info) {
    if (info.mpText) {
        static_cast<cIGZString&>(mCaption) = *info.mpText;
        WrapText(mCaption, 0x100, mpFont);
    } else {
        mCaption.erase(0);
    }
    mTipArea = info.mArea;
    mTipFlags = info.mFlags;
    if (!(mTipFlags & 0xffff0000))
        mTipFlags |= 0x8000000;
    if (mpBuffer) {
        TranslateColor(mTextColor, info.mTextColor);
        TranslateColor(mBackColor, info.mBackColor);
        TranslateColor(mFrameColor, info.mFrameColor);
    }
    return true;
}
