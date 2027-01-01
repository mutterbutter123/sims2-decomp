// cTSWinProcHireEmployeesDialog: the dialog for hiring employees.
#include <map>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include "cGZMessage.h"
#include "cRZAllocator.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

class cIGZWin;
class cRZWinProc4;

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
    virtual int List19();  // guess
    virtual void List20(int, int, long, int);  // guess
    virtual void List21();
    virtual void List22();
    virtual void List23();
    virtual void List24(int index, const cIGZString& text, uint32* colors, int, int);  // guess
    virtual void List25();
    virtual void List26(int);  // guess
    virtual void List27();
    virtual void List28();
    virtual void List29(int index, uint32* colors);  // guess
    virtual void GetItemData(int index, long* data);  // guess
    virtual void List31();
    virtual void List32();
    virtual void List33();
    virtual void List34();
    virtual void List35();
    virtual void List36(int index, int a, void* icon);  // guess
    virtual void List37();
    virtual void List38();
    virtual void List39();
    virtual void List40();
    virtual void List41(int index, bool select, bool keep, bool notify);  // guess
    virtual void List42();
    virtual int GetCurSel();  // guess
    virtual void List44();  // guess
    virtual void List45();  // guess
    virtual void List46();  // guess
    virtual void List47();  // guess
    virtual void List48();  // guess
    virtual void List49();  // guess
    virtual void List50();  // guess
    virtual void List51();  // guess
    virtual void List52();  // guess
    virtual void List53();  // guess
    virtual void List54();  // guess
    virtual void List55();  // guess
    virtual void List56();  // guess
    virtual void List57();  // guess
    virtual void List58();  // guess
    virtual int List59();  // guess
    virtual void List60();  // guess
    virtual void List61();  // guess
};

class cITSBadgeGrid : public cIGZUnknown {  // guess
public:
    virtual void Grid03();
    virtual int Grid04();  // guess
    virtual void Grid05();
    virtual void Grid06();
    virtual void Grid07();
    virtual void Grid08();
    virtual void Grid09();
    virtual void Clear();  // guess
};

class cITSSimDescription : public cIGZUnknown {  // guess
public:
    virtual void Description03();
    virtual void Description04();
    virtual void Description05();
    virtual void Description06();
    virtual void Description07();
    virtual short GetID();
    virtual void Description09();
    virtual void Description10();
    virtual void Description11();
    virtual void Description12();
    virtual void Description13();
    virtual void Description14();
    virtual uint32 GetSimID();  // slot 15 (0x3c), guess
    virtual void Description16();
    virtual void Description17();
    virtual void Description18();
    virtual void Description19();
    virtual void Description20();
    virtual void Description21();
    virtual void Description22();
    virtual void Description23();
    virtual void Description24();
    virtual void Description25();
    virtual void Description26();
    virtual void Description27();
    virtual void Description28();
    virtual void Description29();
    virtual void Description30();
    virtual void Description31();
    virtual void Description32();
    virtual void Description33();
    virtual void Description34();
    virtual void Description35();
    virtual void Description36();
    virtual void Description37();
    virtual void Description38();
    virtual void Description39();
    virtual bool GetName(cIGZString& text);  // guess
};

class cITSNeighborhood : public cIGZUnknown {  // guess
public:
    virtual void Neighborhood03();
    virtual void Neighborhood04();
    virtual void Neighborhood05();
    virtual void Neighborhood06();
    virtual void Neighborhood07();
    virtual void Neighborhood08();
    virtual void Neighborhood09();
    virtual void Neighborhood10();
    virtual void Neighborhood11();
    virtual void Neighborhood12();
    virtual void Neighborhood13();
    virtual void Neighborhood14();
    virtual void Neighborhood15();
    virtual cITSSimDescription* GetSimDescription(long id, bool load);
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual cITSNeighborhood* GetNeighborhood();
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();
void ReleaseManageExtra(cIGZUnknown* dialog, int result);  // guess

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
    virtual void Proc24();
    uint32 mRefCount;  // guess
};
class cITSObjectDialog : public cIGZUnknown {
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void SetDialogData(uint32 data);
    virtual void Dialog06();
    virtual void Dialog07();
    virtual void Show();  // guess
    virtual void CloseDialog();  // guess
    virtual void MarkClosed();  // guess
    virtual cIGZString& GetDialogText();  // guess
};  // guess

