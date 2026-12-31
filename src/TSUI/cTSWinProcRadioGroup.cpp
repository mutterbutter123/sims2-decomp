// cTSWinProcRadioGroup: makes a set of buttons behave like radio buttons.
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual cIGZWin* GetParentWindow();  // guess
    virtual void Win12();  // guess
    virtual void Win13();  // guess
    virtual void Win14();  // guess
    virtual void Win15();  // guess
    virtual void Win16();  // guess
    virtual void Win17();  // guess
    virtual void Win18();  // guess
    virtual void Win19();  // guess
    virtual void Win20();  // guess
    virtual void Win21();  // guess
    virtual void Win22();  // guess
    virtual void Win23();  // guess
    virtual void Win24();  // guess
    virtual void Win25();  // guess
    virtual void Win26();  // guess
    virtual void Win27();  // guess
    virtual void Win28();  // guess
    virtual void Win29();  // guess
    virtual void Win30();  // guess
    virtual void Win31();  // guess
    virtual void Win32();  // guess
    virtual void Win33();  // guess
    virtual void Win34();  // guess
    virtual void Win35();  // guess
    virtual void Win36();  // guess
    virtual void Win37();  // guess
    virtual void Win38();  // guess
    virtual void Win39();  // guess
    virtual void Win40();  // guess
    virtual void Win41();  // guess
    virtual void Win42();  // guess
    virtual void Win43();  // guess
    virtual void Win44();  // guess
    virtual void Win45();  // guess
    virtual void Win46();  // guess
    virtual void Win47();  // guess
    virtual void Win48();  // guess
    virtual void Win49();  // guess
    virtual void Win50();  // guess
    virtual void Win51();  // guess
    virtual void Win52();  // guess
    virtual void Win53();  // guess
    virtual void Win54();  // guess
    virtual void Win55();  // guess
    virtual void Win56();  // guess
    virtual void Win57();  // guess
    virtual void Win58();  // guess
    virtual void Win59();  // guess
    virtual void Win60();  // guess
    virtual void Win61();  // guess
    virtual void Win62();  // guess
    virtual void Win63();  // guess
    virtual void Win64();  // guess
    virtual void Win65();  // guess
    virtual void Win66();  // guess
    virtual void Win67();  // guess
    virtual void Win68();  // guess
    virtual void Win69();  // guess
    virtual void Win70();  // guess
    virtual void Win71();  // guess
    virtual void Win72();  // guess
    virtual void Win73();  // guess
    virtual void Win74();  // guess
    virtual void Win75();  // guess
    virtual void Win76();  // guess
    virtual void Win77();  // guess
    virtual uint32 GetID();  // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Button04();
    virtual void Button05();
    virtual void Check();      // guess
    virtual void Uncheck();    // guess
    virtual bool IsChecked();  // guess
};

void SendWindowMessage(cIGZWin* window, cGZMessage& message);  // guess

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
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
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
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void OnButtonClicked(uint32 id);  // guess

    int IndexOf(uint32 id);  // guess

    cRZAutoRefCount<cIGZWin> mWindow;                   // guess
    std::vector<cRefHolder<cIGZWinButton> > mButtons;  // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cTSWinProcRadioGroup::cTSWinProcRadioGroup() {}

bool cTSWinProcRadioGroup::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!window) return false;
    mWindow = window;
    return true;
}

bool cTSWinProcRadioGroup::onDetach(cIGZWin* window, const cGZMessage& message) {
    mButtons.clear();
    mWindow = 0;
    return true;
}

bool cTSWinProcRadioGroup::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (!window) return false;
    switch (message.mData1) {
    case 0x287259f6:
        OnButtonClicked(message.mData2);
        return true;
    }
    return false;
}

void cTSWinProcRadioGroup::OnButtonClicked(uint32 id) {
    int index = IndexOf(id);
    if (index != -1) {
        cIGZWinButton* button = mButtons[index];
        if (button->IsChecked()) {
            for (uint32 i = 0; i < mButtons.size(); i++) {
                if (i != index) mButtons[i]->Uncheck();
            }
            cIGZWin* parent = mWindow->GetParentWindow();
            cGZMessage message;
            message.mType = 0x319fa578;
            message.mData1 = id;
            message.mData2 = 0;
            message.mData3 = 0;
            SendWindowMessage(parent, message);
        } else {
            button->Check();
        }
    }
}

int cTSWinProcRadioGroup::IndexOf(uint32 id) {
    if (mButtons.empty()) return -1;
    uint32 first = mButtons[0]->AsIGZWin()->GetID();
    if (id < first) return -1;
    uint32 index = id - first;
    if (mButtons[index]->AsIGZWin()->GetID() == id) return index;
    for (uint32 i = 0; i < mButtons.size(); i++) {
        uint32 buttonId = mButtons[i]->AsIGZWin()->GetID();
        if (buttonId == id) return i;
        if (buttonId > id) return -1;
    }
    return -1;
}
