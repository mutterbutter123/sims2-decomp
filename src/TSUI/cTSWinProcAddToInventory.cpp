// cTSWinProcAddToInventoryPanel: the panel that adds an object to the inventory.
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include "cGZMessage.h"
#include "cIGZWin.h"

void SendNotification(cIGZWin* target, uint32 a, uint32 b, uint32 c, uint32 d);  // guess

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    T* mPtr;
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
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    uint32 mRefCount;  // guess
};

class cTSWinProcAddToInventoryPanel : public cRZWinProc4 {
public:
    cTSWinProcAddToInventoryPanel();
    // The game's destructor calls __EH_prolog because it destroys a member with a
    // non-trivial destructor (the cRZString below), so it needs the throw() spec.
    virtual ~cTSWinProcAddToInventoryPanel() throw();
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);

    cRZAutoRefCount<cIGZWin> mWindow;  // guess
    cWinPtr<cIGZWin> mChild;           // guess
    short mObjectID;                   // guess
    cRZString mText;                   // 0x14, guess
};

// Not matching yet
cTSWinProcAddToInventoryPanel::cTSWinProcAddToInventoryPanel() {}  // guess

// The game's destructor calls __EH_prolog (non-trivial members).
cTSWinProcAddToInventoryPanel::~cTSWinProcAddToInventoryPanel() throw() {}

bool cTSWinProcAddToInventoryPanel::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAs(0x16001002, 0xc12cea13, (void**)mChild.AsPPObj());
        return true;
    }
    return false;
}

bool cTSWinProcAddToInventoryPanel::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mChild = 0;
    return true;
}

bool cTSWinProcAddToInventoryPanel::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (message.mData2 != 0x16001000) return false;
    SendNotification(mWindow->GetParentWindow(), 3, 0x2f726bad, mObjectID, 0);
    return true;
}
