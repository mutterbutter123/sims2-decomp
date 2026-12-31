// cTSWinProcGridThumbnail: base of one picture in a grid of thumbnails.
#include "IGZUnknown.h"
#include "cGZMessage.h"
#include "cIGZWin.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

class cIGZWinBMP : public cIGZUnknown {};  // guess

class cIGZWinBtn : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cITSPanelMode : public cIGZUnknown {  // guess
public:
    virtual void Mode03();
    virtual void Mode04();
    virtual uint32 GetMode();  // guess
};

class cITSUIRoot : public cIGZUnknown {  // guess
public:
    virtual void Root03();
    virtual void Root04();
    virtual void Root05();
    virtual void Root06();
    virtual void Root07();
    virtual void Root08();
    virtual void Root09();
    virtual void Root10();
    virtual void Root11();
    virtual void Root12();
    virtual void Root13();
    virtual void Root14();
    virtual void Root15();
    virtual void Root16();
    virtual void Root17();
    virtual void Root18();
    virtual void Root19();
    virtual void Root20();
    virtual void Root21();
    virtual void Root22();
    virtual void Root23();
    virtual void Root24();
    virtual void Root25();
    virtual void Root26();
    virtual void Root27();
    virtual void Root28();
    virtual void Root29();
    virtual void Root30();
    virtual void Root31();
    virtual void Root32();
    virtual void Root33();
    virtual void Root34();
    virtual void Root35();
    virtual void Root36();
    virtual void Root37();
    virtual void Root38();
    virtual cITSPanelMode* GetPanelMode();  // guess
};

cITSUIRoot* GetUIRoot();
void SendNotification(cIGZWin* window, uint32 code, uint32 a, uint32 b, uint32 c);

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};
class cIGZWinProc : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZWinProc {  // guess
public:
    cRZWinProc4();  // guess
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
// Stub: makes the compiler emit the vtable.
cTSWinProcGridThumbnail::cTSWinProcGridThumbnail() {}  // guess

bool cTSWinProcGridThumbnail::QueryInterface(uint32 id, void** out) {
    if (out && id == 0x11670ab9) {
        *out = this;
        AddRef();
        return true;
    }
    return cRZWinProc4::QueryInterface(id, out);
}

bool cTSWinProcGridThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!window) return false;
    mWindow = window;
    mWindow->GetChildAs(GetImageID(), 0xc12cea13, mImage.AsPPVoid());
    mWindow->GetChildAs(GetButtonID(), 0x8810, mButton.AsPPVoid());
    return true;
}

bool cTSWinProcGridThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mButton = 0;
    mImage = 0;
    mWindow = 0;
    return true;
}

bool cTSWinProcGridThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    cIGZWinBtn* button;
    if (message.mData1 == 0x287259f6 && (button = mButton) != 0 && message.mData2 == button->AsIGZWin()->GetID()) {
        cIGZWin* parent = button->AsIGZWin()->GetParentWindow();
        if (parent) {
            cIGZWin* grid = parent->GetParentWindow();
            if (grid) {
                uint32 mode;
                cITSUIRoot* root = GetUIRoot();
                cITSPanelMode* panel;
                if (root && (panel = root->GetPanelMode()) != 0) {
                    mode = panel->GetMode();
                } else {
                    mode = 0;
                }
                SendNotification(grid, 0x71671814, GetTooltipID(), mode, GetNotifyData());
                return true;
            }
        }
    }
    return false;
}
