// cTSWinProcSimEditorDialog: the dialog that wraps the sim editor.
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

// Owning pointer constructed from an existing object.
template <class T>
class cAutoRef {  // guess
public:
    cAutoRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
    }
    operator T*() const { return mPtr; }
    T* operator->() const { return mPtr; }
    T* mPtr;
};

// Local reference filled through an out parameter.
template <class T>
class cOutRef : public cRZAutoRefCount<T> {  // guess
public:
    cOutRef() {}
    void** AsPPVoid() { return reinterpret_cast<void**>(&this->mPtr); }
};

struct cSimEditInfo {  // guess
    unsigned char mUnknown00[0x30];  // guess
    uint32 mUnknown30;               // guess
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
    virtual void Win43();
    virtual void Win44();
    virtual bool Win45(uint32 a, uint32 b, void** out);  // guess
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
    virtual uint32 Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void Win84(bool value);  // guess
    virtual void Win85();            // guess
};

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual void Person08();
    virtual void Person09();
    virtual void Person10();
    virtual void Person11();
    virtual void Person12();
    virtual void Person13();
    virtual void Person14();
    virtual uint32 GetSimID();  // guess
};

cITSPerson* LookupSimHandle(int id);
bool GetSimDescription(cITSPerson* person, void** out);  // guess

class cITSSimView : public cIGZUnknown {  // guess
public:
    virtual void View03();
    virtual void View04();
    virtual void View05();
    virtual void View06();
    virtual void View07();
    virtual void View08();
    virtual void View09();
    virtual void View10();
    virtual void View11();
    virtual void SetSim(uint32 id);  // guess
};

class cITSUISimEditor : public cIGZUnknown {  // guess
public:
    virtual void Editor03();
    virtual void Editor04();
    virtual void Editor05();
    virtual void Editor06();
    virtual void Editor07();
    virtual void Editor08();
    virtual long GetPendingPreview();  // guess
    virtual void Editor10();
    virtual void ClearPendingPreview();  // guess
    virtual void Editor12();
    virtual void Editor13();
    virtual void Editor14();
    virtual void Editor15();
    virtual void Editor16();
    virtual void Editor17();
    virtual void Editor18();
    virtual void Editor19();
    virtual void SetSimData(void* data);  // guess
    virtual void Editor21();
    virtual void Editor22();
    virtual void Editor23();
    virtual void Editor24();
    virtual void Editor25();
    virtual void Editor26();
    virtual void Editor27();
    virtual void Editor28();
    virtual void Editor29();
    virtual void Editor30();
    virtual void Editor31();
    virtual void Editor32();
    virtual void Editor33();
    virtual void Editor34();
    virtual void Editor35();
    virtual void Editor36();
    virtual void Editor37();
    virtual void Editor38();
    virtual void Editor39();
    virtual void Editor40();
    virtual void Editor41();
    virtual void Editor42();
    virtual void Editor43();
    virtual void Editor44();
    virtual void Editor45();
    virtual void Editor46();
    virtual void Editor47();
    virtual void Editor48();
    virtual void Editor49();
    virtual void Editor50();
    virtual void Editor51();
    virtual void Editor52();
    virtual void Editor53();
    virtual void Editor54();
    virtual void Editor55();
    virtual void Editor56();
    virtual void Editor57();
    virtual void Editor58();
    virtual void Editor59();
    virtual void Editor60();
    virtual void Editor61();
    virtual void Editor62();
    virtual void Editor63();
    virtual void Editor64();
    virtual void Editor65();
    virtual void Editor66();
    virtual void Editor67();
    virtual void Editor68();
    virtual void Editor69();
    virtual void Editor70();
    virtual void Editor71();
    virtual void Editor72();
    virtual void Editor73();
    virtual void Editor74();
    virtual void Editor75();
    virtual void Editor76();
    virtual void Editor77();
    virtual void Editor78();
    virtual void Editor79();
    virtual cSimEditInfo* Editor80();  // guess
    virtual void Editor81();
    virtual void Editor82();
    virtual void OnEditorAttach();  // guess
    virtual void OnEditorDetach();  // guess
    virtual void Editor85();  // guess
    virtual void Editor86();  // guess
    virtual void Editor87();  // guess
    virtual void Editor88();  // guess
    virtual void Editor89();  // guess
    virtual void Editor90();  // guess
    virtual void Editor91();  // guess
    virtual void Editor92();  // guess
    virtual void Editor93();  // guess
    virtual void Editor94(void* data, uint32 value);  // guess
};