class cITSWinProcHireEmployeesDialog : public cIGZUnknown {};  // guess

void RegisterNotification(cIGZWin* window, uint32 id, void* data);
cIGZString* FormatIntegerLocalized(int value);  // guess
bool HasJob(void* neighbor);  // guess

uint32 GetSimSpecies(cITSSimDescription* description);  // guess
cIGZString* GetSpeciesName(uint32 species);
void SetWindowCaption(cIGZWin* window, uint32 id, const cIGZString& text);

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, uint32 index, uint32 group, uint32 type);  // guess
    int mUnknown20[5];  // guess
};

bool GetJobTitle(void* neighbor, void* title);  // guess

class cSkillBars {  // guess
public:
    virtual ~cSkillBars();  // guess
    void Init(cIGZWin* dialog, uint32 id, int count);  // guess
    void SetDescription(cITSSimDescription* description);  // guess
    void Reset();  // guess
    void Clear();          // guess
    uint32 mUnknown00[10];  // guess
};

class cITSBadge : public cIGZUnknown {};  // guess

class cTSBadgeArray : public std::vector<cRZAutoRefCount<cITSBadge>, cRZAllocator<cRZAutoRefCount<cITSBadge> > > {  // guess
public:
    bool operator==(const cTSBadgeArray& other) const;  // guess
};

class cIGZBuffer : public cIGZUnknown {};  // guess

class cIImageSource : public cIGZUnknown {  // guess
public:
    virtual void Source03();
    virtual void SetImage(cIGZBuffer* image);  // guess
    virtual bool GetImage(uint32 iid, void** out);  // guess
};

class cIThumbnailMask : public cIGZUnknown {  // guess
public:
    virtual void Mask03();
    virtual void Mask04();
    virtual void Mask05();
    virtual void Mask06();
    virtual void Mask07();
    virtual void Mask08();
    virtual int GetImageWidth();  // guess
    virtual int GetImageFormat(uint32 iid);  // guess
};

class cITSThumbnailMaker : public cIGZUnknown {  // guess
public:
    virtual void Maker03();
    virtual void Maker04();
    virtual void Maker05();
    virtual void Maker06();
    virtual void Maker07();
    virtual void Maker08();
    virtual void Maker09();
    virtual void Maker10();
    virtual bool GetThumbnail(uint32 simID, int width, int format, void** out, int a, int b);  // guess
};

class cITSModeSource : public cIGZUnknown {  // guess
public:
    virtual void Mode03();  // guess
    virtual cITSThumbnailMaker* GetMaker();  // guess
};

class cServiceRef {  // guess
public:
    void Release();
};

class cModeSourceRef : public cServiceRef {  // guess
public:
    cModeSourceRef();
    ~cModeSourceRef();
    cITSModeSource* mPtr;
};

void ApplyThumbnailMask(cIGZUnknown* mask, cIGZBuffer* buffer);
void CollectBadgesOf(cITSSimDescription* description, cTSBadgeArray* badges, bool earnedOnly);  // guess

class cITSWinProcBadgeGrid : public cIGZUnknown {  // guess
public:
    virtual bool Init(cIGZWin* window, uint32 count);  // guess
    virtual void Update(const cTSBadgeArray& badges);  // guess
    virtual void Show();                               // guess
    virtual void Clear();                              // guess
};

void SetWindowVisible(cIGZWin* window, uint32 id, bool visible);  // guess
void UpdateThumbnailButton(cIGZWin* window, uint32 id, bool value, uint32 extra);  // guess

class cTSWinProcBadgeGridBase {  // guess
public:
    virtual void Base00();
    char mUnknown04[0x15c];  // guess
};

class cTSWinProcBadgeGrid : public cTSWinProcBadgeGridBase,
                            public cITSWinProcBadgeGrid {  // guess
public:
    cTSWinProcBadgeGrid();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mUnknown164[0x10];  // guess
};

