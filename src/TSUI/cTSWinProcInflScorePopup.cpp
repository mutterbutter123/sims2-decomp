// cTSWinProcInfluenceScorePopup: popup describing the influence score.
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

class cITSWinProcInfluenceScorePopup : public cIGZUnknown {};  // guess

class cTSWinProcInfluenceScorePopup : public cTSWinProcPopup, public cITSWinProcInfluenceScorePopup {
public:
    cTSWinProcInfluenceScorePopup(uint32 scriptID);
    virtual ~cTSWinProcInfluenceScorePopup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();

    int mOffset94;  // guess
    int mOffset98;  // guess
    int mOffset9C;  // guess
    int mOffsetA0;  // guess
    int mOffsetA4;  // guess
    int mOffsetA8;  // guess
    int mOffsetAC;  // guess
    uint32 mScriptID;  // guess
    uint32 mUnknownB4;  // guess
};

// Not matching yet
cTSWinProcInfluenceScorePopup::cTSWinProcInfluenceScorePopup(uint32 scriptID) : mScriptID(scriptID) {}

cTSWinProcInfluenceScorePopup::~cTSWinProcInfluenceScorePopup() {}

bool cTSWinProcInfluenceScorePopup::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xee9b1f24) return cTSWinProcPopup::QueryInterface(id, out);
    *out = static_cast<cITSWinProcInfluenceScorePopup*>(this);
    AddRef();
    return true;
}

bool cTSWinProcInfluenceScorePopup::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (cTSWinProcPopup::onAttach(window, message)) {
        {
            cIGZWin* first = mWindow->GetChildByID(0xa001);
            cIGZWin* second = mWindow->GetChildByID(0xa003);
            if (first && second)
                mOffset94 = second->GetTop() - first->GetBottom();
            else
                mOffset94 = 0;
        }
        {
            cIGZWin* first = mWindow->GetChildByID(0xa003);
            cIGZWin* second = mWindow->GetChildByID(0xa002);
            if (first && second)
                mOffset98 = second->GetTop() - first->GetTop();
            else
                mOffset98 = 0;
        }
        {
            cIGZWin* first = mWindow->GetChildByID(0xa000);
            cIGZWin* second = mWindow->GetChildByID(0xa004);
            if (first && second)
                mOffset9C = second->GetTop() - first->GetBottom();
            else
                mOffset9C = 0;
        }
        {
            cIGZWin* first = mWindow->GetChildByID(0xa006);
            cIGZWin* second = mWindow->GetChildByID(0xa00a);
            if (first && second)
                mOffsetA0 = second->GetTop() - first->GetBottom();
            else
                mOffsetA0 = 0;
        }
        {
            cIGZWin* first = mWindow->GetChildByID(0xa00a);
            cIGZWin* second = mWindow->GetChildByID(0xa009);
            if (first && second)
                mOffsetA4 = second->GetTop() - first->GetBottom();
            else
                mOffsetA4 = 0;
        }
        cIGZWin* score = mWindow->GetChildByID(0xa009);
        cIGZWin* bar = mWindow->GetChildByID(0xa007);
        mOffsetA8 = score && bar ? bar->GetTop() - score->GetBottom() : 0;
        if (bar) mOffsetAC = mWindow->GetHeight() - bar->GetBottom();
        return true;
    }
    return false;
}

uint32 cTSWinProcInfluenceScorePopup::GetWindowID() {
    return mScriptID ? mScriptID : 0x49065030;
}
