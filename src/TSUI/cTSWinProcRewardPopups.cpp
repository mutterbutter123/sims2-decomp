// The popups of the business, lifetime aspiration and vacation rewards.
#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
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
        return reinterpret_cast<void**>(&mPtr);
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cRZWinProc4;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Close();  // guess
    virtual void Win06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual cIGZWin* GetParentWindow();  // guess
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void RemoveChild(cIGZWin* child);  // guess
    virtual void Win21();
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Win28();
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual cIGZWin* GetChildFromID(uint32 id);  // guess
    virtual cIGZWin* FindChildByID(uint32 id);  // guess
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual void Win51();
    virtual int GetTop();  // guess
    virtual int GetBottom();  // guess
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void SetSize(int width, int height);  // guess
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void Move(int x, int y);  // guess
    virtual void Win67();
    virtual void Win68();
    virtual void Win69();
    virtual void Win70();
    virtual void Win71();
    virtual void Win72();
    virtual void Win73();
    virtual void Win74();
    virtual void Win75();
    virtual void Win76();
    virtual void Win77();
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetVisible(bool visible);  // guess
    virtual void HideWindow();  // guess
    virtual void Win86();
    virtual void Win87();
    virtual bool IsEnabled();  // guess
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
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;  // guess
};

struct cRZRect {  // guess
    int left;
    int top;
    int right;
    int bottom;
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
    virtual ~cTSWinProcLTARewardPopup();

    // The game's scalar deleting destructor frees 0xd8 bytes for this class,
    // so the class takes up that much space.
    char mUnknown08[0x48];  // guess
};

class cTSWinProcVacationBenefitsPopup : public cTSWinProcPopup {
public:
    cTSWinProcVacationBenefitsPopup();
    virtual ~cTSWinProcVacationBenefitsPopup();

    // The game's scalar deleting destructor frees 0xd8 bytes for this class,
    // so the class takes up that much space.
    char mUnknown08[0x48];  // guess
};

// guess: the stand-in constructors of the other two popups only make the
// compiler emit the class's tables.
// Not matching yet
cTSWinProcLTARewardPopup::cTSWinProcLTARewardPopup() {}
// Not matching yet
cTSWinProcVacationBenefitsPopup::cTSWinProcVacationBenefitsPopup() {}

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