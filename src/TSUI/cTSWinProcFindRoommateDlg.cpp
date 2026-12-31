// cTSWinProcFindRoommateDialog: the dialog for picking a new roommate.
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cIGZWin;
class cITSSimDescription : public cIGZUnknown {  // guess
public:
    virtual void D00();
    virtual void D01();
    virtual void D02();
    virtual void D03();
    virtual void D04();
    virtual short GetSimID();  // guess
    virtual uint16 D06();      // guess
    virtual void D07();        // guess
    virtual void D08();        // guess
    virtual void D09();        // guess
    virtual void D10();        // guess
    virtual void D11();        // guess
    virtual void D12();        // guess
    virtual uint16 GetData(int field);  // guess
    virtual void D14();        // guess
    virtual void D15();        // guess
    virtual void D16();        // guess
    virtual void D17();        // guess
    virtual void D18();        // guess
    virtual void D19();        // guess
    virtual void D20();        // guess
    virtual void D21();        // guess
    virtual void D22();        // guess
    virtual void D23();        // guess
    virtual void D24();        // guess
    virtual void D25();        // guess
    virtual void D26();        // guess
    virtual void D27();        // guess
    virtual void D28();        // guess
    virtual void D29();        // guess
    virtual void D30();        // guess
    virtual void D31();        // guess
    virtual void D32();        // guess
    virtual void D33();        // guess
    virtual void D34();        // guess
    virtual void D35();        // guess
    virtual void D36();        // guess
    virtual bool GetName(cIGZString* name);  // guess
};

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

#define WIN_V(n) virtual void Win##n();
class cIGZWin : public cIGZUnknown {  // guess
public:
    WIN_V(3) WIN_V(4) WIN_V(5) WIN_V(6) WIN_V(7)
    virtual void SetMeter(int value, int a, int b);  // guess
    WIN_V(9) WIN_V(10)
    WIN_V(11) WIN_V(12) WIN_V(13) WIN_V(14) WIN_V(15) WIN_V(16) WIN_V(17) WIN_V(18)
    virtual short Call4c(uint32 value);
    virtual void Call50(uint32 value, uint16 id);
    WIN_V(21) WIN_V(22) WIN_V(23) WIN_V(24) WIN_V(25) WIN_V(26) WIN_V(27) WIN_V(28)
    WIN_V(29) WIN_V(30) WIN_V(31) WIN_V(32) WIN_V(33) WIN_V(34) WIN_V(35) WIN_V(36)
    WIN_V(37) WIN_V(38) WIN_V(39) WIN_V(40) WIN_V(41) WIN_V(42) WIN_V(43) WIN_V(44)
    WIN_V(45) WIN_V(46) WIN_V(47) WIN_V(48) WIN_V(49) WIN_V(50) WIN_V(51) WIN_V(52)
    WIN_V(53) WIN_V(54) WIN_V(55) WIN_V(56) WIN_V(57) WIN_V(58) WIN_V(59) WIN_V(60)
    WIN_V(61) WIN_V(62) WIN_V(63) WIN_V(64) WIN_V(65) WIN_V(66) WIN_V(67) WIN_V(68)
    WIN_V(69) WIN_V(70) WIN_V(71) WIN_V(72) WIN_V(73) WIN_V(74) WIN_V(75) WIN_V(76)
    WIN_V(77) WIN_V(78) WIN_V(79) WIN_V(80) WIN_V(81) WIN_V(82) WIN_V(83) WIN_V(84)
    WIN_V(85) WIN_V(86) WIN_V(87) WIN_V(88) WIN_V(89) WIN_V(90) WIN_V(91) WIN_V(92)
    WIN_V(93) WIN_V(94) WIN_V(95) WIN_V(96) WIN_V(97) WIN_V(98) WIN_V(99) WIN_V(100)
    WIN_V(101) WIN_V(102) WIN_V(103) WIN_V(104) WIN_V(105) WIN_V(106) WIN_V(107) WIN_V(108)
    WIN_V(109) WIN_V(110) WIN_V(111) WIN_V(112) WIN_V(113) WIN_V(114) WIN_V(115) WIN_V(116)
    WIN_V(117) WIN_V(118) WIN_V(119) WIN_V(120) WIN_V(121) WIN_V(122) WIN_V(123) WIN_V(124)
    WIN_V(125) WIN_V(126) WIN_V(127) WIN_V(128) WIN_V(129) WIN_V(130) WIN_V(131) WIN_V(132)
    WIN_V(133) WIN_V(134) WIN_V(135) WIN_V(136) WIN_V(137) WIN_V(138) WIN_V(139) WIN_V(140)
    WIN_V(141) WIN_V(142) WIN_V(143) WIN_V(144) WIN_V(145) WIN_V(146) WIN_V(147) WIN_V(148)
    WIN_V(149) WIN_V(150) WIN_V(151) WIN_V(152) WIN_V(153) WIN_V(154) WIN_V(155) WIN_V(156)
    WIN_V(157) WIN_V(158) WIN_V(159) WIN_V(160) WIN_V(161) WIN_V(162) WIN_V(163) WIN_V(164)
    WIN_V(165) WIN_V(166) WIN_V(167) WIN_V(168) WIN_V(169) WIN_V(170) WIN_V(171) WIN_V(172)
    WIN_V(173) WIN_V(174) WIN_V(175) WIN_V(176) WIN_V(177) WIN_V(178) WIN_V(179) WIN_V(180)
    WIN_V(181) WIN_V(182) WIN_V(183) WIN_V(184) WIN_V(185) WIN_V(186) WIN_V(187) WIN_V(188)
    WIN_V(189) WIN_V(190) WIN_V(191) WIN_V(192) WIN_V(193) WIN_V(194) WIN_V(195) WIN_V(196)
    WIN_V(197) WIN_V(198) WIN_V(199) WIN_V(200) WIN_V(201) WIN_V(202) WIN_V(203) WIN_V(204)
    WIN_V(205) WIN_V(206) WIN_V(207) WIN_V(208) WIN_V(209) WIN_V(210) WIN_V(211) WIN_V(212)
    WIN_V(213) WIN_V(214) WIN_V(215) WIN_V(216) WIN_V(217) WIN_V(218) WIN_V(219) WIN_V(220)
    WIN_V(221) WIN_V(222) WIN_V(223) WIN_V(224) WIN_V(225) WIN_V(226) WIN_V(227) WIN_V(228)
    WIN_V(229) WIN_V(230) WIN_V(231) WIN_V(232) WIN_V(233) WIN_V(234) WIN_V(235) WIN_V(236)
    WIN_V(237) WIN_V(238) WIN_V(239) WIN_V(240) WIN_V(241) WIN_V(242) WIN_V(243) WIN_V(244)
    WIN_V(245) WIN_V(246) WIN_V(247) WIN_V(248) WIN_V(249) WIN_V(250) WIN_V(251) WIN_V(252)
    WIN_V(253) WIN_V(254) WIN_V(255) WIN_V(256) WIN_V(257) WIN_V(258) WIN_V(259) WIN_V(260)
    WIN_V(261) WIN_V(262) WIN_V(263) WIN_V(264)
    virtual std::vector<uint16>* Call424(uint32 value);  // guess
};
#undef WIN_V

