// cTSWinProcGameTipThumbnail: one game tip in the grid of game tips.
#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetParentWindow();  // guess
};

class cIGZWinBtn : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Btn04();         // guess
    virtual void Btn05();         // guess
    virtual void Btn06();         // guess
    virtual void Btn07();         // guess
    virtual void Btn08();         // guess
    virtual void Btn09();         // guess
    virtual void Btn10();         // guess
    virtual void Btn11();         // guess
    virtual void Btn12();         // guess
    virtual void Btn13();         // guess
    virtual void Btn14();         // guess
    virtual void Btn15();         // guess
    virtual void Btn16();         // guess
    virtual void Btn17();         // guess
    virtual void Btn18();         // guess
    virtual void Btn19();         // guess
    virtual void Btn20();         // guess
    virtual void Btn21();         // guess
    virtual void Btn22();         // guess
    virtual void Btn23();         // guess
    virtual void Btn24();         // guess
    virtual void Btn25();         // guess
    virtual void Btn26();         // guess
    virtual void Btn27();         // guess
    virtual void Btn28();         // guess
    virtual void Btn29();         // guess
    virtual void Btn30();         // guess
    virtual void Btn31();         // guess
    virtual void Btn32();         // guess
    virtual void Btn33();         // guess
    virtual void Btn34();         // guess
    virtual bool SetTipText(const cIGZString& text);  // guess
};

class cITSGameTip : public cIGZUnknown {  // guess
public:
    virtual uint32 GetID();  // guess
    virtual void Tip04();    // guess
    virtual void Tip05();    // guess
    virtual void Tip06();    // guess
    virtual void Tip07();    // guess
    virtual void Tip08();    // guess
    virtual bool GetName(cRZString& text);  // guess
    virtual bool GetText(cRZString& text);  // guess
};

// Writes the tip's text into the button window's caption area. Defined elsewhere.
void SetButtonCaption(cIGZWin* window, cRZString& text, long maxWidth);  // guess

// Declared only as far as the vtable slots and the size need.
class cTSWinProcGridThumbnail : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Proc03();
    virtual void Proc04();
    virtual ~cTSWinProcGridThumbnail();
    virtual void Proc06();
    virtual void Proc07();
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual void Proc13();
    virtual void Proc14();
    virtual void Proc15();
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual void Proc24();

    uint32 mRefCount;    // guess
    uint32 mUnknown08;   // guess
    uint32 mUnknown0c;   // guess
    cIGZWinBtn* mButton;  // guess
};

class cTSWinProcGameTipThumbnail : public cTSWinProcGridThumbnail {
public:
    cTSWinProcGameTipThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 GetID();

    void SetGameTip(cITSGameTip* tip, bool refresh);
    void Update();  // guess
    bool SetTipText(const cRZString& text);  // guess

    cRZAutoRefCount<cITSGameTip> mGameTip;  // guess
};

// Stub: makes the compiler emit the vtable.
cTSWinProcGameTipThumbnail::cTSWinProcGameTipThumbnail() {}  // guess

bool cTSWinProcGameTipThumbnail::QueryInterface(uint32 id, void** out) {
    if (out && id == 0x718aca58) {
        *out = this;
        AddRef();
        return true;
    }
    return cTSWinProcGridThumbnail::QueryInterface(id, out);
}

uint32 cTSWinProcGameTipThumbnail::GetID() {
    return mGameTip ? mGameTip->GetID() : 0;
}

void cTSWinProcGameTipThumbnail::SetGameTip(cITSGameTip* tip, bool refresh) {
    mGameTip = tip;
    if (refresh) Update();
}

// The nested if/else shape is deliberate: an early-return form compiles to a
// different (normalized) result, so this keeps the game's branch-based result.
bool cTSWinProcGameTipThumbnail::SetTipText(const cRZString& text) {
    if (mButton) {
        if (mButton->SetTipText(text)) {
            return true;
        }
    } else {
        return false;
    }
    return false;
}

void cTSWinProcGameTipThumbnail::Update() {
    if (mButton) {
        cRZString text;
        if (mGameTip) {
            // The game tries GetName first and falls back to GetText.
            if (!mGameTip->GetName(text)) mGameTip->GetText(text);
        }
        SetButtonCaption(mButton->AsIGZWin(), text, 20);
        SetTipText(text);
    }
}
