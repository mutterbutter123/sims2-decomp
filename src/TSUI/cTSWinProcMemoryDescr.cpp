// cTSWinProcMemoryDescription: the popup that describes one memory.

#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

class cIGZWin;
class cITSMemoryInstance : public cIGZUnknown {};  // guess

class cIGZWinProc : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZWinProc {  // guess
public:
    // The constructor is defined out of line in the game (cRZWinProc4.cpp).
    cRZWinProc4();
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

class cITSWinProcMemoryDescription : public cIGZUnknown {};  // guess

class cTSWinProcMemoryDescription : public cTSWinProcPopup, public cITSWinProcMemoryDescription {
public:
    cTSWinProcMemoryDescription();
    // The game's destructor calls __EH_prolog.
    virtual ~cTSWinProcMemoryDescription() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();  // guess
    virtual void OnHide();         // guess

    cWinPtr<cITSMemoryInstance> mUnknown94;  // guess
    cWinPtr<cITSMemoryInstance> mMemory;     // guess
    int mHeight;                                  // guess
    int mTextTop;                                 // guess
    int mMargin;                                  // guess
};

// Not matching yet
cTSWinProcMemoryDescription::cTSWinProcMemoryDescription() {}  // guess

// The game's destructor calls __EH_prolog (non-trivial members).
cTSWinProcMemoryDescription::~cTSWinProcMemoryDescription() throw() {}

bool cTSWinProcMemoryDescription::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xeca11119) return cTSWinProcPopup::QueryInterface(id, out);
    *out = static_cast<cITSWinProcMemoryDescription*>(this);
    AddRef();
    return true;
}

bool cTSWinProcMemoryDescription::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (cTSWinProcPopup::onAttach(window, message)) {
        mHeight = mWindow->GetHeight();
        cIGZWin* text = mWindow->GetChildByID(0xa5);
        if (text) {
            mTextTop = text->GetTop();
            mMargin = mHeight - text->GetBottom();
        }
        return true;
    }
    return false;
}

bool cTSWinProcMemoryDescription::onDetach(cIGZWin* window, const cGZMessage& message) {
    mMemory = 0;
    return cTSWinProcPopup::onDetach(window, message);
}

uint32 cTSWinProcMemoryDescription::GetWindowID() {
    return 0x4906500c;
}

void cTSWinProcMemoryDescription::OnHide() {
    mMemory = 0;
}