// guess: the window that supplies the list of hireable candidates.
#define HIRE_V(n) virtual void Hire##n();
class cIGZWinHireSource : public cIGZUnknown {  // guess
public:
    HIRE_V(3) HIRE_V(4) HIRE_V(5) HIRE_V(6) HIRE_V(7)
    HIRE_V(8) HIRE_V(9) HIRE_V(10)
    HIRE_V(11) HIRE_V(12) HIRE_V(13) HIRE_V(14) HIRE_V(15) HIRE_V(16) HIRE_V(17) HIRE_V(18)
    HIRE_V(19) HIRE_V(20)
    HIRE_V(21) HIRE_V(22) HIRE_V(23) HIRE_V(24) HIRE_V(25) HIRE_V(26) HIRE_V(27) HIRE_V(28)
    HIRE_V(29) HIRE_V(30) HIRE_V(31) HIRE_V(32) HIRE_V(33) HIRE_V(34) HIRE_V(35) HIRE_V(36)
    HIRE_V(37) HIRE_V(38) HIRE_V(39) HIRE_V(40) HIRE_V(41) HIRE_V(42) HIRE_V(43) HIRE_V(44)
    HIRE_V(45) HIRE_V(46) HIRE_V(47) HIRE_V(48) HIRE_V(49) HIRE_V(50) HIRE_V(51) HIRE_V(52)
    HIRE_V(53) HIRE_V(54) HIRE_V(55) HIRE_V(56) HIRE_V(57) HIRE_V(58) HIRE_V(59) HIRE_V(60)
    HIRE_V(61) HIRE_V(62) HIRE_V(63) HIRE_V(64) HIRE_V(65) HIRE_V(66) HIRE_V(67) HIRE_V(68)
    HIRE_V(69) HIRE_V(70) HIRE_V(71) HIRE_V(72) HIRE_V(73) HIRE_V(74) HIRE_V(75) HIRE_V(76)
    HIRE_V(77) HIRE_V(78) HIRE_V(79) HIRE_V(80) HIRE_V(81) HIRE_V(82) HIRE_V(83) HIRE_V(84)
    HIRE_V(85) HIRE_V(86) HIRE_V(87) HIRE_V(88) HIRE_V(89) HIRE_V(90) HIRE_V(91) HIRE_V(92)
    HIRE_V(93) HIRE_V(94) HIRE_V(95) HIRE_V(96) HIRE_V(97) HIRE_V(98) HIRE_V(99) HIRE_V(100)
    HIRE_V(101) HIRE_V(102) HIRE_V(103) HIRE_V(104) HIRE_V(105) HIRE_V(106) HIRE_V(107) HIRE_V(108)
    HIRE_V(109) HIRE_V(110) HIRE_V(111) HIRE_V(112) HIRE_V(113) HIRE_V(114) HIRE_V(115) HIRE_V(116)
    HIRE_V(117) HIRE_V(118) HIRE_V(119) HIRE_V(120) HIRE_V(121) HIRE_V(122) HIRE_V(123) HIRE_V(124)
    HIRE_V(125) HIRE_V(126) HIRE_V(127) HIRE_V(128) HIRE_V(129) HIRE_V(130) HIRE_V(131) HIRE_V(132)
    HIRE_V(133) HIRE_V(134) HIRE_V(135) HIRE_V(136) HIRE_V(137) HIRE_V(138) HIRE_V(139) HIRE_V(140)
    HIRE_V(141) HIRE_V(142) HIRE_V(143) HIRE_V(144) HIRE_V(145) HIRE_V(146) HIRE_V(147) HIRE_V(148)
    HIRE_V(149) HIRE_V(150) HIRE_V(151) HIRE_V(152) HIRE_V(153) HIRE_V(154) HIRE_V(155) HIRE_V(156)
    HIRE_V(157) HIRE_V(158) HIRE_V(159) HIRE_V(160) HIRE_V(161) HIRE_V(162) HIRE_V(163) HIRE_V(164)
    HIRE_V(165) HIRE_V(166) HIRE_V(167) HIRE_V(168) HIRE_V(169) HIRE_V(170) HIRE_V(171) HIRE_V(172)
    HIRE_V(173) HIRE_V(174) HIRE_V(175) HIRE_V(176) HIRE_V(177) HIRE_V(178) HIRE_V(179) HIRE_V(180)
    HIRE_V(181) HIRE_V(182) HIRE_V(183) HIRE_V(184) HIRE_V(185) HIRE_V(186) HIRE_V(187) HIRE_V(188)
    HIRE_V(189) HIRE_V(190) HIRE_V(191) HIRE_V(192) HIRE_V(193) HIRE_V(194) HIRE_V(195) HIRE_V(196)
    HIRE_V(197) HIRE_V(198) HIRE_V(199) HIRE_V(200) HIRE_V(201) HIRE_V(202) HIRE_V(203) HIRE_V(204)
    HIRE_V(205) HIRE_V(206) HIRE_V(207) HIRE_V(208) HIRE_V(209) HIRE_V(210) HIRE_V(211) HIRE_V(212)
    HIRE_V(213) HIRE_V(214) HIRE_V(215) HIRE_V(216) HIRE_V(217) HIRE_V(218) HIRE_V(219) HIRE_V(220)
    HIRE_V(221) HIRE_V(222) HIRE_V(223) HIRE_V(224) HIRE_V(225) HIRE_V(226) HIRE_V(227) HIRE_V(228)
    HIRE_V(229) HIRE_V(230) HIRE_V(231) HIRE_V(232) HIRE_V(233) HIRE_V(234) HIRE_V(235) HIRE_V(236)
    HIRE_V(237) HIRE_V(238) HIRE_V(239) HIRE_V(240) HIRE_V(241) HIRE_V(242) HIRE_V(243) HIRE_V(244)
    HIRE_V(245) HIRE_V(246) HIRE_V(247) HIRE_V(248) HIRE_V(249) HIRE_V(250) HIRE_V(251) HIRE_V(252)
    HIRE_V(253) HIRE_V(254) HIRE_V(255) HIRE_V(256) HIRE_V(257) HIRE_V(258) HIRE_V(259) HIRE_V(260)
    HIRE_V(261) HIRE_V(262) HIRE_V(263) HIRE_V(264)
    virtual std::vector<uint16>* Call424(uint32 value);  // guess
};
#undef HIRE_V

