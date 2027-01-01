// cTSWinProcAspirationDescription: the popup that describes one aspiration.
#include "IGZUnknown.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

class cITSWinProcUCPSubPanel : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

// The list made for the popup: the sub panel interface sits at offset 0x160.
class cTSAspirationListBase {  // guess
public:
    virtual void ListBase00();
    char mData[0x15c];  // guess
};

class cTSWinProcAspirationList : public cTSAspirationListBase, public cITSWinProcUCPSubPanel {  // guess
public:
    cTSWinProcAspirationList();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cIGZWin* AsIGZWin();
    char mData164[0xc];  // guess
};

void AttachCollectionList(cIGZWin* window, uint32 id, cITSWinProcUCPSubPanel* panel);

class cIGZWinProc : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZWinProc {  // guess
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
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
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

class cTSWinProcPopup : public cRZWinProc4, public cITSWinProcPopup {  // guess
public:
    cTSWinProcPopup();
    virtual ~cTSWinProcPopup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();  // guess
    virtual void OnShow();         // guess
    virtual void OnHide();         // guess
    virtual void RePosition();
    virtual int GetBackgroundLeaderExtraHeight();

    uint32 mUnknown0c[23];  // guess
    cIGZWin* mWindow;       // guess
    uint32 mUnknown6c[9];   // guess
};

class cITSWinProcAspirationDescription : public cIGZUnknown {};  // guess

class cTSWinProcAspirationDescription : public cTSWinProcPopup, public cITSWinProcAspirationDescription {
public:
    cTSWinProcAspirationDescription();
    virtual ~cTSWinProcAspirationDescription() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();

    uint32 mScriptID;                       // guess
    int mHeight;                            // guess
    int mMargin;                            // guess
    uint32 mUnknownA0[2];                   // guess
    cWinPtr<cITSWinProcUCPSubPanel> mList;  // guess
    uint32 mUnknownAC;                      // guess
};

// Stub: makes the compiler emit the vtable.
cTSWinProcAspirationDescription::cTSWinProcAspirationDescription() {}  // guess

bool cTSWinProcAspirationDescription::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x8ce6d9a3) return cTSWinProcPopup::QueryInterface(id, out);
    *out = static_cast<cITSWinProcAspirationDescription*>(this);
    AddRef();
    return true;
}

bool cTSWinProcAspirationDescription::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (cTSWinProcPopup::onAttach(window, message)) {
        mHeight = mWindow->GetHeight();
        mList = new cTSWinProcAspirationList;
        if (mList) {
            AttachCollectionList(mWindow, 0xa3, mList);
            mMargin = mHeight - mList->AsIGZWin()->GetBottom();
        }
        return true;
    }
    return false;
}

uint32 cTSWinProcAspirationDescription::GetWindowID() {
    return mScriptID ? mScriptID : 0x4906502a;
}

cTSWinProcAspirationDescription::~cTSWinProcAspirationDescription() throw() {}  // guess
