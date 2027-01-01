// cTSWinProcLTAScorePopup: popup describing the lifetime aspiration score.
#include "IGZUnknown.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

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

class cITSWinProcLTAScorePopup : public cIGZUnknown {};  // guess

class cTSWinProcLTAScorePopup : public cTSWinProcPopup, public cITSWinProcLTAScorePopup {
public:
    cTSWinProcLTAScorePopup(uint32 scriptInstance);
    virtual ~cTSWinProcLTAScorePopup() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();

    cWinPtr<cIGZWin> mTitle;  // guess
    cWinPtr<cIGZWin> mScore;  // guess
    cWinPtr<cIGZWin> mBar;  // guess
    cWinPtr<cIGZWin> mName;  // guess
    cWinPtr<cIGZWin> mDescription;  // guess
    uint32 mScriptID;  // guess
    int mOffsetAC;  // guess
    int mOffsetB0;  // guess
    int mOffsetB4;  // guess
    int mOffsetB8;  // guess
    int mOffsetBC;  // guess
};

cTSWinProcLTAScorePopup::cTSWinProcLTAScorePopup(uint32 scriptInstance)
    : mScriptID(scriptInstance) {}

cTSWinProcLTAScorePopup::~cTSWinProcLTAScorePopup() throw() {}

bool cTSWinProcLTAScorePopup::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x34161833) return cTSWinProcPopup::QueryInterface(id, out);
    *out = static_cast<cITSWinProcLTAScorePopup*>(this);
    AddRef();
    return true;
}

bool cTSWinProcLTAScorePopup::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (cTSWinProcPopup::onAttach(window, message)) {
        mWindow->GetChildAsRecursive(0xa001, 0x212cdc1f, mTitle.AsPPVoid());
        mWindow->GetChildAsRecursive(0xa003, 0x212cdc1f, mScore.AsPPVoid());
        mWindow->GetChildAsRecursive(0xa004, 0x212cdc1f, mBar.AsPPVoid());
        mWindow->GetChildAsRecursive(0xa009, 0x212cdc1f, mName.AsPPVoid());
        mWindow->GetChildAsRecursive(0xa00a, 0x212cdc1f, mDescription.AsPPVoid());
        {
            cIGZWin* first = mWindow->GetChildByID(0xa000);
            cIGZWin* second = mWindow->GetChildByID(0xa004);
            if (first && second)
                mOffsetAC = second->GetTop() - first->GetBottom();
            else
                mOffsetAC = 0;
        }
        {
            cIGZWin* first = mWindow->GetChildByID(0xa004);
            cIGZWin* second = mWindow->GetChildByID(0xa005);
            if (first && second)
                mOffsetB0 = second->GetTop() - first->GetBottom();
            else
                mOffsetB0 = 0;
        }
        {
            cIGZWin* first = mWindow->GetChildByID(0xa005);
            cIGZWin* second = mWindow->GetChildByID(0xa00a);
            if (first && second)
                mOffsetB4 = second->GetTop() - first->GetBottom();
            else
                mOffsetB4 = 0;
        }
        cIGZWin* score = mWindow->GetChildByID(0xa00a);
        cIGZWin* bar = mWindow->GetChildByID(0xa007);
        mOffsetB8 = score && bar ? bar->GetTop() - score->GetBottom() : 0;
        if (bar) mOffsetBC = mWindow->GetHeight() - bar->GetBottom();
        return true;
    }
    return false;
}

uint32 cTSWinProcLTAScorePopup::GetWindowID() {
    return mScriptID ? mScriptID : 0xbb4001d;
}
