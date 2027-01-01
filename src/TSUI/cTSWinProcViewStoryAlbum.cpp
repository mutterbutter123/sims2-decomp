// cTSWinProcViewStoryAlbum: the dialog that shows a story album.
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include "cGZMessage.h"
#include "cIGZMessage2.h"
#include "cIGZWin.h"

namespace nTSUI {

class cRZWinProc4 : public cIGZUnknown {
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
    virtual bool OnCommand(cIGZWin* window, const cGZMessage& message);  // guess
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

class cITSWinProcViewStoryAlbum : public cIGZUnknown {
public:
    virtual void Interface03();  // guess
    virtual void Interface04();  // guess
    virtual void Interface05();  // guess
    virtual bool Hide();
    virtual void Interface07();  // guess
    virtual void Interface08();  // guess
    virtual void Interface09();  // guess
    virtual bool RemoveWindow();
};

class cTSWinProcViewStoryAlbum : public cRZWinProc4,
                                 public cITSWinProcViewStoryAlbum,
                                 public cIGZMessageTarget2 {
public:
    virtual ~cTSWinProcViewStoryAlbum();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool OnCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool Hide();
    virtual bool RemoveWindow();

    bool OnButton(cIGZWin* window, const cGZMessage& message);  // guess

    cIGZWin* mWindow;  // guess
    uint32 mUnknown14;  // guess
    uint32 mUnknown18;  // guess
    bool mVisible;  // guess
    char mUnknown1d[0x57];  // guess
};

// Not matching yet
cTSWinProcViewStoryAlbum::~cTSWinProcViewStoryAlbum() {}

bool cTSWinProcViewStoryAlbum::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x4c8004f0) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcViewStoryAlbum*>(this);
    AddRef();
    return true;
}

bool cTSWinProcViewStoryAlbum::OnCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    return OnButton(window, message);
}

bool cTSWinProcViewStoryAlbum::Hide() {
    if (mWindow) {
        mWindow->HideWindow();
        mVisible = false;
    }
    return true;
}

bool cTSWinProcViewStoryAlbum::RemoveWindow() {
    if (mWindow && mWindow->GetParentWindow()) {
        return mWindow->GetParentWindow()->RemoveChild(mWindow);
    }
    return false;
}

}  // namespace nTSUI
