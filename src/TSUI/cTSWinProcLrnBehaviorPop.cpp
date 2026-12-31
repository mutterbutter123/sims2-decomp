// cTSWinProcLearnedBehaviorPopup: popup describing one behavior a pet has learned.
#include "IGZUnknown.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

class cIGZBuffer : public cIGZUnknown {};  // guess

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();                    // guess
    virtual void SetImage(cIGZBuffer* image);       // guess
    virtual bool GetImage(uint32 iid, void** out);  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Proc03();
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

class cTSWinProcPopup : public cRZWinProc4, public cITSWinProcPopup {  // guess
public:
    virtual ~cTSWinProcPopup();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();  // guess

    uint32 mPopupData[23];  // guess
    cWinPtr<cIGZWin> mWindow;  // guess
    uint32 mPopupData2[9];  // guess
};

class cTSWinProcLearnedBehaviorPopup : public cTSWinProcPopup {
public:
    cTSWinProcLearnedBehaviorPopup();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();

    cWinPtr<cIGZBuffer> mImage;    // guess
    cWinPtr<cIGZWinBMP> mBitmap;   // guess
    cWinPtr<cIGZUnknown> mTitle;   // guess
    cWinPtr<cIGZUnknown> mText;    // guess
};

// Stub: makes the compiler emit the vtables.
cTSWinProcLearnedBehaviorPopup::cTSWinProcLearnedBehaviorPopup() {}  // guess

bool cTSWinProcLearnedBehaviorPopup::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcPopup::onAttach(window, message)) return false;
    cWinPtr<cIGZWinBMP> bitmap;
    if (mWindow->GetChildAsRecursive(0xa4, 0xc12cea13, bitmap.AsPPVoid()))
        bitmap->GetImage(0x20732180, mImage.AsPPVoid());
    mWindow->GetChildAsRecursive(0xa4, 0xc12cea13, mBitmap.AsPPVoid());
    mWindow->GetChildAsRecursive(0xa1, 0x22ba0121, mTitle.AsPPVoid());
    mWindow->GetChildAsRecursive(0xa2, 0x212cdc1f, mText.AsPPVoid());
    return true;
}

bool cTSWinProcLearnedBehaviorPopup::onDetach(cIGZWin* window, const cGZMessage& message) {
    mImage = 0;
    mBitmap = 0;
    mTitle = 0;
    return cTSWinProcPopup::onDetach(window, message);
}

uint32 cTSWinProcLearnedBehaviorPopup::GetWindowID() {
    return 0x49065011;
}
