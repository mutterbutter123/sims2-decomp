#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZMessage;
class cIGZWin;

struct cRZRect {  // guess
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void EndModal(uint32 mode, cIGZWin* window, uint32 result);  // guess
};

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();
    virtual cIGZWinMgr* GetWindowManager();  // guess
    virtual void Win007(); virtual void Win008(); virtual void Win009();
    virtual void Win010(); virtual void Win011(); virtual void Win012(); virtual void Win013();
    virtual void Win014(); virtual void Win015(); virtual void Win016(); virtual void Win017();
    virtual void Win018(); virtual void Win019(); virtual void Win020(); virtual void Win021();
    virtual void Win022(); virtual void Win023(); virtual void Win024(); virtual void Win025();
    virtual void Win026(); virtual void Win027(); virtual void Win028(); virtual void Win029();
    virtual void Win030(); virtual void Win031(); virtual void Win032(); virtual void Win033();
    virtual void Win034(); virtual void Win035(); virtual void Win036(); virtual void Win037();
    virtual void Win038(); virtual void Win039(); virtual void Win040(); virtual void Win041();
    virtual void Win042(); virtual void Win043(); virtual void Win044(); virtual void Win045();
    virtual void Win046(); virtual void Win047(); virtual void Win048(); virtual void Win049();
    virtual void Win050(); virtual void Win051(); virtual void Win052(); virtual void Win053();
    virtual void Win054(); virtual void Win055(); virtual void Win056(); virtual void Win057();
    virtual void Win058(); virtual void Win059(); virtual void Win060(); virtual void Win061();
    virtual void Win062(); virtual void Win063(); virtual void Win064(); virtual void Win065();
    virtual void Win066();
    virtual void SetPosition(long x, long y);  // guess
    virtual void Win068(); virtual void Win069();
    virtual void Win070(); virtual void Win071(); virtual void Win072(); virtual void Win073();
    virtual void Win074(); virtual void Win075(); virtual void Win076(); virtual void Win077();
    virtual void Win078(); virtual void Win079(); virtual void Win080(); virtual void Win081();
    virtual bool GetFlag(uint32 flag);  // guess
    virtual void SetFlag(long flag, bool value);  // guess
    virtual void Win084(); virtual void Win085(); virtual void Win086(); virtual void Win087();
    virtual void Win088(); virtual void Win089();
    virtual void SetCaption(const cIGZString& caption);  // guess
    virtual void Win091(); virtual void Win092(); virtual void Win093(); virtual void Win094();
    virtual void Win095(); virtual void Win096(); virtual void Win097(); virtual void Win098();
    virtual void Win099(); virtual void Win100();
    virtual bool Draw();  // guess: vtable index 101
    virtual void Win102();
    virtual void Win103(); virtual void Win104(); virtual void Win105(); virtual void Win106();
    virtual void Win107(); virtual void Win108(); virtual void Win109(); virtual void Win110();
    virtual void Win111(); virtual void Win112();
    virtual void Win113(long value);  // guess
    virtual void Win114(); virtual void Win115(); virtual void Win116(); virtual void Win117();
    virtual void Win118(); virtual void Win119(); virtual void Win120();
    virtual long DoModal(long a, long b, long c);  // guess
    virtual void Win122(); virtual void Win123(); virtual void Win124(); virtual void Win125();
    virtual void Win126(); virtual void Win127(); virtual void Win128(); virtual void Win129();
    virtual void Win130(); virtual void Win131(); virtual void Win132(); virtual void Win133();
    virtual void Win134(); virtual void Win135(); virtual void Win136(); virtual void Win137();
    virtual void Win138(); virtual void Win139(); virtual void Win140(); virtual void Win141();
    virtual long GetBackgroundColor();  // guess: vtable index 142, the game's cGZWin::GetBackgroundColor
    virtual void Win143(); virtual void Win144(); virtual void Win145();
    virtual void Win146(); virtual void Win147(); virtual void Win148(); virtual void Win149();
    virtual void Win150();
    virtual bool OnKeyDown(uint32 key, uint32 modifiers);  // guess
    virtual void Win152(); virtual void Win153();
    virtual void Win154();
    virtual bool OnMouseDown(long x, long y, uint32 modifiers);  // guess
    virtual void Win156();
    virtual bool OnMouseUp(long x, long y, uint32 modifiers);  // guess
    virtual void Win158();
    virtual bool OnMouseMove(long x, long y, uint32 modifiers);  // guess
    virtual void Win160(); virtual void Win161();
    virtual void Win162(); virtual void Win163(); virtual void Win164();
    virtual bool Win165(uint32 id, uint32 value);  // guess
    virtual void Win166(); virtual void Win167(); virtual void Win168(); virtual void Win169();
    virtual void Win170(); virtual void Win171(); virtual void Win172();
};

