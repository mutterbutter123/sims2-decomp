// The popups of the business, lifetime aspiration and vacation rewards.
#include "cRZString.h"
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cRZRect.h"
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

class cITSWinProcPopup : public cIGZUnknown {  // guess
public:
    virtual bool Create() = 0;                                      // guess
    virtual bool Destroy() = 0;                                     // guess
    virtual void Hide() = 0;
    virtual void Show() = 0;
    virtual bool IsVisible() = 0;
    virtual void SetAnchorPoint(long x, long y, uint32 anchor) = 0;
    virtual void SetSibling(cIGZWin* window) = 0;
    virtual void SetHoverArea(const cRZRect& area) = 0;
    virtual void SetHoverAreaAsAnchor(bool enable, uint32 anchor) = 0;
    virtual void Popup12() = 0;
    virtual void Popup13() = 0;
    virtual void Popup14() = 0;
    virtual void AddHoverArea(const cRZRect& area) = 0;
    virtual void ShowDelayed(cIGZWin* window, uint32 delay) = 0;
    virtual void SetBackgroundLeaderExtraHeight(long height) = 0;
    virtual void SetStubID(uint32 id) = 0;                          // guess
    virtual void SetBackgroundLeaderID(uint32 id, bool below) = 0;
    virtual void AlignToWindow(cIGZWin* window) = 0;
};

// The base part is shared with the other win procs; its constructor and
// destructor live in another translation unit, so they stay declared only.
class cTSWinProcPopup : public cRZWinProc4, public cITSWinProcPopup {
public:
    cTSWinProcPopup();
    virtual ~cTSWinProcPopup();
    virtual uint32 GetWindowID();  // guess

    uint32 mPopupData[23];  // guess
    cWinPtr<cIGZWin> mWindow;  // guess
    uint32 mPopupData2[9];  // guess
};

class cTSWinProcBusinessRewardPopup : public cTSWinProcPopup {
public:
    cTSWinProcBusinessRewardPopup();
    virtual ~cTSWinProcBusinessRewardPopup() throw();
    virtual uint32 GetWindowID();  // guess

    cRZAutoRefCount<cIGZWin> mImage;  // guess 0x90
    cRZAutoRefCount<cIGZWin> mMask;   // guess 0x94
    cRZString mTitle;                  // guess 0x98
    cRZString mBody;                   // guess 0xb8
};

class cTSWinProcLTARewardPopup : public cTSWinProcPopup {
public:
    cTSWinProcLTARewardPopup();
    virtual ~cTSWinProcLTARewardPopup() throw();

    cRZAutoRefCount<cIGZWin> mImage;  // guess 0x90
    cRZAutoRefCount<cIGZWin> mMask;   // guess 0x94
    cRZString mTitle;                  // guess 0x98
    cRZString mBody;                   // guess 0xb8
};

class cTSWinProcVacationBenefitsPopup : public cTSWinProcPopup {
public:
    cTSWinProcVacationBenefitsPopup();
    virtual ~cTSWinProcVacationBenefitsPopup();

    // The game's scalar deleting destructor frees 0xd8 bytes for this class,
    // so the class takes up that much space.
    char mUnknown08[0x48];  // guess
};

// guess: the empty constructors of the other two popups only make the
// compiler emit the class's tables.
// Not matching yet
cTSWinProcLTARewardPopup::cTSWinProcLTARewardPopup() {}
// Not matching yet
cTSWinProcVacationBenefitsPopup::cTSWinProcVacationBenefitsPopup() {}

// The original destructor calls the shared exception prologue; members are
// destroyed in reverse declaration order before the base class.
cTSWinProcLTARewardPopup::~cTSWinProcLTARewardPopup() throw() {}

// The game's constructor calls the shared exception prologue. The members
// zero out and the two strings construct in declaration order after the
// base constructor.
// Not matching yet
cTSWinProcBusinessRewardPopup::cTSWinProcBusinessRewardPopup() {}

// The original destructor calls the shared exception prologue; the throw()
// specification makes the compiler emit that prolog. Members with
// destructors are destroyed in reverse declaration order: mBody (0xb8),
// mTitle (0x98), mMask (0x94), mImage (0x90), then the base class.
cTSWinProcBusinessRewardPopup::~cTSWinProcBusinessRewardPopup() throw() {}

uint32 cTSWinProcBusinessRewardPopup::GetWindowID() {
    return 0xabba4022;
}