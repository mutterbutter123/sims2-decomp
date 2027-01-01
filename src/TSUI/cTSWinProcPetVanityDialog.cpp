// cTSWinProcPetVanityDialog: the dialog for dressing up a pet.
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

class cIGZWin;
class cIGZString;
class cRZWinProc4;

class cITSPetPreview : public cIGZUnknown {  // guess
public:
    virtual void view03();
    virtual void view04();
    virtual void GetName(cIGZString& name);  // guess
    virtual void view06();
    virtual void view07();
    virtual void view08();
    virtual void Init(cIGZWin* window);  // guess
    virtual void view10();
    virtual cRZWinProc4* GetWinProc();  // guess
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 type, uint32 iid, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();  // guess

class cWaitCursor {
public:
    cWaitCursor();
    ~cWaitCursor();
    char mUnknown;  // guess
};

class cITSSimDescription : public cIGZUnknown {  // guess
public:
    virtual void Desc03();
    virtual void Desc04();
    virtual void Desc05();
    virtual void Desc06();
    virtual void Desc07();
    virtual uint16 GetID();  // guess
};

class cCASSimData {  // guess
public:
    void SetName(const char* name);    // guess
    uint32 mUnknown00[10];             // guess
    cITSSimDescription* mDescription;  // guess
};

class cITSUISimEditor : public cIGZUnknown {  // guess
public:
    virtual void Base03();
    virtual void Base04();
    virtual void Base05();
    virtual void Base06();
    virtual void Base07();
    virtual void Base08();
    virtual void Base09();
    virtual void Base10();
    virtual void Base11();
    virtual void Base12();
    virtual void Base13();
    virtual void Base14();
    virtual void Base15();
    virtual void Base16();
    virtual void Base17();
    virtual void Base18();
    virtual void Base19();
    virtual void Base20();
    virtual void Base21();
    virtual void Base22();
    virtual void Base23();
    virtual void Base24();
    virtual void Base25();
    virtual void Base26();
    virtual void SetBusy(int busy);  // guess
    virtual void Base28();
    virtual void Base29();
    virtual void Base30();
    virtual void Base31();
    virtual void Base32();
    virtual void Base33();
    virtual void Base34();
    virtual void Base35();
    virtual void Base36();
    virtual void Base37();
    virtual void Base38();
    virtual void Base39();
    virtual void Base40();
    virtual void Base41();
    virtual void Base42();
    virtual void Base43();
    virtual void Base44();
    virtual void Base45();
    virtual void Base46();
    virtual void Base47();
    virtual void Base48();
    virtual void Base49();
    virtual void Base50();
    virtual void Base51();
    virtual void Base52();
    virtual void Base53();
    virtual void Base54();
    virtual void Base55();
    virtual void Base56();
    virtual void Base57();
    virtual void Base58();
    virtual void Base59();
    virtual void Base60();
    virtual void Base61();
    virtual void Base62();
    virtual void Base63();
    virtual void Base64();
    virtual void Base65();
    virtual void Base66();
    virtual void Base67();
    virtual void Base68();
    virtual void Base69();
    virtual void Base70();
    virtual void Base71();
    virtual void Base72();
    virtual void Base73();
    virtual void Base74();
    virtual void Base75();
    virtual void Base76();
    virtual void Base77();
    virtual void Base78();
    virtual void Base79();
    virtual cCASSimData* GetSimData();  // guess
    virtual void Base81();
    virtual void Base82();
    virtual void Base83();
    virtual void Base84();
    virtual void SetExitState(int state, int flag);  // guess
    virtual void SetExitResult(uint32 result);       // guess
    virtual void Base87();
    virtual void StopPreview();  // guess
    virtual void Base89();
    virtual void Base90();
    virtual void Base91();
    virtual void Base92();
    virtual void SaveSim();  // guess
};

class cRZUnknown : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();
    uint32 mRefCount;  // guess
};

class cTSUISimEditorBase : public cITSUISimEditor {};  // guess

class cTSUISimEditorLite : public cRZUnknown, public cTSUISimEditorBase {
public:
    virtual void Lite04();
    virtual void Lite05();
    virtual uint32 GetStartPageID();  // guess
    virtual uint32 GetExitMessageID();  // guess
    virtual bool Close();               // guess
    virtual void Lite09();
    virtual uint32 GetResult();  // guess
    uint32 mUnknown0c[197];      // guess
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

