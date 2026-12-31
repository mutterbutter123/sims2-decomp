// cTSWinProcNameArchiveDialog: the dialog for naming a family or lot archive.
#include "cRZString.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

class cRZWinProc4;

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
    void SetButtonState(uint32 id, bool value);  // guess

    cWinPtr<cIGZWin> mDialog;  // guess
};

class cTSWinProcBaseUIDialog : public cTSWinProcBaseDialog {  // guess
public:
    virtual ~cTSWinProcBaseUIDialog();
    virtual void UIDialog29();  // guess
    long Display(uint32 flags);  // guess
    void Load();  // guess

    uint32 mUnknown0c;  // guess
    uint32 mUnknown10;  // guess
};

class cTSWinProcNameArchiveDialog : public cTSWinProcBaseUIDialog {
public:
    cTSWinProcNameArchiveDialog(bool loadWindow);  // guess
    virtual ~cTSWinProcNameArchiveDialog();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetUIScriptID();    // guess
    virtual bool OnOk();               // guess
    virtual void UpdateControls();     // guess
    virtual bool Show();               // guess

    void SetKind(long kind, bool show);      // guess
    bool GetName(cIGZString* out);           // guess
    bool GetDescription(cIGZString* out);    // guess
    void ShowPrompts();                      // guess
    bool CanAccept();  // guess

    long mMode;                        // guess
    cWinPtr<cIGZWin> mNameEdit;        // guess
    cWinPtr<cIGZWin> mDescriptionEdit; // guess
    cWinPtr<cIGZWin> mTitle;           // guess
};

cTSWinProcNameArchiveDialog::cTSWinProcNameArchiveDialog(bool loadWindow) {  // guess
    mMode = 0;
    mNameEdit = 0;
    mDescriptionEdit = 0;
    mTitle = 0;
    if (loadWindow) Load();
}

cTSWinProcNameArchiveDialog::~cTSWinProcNameArchiveDialog() {}

bool cTSWinProcNameArchiveDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcBaseDialog::onAttach(window, message)) return false;
    mDialog->GetChildAsRecursive(0x101aa, 0x231a1c57, mNameEdit.AsPPVoid());
    mDialog->GetChildAsRecursive(0x101bb, 0x231a1c57, mDescriptionEdit.AsPPVoid());
    mDialog->GetChildAsRecursive(0x10200, 0x231a1c57, mTitle.AsPPVoid());
    return true;
}

bool cTSWinProcNameArchiveDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mNameEdit = 0;
    mDescriptionEdit = 0;
    mTitle = 0;
    return cTSWinProcBaseDialog::onDetach(window, message);
}

uint32 cTSWinProcNameArchiveDialog::GetUIScriptID() {
    return 0xfeed2050;
}

bool cTSWinProcNameArchiveDialog::OnOk() {
    if (!CanAccept()) return false;
    return cTSWinProcBaseDialog::OnOk();
}

void cTSWinProcNameArchiveDialog::UpdateControls() {
    SetButtonState(0xaa, mMode == 0);
    SetButtonState(0x101aa, mMode == 0);
    SetButtonState(0xbb, mMode == 1);
    SetButtonState(0x101bb, mMode == 1);
}

bool cTSWinProcNameArchiveDialog::Show() {
    return Display(0x100) != 0;
}
