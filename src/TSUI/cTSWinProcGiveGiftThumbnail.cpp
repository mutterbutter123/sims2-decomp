// cTSWinProcGiveGiftThumbnail: one thumbnail in the gift giving dialog.
#include "cRZString.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

class cRZWinProc4;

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
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;  // guess
};

void SendNotification(cIGZWin* window, uint32 type, uint32 id, uint32 data1, uint32 data2);
bool IsButtonState(cIGZWin* window, uint32 state);

class cIGZWinBtn : public cIGZUnknown {  // guess
public:
    virtual void Button03();
    virtual void Button04();
    virtual bool GetPart(uint32 iid, void** out);  // guess
};

class cITSWinProcGiveGiftThumbnail : public cIGZUnknown {  // guess
public:
    virtual bool IsSelected() = 0;             // guess
    virtual void Thumbnail04() = 0;            // guess
    virtual void SetSelected(bool value) = 0;  // guess
    virtual void Thumbnail06() = 0;            // guess
    virtual void Thumbnail07() = 0;            // guess
    virtual void Thumbnail08() = 0;            // guess
    virtual void Thumbnail09() = 0;            // guess
    virtual void ClearItem() = 0;              // guess
};

class cTSWinProcGiveGiftThumbnail : public cRZWinProc4, public cITSWinProcGiveGiftThumbnail {
public:
    cTSWinProcGiveGiftThumbnail();
    virtual ~cTSWinProcGiveGiftThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool IsSelected();
    virtual void Thumbnail04();
    virtual void SetSelected(bool value);
    virtual void Thumbnail06();
    virtual void Thumbnail07();
    virtual void Thumbnail08();
    virtual void Thumbnail09();
    virtual void ClearItem();

    cWinPtr<cIGZWin> mWindow;          // guess
    cWinPtr<cIGZWinBtn> mButton;       // guess
    cWinPtr<cIGZWinBtn> mIconButton;   // guess
    cWinPtr<cIGZUnknown> mIcon;        // guess
    cWinPtr<cIGZUnknown> mFrame;       // guess
    uint32 mData1;                     // guess
    uint32 mData2;                     // guess
    uint16 mIndex;                     // guess
    uint32 mCount;                     // guess
};

cTSWinProcGiveGiftThumbnail::cTSWinProcGiveGiftThumbnail() {}  // guess

cTSWinProcGiveGiftThumbnail::~cTSWinProcGiveGiftThumbnail() {}

bool cTSWinProcGiveGiftThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x32264781) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcGiveGiftThumbnail*>(this);
    AddRef();
    return true;
}

bool cTSWinProcGiveGiftThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    mCount = mIndex = 0;
    if (mWindow) {
        mWindow->GetChildAs(0xa002, 0xc12cea13, mIconButton.AsPPVoid());
        mWindow->GetChildAs(0xa003, 0x8810, mButton.AsPPVoid());
        cWinPtr<cIGZWinBtn> button;
        if (mWindow->GetChildAs(0xa004, 0xc12cea13, button.AsPPVoid())) button->GetPart(0x20732180, mIcon.AsPPVoid());
        if (mWindow->GetChildAs(0xa005, 0xc12cea13, button.AsPPVoid())) button->GetPart(0x20732180, mFrame.AsPPVoid());
        return true;
    }
    return false;
}

bool cTSWinProcGiveGiftThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mCount = mIndex = 0;
    mButton = 0;
    mIconButton = 0;
    mIcon = 0;
    mFrame = 0;
    return true;
}

bool cTSWinProcGiveGiftThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    if (message.mData2 == 0xa003) {
        SetSelected(true);
        SendNotification(mWindow->GetParentWindow(), 3, 0x12264e5f, mData1, mData2);
    }
    return true;
}

bool cTSWinProcGiveGiftThumbnail::IsSelected() {
    if (mWindow) return IsButtonState(mWindow, 0xa003);
    return false;
}

void cTSWinProcGiveGiftThumbnail::ClearItem() {
    mCount = mIndex = 0;
}
