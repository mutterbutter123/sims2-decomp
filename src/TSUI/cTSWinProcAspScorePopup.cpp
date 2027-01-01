// cTSWinProcAspirationScorePopup: popup describing the aspiration score.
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

class cITSWinProcAspirationScorePopup : public cIGZUnknown {};  // guess

class cTSWinProcAspirationScorePopup : public cTSWinProcPopup, public cITSWinProcAspirationScorePopup {
public:
    cTSWinProcAspirationScorePopup(uint32 scriptID);
    virtual ~cTSWinProcAspirationScorePopup();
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
    int mOffsetB0;  // guess
    int mOffsetB4;  // guess
    uint32 mScriptID;  // guess
    uint32 mUnknownBC;  // guess
};

// Not matching yet
cTSWinProcAspirationScorePopup::cTSWinProcAspirationScorePopup(uint32 scriptID) : mScriptID(scriptID) {}

cTSWinProcAspirationScorePopup::~cTSWinProcAspirationScorePopup() {}

bool cTSWinProcAspirationScorePopup::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x6dd54721) return cTSWinProcPopup::QueryInterface(id, out);
    *out = static_cast<cITSWinProcAspirationScorePopup*>(this);
    AddRef();
    return true;
}

bool cTSWinProcAspirationScorePopup::onAttach(cIGZWin* window, const cGZMessage& message) {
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
            cIGZWin* second = mWindow->GetChildByID(0xa009);
            if (first && second)
                mOffsetA4 = second->GetTop() - first->GetBottom();
            else
                mOffsetA4 = 0;
        }
        {
            cIGZWin* first = mWindow->GetChildByID(0xa009);
            cIGZWin* second = mWindow->GetChildByID(0xa00a);
            if (first && second)
                mOffsetB0 = second->GetTop() - first->GetBottom();
            else
                mOffsetB0 = 0;
        }
        {
            cIGZWin* first = mWindow->FindChildByID(0xa00c);
            cIGZWin* second = mWindow->FindChildByID(0xa00e);
            if (first && second)
                mOffsetA8 = second->GetTop() - first->GetBottom();
            else
                mOffsetA8 = 0;
        }
        cIGZWin* score = mWindow->GetChildByID(0xa00a);
        cIGZWin* bar = mWindow->GetChildByID(0xa007);
        mOffsetAC = score ? score->GetHeight() : 0;
        mOffsetA0 = score && bar ? bar->GetTop() - score->GetBottom() : 0;
        if (bar) mOffsetB4 = mWindow->GetHeight() - bar->GetBottom();
        return true;
    }
    return false;
}

uint32 cTSWinProcAspirationScorePopup::GetWindowID() {
    return mScriptID ? mScriptID : 0x4906502a;
}