class cIGZWinListBox : public cIGZUnknown {  // guess
public:
    virtual void List03();
    virtual void List04();
    virtual void List05();
    virtual void List06();
    virtual void List07();
    virtual void List08();
    virtual void List09();
    virtual void List10();
    virtual void List11();
    virtual void List12();
    virtual void List13();
    virtual void List14();
    virtual void List15();
    virtual void List16();
    virtual void List17();
    virtual void List18();
    virtual int GetRowCount();  // guess
    virtual void AddRow(void* image, void* data, uint32 id, int flags);  // guess
    virtual void List21();
    virtual void List22();
    virtual void List23();
    virtual void SetCellText(int row, const cIGZString& text, uint32* style, int column, void* data);  // guess
    virtual void List25();
    virtual void ClearRows(bool redraw);  // guess
    virtual void List27();
    virtual void List28();
    virtual void List29();
    virtual void GetItemData(int index, uint32& data);  // guess
    virtual void List31();
    virtual void List32();
    virtual void List33();
    virtual void List34();
    virtual void List35();
    virtual void List36();
    virtual void List37();
    virtual void List38();
    virtual void List39();
    virtual void List40();
    virtual void SelectRow(int row, bool select, bool notify, bool scroll);  // guess
    virtual void List42();
    virtual int GetSelection();                         // guess
    virtual void List44();
    virtual void List45();
    virtual void List46();
    virtual void List47();
    virtual void List48();
    virtual void List49();
    virtual void List50();
    virtual void List51();
    virtual void List52();
    virtual void List53();
    virtual void List54();
    virtual void List55();
    virtual void List56();
    virtual void List57();
    virtual void List58();
    virtual int GetFirstRow();  // guess
    virtual void List60();
    virtual void RefreshRows();  // guess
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
    uint32 mRefCount;                      // guess
};

