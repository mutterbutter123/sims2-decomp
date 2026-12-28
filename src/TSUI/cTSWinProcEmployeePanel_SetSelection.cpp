// cTSWinProcEmployeePanel: the panel that shows a business owner's employees.
//
// This unit holds the panel's methods that the game keeps out of line.  They live
// in their own translation unit on purpose: src/TSUI/cTSWinProcEmployeePanel.cpp
// calls SetSelection from OnButtonClick, and the game does not inline that call,
// so the definition must not be visible there.
#include <vector>
#include "cRZAutoRefCount.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin : public cIGZUnknown {};  // guess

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

class cIGZCatalogResource : public cIGZUnknown {  // guess
public:
    virtual void Resource03();
    virtual void Resource04();
    virtual void Resource05();
    virtual void Resource06();
    virtual void Resource07();
    virtual uint16 Resource08();
    virtual short Resource09();
};

class cITSPerson : public cIGZUnknown {};          // guess
class cITSSimDescription : public cIGZUnknown {};  // guess

class cSkillBars {  // guess
public:
    void SetPerson(cITSPerson* person);                    // guess
    void SetDescription(cITSSimDescription* description);  // guess
    void Reset();                                          // guess
    uint32 mUnknown00[11];                                 // guess
};

// guess: the employee grid.  The dummy entries keep the vtable layout honest so
// that the slot at 0xbc is the one the game calls with the employee list.
class cTSWinProcEmployeeGrid : public cIGZUnknown {  // guess
public:
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void SetEmployees(const std::vector<short>& employees);  // guess, slot 0xbc

    cIGZCatalogResource* GetResource();  // guess
    void SelectFirst();                  // guess
};

cIGZWin* GetSimFromHandle(cIGZUnknown* handle);  // guess

class cTSWinProcEmployeePanel : public cRZWinProc4 {
public:
    void SetSelection(uint32 selection);  // guess
    cIGZCatalogResource* GetSelected();    // guess
    void Update();                         // guess
    void UpdateInfo();                     // guess
    void UpdateSkills();                   // guess
    void UpdateBadges();                   // guess
    void UpdateTabs();                     // guess
    void SetEmployees(const std::vector<short>& employees);  // guess

    uint32 mTab;                        // guess
    cRZAutoRefCount<cIGZWin> mWindow;  // guess
    cTSWinProcEmployeeGrid* mGrid;     // guess
    cSkillBars mSkillBars;             // guess
    cIGZWin* mBadges;                  // guess
    char mUnknown44[0xc4 - 0x44];      // guess
    uint32 mSelection;                 // guess
};

void cTSWinProcEmployeePanel::SetSelection(uint32 selection) {
    if (mTab != selection) {
        mTab = selection;
        UpdateTabs();
    }
}

cIGZCatalogResource* cTSWinProcEmployeePanel::GetSelected() {
    if (mGrid) return mGrid->GetResource();
    return 0;
}

void cTSWinProcEmployeePanel::Update() {
    UpdateInfo();
    UpdateSkills();
    UpdateBadges();
    UpdateTabs();
}

void cTSWinProcEmployeePanel::UpdateSkills() {
    cIGZCatalogResource* selected = GetSelected();
    cIGZWin* sim = GetSimFromHandle(selected);
    if (sim)
        mSkillBars.SetPerson((cITSPerson*)sim);
    else if (selected)
        mSkillBars.SetDescription((cITSSimDescription*)selected);
    else
        mSkillBars.Reset();
}

void cTSWinProcEmployeePanel::SetEmployees(const std::vector<short>& employees) {
    if (mGrid) {
        mGrid->SetEmployees(employees);
        if (!GetSelected()) mGrid->SelectFirst();
    }
    Update();
}
