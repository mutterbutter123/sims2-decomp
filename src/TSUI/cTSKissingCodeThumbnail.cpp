// cTSKissingPointsCodeThumbnail: one reward code in the kissing points grid.
#include "cRZString.h"
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cIGZWin.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    // Not matching yet: no separate game symbol exists; the constructor is
    // inlined into the recorded ??0cTSKissingPointsCodeThumbnail@@QAE@XZ match.
    cWinPtr(T* ptr = 0) : mPtr(ptr) {
        if (ptr) ptr->AddRef();
    }
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

// Owning pointer constructed from a borrowed pointer.
template <class T>
class cAutoRef {  // guess
public:
    // Not matching yet
    cAutoRef(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    // Not matching yet
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
    }
    // Not matching yet
    T* operator->() const { return mPtr; }
    // Not matching yet
    operator T*() const { return mPtr; }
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
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    uint32 mRefCount;                                                   // guess
};

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    virtual uint32 GetUIScriptID();           // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual bool OnOk();                      // guess
    cRZAutoRefCount<cIGZWin> mDialog;         // guess
};

class cTSWinProcBaseUIDialog : public cTSWinProcBaseDialog {  // guess
public:
    virtual ~cTSWinProcBaseUIDialog();
    void Load();  // guess
    long Display(uint32 flags);  // guess
    uint32 mUnknown0c[2];  // guess
};

class cITSKissingPointsPersonalStringDialog : public cIGZUnknown {  // guess
public:
    virtual bool Show();                    // guess
    virtual void SetReward(cIGZWin* reward);  // guess
};

class cTSKissingPointsPersonalStringDialog : public cTSWinProcBaseUIDialog,
                                             public cITSKissingPointsPersonalStringDialog {  // guess
public:
    cTSKissingPointsPersonalStringDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Show();
    virtual void SetReward(cIGZWin* reward);

    uint32 mUnknown18;  // guess
};

class cTSWinProcGridThumbnail : public cRZWinProc4 {  // guess
public:
    cTSWinProcGridThumbnail();
    virtual ~cTSWinProcGridThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);

    cWinPtr<cIGZWin> mWindow;  // guess
    uint32 mUnknown0c[2];      // guess
};

class cTSKissingPointsCodeThumbnail : public cTSWinProcGridThumbnail {
public:
    cTSKissingPointsCodeThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);

    bool OnPersonalStringButtonPressed();  // guess
    void SetReward(long reward, cIGZWin* win);  // guess
    void Refresh();                             // guess

    long mUnknown14;                   // guess
    cRZAutoRefCount<cIGZWin> mReward;  // guess
    cRZAutoRefCount<cIGZWin> mButton;  // guess
    cRZAutoRefCount<cIGZWin> mCode;    // guess
    cRZString mString;                 // guess
    cWinPtr<cIGZUnknown> mImage;       // guess
};

cTSKissingPointsCodeThumbnail::cTSKissingPointsCodeThumbnail() : mUnknown14(-1) {}

bool cTSKissingPointsCodeThumbnail::OnPersonalStringButtonPressed() {
    cAutoRef<cTSKissingPointsPersonalStringDialog> dialog(new cTSKissingPointsPersonalStringDialog);
    if (dialog) {
        dialog->Load();
        static_cast<cITSKissingPointsPersonalStringDialog*>(dialog)->SetReward(mReward);
        static_cast<cITSKissingPointsPersonalStringDialog*>(dialog)->Show();
        Refresh();
    }
    return true;
}

void cTSKissingPointsCodeThumbnail::SetReward(long reward, cIGZWin* win) {
    mUnknown14 = reward;
    mReward = win;
    Refresh();
}

bool cTSKissingPointsCodeThumbnail::QueryInterface(uint32 id, void** out) {
    if (out && id == 0xd19bb1a7) {
        *out = this;
        AddRef();
        return true;
    }
    return cTSWinProcGridThumbnail::QueryInterface(id, out);
}

bool cTSKissingPointsCodeThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcGridThumbnail::onAttach(window, message)) return false;
    mButton = mWindow->FindChildByID(0x100a);
    mCode = mWindow->FindChildByID(0x100b);
    if (mCode) static_cast<cIGZString&>(mString) = mCode->GetCaption();
    mWindow->GetChildAsRecursive(0x55550001, 0xc12cea13, mImage.AsPPVoid());
    return true;
}

bool cTSKissingPointsCodeThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 == 0x287259f6 && message.mData2 == 0x55551112) {
        OnPersonalStringButtonPressed();
        return true;
    }
    return cTSWinProcGridThumbnail::onCommand(window, message);
}