class cIGZGraphics : public cIGZUnknown {  // guess
public:
    virtual void G3(); virtual void G4(); virtual void G5(); virtual void G6();
    virtual void G7(); virtual void G8(); virtual void G9(); virtual void G10();
    virtual void G11(); virtual void G12(); virtual void G13(); virtual void G14();
    virtual void G15(); virtual void G16(); virtual void G17(); virtual void G18();
    virtual void G19(); virtual void G20();
    virtual void Graphics21(long color);                              // guess
    virtual void G22(); virtual void G23(); virtual void G24(); virtual void G25();
    virtual void G26(); virtual void G27(); virtual void G28(); virtual void G29();
    virtual void G30(); virtual void G31(); virtual void G32(); virtual void G33();
    virtual void G34(); virtual void G35();
    virtual void Graphics36(const cRZRect* area);                     // guess
    virtual void G37(); virtual void G38(); virtual void G39();
    virtual void Graphics40(void* helper, long value);                // guess
};

// guess: the game's bevel-drawing helper, reached from cGZWinMsgBox::Draw.
void DrawHelper(cIGZGraphics* graphics, const cRZRect* area, long color0, long color1);

// guess: the message box draws through this helper interface when one is set
// at this+0x138; only the vtable slot 12 (offset 0x30) call is known from the
// game's cGZWinMsgBox::Draw.
class cGZWinMsgBoxHelper : public cIGZUnknown {  // guess
public:
    virtual void Helper03() = 0; virtual void Helper04() = 0; virtual void Helper05() = 0;
    virtual void Helper06() = 0; virtual void Helper07() = 0; virtual void Helper08() = 0;
    virtual void Helper09() = 0; virtual void Helper10() = 0; virtual void Helper11() = 0;
    virtual long Helper12(const cRZRect* area, long a, long b) = 0;  // guess: vtable offset 0x30
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    bool IsVisible();
    cGZWin();  // guess: the game builds the window part out of line
    virtual ~cGZWin();  // guess: declared so the game's destructor chain is emitted
    uint32 MakeColor(uint32 r, uint32 g, uint32 b);  // guess: the game's helper at this+0x84
    void SetDragOrigin(long x, long y);  // guess
    void BringToTop();
    void SendToBottom();

    char mUnknown04[0x30];    // guess
    cRZRect mArea;            // guess: the window's area at this+0x34
    char mUnknown44[0x44];    // guess
    cIGZGraphics* mGraphics;  // guess: the window's graphics interface at this+0x88
    char mUnknown8C[0x34];    // guess
    long mDragX;              // guess
    long mDragY;              // guess
    char mUnknownC8[0x30];    // guess
};

class cIGZWinDlg : public cIGZUnknown {  // guess
};

class cGZWinDlg : public cGZWin, public cIGZWinDlg {  // guess
public:
    cGZWinDlg();  // guess: the game builds the base part out of line
    virtual bool QueryInterface(uint32 id, void** out);
    // The game's cGZWinMsgBox destructor tail-jumps into this destructor, so
    // the intermediate base's destructor must exist here (its body is empty;
    // the base class destructor chain is emitted automatically).
    virtual ~cGZWinDlg();
};

// guess: the base part is built by its own constructor, as the game does
cGZWinDlg::cGZWinDlg() {
}

// The game's cGZWinMsgBox destructor tail-jumps into this destructor, so the
// intermediate base's destructor must exist; its body calls the base's
// Shutdown before the base destructor chain runs.
cGZWinDlg::~cGZWinDlg() {
    cGZWin::Shutdown();
}

class cIGZWinMsgBox : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);                                   // guess
    virtual cIGZWin* AsIGZWin();                                                             // guess
    virtual bool CreateDlg(const cIGZString& text, uint32 style);                            // guess
    virtual bool CreateMessageDlg(const cIGZString& title, const cIGZString& text, uint32 style);  // guess
    virtual bool DestroyDlg();                                                               // guess
    virtual void DoModalDlg(long a, long b, long c);                                         // guess
};

class cGZWinMsgBox : public cGZWinDlg, public cIGZWinMsgBox {
public:
    cGZWinMsgBox();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();
    virtual cIGZWin* AsIGZWin();
    virtual bool CreateDlg(const cIGZString& text, uint32 style);
    virtual bool CreateMessageDlg(const cIGZString& title, const cIGZString& text, uint32 style);
    virtual bool DestroyDlg();
    virtual void DoModalDlg(long a, long b, long c);
    virtual bool OnMouseDown(long x, long y, uint32 modifiers);  // guess
    virtual bool OnMouseUp(long x, long y, uint32 modifiers);  // guess
    virtual bool OnMouseMove(long x, long y, uint32 modifiers);  // guess
    virtual bool OnKeyDown(uint32 key, uint32 modifiers);  // guess
    virtual bool Win165(uint32 id, uint32 value);  // guess
    virtual bool Draw();  // guess: overrides cIGZWin's vtable index 101
    virtual ~cGZWinMsgBox();

    // The game reaches the cIGZWinMsgBox subobject through this accessor; a
    // reference avoids the null-check a pointer static_cast would add.
    cIGZWinMsgBox& AsMsgBox() { return *this; }  // guess