template <class T>
class cWinRef {  // guess
public:
    ~cWinRef();
    T* mPtr;  // guess
};

class cTSWinProcSimList {  // guess
public:
    ~cTSWinProcSimList();
    void Clear();                  // guess
    void UpdateSkills(cITSSimDescription* description);  // guess
    void ClearSkills();            // guess
    uint32 mUnknown00[11];         // guess
};

void RegisterNotification(cIGZWin* window, uint32 id, void* data);  // guess
void ReleaseManageExtra(cIGZUnknown* object, int extra);  // guess
bool SetWindowVisible(cIGZWin* window, uint32 id, bool visible);  // guess

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 table, uint32 index, uint32 group, uint32 type);  // guess
    uint32 mUnknown20[5];  // guess
};

bool GetJobTitle(void* description, void* title);  // guess
void SetWindowCaption(cIGZWin* window, uint32 id, const cIGZString& caption);

class cITSObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void SetTarget(cIGZWin* target);
    virtual void Bind(void* a, void* b);
    virtual void Dialog07();
    virtual void Dialog08();
    virtual void Accept();
    virtual void Dialog10();
    virtual cRZString* GetName();
};

class cITSWinProcFindRoommateDialog : public cIGZUnknown {  // guess
public:
    virtual cITSObjectDialog* AsITSObjectDialog() = 0;  // guess
};

class cTSWinProcFindRoommateDialog : public cRZWinProc4,
                                     public cITSObjectDialog,
                                     public cITSWinProcFindRoommateDialog {
public:
    cTSWinProcFindRoommateDialog();
    virtual ~cTSWinProcFindRoommateDialog() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool OnButton(cIGZWin* window, const cGZMessage& message);   // guess
    virtual cITSObjectDialog* AsITSObjectDialog();                       // guess
    virtual void SetTarget(cIGZWin* target);                             // guess
    virtual void Bind(void* a, void* b);                                 // guess
    virtual void Accept();                                               // guess
    virtual cRZString* GetName();                                        // guess

    void SetupColumn(cIGZWin* window, uint32 id, int column);  // guess
    bool CreateControls();                                     // guess
    bool FindCandidates();                                     // guess
    void LoadCandidates();  // guess
    void UpdateButtons();                                      // guess
    void UpdateList();                                         // guess
    void ShowSim(uint32 id);                                   // guess
    bool GetSelectedName(cIGZString* name) const;  // guess
    void UpdateName();                                         // guess
    void UpdateJob();                                          // guess
    void UpdateInfo();                                         // guess
    void UpdatePersonality();                                  // guess
    void UpdateSkills();                                       // guess
    void ShowInfo();                                           // guess
    bool OnOk();                                               // guess
    bool OnCancel();                                           // guess
    bool OnShowInfo();                                         // guess

    uint32 mUnknown10;                                   // guess
    cRZAutoRefCount<cIGZWin> mWindow;                    // guess
    cRZAutoRefCount<cIGZWinListBox> mList;               // guess
    uint32 mUnknown1c[5];                                // guess
    cTSWinProcSimList mSimList;                          // guess
    cWinRef<cIGZWin> mMeters[5];                        // guess
    cRZAutoRefCount<cIGZUnknown> mSimView;               // guess
    cRZString mNotification;                             // guess
    uint32 mUnknown94;                                   // guess
    cIGZWin* mTarget;                                    // guess
    cIGZWin* mSelected;                                  // guess
    std::vector<uint32> mCandidates;                     // guess
    cRZAutoRefCount<cITSSimDescription> mDescription;    // guess
    uint32 mUnknownb0;                                   // guess
};

void cTSWinProcFindRoommateDialog::LoadCandidates() {
    mCandidates.clear();
    if (!mSelected) return;
    std::vector<uint16>* list = mSelected->Call424(0);
    if (!list) return;
    if (list->empty()) return;
    mCandidates.assign(list->begin(), list->end());
}

// The original destructor uses the shared exception prologue.
cTSWinProcFindRoommateDialog::~cTSWinProcFindRoommateDialog() throw() {}

bool cTSWinProcFindRoommateDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x797ea13:
        *out = static_cast<cITSObjectDialog*>(this);
        break;
    case 0xf4fcbb4b:
        *out = static_cast<cITSWinProcFindRoommateDialog*>(this);
        break;
    default:
        return cRZWinProc4::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcFindRoommateDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow && cRZWinProc4::onAttach(window, message)) {
        SetupColumn(mWindow, 0x4bdeff02, 0);
        SetupColumn(mWindow, 0x4bdeff01, 1);
        SetupColumn(mWindow, 0x4bdeff04, 2);
        SetupColumn(mWindow, 0x4bdeff00, 3);
        SetupColumn(mWindow, 0x4bdeff03, 4);
        RegisterNotification(mWindow, 0x1002, &mNotification);
        if (CreateControls() && FindCandidates()) {
            UpdateButtons();
            UpdateList();
            return true;
        }
    }
    return false;
}

bool cTSWinProcFindRoommateDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mSelected = 0;
    mList = 0;
    mSimList.Clear();
    mDescription = 0;
    mCandidates.clear();
    return cRZWinProc4::onDetach(window, message);
}

bool cTSWinProcFindRoommateDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    default:
        return cRZWinProc4::onCommand(window, message);
    case 0x287259f6:
        return OnButton(window, message);
    case 0x1949781a: {
        uint32 id = 0;
        if (message.mData2 == 0x7000) {
            int selection = mList->GetSelection();
            if (selection != -1) mList->GetItemData(selection, id);
        }
        ShowSim(id);
        return true;
    }
    }
}

bool cTSWinProcFindRoommateDialog::OnButton(cIGZWin* window, const cGZMessage& message) {
    if (!window) return false;
    switch (message.mData2) {
    case 0xbbbb:
        return OnCancel();
    case 0xaaaa:
        return OnOk();
    case 0x3001:
        return OnShowInfo();
    }
    return false;
}

cITSObjectDialog* cTSWinProcFindRoommateDialog::AsITSObjectDialog() {
    return this;
}

bool cTSWinProcFindRoommateDialog::OnCancel() {
    if (!mWindow) return false;
    ReleaseManageExtra(mWindow, 0);
    mUnknown94 = 4;
    return true;
}

bool cTSWinProcFindRoommateDialog::OnShowInfo() {
    ShowInfo();
    UpdateList();
    return true;
}

void cTSWinProcFindRoommateDialog::UpdateList() {
    SetWindowVisible(mWindow, 0xaaaa, true);
}

// guess: manager singleton and its description lookup
class cIGZSimManager2 : public cIGZUnknown {  // guess
public:
    virtual void M00();
    virtual void M01();
    virtual void M02();
    virtual void M03();
    virtual void M04();
    virtual void M05();
    virtual void M06();
    virtual void M07();
    virtual void M08();
    virtual void M09();
    virtual void M10();
    virtual void M11();
    virtual void M12();
    virtual cITSSimDescription* GetSimDescription(uint32 id, int flag);  // guess
};

class cIGZObjectArg : public cIGZUnknown {  // guess
public:
    virtual void A03();
    virtual void A04();
    virtual void A05();
    virtual void A06();
    virtual void A07();
    virtual void A08();
    virtual void A09();
    virtual void A10();
    virtual void A11();
    virtual short A12();
};

#define OBJ_V(n) virtual void Obj##n();
class cIGZSimObject : public cIGZUnknown {  // guess
public:
    OBJ_V(3) OBJ_V(4) OBJ_V(5) OBJ_V(6) OBJ_V(7) OBJ_V(8) OBJ_V(9) OBJ_V(10)
    OBJ_V(11) OBJ_V(12) OBJ_V(13) OBJ_V(14) OBJ_V(15) OBJ_V(16) OBJ_V(17) OBJ_V(18)
    OBJ_V(19) OBJ_V(20) OBJ_V(21) OBJ_V(22) OBJ_V(23) OBJ_V(24) OBJ_V(25) OBJ_V(26)
    OBJ_V(27) OBJ_V(28)
    virtual cIGZWin* S29(uint32 value);
};
#undef OBJ_V

class cIGZSimManager : public cIGZUnknown {  // guess
public:
    virtual void M00();
    virtual void M01();
    virtual void M02();
    virtual void M03();
    virtual void M04();
    virtual void M05();
    virtual void M06();
    virtual cIGZSimManager2* GetSimManager2();  // guess
    virtual void M07();
    virtual void M08();
    virtual void M09();
    virtual void M10();
    virtual void M11();
    virtual void M12();
    virtual void M13();
    virtual void M14();
    virtual void M15();
    virtual void M16();
    virtual void M17();
    virtual void M18();
    virtual void M19();
    virtual void M20();
    virtual void M21();
    virtual cIGZSimObject* M26();  // guess
};

cIGZSimManager* GetSimManager();  // guess