class cTSWinProcHireEmployeesDialog : public cRZWinProc4,
                                      public cITSObjectDialog,
                                      public cITSWinProcHireEmployeesDialog {
public:
    cTSWinProcHireEmployeesDialog();
    virtual ~cTSWinProcHireEmployeesDialog() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess

    virtual void SetDialogData(uint32 data);  // guess
    virtual cIGZString& GetDialogText();  // guess
    virtual void CloseDialog();  // guess
    virtual void MarkClosed();  // guess
    int GetLotNumber();  // guess
    bool GetCandidateName(cIGZString& text);  // guess
    uint32 GetSpecies();  // guess
    void UpdatePortrait();          // guess
    void UpdateSkills();            // guess
    void UpdateHireButtons();       // guess
    void UpdateWage();              // guess
    void UpdateBadges();            // guess
    void UpdateDetails();           // guess
    bool InitStrings();             // guess
    bool InitCandidatesListBox();   // guess
    bool InitSkillBars();           // guess
    void RefreshCandidates();       // guess
    void InitBadgeGrid();           // guess
    void UpdateCandidates();        // guess
    void UpdateSelCandidateName();  // guess
    void SelectCandidate(long id);  // guess
    bool IsSelectedHired();         // guess
    int CountHiredWithJob();        // guess
    int GetHiredCount();            // guess
    void MarkSelectedRow();         // guess
    bool OnHire();                  // guess
    bool OnUnhire();                // guess
    bool OnOk();                    // guess
    bool OnCancel();                // guess

    uint32 mUnknown10;                                 // guess
    cRZAutoRefCount<cIGZWin> mDialog;                  // guess
    cRZAutoRefCount<cIGZWinListBox> mListBox;          // guess
    uint32 mUnknown1c[5];                              // guess
    cSkillBars mSkillBars;                             // guess
    cRZAutoRefCount<cITSWinProcBadgeGrid> mBadges;     // guess
    cRZAutoRefCount<cIGZUnknown> mHiredIcon;           // guess
    cRZString mHireText;                               // guess
    cRZString mUnhireText;                             // guess
    cRZString mHiredText;                              // guess
    cRZString mCountText;                              // guess
    uint32 mResult;                                    // guess
    uint32 mDialogData;                                // guess
    cIGZWinHireSource* mSelection;                        // guess
    // mCandidates is long so its vector helpers fold to the same addresses the
    // game uses; the recorded tidy for this unit is vector@J (long).
    std::vector<long> mCandidates;                      // guess
    cRZAutoRefCount<cITSSimDescription> mDescription;  // guess
    std::map<long, long> mWages;                       // guess
    cRZAutoRefCount<cITSBadgeGrid> mBadgeGrid;                 // guess
    int mJobCount;                                             // guess
};