    cRZString mText;          // guess
    uint32 mStyle;            // guess
    long mResult;             // guess
    cIGZUnknown* mpButton0;   // guess
    cIGZUnknown* mpButton1;   // guess
    cIGZUnknown* mpButton2;   // guess
    cIGZUnknown* mpButton3;   // guess
    cGZWinMsgBoxHelper* mUnknown138;  // guess
    uint32 mUnknown13c[2];  // guess
};

cGZWinMsgBox::cGZWinMsgBox() {
    mStyle = 0;
    mResult = 0;
    mpButton0 = 0;
    mpButton1 = 0;
    mpButton2 = 0;
    mpButton3 = 0;
    mUnknown138 = 0;
    // The game picks the default button colour through the window's graphic system.
    mResult = MakeColor(0x7c, 0x90, 0xff);  // guess
}

bool cGZWinMsgBox::OnMouseDown(long x, long y, uint32 modifiers) {
    SetDragOrigin(x, y);
    SetFlag(0x400, true);
    BringToTop();
    return true;
}

bool cGZWinMsgBox::OnMouseUp(long x, long y, uint32 modifiers) {
    const uint32 dragFlag = 0x400;
    if (GetFlag(dragFlag)) {
        SendToBottom();
        SetFlag(dragFlag, false);
        return true;
    }
    return false;
}

bool cGZWinMsgBox::OnMouseMove(long x, long y, uint32 modifiers) {
    if (GetFlag(0x400))
        SetPosition(x - mDragX, y - mDragY);
    return true;
}

bool cGZWinMsgBox::Win165(uint32 id, uint32 value) {
    if (id != 0x287259f6)
        return false;
    GetWindowManager()->EndModal(15, this, value);
    return true;
}

bool cGZWinMsgBox::QueryInterface(uint32 id, void** out) {
    if (id != 0x57c)
        return cGZWinDlg::QueryInterface(id, out);
    *out = static_cast<cIGZWinMsgBox*>(this);
    AddRef();
    return true;
}

bool cGZWinMsgBox::Shutdown() {
    if (mpButton0) {
        mpButton0->Release();
        mpButton0 = 0;
    }
    if (mpButton1) {
        mpButton1->Release();
        mpButton1 = 0;
    }
    if (mpButton2) {
        mpButton2->Release();
        mpButton2 = 0;
    }
    if (mpButton3) {
        mpButton3->Release();
        mpButton3 = 0;
    }
    SetFlag(1, false);
    Win113(0);
    return cGZWin::Shutdown();
}

cIGZWin* cGZWinMsgBox::AsIGZWin() {
    return this;
}

bool cGZWinMsgBox::CreateDlg(const cIGZString& text, uint32 style) {
    static_cast<cIGZString&>(mText) = text;
    mStyle = style;
    mpButton0 = 0;
    mpButton1 = 0;
    mpButton2 = 0;
    mpButton3 = 0;
    mResult = 0;
    mUnknown138 = 0;
    return true;
}

bool cGZWinMsgBox::CreateMessageDlg(const cIGZString& title, const cIGZString& text, uint32 style) {
    static_cast<cIGZString&>(mText) = title;
    SetCaption(text);
    mStyle = style;
    mpButton0 = 0;
    mpButton1 = 0;
    mpButton2 = 0;
    mpButton3 = 0;
    mUnknown138 = 0;
    return true;
}

bool cGZWinMsgBox::DestroyDlg() {
    return Shutdown();
}

void cGZWinMsgBox::DoModalDlg(long a, long b, long c) {
    mResult = DoModal(a, b, c);
}


bool cGZWinMsgBox::OnKeyDown(uint32 key, uint32 modifiers) {
    switch (key) {
    case 0x0d:
        Win165(0x287259f6, 0x5301814a);
        break;
    case 0x1b:
        Win165(0x287259f6, 0x53018147);
        break;
    case 0x73:
        if (modifiers & 4)
            Win165(0x287259f6, 0x53018147);
        break;
    }
    return true;
}

cGZWinMsgBox::~cGZWinMsgBox() {
    // The game calls DestroyDlg through the cIGZWinMsgBox subobject.
    AsMsgBox().cIGZWinMsgBox::DestroyDlg();
}

// The game hoists the graphics vtable into edi before the Helper12 call and
// reuses it across that call (an old-MSVC codegen idiom); MSVC 14.40 reloads
// the vtable after every virtual call, and it picks a different callee-saved
// register assignment, so this function's exact codegen cannot be reproduced.
// Not matching yet
bool cGZWinMsgBox::Draw() {
    if (mUnknown138) {
        long value = mUnknown138->Helper12(&mArea, 0, 0);
        mGraphics->Graphics40(mUnknown138, value);
    } else {
        long color = GetBackgroundColor();
        mGraphics->Graphics21(color);
        mGraphics->Graphics36(&mArea);
    }
    DrawHelper(mGraphics, &mArea, mUnknown13c[0], mUnknown13c[1]);
    return true;
}