class cRZUnknown : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();
    uint32 mRefCount;  // guess
};

class cTSUISimEditorBase : public cITSUISimEditor {  // guess
public:
    bool HasSimView();  // guess
    virtual void ApplyBodyToModel();  // guess
    virtual void NotifyComponentChange(uint32 what);  // guess
    virtual void SaveEditedSim();  // guess

    uint32 mUnknown04;     // guess
    cITSSimView* mSimView;  // guess
};

class cTSUISimEditorLite : public cRZUnknown, public cTSUISimEditorBase {  // guess
public:
    cTSUISimEditorLite(uint32 features);  // guess
    virtual ~cTSUISimEditorLite();
    virtual void Lite04();
    virtual void Lite05();
    long CopySim(long neighborId);  // guess
    long CreateSim(uint32 age, uint32 gender);  // guess
    uint32 mUnknown14[195];  // guess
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
    virtual void Proc24();
    uint32 mRefCount;  // guess
};

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();           // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual bool OnOk();                      // guess
    virtual bool OnCancel();                  // guess

    cRZAutoRefCount<cIGZWin> mDialog;  // guess
};

class cITSBindTarget : public cIGZUnknown {  // guess
public:
    virtual void Target03();
    virtual void Target04();
    virtual void Target05();
    virtual void Target06();
    virtual void Target07();
    virtual void Target08();
    virtual void Target09();
    virtual void Target10();
    virtual void Target11();
    virtual void Target12();
    virtual void Target13();
    virtual void Target14();
    virtual void Target15();
    virtual void Target16();
    virtual void Target17();
    virtual void Target18();
    virtual short Target19(long a);  // guess
};

class cITSObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual void Dialog07();
    virtual void Dialog08();
    virtual void Dialog09();
    virtual void Dialog10();
    virtual void Dialog11();
    virtual cITSBindTarget* Dialog12();  // guess
    virtual void Bind(void* object, void* parameters);  // guess
};

class cTSWinProcBaseObjectDialog : public cTSWinProcBaseDialog, public cITSObjectDialog {
public:
    cTSWinProcBaseObjectDialog();  // guess
    virtual ~cTSWinProcBaseObjectDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Bind(void* object, void* parameters);  // guess

    uint32 mUnknown10[4];  // guess
};

class cTSCASPage : public cIGZUnknown {  // guess
public:
    virtual void Attach(cITSUISimEditor* editor);  // guess
    virtual void Page04();
    virtual void SetDirty(bool dirty);  // guess
    virtual void Page06();
    virtual void Page07();
    virtual void Page08(uint32 what);  // guess
    virtual bool IsSelected();  // guess
    virtual cIGZWin* GetComponent();  // guess
};

class cCASTabs {  // guess
public:
    void Attach(cITSUISimEditor* editor);  // guess
    cTSCASPage* GetPage(int index);
    int GetCount();
    uint32 GetButtonID(int index);  // guess
    void Clear();
    cTSCASPage* GetSelectedPage();  // guess
    cTSCASPage* Find(uint32 id);  // guess
    void SelectWindow(uint32 id);  // guess
    void Select(int index);  // guess
    int Add(cIGZUnknown* component);  // guess

    std::vector<cRZAutoRefCount<cIGZUnknown> > mPages;  // guess
};

class cCASComponents {  // guess
public:
    cCASComponents();  // guess
    ~cCASComponents();
    void Update();
    void Clear();
    bool Init(cIGZWin* window);  // guess
    void Activate(void* component);  // guess
    void ApplySpeciesSettings();  // guess

    uint32 mUnknown00[3];  // guess
};

class cWaitCursor {  // guess
public:
    cWaitCursor();
    ~cWaitCursor();
};

class cITSClientData : public cIGZUnknown {  // guess
public:
    virtual void Data03();
    virtual void Data04();
    virtual void Data05();
    virtual void Data06();
    virtual void Data07();
    virtual void Data08();
    virtual void Data09();
    virtual void Data10();
    virtual void Data11();
    virtual void Data12(uint32 a, long b);  // guess
    virtual void Data13();
    virtual void Data14();
    virtual void Data15();
    virtual void Data16();
    virtual void Data17();
    virtual void Data18();
    virtual void Data19();
    virtual void Data20();
    virtual void Data21();
    virtual void Data22();
    virtual void Data23();
    virtual uint32 Data24();  // guess
};

class SimEditorData {  // guess
public:
    SimEditorData();
    ~SimEditorData();
    void SetNeighborById(long id);
    void StoreOutfit(uint32 part, uint32 mode);