// The original destructor uses the shared exception prologue.
cTSWinProcHireEmployeesDialog::~cTSWinProcHireEmployeesDialog() throw() {}

void cTSWinProcHireEmployeesDialog::RefreshCandidates() {
    mCandidates.clear();
    if (!mSelection) return;
    std::vector<uint16>* list = mSelection->Call424(0);
    if (!list) return;
    if (list->empty()) return;
    mCandidates.assign(list->begin(), list->end());
}

bool cTSWinProcHireEmployeesDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    default:
        return cRZWinProc4::QueryInterface(id, out);
    case 0x1069f498:
        *out = static_cast<cITSWinProcHireEmployeesDialog*>(this);
        break;
    case 0x797ea13:
        *out = static_cast<cITSObjectDialog*>(this);
        break;
    }
    AddRef();
    return true;
}

bool cTSWinProcHireEmployeesDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mDialog = window;
    if (!mDialog) return false;
    if (!cRZWinProc4::onAttach(window, message)) return false;
    if (!InitStrings()) return false;
    RegisterNotification(mDialog, 0x1001, &mHireText);
    RegisterNotification(mDialog, 0x1002, &mUnhireText);
    RegisterNotification(mDialog, 0xb0a441da, &mHiredText);
    RegisterNotification(mDialog, 0x30c646ee, &mCountText);
    if (!InitCandidatesListBox()) return false;
    if (!InitSkillBars()) return false;
    InitBadgeGrid();
    UpdateCandidates();
    UpdateSelCandidateName();
    return true;
}

bool cTSWinProcHireEmployeesDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mDialog = 0;
    mSelection = 0;
    mListBox = 0;
    mSkillBars.Clear();
    mDescription = 0;
    mCandidates.clear();
    mWages.clear();
    if (mBadgeGrid) mBadgeGrid->Clear();
    return cRZWinProc4::onDetach(window, message);
}

bool cTSWinProcHireEmployeesDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    default:
        return cRZWinProc4::onCommand(window, message);
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x1949781a: {
        long id = 0;
        if (message.mData2 == 0x7000) {
            int index = mListBox->GetCurSel();
            if (index != -1) mListBox->GetItemData(index, &id);
        }
        SelectCandidate(id);
        return true;
    }
    }
}

bool cTSWinProcHireEmployeesDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (!window) return false;
    switch (message.mData2) {
    case 0xbbbb:
        return OnOk();
    case 0xaaaa:
        return OnCancel();
    case 0x3002:
        return OnUnhire();
    case 0x3001:
        return OnHire();
    }
    return false;
}

void cTSWinProcHireEmployeesDialog::SetDialogData(uint32 data) {
    mResult = 0;
    mDialogData = data;
}

bool cTSWinProcHireEmployeesDialog::OnOk() {
    if (!mDialog) return false;
    ReleaseManageExtra(mDialog, 0);
    mResult = 4;
    return true;
}

bool cTSWinProcHireEmployeesDialog::OnHire() {
    if (mDescription) mWages.try_emplace(*(long*)&mDescription);
    UpdateHireButtons();
    UpdateCandidates();
    UpdateSelCandidateName();
    MarkSelectedRow();
    return true;
}

