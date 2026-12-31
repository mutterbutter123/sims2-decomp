// cTSWinProcBuildBusinessPanel: the build mode panel for business lots.
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cIGZMessage2.h"
#include "cIGZWin.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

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

class cTSWinProcBuildBusinessPanel : public cRZWinProc4, public cIGZMessageTarget2 {
public:
    cTSWinProcBuildBusinessPanel();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess

    cRZAutoRefCount<cIGZWin> mWindow;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcBuildBusinessPanel::cTSWinProcBuildBusinessPanel() {}

bool cTSWinProcBuildBusinessPanel::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return cRZWinProc4::onCommand(window, message);
    return onBtnClickedID(window, message);
}

bool cTSWinProcBuildBusinessPanel::DoMessage(cIGZMessage2* message) {
    if (message) {
        cRZAutoRefCount<cIGZMessage2> standard;
        bool result = false;
        if (!message->QueryInterface(0x65297976, (void**)standard.AsPPObj())) return result;
        if (mWindow->IsVisible()) return result;
        standard->GetType();
        return result;
    }
    return false;
}