    void SetButtonChecked(uint32 id, bool checked);  // guess

    cRZAutoRefCount<cIGZWin> mDialog;  // guess
};

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void Object03();
    virtual void Object04();
    virtual void Object05();
    virtual void Object06();
    virtual void Object07();
    virtual void Object08();
    virtual void Object09();
    virtual void Object10();
    virtual void Object11();
    virtual void Object12();
    virtual void Object13();
    virtual void Object14();
    virtual void Object15();
    virtual void Object16();
    virtual void Object17();
    virtual void Object18();
    virtual void Object19();
    virtual void SetValue(int index, uint16 value);  // guess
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
    virtual cITSObject* GetTheObject();  // guess
};

class cTSWinProcBaseObjectDialog : public cTSWinProcBaseDialog, public cITSObjectDialog {
public:
    virtual bool OnOk();      // guess
    virtual bool OnCancel();  // guess

    uint32 mUnknown10[4];  // guess
};

class cTSWinProcSimEditorDialog : public cTSUISimEditorLite, public cTSWinProcBaseObjectDialog {
public:
    cTSWinProcSimEditorDialog(uint32 features);  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    void SetOutfitPage(uint32 id);                                      // guess
    uint32 GetOutfitPage();                                             // guess
    void InitControls();                                                // guess

    uint32 mUnknown340[8];  // guess
};

class cITSWinProcPetVanityDialog : public cIGZUnknown {};  // guess

class cTSWinProcPetVanityDialog : public cTSWinProcSimEditorDialog, public cITSWinProcPetVanityDialog {
public:
    cTSWinProcPetVanityDialog();
    virtual ~cTSWinProcPetVanityDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 GetStartPageID();    // guess
    virtual uint32 GetExitMessageID();  // guess
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();           // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual bool OnOk();                      // guess

    void SetAccessoriesBin();         // guess
    void UpdateButtons();             // guess
    void OnActivateComp(uint32 page);  // guess

    uint32 mUnknown364;  // guess
};

cTSWinProcPetVanityDialog::cTSWinProcPetVanityDialog() : cTSWinProcSimEditorDialog(1) {}  // guess

cTSWinProcPetVanityDialog::~cTSWinProcPetVanityDialog() {}

bool cTSWinProcPetVanityDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xd19d2e6c) return cTSWinProcSimEditorDialog::QueryInterface(id, out);
    *out = static_cast<cITSWinProcPetVanityDialog*>(this);
    AddRef();
    return true;
}

uint32 cTSWinProcPetVanityDialog::GetStartPageID() {
    return 0xfeedca03;
}

uint32 cTSWinProcPetVanityDialog::GetExitMessageID() {
    return 0xfeedca05;
}

void cTSWinProcPetVanityDialog::OnActivateComp(uint32 page) {
    if (GetOutfitPage() != page) SetOutfitPage(page);
    UpdateButtons();
}

void cTSWinProcPetVanityDialog::UpdateButtons() {
    uint32 page = GetOutfitPage();
    for (uint32 id = 0x8c6b0002; id <= 0x8c6b0004; id++) SetButtonChecked(id, id - 0x8c6b0002 + 0xfeedca03 == page);
}

bool cTSWinProcPetVanityDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcSimEditorDialog::onAttach(window, message)) return false;
    SetAccessoriesBin();
    SetOutfitPage(0xfeedca03);
    UpdateButtons();
    return true;
}

uint32 cTSWinProcPetVanityDialog::GetUIScriptID() {
    return 0xfeedbaa7;
}

bool cTSWinProcPetVanityDialog::OnButtonPressed(uint32 id) {
    if (id >= 0x8c6b0002 && id <= 0x8c6b0004) {
        OnActivateComp(id - 0x8c6b0002 + 0xfeedca03);
        return true;
    }
    return cTSWinProcBaseDialog::OnButtonPressed(id);
}

bool cTSWinProcPetVanityDialog::OnOk() {
    cWaitCursor wait;
    SaveSim();
    return cTSWinProcBaseObjectDialog::OnOk();
}