    unsigned char mUnknown00[0x30];  // guess
    cITSClientData* mData;           // guess
    unsigned char mUnknown34[0x2a4]; // guess
};

class cTSWinProcSimEditorDialog : public cTSUISimEditorLite, public cTSWinProcBaseObjectDialog {
public:
    cTSWinProcSimEditorDialog(uint32 features);  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetExitMessageID() = 0;            // guess
    virtual uint32 Close() = 0;                       // guess
    virtual bool UpdatePreview();                     // guess
    virtual void SetNeighborID(long id, bool update);  // guess
    virtual long GetNeighborID();                     // guess
    virtual void ApplyBodyToModel();                  // guess
    virtual void NotifyComponentChange(uint32 what);  // guess
    virtual void SaveEditedSim();                     // guess
    virtual void Bind(void* object, void* parameters);  // guess
    uint32 GetOutfitPage();                           // guess

    bool AttachSimViewWin();                  // guess
    void AttachCASComponents();               // guess
    void ActivateCASComponent(long id);       // guess
    void* GetCASComponent(int a, int b, int c);  // guess
    void SetOutfitPage(uint32 id);            // guess
    long CopySim(long neighborId);            // guess
    long CreateSim(uint32 age, uint32 gender);  // guess
    cTSCASPage* GetPanel(uint32 id);          // guess

    cCASTabs mTabs;              // guess
    cCASComponents mComponents;  // guess
    long mNeighborID;            // guess
    uint32 mUnknown35c;          // guess
};

cTSWinProcSimEditorDialog::cTSWinProcSimEditorDialog(uint32 features)
    : cTSUISimEditorLite(features), cTSWinProcBaseObjectDialog(), mNeighborID(0) {}  // guess

bool cTSWinProcSimEditorDialog::QueryInterface(uint32 id, void** out) {
    return cTSWinProcBaseObjectDialog::QueryInterface(id, out);
}

uint32 cTSWinProcSimEditorDialog::AddRef() {
    return cTSWinProcBaseObjectDialog::AddRef();
}

uint32 cTSWinProcSimEditorDialog::Release() {
    return cTSWinProcBaseObjectDialog::Release();
}

bool cTSWinProcSimEditorDialog::UpdatePreview() {
    long id = GetNeighborID();
    if (!id) return false;
    cAutoRef<cITSPerson> person(LookupSimHandle(id));
    if (!person) return false;
    cOutRef<cIGZUnknown> data;
    if (!GetSimDescription(person, data.AsPPVoid())) return false;
    SetSimData(data);
    if (HasSimView()) {
        cITSSimView* view = mSimView;
        view->SetSim(person->GetSimID());
    }
    return true;
}

void cTSWinProcSimEditorDialog::SetNeighborID(long id, bool update) {
    if (mNeighborID != id) {
        mNeighborID = id;
        if (update) UpdatePreview();
    }
}

long cTSWinProcSimEditorDialog::GetNeighborID() {
    return mNeighborID;
}

uint32 cTSWinProcSimEditorDialog::GetOutfitPage() {
    cTSCASPage* page = mTabs.GetSelectedPage();
    if (page) return page->GetComponent()->Win78();
    return 0;
}

cTSCASPage* cCASTabs::GetPage(int index) {
    return (index >= 0 && index < GetCount())
        ? cAutoRef<cTSCASPage>(static_cast<cTSCASPage*>(mPages[index].mPtr))
        : 0;
}

void cCASTabs::SelectWindow(uint32 id) {
    for (int i = 0; i < GetCount(); i++) {
        cTSCASPage* page = static_cast<cTSCASPage*>(mPages[i].mPtr);
        if (page->GetComponent()->Win78() == id) {
            page->GetComponent()->Win84(true);
            if (!page->IsSelected()) page->Page06();
        } else {
            page->GetComponent()->Win85();
            if (page->IsSelected()) page->Page07();
        }
    }
}

void cCASTabs::Select(int index) {
    for (int i = 0; i < GetCount(); i++) {
        if (i == index) {
            if (!static_cast<cTSCASPage*>(mPages[i].mPtr)->IsSelected())
                static_cast<cTSCASPage*>(mPages[i].mPtr)->Page06();
        } else {
            if (static_cast<cTSCASPage*>(mPages[i].mPtr)->IsSelected())
                static_cast<cTSCASPage*>(mPages[i].mPtr)->Page07();
        }
    }
}

