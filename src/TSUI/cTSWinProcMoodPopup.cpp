// cTSWinProcMoodPopup: popup describing a mood.
#include "IGZUnknown.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

class cITSTextWin : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsWindow();  // guess
    virtual void Text04();
    virtual void AutoSize(int width, int height);  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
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
    uint32 mRefCount;  // guess
};

class cITSWinProcPopup : public cIGZUnknown {};  // guess

class cTSWinProcPopup : public cRZWinProc4, public cITSWinProcPopup {
public:
    cTSWinProcPopup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSWinProcPopup();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();  // guess
    virtual void OnShow();         // guess
    virtual void OnHide();         // guess
    virtual void RePosition();
    virtual int GetBackgroundLeaderExtraHeight();

    uint32 mPopupData[23];  // guess
    cWinPtr<cIGZWin> mWindow;  // guess
    uint32 mPopupData2[9];  // guess
};

class cITSWinProcMoodPopup : public cIGZUnknown {};  // guess

class cTSWinProcMoodPopup : public cTSWinProcPopup, public cITSWinProcMoodPopup {
public:
    cTSWinProcMoodPopup();
    virtual ~cTSWinProcMoodPopup() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();
    virtual void OnShow();
    int mBottomMargin;  // guess
    uint32 mScriptID;   // guess
    cWinPtr<cITSTextWin> mTop;     // guess
    cWinPtr<cITSTextWin> mBottom;  // guess
    cWinPtr<cIGZWin> mBack;        // guess
};

// Not matching yet
cTSWinProcMoodPopup::cTSWinProcMoodPopup() {}  // guess

cTSWinProcMoodPopup::~cTSWinProcMoodPopup() throw() {}

bool cTSWinProcMoodPopup::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x8dfd25f9) return cTSWinProcPopup::QueryInterface(id, out);
    *out = static_cast<cITSWinProcMoodPopup*>(this);
    AddRef();
    return true;
}

bool cTSWinProcMoodPopup::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (cTSWinProcPopup::onAttach(window, message)) {
        mWindow->GetChildAsRecursive(0xa2, 0x212cdc1f, mTop.AsPPVoid());
        mWindow->GetChildAsRecursive(0xa4, 0x212cdc1f, mBottom.AsPPVoid());
        mWindow->GetChildAsRecursive(0xa3, 0x22ba0121, mBack.AsPPVoid());
        if (mTop) mBottomMargin = mWindow->GetHeight() - mTop->AsWindow()->GetBottom();
        if (mBottom) mBottomMargin = mWindow->GetHeight() - mBottom->AsWindow()->GetBottom();
        return true;
    }
    return false;
}

uint32 cTSWinProcMoodPopup::GetWindowID() {
    return mScriptID ? mScriptID : 0x49064908;
}

void cTSWinProcMoodPopup::OnShow() {
    if (mWindow) {
        int bottom = 0;
        if (mTop) {
            mTop->AutoSize(0, 0);
            bottom = mTop->AsWindow()->GetBottom();
        }
        if (mBottom) {
            mBottom->AsWindow()->SetPosition(mBottom->AsWindow()->GetLeft(), bottom);
            mBottom->AutoSize(0, 0);
            bottom = mBottom->AsWindow()->GetBottom();
            if (mBack) mBack->SetArea(mBottom->AsWindow()->GetBounds());
        }
        mWindow->SetHeight(mBottomMargin + bottom);
        RePosition();
    }
}
