// cTSWinProcOptionsPanelHouse: the house page of the options dialog.
// The class definitions are shared with cTSWinProcOptionsSubPanel.cpp via
// the header below, so both translation units see identical definitions.
#include "cTSWinProcOptionsPanelHouse.h"

class cIGZWinToggle : public cIGZUnknown {  // guess
public:
    virtual void Toggle03();
    virtual void Toggle04();
    virtual void SetState(int which, bool value);  // guess
};

class cTSPersonGlobals {  // guess
public:
    virtual void Globals00();
    virtual void Globals01();
    virtual void Globals02();
    virtual void Globals03();
    virtual void Globals04();
    virtual void Globals05();
    virtual void Globals06();
    virtual void Globals07();
    virtual bool GetOption1();            // guess
    virtual void SetOption1(bool value);  // guess
    virtual bool GetOption2();            // guess
    virtual void SetOption2(bool value);  // guess
};

cTSPersonGlobals* GetPersonGlobals();

cTSWinProcOptionsPanelHouse::~cTSWinProcOptionsPanelHouse() throw() {
    // The game doesn't check anything else here either.
}

// The constructor is defined in cTSWinProcOptionsSubPanel.cpp: under this file's
// /O1 profile an out-of-line definition there keeps Create calling the game's
// standalone constructor instead of inlining it.
cITSWinProcOptionsPanelHouse* cTSWinProcOptionsPanelHouse::Create() {
    return new cTSWinProcOptionsPanelHouse;
}

bool cTSWinProcOptionsPanelHouse::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xecc70aa2) return cTSWinProcOptionsSubPanel::QueryInterface(id, out);
    *out = static_cast<cITSWinProcOptionsPanelHouse*>(this);
    AddRef();
    return true;
}

bool cTSWinProcOptionsPanelHouse::onAttach(cIGZWin* window, const cGZMessage& message) {
    mPanel = window;
    return cTSWinProcOptionsSubPanel::onAttach(window, message);
}

bool cTSWinProcOptionsPanelHouse::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    uint32 id = message.mData2;
    ToggleButton(id);
    switch (id) {
    case 0xaabbccdd:
        RestoreDefaults();
        break;
    case 0x22: {
        cTSPersonGlobals* globals = GetPersonGlobals();
        if (globals) globals->SetOption2(false);
        break;
    }
    case 0x21: {
        cTSPersonGlobals* globals = GetPersonGlobals();
        if (globals) globals->SetOption2(true);
        break;
    }
    case 0x12: {
        cTSPersonGlobals* globals = GetPersonGlobals();
        if (globals) globals->SetOption1(false);
        break;
    }
    case 0x11: {
        cTSPersonGlobals* globals = GetPersonGlobals();
        if (globals) globals->SetOption1(true);
        break;
    }
    }
    return false;
}

void cTSWinProcOptionsPanelHouse::ToggleButton(uint32 id) {
    if (mPanel) {
        cWinPtr<cIGZWinToggle> button;
        if (mPanel->GetChildRecursive(id, 0x8810, button.AsPPVoid())) {
            button->SetState(1, true);
        }
        cWinPtr<cIGZWinToggle> other;
        if (mPanel->GetChildRecursive(id + 1, 0x8810, other.AsPPVoid())) {
            other->SetState(1, false);
        } else if (mPanel->GetChildRecursive(id - 1, 0x8810, other.AsPPVoid())) {
            other->SetState(1, false);
        }
    }
}

void cTSWinProcOptionsPanelHouse::RestoreDefaults() {
    cTSPersonGlobals* globals = GetPersonGlobals();
    if (globals) {
        globals->SetOption1(true);
        globals->SetOption2(true);
    }
    RefreshPanel();
}

void cTSWinProcOptionsPanelHouse::RefreshPanel() {
    cTSPersonGlobals* globals = GetPersonGlobals();
    bool option1 = true;
    bool option2 = true;
    if (globals) {
        option1 = globals->GetOption1();
        option2 = globals->GetOption2();
    }
    if (option1) {
        ToggleButton(0x11);
    } else {
        ToggleButton(0x12);
    }
    if (option2) {
        ToggleButton(0x21);
    } else {
        ToggleButton(0x22);
    }
    cTSWinProcOptionsSubPanel::RefreshPanel();
}