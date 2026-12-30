// cTSWinProcZodiacCtrl: the radio buttons that pick a zodiac sign.
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

// The game calls a virtual at vtable offset 0x168 on the parent window, so the guess has
// to be deep enough for that slot to exist.  // guess
class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual void Win11();
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void Win20();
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
    virtual void Win38();
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual void Win49();
    virtual void Win50();
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void Win66();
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
    virtual void Win83();
    virtual void Win84();
    virtual void Win85();
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void Win90();
    virtual void Win91(cRZString& name);  // guess: vtable offset 0x168
};

const char* GetZodiacSignName(int sign);  // guess
class cIGZWinButton : public cIGZUnknown {};     // guess

bool UpdateThumbnailButton(cIGZWin* window, uint32 id, bool value, bool refresh);  // guess

// Owning reference to one button.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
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

class cTSWinProcRadioGroup : public cRZWinProc4 {
public:
    cTSWinProcRadioGroup();
    virtual ~cTSWinProcRadioGroup();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void OnButtonClicked(uint32 id);  // guess

    cRZAutoRefCount<cIGZWin> mWindow;                   // guess
    std::vector<cRefHolder<cIGZWinButton> > mButtons;  // guess
};

class cTSWinProcZodiacCtrl : public cTSWinProcRadioGroup {
public:
    cTSWinProcZodiacCtrl();
    virtual ~cTSWinProcZodiacCtrl();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual void OnButtonClicked(uint32 id);  // guess

    uint16 GetSelectedZodiac();  // guess
    void UpdateName();           // guess
    void UpdateBackground();     // guess

    cRZAutoRefCount<cIGZWin> mParent;  // guess
};

// Not matching yet (guess: stands in for the constructor, so the vtables are emitted here)
cTSWinProcZodiacCtrl::cTSWinProcZodiacCtrl() {}

cTSWinProcZodiacCtrl::~cTSWinProcZodiacCtrl() {}

bool cTSWinProcZodiacCtrl::onDetach(cIGZWin* window, const cGZMessage& message) {
    mParent = 0;
    return cTSWinProcRadioGroup::onDetach(window, message);
}

void cTSWinProcZodiacCtrl::OnButtonClicked(uint32 id) {
    cTSWinProcRadioGroup::OnButtonClicked(id);
    UpdateName();
    UpdateBackground();
}

void cTSWinProcZodiacCtrl::UpdateName() {
    short selected = GetSelectedZodiac();
    for (short i = 1; i <= 12; i++) {
        UpdateThumbnailButton(mWindow, 0x4cdc0000 | i, i == selected, 0);
    }
}

void cTSWinProcZodiacCtrl::UpdateBackground() {
    cIGZWin* parent = mParent;
    if (parent) {
        cRZString name(GetZodiacSignName(GetSelectedZodiac()));
        parent->Win91(name);
    }
}
