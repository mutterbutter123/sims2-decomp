// cTSWinProcHireEmployeesDialog: the dialog for hiring employees.
#include <map>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    T* allocate(size_t count);
    void deallocate(T* ptr, size_t);
};

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;
class cRZWinProc4;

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
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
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
    virtual void SetVisible(bool visible);  // guess
    virtual void HideWindow();  // guess
};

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
    virtual void List29();
    virtual void GetItemData(int index, long* data);  // guess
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
    virtual void Grid04();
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
    virtual void Dialog08();
    virtual void CloseDialog();  // guess
    virtual void Dialog10();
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
    int mSelection;                                    // guess
    std::vector<long> mCandidates;                     // guess
    cRZAutoRefCount<cITSSimDescription> mDescription;  // guess
    std::map<long, long> mWages;                       // guess
    cRZAutoRefCount<cITSBadgeGrid> mBadgeGrid;                 // guess
    int mJobCount;                                             // guess
};

cTSWinProcHireEmployeesDialog::cTSWinProcHireEmployeesDialog() {}  // guess

cTSWinProcHireEmployeesDialog::~cTSWinProcHireEmployeesDialog() throw() {}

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
    panel->SetVisible(true);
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