void cTSWinProcFindRoommateDialog::UpdatePersonality() {
    if (!mDescription) return;
    short value;
    value = mDescription->GetData(5);
    mMeters[0].mPtr->SetMeter(value, 1, 0);
    value = mDescription->GetData(3);
    mMeters[2].mPtr->SetMeter(value, 1, 0);
    value = mDescription->GetData(6);
    mMeters[3].mPtr->SetMeter(value, 1, 0);
    value = mDescription->GetData(2);
    mMeters[1].mPtr->SetMeter(value, 1, 0);
    value = mDescription->GetData(7);
    mMeters[4].mPtr->SetMeter(value, 1, 0);
}

void cTSWinProcFindRoommateDialog::UpdateSkills() {
    cITSSimDescription* description = mDescription;
    if (description) mSimList.UpdateSkills(description);
    else mSimList.ClearSkills();
}

void cTSWinProcFindRoommateDialog::ShowSim(uint32 id) {
    if (mDescription && mDescription->GetSimID() == id) return;
    cIGZSimManager2* mgr = GetSimManager()->GetSimManager2();
    if (!mgr) return;
    // The game doesn't check the result of the lookup either.
    mDescription = mgr->GetSimDescription(id, 1);
    if (!mWindow) return;
    UpdateName();
    UpdateJob();
    UpdateInfo();
    UpdatePersonality();
    UpdateSkills();
    UpdateList();
}

bool cTSWinProcFindRoommateDialog::GetSelectedName(cIGZString* name) const {
    return mDescription && mDescription->GetName(name);
}

void cTSWinProcFindRoommateDialog::UpdateName() {
    cRZString name;
    GetSelectedName(&name);
    SetWindowCaption(mWindow, 0x1000, name);
}

void cTSWinProcFindRoommateDialog::SetTarget(cIGZWin* target) {
    mUnknown94 = 0;
    mTarget = target;
}

void cTSWinProcFindRoommateDialog::Bind(void* a, void* b) {
    if (!mTarget)
        return;
    mUnknown94 = 0;
    cIGZSimManager* sim = GetSimManager();
    cIGZSimObject* object = sim ? sim->M26() : 0;
    if (!mTarget)
        return;
    if (!a)
        return;
    if (!object)
        return;
    cIGZObjectArg* arg = static_cast<cIGZObjectArg*>(a);
    mSelected = object->S29(arg->A12());
    mUnknownb0 = mTarget->Call4c(0);
}

void cTSWinProcFindRoommateDialog::Accept() {
    OnCancel();
    mUnknown94 = 5;
}

cRZString* cTSWinProcFindRoommateDialog::GetName() {
    static cRZString name;
    return &name;
}

bool cTSWinProcFindRoommateDialog::OnOk() {
    if (mSelected)
        mSelected->Call424(0);
    if (mDescription)
        mTarget->Call50(0, mDescription->D06());
    ReleaseManageExtra(mWindow, 1);
    mUnknown94 = 2;
    return true;
}

void cTSWinProcFindRoommateDialog::ShowInfo() {
    cRZString title;
    if (mDescription && !GetJobTitle(mDescription, &title))
        title = cTSResourceString(0x88, 8, 0x7f96c284, 0x2026960b);
    cRZString caption;
    if (!title.empty()) {
        const cIGZString& format = mNotification;
        caption.Sprintf(format.ToChar(), title.ToChar());
    }
    SetWindowCaption(mWindow, 0x1002, caption);
}

void cTSWinProcFindRoommateDialog::UpdateButtons() {
    if (!mList) return;
    LoadCandidates();
    mList->ClearRows(true);
    cIGZSimManager2* mgr = GetSimManager()->GetSimManager2();
    if (!mgr) return;
    for (auto it = mCandidates.begin(); it != mCandidates.end(); ++it) {
        uint32 id = *it;
        cITSSimDescription* sim = mgr->GetSimDescription(id, 1);
        if (sim) {
            mList->AddRow(0, 0, id, 0);
            cRZString name;
            sim->GetName(&name);
            int row = mList->GetRowCount() - 1;
            mList->SetCellText(row, name, mUnknown1c, 0, 0);
        }
    }
    if (mList->GetRowCount()) {
        mList->RefreshRows();
        int row = mList->GetFirstRow();
        mList->SelectRow(row, true, true, false);
    }
}

cITSWinProcFindRoommateDialog* CreateTSWinProcFindRoommateDialog() {  // guess
    return new cTSWinProcFindRoommateDialog;
}
