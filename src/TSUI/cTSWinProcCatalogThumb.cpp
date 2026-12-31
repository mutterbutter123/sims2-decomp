// cTSWinProcCatalogThumbnail: one product in the catalog grid.
#include "IGZUnknown.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

class cIGZWinBMP : public cIGZUnknown {};  // guess

class cIGZWinBtn : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();                            // guess
    virtual void Btn04();
    virtual void SetWinTextStyle(uint32 horizontal, uint32 vertical);  // guess
    virtual void Select();                                  // guess
    virtual void Deselect();                                // guess
    virtual void Btn08();
    virtual void Btn09();
    virtual bool IsSelected();                              // guess
    virtual void Btn11();
    virtual void Btn12();
    virtual void SetStyle(uint32 style);                    // guess
};

class cITSThumbnailAnimator : public cIGZUnknown {};  // guess

class cITSSoundOwner : public cIGZUnknown {  // guess
public:
    virtual void Owner03();
    virtual void Owner04();
    virtual void Owner05();
    virtual void Owner06();
    virtual void Owner07();
    virtual void Owner08();
    virtual void Owner09();
    virtual void Owner10();
    virtual void Owner11();
    virtual void Owner12();
    virtual void Owner13();
    virtual void Owner14();
    virtual void Owner15();
    virtual void Owner16();
    virtual void Owner17();
    virtual void Owner18();
    virtual void Owner19();
    virtual void Owner20();
    virtual void Owner21();
    virtual void Owner22();
    virtual void Owner23();
    virtual void Owner24();
    virtual void Owner25();
    virtual void Owner26();
    virtual void Owner27();
    virtual void Owner28();
    virtual void Owner29();
    virtual void Owner30();
    virtual void Owner31();
    virtual void Owner32();
    virtual void Owner33();
    virtual void Owner34();
    virtual void Owner35();
    virtual void Owner36();
    virtual void Owner37();
    virtual void Owner38();
    virtual void Owner39();
    virtual void Owner40();
    virtual void Owner41();
    virtual bool IsAnimating(cITSThumbnailAnimator* animator);  // guess
};

class cITSDialogSource : public cIGZUnknown {  // guess
public:
    virtual void Source03();
    virtual cITSSoundOwner* GetOwner();  // guess
};

cITSDialogSource* GetDialogSource();
bool IsFeatureEnabled(int feature);

class cTSPIPDragProc {  // guess
public:
    cTSPIPDragProc();
    virtual void Unknown00();
    virtual void Release();  // guess
    virtual void AddRef();   // guess
    void SetWindow(cIGZWin* window);  // guess
    void SetHandle(cIGZWin* handle);  // guess
    char mData[0xc];                  // guess
};

template <class T>
class cRefLocal {  // guess
public:
    cRefLocal(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefLocal() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

template <class T>
class tProductPtr {
public:
    tProductPtr() : mPtr(0) {}
    ~tProductPtr();
    tProductPtr& operator=(T* object);
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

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
class cTSWinProcGridThumbnail : public cRZWinProc4 {  // guess
public:
    cTSWinProcGridThumbnail();
    virtual ~cTSWinProcGridThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetTooltipID();     // guess
    virtual uint32 GetNotifyData();    // guess
    virtual void Select(bool select);  // guess
    virtual uint32 GetImageID();       // guess
    virtual uint32 GetButtonID();      // guess

    cWinPtr<cIGZWin> mWindow;        // guess
    cWinPtr<cIGZWinBMP> mImage;      // guess
    cWinPtr<cIGZWinBtn> mButton;     // guess
};
class cTSWinProcCatalogThumbnail : public cTSWinProcGridThumbnail {
public:
    cTSWinProcCatalogThumbnail();
    virtual ~cTSWinProcCatalogThumbnail() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetNotifyData();
    virtual void Select(bool select);

    void SetState(int state);       // guess
    void SetHilited(bool hilited);  // guess
    void onButtonClick();           // guess
    void onBtnMouseEnter();         // guess
    void onBtnMouseExit();          // guess

    tProductPtr<cITSThumbnailAnimator> mAnimator;  // guess
    cWinPtr<cITSSoundOwner> mOwner;                // guess
    cWinPtr<cIGZWinBMP> mBackground;               // guess
    cWinPtr<cIGZWinBMP> mOverlay;                  // guess
    cWinPtr<cIGZWinBMP> mLock;                     // guess
    cWinPtr<cIGZUnknown> mUnavailableMask;         // guess
    cWinPtr<cIGZUnknown> mPrice;                   // guess
    bool mbUnknown30;                              // guess
    bool mbEnabled;                                // guess
    bool mbSelected;                               // guess
    bool mbUnknown33;                              // guess
    bool mbHilited;                                // guess
    uint32 mUnknown38[3];                          // guess
};

// Stub: makes the compiler emit the vtable.
cTSWinProcCatalogThumbnail::cTSWinProcCatalogThumbnail() {}  // guess

cTSWinProcCatalogThumbnail::~cTSWinProcCatalogThumbnail() throw() {}

bool cTSWinProcCatalogThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xbd78a90) return cTSWinProcGridThumbnail::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool cTSWinProcCatalogThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (cTSWinProcGridThumbnail::onAttach(window, message) && mWindow) {
        mWindow->GetChildAs(1, 0xc12cea13, mBackground.AsPPVoid());
        mWindow->GetChildAs(6, 0xc12cea13, mOverlay.AsPPVoid());
        mWindow->GetChildAs(7, 0xc12cea13, mLock.AsPPVoid());
        mWindow->GetChildAs(4, 0x22ba0121, mPrice.AsPPVoid());
        if (mButton) {
            mButton->SetStyle(3);
            mButton->SetWinTextStyle(2, 1);
            cRefLocal<cTSPIPDragProc> drag(new cTSPIPDragProc);
            if (drag) {
                drag->SetWindow(mWindow);
                drag->SetHandle(mButton->AsIGZWin());
            }
        }
        cITSDialogSource* source = GetDialogSource();
        if (source) mOwner = source->GetOwner();
        return true;
    }
    return false;
}

bool cTSWinProcCatalogThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mAnimator = 0;
    mOwner = 0;
    mBackground = 0;
    mOverlay = 0;
    mLock = 0;
    mPrice = 0;
    return cTSWinProcGridThumbnail::onDetach(window, message);
}

bool cTSWinProcCatalogThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x287259f0:
        if (message.mData2 == GetButtonID() && IsFeatureEnabled(0x11) && mAnimator && mOwner &&
            mOwner->IsAnimating(mAnimator)) {
            onButtonClick();
        }
    default:
        return cTSWinProcGridThumbnail::onCommand(window, message);
    case 0x2000:
        if (message.mData2 == GetButtonID()) onBtnMouseExit();
        break;
    case 0x1000:
        if (message.mData2 == GetButtonID()) onBtnMouseEnter();
        break;
    }
    return true;
}

uint32 cTSWinProcCatalogThumbnail::GetNotifyData() {
    return mbHilited != 0;
}

void cTSWinProcCatalogThumbnail::Select(bool select) {
    mbSelected = select;
    if (mbEnabled) {
        if (select) {
            SetState(2);
        } else {
            SetState(1);
        }
    }
    if (mButton) {
        if (mbSelected) {
            mButton->Select();
        } else {
            mButton->Deselect();
        }
    }
}

void cTSWinProcCatalogThumbnail::onBtnMouseEnter() {
    if (!mButton || !mButton->IsSelected()) SetHilited(true);
}

void cTSWinProcCatalogThumbnail::onBtnMouseExit() {
    if (!mButton || !mButton->IsSelected()) SetHilited(false);
}