bool cTSWinProcHireEmployeesDialog::OnUnhire() {
    if (mDescription) mWages.erase(*(long*)&mDescription);
    UpdateHireButtons();
    UpdateCandidates();
    UpdateSelCandidateName();
    MarkSelectedRow();
    return true;
}

void cTSWinProcHireEmployeesDialog::SelectCandidate(long id) {
    if (mDescription && mDescription->GetID() == id) return;
    cITSNeighborhood* neighborhood = GetNeighborhoodSystem()->GetNeighborhood();
    if (!neighborhood) return;
    mDescription = neighborhood->GetSimDescription(id, true);
    if (mDialog) {
        UpdatePortrait();
        UpdateSkills();
        UpdateHireButtons();
        UpdateWage();
        UpdateBadges();
        UpdateDetails();
        UpdateCandidates();
    }
}

void cTSWinProcHireEmployeesDialog::UpdatePortrait() {
    cRZString name;
    GetCandidateName(name);
    SetWindowCaption(mDialog, 0x1000, name);
}

void cTSWinProcHireEmployeesDialog::UpdateSkills() {
    cRZString text;
    text.Sprintf(mHireText.ToChar(), GetSpeciesName(GetSpecies())->ToChar());
    SetWindowCaption(mDialog, 0x1001, text);
}

void cTSWinProcHireEmployeesDialog::UpdateWage() {
    if (!mDescription) return;
    cWinPtr<cIGZWin> panel;
    if (!mDialog->GetChildAs(0x9000, 0x22ba0121, panel.AsPPVoid())) return;
    panel->HideWindow();
    cWinPtr<cIImageSource> image;
    if (!panel->GetChildAs(0x9001, 0xc12cea13, image.AsPPVoid())) return;
    cWinPtr<cIThumbnailMask> mask;
    if (!image->GetImage(0x20732180, mask.AsPPVoid())) return;
    if (!panel->GetChildAs(0x9002, 0xc12cea13, image.AsPPVoid())) return;
    cModeSourceRef source;
    if (!source.mPtr) return;
    cITSThumbnailMaker* maker = source.mPtr->GetMaker();
    if (!maker) return;
    cWinPtr<cIGZBuffer> thumbnail;
    if (!maker->GetThumbnail(mDescription->GetSimID(), mask->GetImageWidth(),
            mask->GetImageFormat(0x20732180), thumbnail.AsPPVoid(), 1, 1)) return;
    ApplyThumbnailMask(mask, thumbnail);
    image->SetImage(thumbnail);
    panel->ShowWindow(true);
}

void cTSWinProcHireEmployeesDialog::UpdateBadges() {
    bool empty = true;
    if (mBadges && mDescription) {
        cTSBadgeArray badges;
        CollectBadgesOf(mDescription, &badges, true);
        mBadges->Update(badges);
        empty = badges.empty();
    }
    if (empty) {
        cRZString name;
        GetCandidateName(name);
        cRZString text;
        text.Sprintf(mHiredText.ToChar(), name.ToChar());
        SetWindowCaption(mDialog, 0xb0a441da, text);
    }
    UpdateThumbnailButton(mDialog, 0xb0a441da, empty, 0);
}

bool cTSWinProcHireEmployeesDialog::InitStrings() {
    if (!mDialog) return false;
    cWinPtr<cIGZWin> child;
    if (!mDialog->GetChildAsRecursive(0x2000, 0x5386d516, child.AsPPVoid())) return false;
    mBadges = new cTSWinProcBadgeGrid;
    mBadges->Init(child, 0xabba4004);
    return true;
}

void cTSWinProcHireEmployeesDialog::UpdateCandidates() {
    bool hired = IsSelectedHired();
    int jobCount = mJobCount;
    SetWindowVisible(mDialog, 0x3001, jobCount < 0 || GetHiredCount() < jobCount);
    UpdateThumbnailButton(mDialog, 0x3001, !hired, 0);
    UpdateThumbnailButton(mDialog, 0x3002, hired, 0);
    SetWindowVisible(mDialog, 0xaaaa, !mWages.empty());
}

