// cTSWinProcRegisterPetDialog: the dialog for registering a pet's outfit as a breed.
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include "cGZMessage.h"
#include "cIGZWin.h"

struct cRZRect;

class cITSObject;

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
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
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;                      // guess
};

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();              // guess
    virtual bool OnButtonPressed(uint32 id);     // guess
    virtual bool OnOk();                         // guess
    virtual bool OnCancel();                     // guess
    void SetButtonState(uint32 id, bool state);  // guess
    void EnableButton(uint32 id, bool enabled);  // guess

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
    virtual short Object19(int index);  // guess
};

class cITSObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void SetObject(cITSObject* object, uint32 flags);  // guess
    virtual void Dialog07();
    virtual void Dialog08();
    virtual void Dialog09();
    virtual void Dialog10();
    virtual void Dialog11();
    virtual cITSObject* GetTheObject();  // guess
};

class cTSWinProcBaseObjectDialog : public cTSWinProcBaseDialog, public cITSObjectDialog {
public:
    cTSWinProcBaseObjectDialog();
    virtual ~cTSWinProcBaseObjectDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool OnOk();      // guess
    virtual bool OnCancel();  // guess
    virtual bool Show();      // guess
    virtual void SetObject(cITSObject* object, uint32 flags);  // guess

    uint32 mUnknown10;  // guess
    uint32 mStatus;     // guess
    uint32 mUnknown18;  // guess
    uint32 mUnknown1c;  // guess
};

class cWaitCursor {  // guess
public:
    cWaitCursor();
    ~cWaitCursor();
    char mUnknown00;  // guess
};

bool IsValidPetName(cRZString& name);                  // guess
cIGZString* GetSpeciesName(uint32 species);            // guess

class cITSWinProcRegisterPetDialog : public cIGZUnknown {};  // guess

class cTSWinProcRegisterPetDialog : public cTSWinProcBaseObjectDialog, public cITSWinProcRegisterPetDialog {
public:
    cTSWinProcRegisterPetDialog();
    virtual ~cTSWinProcRegisterPetDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);    // guess
    virtual uint32 GetUIScriptID();  // guess
    virtual bool OnOk();             // guess
    virtual void OnShow();           // guess
    virtual void SetObject(cITSObject* object, uint32 flags);  // guess

    bool SavePetOutfitToBreedBin(const cIGZString& name);                        // guess
    void ShowNotice(uint32 set, uint32 index, uint32 group, int a, int b, int c);  // guess
    uint32 GetSpecies();                                                         // guess

    cRZAutoRefCount<cIGZWin> mTitleWin;  // guess
    cRZAutoRefCount<cIGZWin> mNameWin;   // guess
    cRZString mTitle;                    // guess
    uint32 mUnknown4c[2];                // guess
};

// Not matching yet
cTSWinProcRegisterPetDialog::cTSWinProcRegisterPetDialog() {}  // guess

cTSWinProcRegisterPetDialog::~cTSWinProcRegisterPetDialog() {}

bool cTSWinProcRegisterPetDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x11a66bf9) return cTSWinProcBaseObjectDialog::QueryInterface(id, out);
    *out = static_cast<cITSWinProcRegisterPetDialog*>(this);
    AddRef();
    return true;
}

bool cTSWinProcRegisterPetDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType != 0x9b1552d8) return cRZWinProc4::DoWinProcMessage(window, message);
    cRZString name(mNameWin->GetCaption());
    name.Trim();
    EnableButton(0x11111111, !name.IsEmpty());
    return true;
}

bool cTSWinProcRegisterPetDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (cTSWinProcBaseDialog::onAttach(window, message)) {
        mTitleWin = mDialog->FindChildByID(0x555500aa);
        if (mTitleWin) {
            mNameWin = mDialog->FindChildByID(0x101aa);
            if (mNameWin) {
                static_cast<cIGZString&>(mTitle) = mTitleWin->GetCaption();
                EnableButton(0x11111111, false);
                return true;
            }
        }
    }
    return false;
}

uint32 cTSWinProcRegisterPetDialog::GetUIScriptID() {
    return 0xfeeda013;
}

bool cTSWinProcRegisterPetDialog::OnOk() {
    if (!mNameWin) return false;
    cRZString name(mNameWin->GetCaption());
    name.Trim();
    bool result = false;
    if (!IsValidPetName(name)) {
        ShowNotice(0x8c, 0x24, 0x7f549c7f, 0, 0, 0);
    } else {
        cWaitCursor wait;
        if (SavePetOutfitToBreedBin(name)) result = cTSWinProcBaseObjectDialog::OnOk();
    }
    return result;
}

void cTSWinProcRegisterPetDialog::OnShow() {
    if (mTitleWin) {
        cRZString title;
        title.Sprintf(static_cast<cIGZString&>(mTitle).ToChar(), GetSpeciesName(GetSpecies())->ToChar());
        mTitleWin->SetCaption(title);
    }
}

void cTSWinProcRegisterPetDialog::SetObject(cITSObject* object, uint32 flags) {
    cTSWinProcBaseObjectDialog::SetObject(object, flags);
    cITSObject* current = GetTheObject();
    if (current) {
        mUnknown4c[0] = current->Object19(0);
        mUnknown4c[1] = current->Object19(1);
    }
}