cTSCASPage* cCASTabs::Find(uint32 id) {
    for (int i = 0; i < GetCount(); i++) {
        if (static_cast<cTSCASPage*>(mPages[i].mPtr)->GetComponent()->Win78() == id)
            return static_cast<cTSCASPage*>(mPages[i].mPtr);
    }
    return 0;
}

cTSCASPage* cCASTabs::GetSelectedPage() {
    for (int i = 0; i < GetCount(); i++) {
        if (static_cast<cTSCASPage*>(mPages[i].mPtr)->IsSelected()) return static_cast<cTSCASPage*>(mPages[i].mPtr);
    }
    return 0;
}

bool cTSWinProcSimEditorDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType == 0x1c) {
        mComponents.Update();
        for (int i = 0; i < mTabs.GetCount(); i++) mTabs.GetPage(i)->SetDirty(true);
        long pending = GetPendingPreview();
        if (pending) {
            ActivateCASComponent(pending);
            ClearPendingPreview();
        }
        return false;
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcSimEditorDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcBaseDialog::onAttach(window, message)) return false;
    OnEditorAttach();
    UpdatePreview();
    mDialog->SetFlag(0x2000, true);
    AttachSimViewWin();
    AttachCASComponents();
    mTabs.Attach(static_cast<cITSUISimEditor*>(this));
    return true;
}

bool cTSWinProcSimEditorDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    OnEditorDetach();
    mComponents.Clear();
    mTabs.Clear();
    return cTSWinProcBaseDialog::onDetach(window, message);
}

void cTSWinProcSimEditorDialog::ActivateCASComponent(long id) {
    mComponents.Activate(GetCASComponent(0, 0, 0));
}

uint32 cCASTabs::GetButtonID(int index) {
    if (index >= 0 && index < GetCount())
        return static_cast<cTSCASPage*>(mPages[index].mPtr)->GetComponent()->Win78();
    return 0;
}

void cCASTabs::Attach(cITSUISimEditor* editor) {
    for (int i = 0; i < GetCount(); i++)
        static_cast<cTSCASPage*>(mPages[i].mPtr)->Attach(editor);
}

bool cTSWinProcSimEditorDialog::AttachSimViewWin() {
    if (!mComponents.Init(mDialog)) return false;
    mComponents.Activate(GetCASComponent(0, 0, 0));
    return true;
}

void cTSWinProcSimEditorDialog::SetOutfitPage(uint32 id) {
    cWaitCursor wait;
    mTabs.SelectWindow(id);
}

long cTSWinProcSimEditorDialog::CopySim(long neighborId) {
    long result = cTSUISimEditorLite::CopySim(neighborId);
    mComponents.mUnknown00[1] = result;
    return result;
}

long cTSWinProcSimEditorDialog::CreateSim(uint32 age, uint32 gender) {
    long result = cTSUISimEditorLite::CreateSim(age, gender);
    mComponents.mUnknown00[1] = result;
    return result;
}

cTSCASPage* cTSWinProcSimEditorDialog::GetPanel(uint32 id) {
    return mTabs.Find(id);
}

void cTSWinProcSimEditorDialog::ApplyBodyToModel() {
    cTSUISimEditorBase::ApplyBodyToModel();
    mComponents.ApplySpeciesSettings();
}

void cTSWinProcSimEditorDialog::NotifyComponentChange(uint32 what) {
    cTSCASPage* page = mTabs.GetSelectedPage();
    if (page) page->Page08(what);
}

void cTSWinProcSimEditorDialog::AttachCASComponents() {
    uint32 first = GetExitMessageID();
    uint32 last = Close();
    for (uint32 i = first; i <= last; i++) {
        cOutRef<cIGZUnknown> component;
        if (mDialog->Win45(i, 0x4bb92321, component.AsPPVoid())) {
            mTabs.Add(component);
        }
    }
}

void cTSWinProcSimEditorDialog::SaveEditedSim() {
    cSimEditInfo* info = Editor80();
    long id = GetNeighborID();
    if (!info || !id) return;
    SimEditorData data;
    data.SetNeighborById(id);
    if (data.mData) {
        data.mData->Data12(info->mUnknown30, -1);
        uint32 mode = data.mData->Data24() == 1 ? 1 : 3;
        if (HasSimView())
            Editor94(&data, mode);
        else
            data.StoreOutfit(1, mode);
    }
}

void cTSWinProcSimEditorDialog::Bind(void* object, void* parameters) {
    cTSWinProcBaseObjectDialog::Bind(object, parameters);
    cITSBindTarget* target = Dialog12();
    if (target) {
        SetNeighborID(target->Target19(0), false);
    }
}
