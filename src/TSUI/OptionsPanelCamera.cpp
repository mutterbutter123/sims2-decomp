// cTSWinProcOptionsPanelCamera: the camera page of the options dialog.
#include <vector>
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cIGZMessage2.h"
#include "cIGZWin.h"

class cIGZWinMessageFilter;

class cIGZButton : public cIGZUnknown {  // guess
public:
    virtual void Button03();  // guess
    virtual void Button04();  // guess
    virtual void SetState(bool notify, bool down);  // guess
};

class cIGZWinText : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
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
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;                      // guess
};

class cITSWinProcOptionsSubPanel : public cIGZUnknown {  // guess
public:
    virtual void RefreshPanel();            // guess
    virtual void SetVisible(bool visible);  // guess
    virtual cIGZWin* GetWindow();           // guess
};

class cIGZMessage2;

class cTSMessageRegistration {  // guess
public:
    ~cTSMessageRegistration();
    uint32 mData[2];  // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();  // guess
    virtual void Server01();  // guess
    virtual void Server02();  // guess
    virtual void Server03();  // guess
    virtual void Server04();  // guess
    virtual void AddNotification(cIGZMessageTarget2* target, uint32 id);     // guess
    virtual void RemoveNotification(cIGZMessageTarget2* target, uint32 id);  // guess
};
cTSMessageServer* GetMessageServer();

class cITSOptionGroup : public cIGZUnknown {};  // guess

class cTSWinProcOptionsSubPanel : public cRZWinProc4,
                                  public cITSWinProcOptionsSubPanel,
                                  public cIGZMessageTarget2 {
public:
    virtual ~cTSWinProcOptionsSubPanel() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);

    std::vector<cRZAutoRefCount<cITSOptionGroup> > mGroups;  // guess
    cRZAutoRefCount<cIGZWin> mWindow;                        // guess
    cTSMessageRegistration mRegistration;                    // guess
};

class cRZStopwatch {
public:
    ~cRZStopwatch();
    void Restart();
    void Stop();
    uint32 mData[6];  // guess
};

class cITSWinProcOptionsPanelCamera : public cIGZUnknown {};  // guess

class cIGZWinMessageFilter : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message);  // guess
};

// An interface pointer that is emptied before it is filled again.
template <class T>
class cRefSlot {  // guess
public:
    cRefSlot() : mPtr(0) {}
    ~cRefSlot() {
        if (mPtr) mPtr->Release();
    }
    void** Receive() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    T* mPtr;
};

class cTSWinProcOptionsPanelCamera : public cTSWinProcOptionsSubPanel,
                                     public cITSWinProcOptionsPanelCamera,
                                     public cIGZWinMessageFilter {
public:
    cTSWinProcOptionsPanelCamera();
    virtual ~cTSWinProcOptionsPanelCamera() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual void onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void ToggleButton(uint32 id);                                     // guess
    virtual void RestoreDefaults();                                           // guess
    virtual bool IsKeyDigit(uint32 key);                                      // guess
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message);

    cRZAutoRefCount<cIGZWin> mButtonWindow;  // guess
    cRZAutoRefCount<cIGZWin> mOtherWindow;   // guess
    cRZAutoRefCount<cIGZWinText> mFirstText;   // guess
    cRZAutoRefCount<cIGZWinText> mSecondText;  // guess
    uint32 mUnknown40[2];                      // guess
    cRZStopwatch mStopwatch;                   // guess
};

cTSWinProcOptionsPanelCamera::cTSWinProcOptionsPanelCamera() {}  // guess

cTSWinProcOptionsPanelCamera::~cTSWinProcOptionsPanelCamera() throw() {}

bool cTSWinProcOptionsPanelCamera::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x4cc750ad) return cTSWinProcOptionsSubPanel::QueryInterface(id, out);
    *out = static_cast<cITSWinProcOptionsPanelCamera*>(this);
    AddRef();
    return true;
}

bool cTSWinProcOptionsPanelCamera::onDetach(cIGZWin* window, const cGZMessage& message) {
    if (mButtonWindow && mFirstText && mSecondText) {
        mFirstText->AsIGZWin()->RemoveMessageFilter(this);
        mSecondText->AsIGZWin()->RemoveMessageFilter(this);
    }
    GetMessageServer()->RemoveNotification(this, 0xdd0342c);
    mButtonWindow = 0;
    mOtherWindow = 0;
    return cTSWinProcOptionsSubPanel::onDetach(window, message);
}

void cTSWinProcOptionsPanelCamera::ToggleButton(uint32 id) {
    if (mButtonWindow) {
        cRZAutoRefCount<cIGZButton> button;
        if (mButtonWindow->GetChildAsRecursive(id, 0x8810, (void**)button.AsPPObj())) {
            button->SetState(true, true);
        }
        cRefSlot<cIGZButton> other;
        for (int i = 1; i < 4; i++) {
            if (mButtonWindow->GetChildAsRecursive(id + i, 0x8810, other.Receive()))
                other.mPtr->SetState(true, false);
            if (mButtonWindow->GetChildAsRecursive(id - i, 0x8810, other.Receive()))
                other.mPtr->SetState(true, false);
        }
    }
}

bool cTSWinProcOptionsPanelCamera::IsKeyDigit(uint32 key) {
    return key >= 0x30 && key <= 0x39;
}

bool cTSWinProcOptionsPanelCamera::DoMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0xa:
        mStopwatch.Stop();
        mButtonWindow->SetFlag(0x2000, false);
        break;
    case 7:
        mStopwatch.Restart();
        mButtonWindow->SetFlag(0x2000, true);
        break;
    }
    return false;
}

cTSWinProcOptionsSubPanel::~cTSWinProcOptionsSubPanel() throw() {}  // guess