void cTSWinProcHireEmployeesDialog::UpdateHireButtons() {
    cRZString jobTitle;
    if (mDescription && !GetJobTitle(mDescription, &jobTitle)) {
        jobTitle = cTSResourceString(0x88, 8, 0x7f96c284, 0x2026960b);
    }
    cRZString text;
    if (!jobTitle.empty()) {
        text.Sprintf(mUnhireText.ToChar(), jobTitle.ToChar());
    }
    SetWindowCaption(mDialog, 0x1002, text);
}

void cTSWinProcHireEmployeesDialog::UpdateDetails() {
    if (mDescription)
        mSkillBars.SetDescription(mDescription);
    else
        mSkillBars.Reset();
}

cIGZString& cTSWinProcHireEmployeesDialog::GetDialogText() {
    static cRZString text;
    return text;
}

bool cTSWinProcHireEmployeesDialog::GetCandidateName(cIGZString& text) {
    return mDescription && mDescription->GetName(text);
}

uint32 cTSWinProcHireEmployeesDialog::GetSpecies() {
    return mDescription ? GetSimSpecies(mDescription) : 0;
}

bool cTSWinProcHireEmployeesDialog::InitCandidatesListBox() {
    if (!mDialog) return false;
    mSkillBars.Init(mDialog, 0x50983300, 4);
    return true;
}

void cTSWinProcHireEmployeesDialog::CloseDialog() {
    OnOk();
    mResult = 5;
}

void cTSWinProcHireEmployeesDialog::MarkClosed() {
    mResult = 5;
}

int cTSWinProcHireEmployeesDialog::GetLotNumber() {
    if (mBadgeGrid) return mBadgeGrid->Grid04();
    return 0;
}

// Not matching yet
void cTSWinProcHireEmployeesDialog::MarkSelectedRow() {
    int index = mListBox->GetCurSel();
    if (index == -1) return;
    if (IsSelectedHired()) {
        uint32 saved = mUnknown1c[0];
        mUnknown1c[0] = mUnknown1c[4];
        mListBox->List29(index, mUnknown1c);
        mUnknown1c[0] = saved;
        mListBox->List36(index, 0, mHiredIcon);
    } else {
        mListBox->List29(index, mUnknown1c);
        mListBox->List36(index, 0, 0);
    }
}

bool cTSWinProcHireEmployeesDialog::IsSelectedHired() {
    bool hired = mDescription && mWages.find(*(long*)&mDescription) != mWages.end();
    return hired;
}

int cTSWinProcHireEmployeesDialog::CountHiredWithJob() {
    int count = 0;
    for (std::map<long, long>::iterator it = mWages.begin(); it != mWages.end(); ++it) {
        if (HasJob((void*)it->first))
            count++;
    }
    return count;
}

void cTSWinProcHireEmployeesDialog::UpdateSelCandidateName() {
    int jobsLeft = mJobCount - GetHiredCount();
    cRZString text;
    text.Sprintf(mCountText.ToChar(), FormatIntegerLocalized(jobsLeft)->ToChar());
    SetWindowCaption(mDialog, 0x30c646ee, text);
}

cITSWinProcHireEmployeesDialog* CreateTSWinProcHireEmployeesDialog() {  // guess
    return new cTSWinProcHireEmployeesDialog;
}

void cTSWinProcHireEmployeesDialog::InitBadgeGrid() {
    if (!mListBox) return;
    RefreshCandidates();
    mListBox->List26(1);
    cITSNeighborhood* neighborhood = GetNeighborhoodSystem()->GetNeighborhood();
    if (!neighborhood) return;
    for (std::vector<long>::iterator it = mCandidates.begin(); it != mCandidates.end(); ++it) {
        long id = *it;
        cITSSimDescription* sim = neighborhood->GetSimDescription(id, true);
        if (sim) {
            mListBox->List20(0, 0, id, 0);
            cRZString name;
            sim->GetName(name);
            int index = mListBox->List19() - 1;
            mListBox->List24(index, name, mUnknown1c, 0, 0);
        }
    }
    if (mListBox->List19()) {
        mListBox->List61();
        int index = mListBox->List59();
        mListBox->List41(index, true, true, false);
    }
}
