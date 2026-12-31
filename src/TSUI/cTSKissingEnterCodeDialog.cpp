// cTSKissingPointsEnterCodeDialog: lets the player type a kissing points code.
#include "cRZString.h"
#include "cRZAutoRefCount.h"
#include "cIGZWin.h"

// guess: class layout and most method names are inferred from behaviour and from the Mac version.

struct cGZMessage;

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc07();
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual void Proc13();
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
    virtual uint32 GetUIScriptID();           // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual bool OnOk();                      // guess

    void ShowNotice(uint32 title, uint32 text, uint32 group, int a, int b, int c);  // guess

    cRZAutoRefCount<cIGZWin> mDialog;  // guess
};

class cTSWinProcBaseUIDialog : public cTSWinProcBaseDialog {  // guess
public:
    virtual ~cTSWinProcBaseUIDialog();
    long Display(uint32 flags);  // guess

    uint32 mUnknown0c[2];  // guess
};

class cITSKissingPointsCodes : public cIGZUnknown {  // guess
public:
    virtual void Codes03();
    virtual void Codes04();
    virtual bool EnterCode(const cRZString& code);  // guess
};
cITSKissingPointsCodes* GetKissingPointsCodes();

class cWaitCursor {
public:
    cWaitCursor();
    ~cWaitCursor();
    char mUnknown;  // guess
};

// Owning pointer constructed from a borrowed one.
template <class T>
class cAutoRef {  // guess
public:
    cAutoRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSKissingPointsEnterCodeDialog : public cIGZUnknown {
public:
    virtual bool Show() = 0;
};

class cTSKissingPointsEnterCodeDialog : public cTSWinProcBaseUIDialog, public cITSKissingPointsEnterCodeDialog {
public:
    cTSKissingPointsEnterCodeDialog();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 GetUIScriptID();
    virtual bool OnOk();
    virtual bool Show();
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSKissingPointsEnterCodeDialog::cTSKissingPointsEnterCodeDialog() {}

bool cTSKissingPointsEnterCodeDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xb19acd6d) return cRZWinProc4::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

uint32 cTSKissingPointsEnterCodeDialog::GetUIScriptID() {
    return 0xfeed3204;
}

bool cTSKissingPointsEnterCodeDialog::OnOk() {
    cIGZWin* input = mDialog->FindChildByID(1);
    if (input) {
        cRZString code(input->GetCaption());
        cAutoRef<cITSKissingPointsCodes> codes(GetKissingPointsCodes());
        if (codes) {
            bool valid;
            {
                cWaitCursor wait;
                code.MakeUpper();
                valid = codes->EnterCode(code);
            }
            if (!valid) {
                ShowNotice(0xe6, 0xc, 0x7f96c284, 0, 0, 0);
                return true;
            }
        }
    }
    return cTSWinProcBaseDialog::OnOk();
}

bool cTSKissingPointsEnterCodeDialog::Show() {
    return Display(0x100) != 0;
}
