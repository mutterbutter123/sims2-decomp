// cTSKissingPointsPersonalStringDialog: lets the player set a personal text of a reward.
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
    cTSWinProcBaseUIDialog();
    virtual ~cTSWinProcBaseUIDialog();
    long Display(uint32 flags);  // guess

    uint32 mUnknown0c[2];  // guess
};

class cITSTradeableRewardInfo : public cIGZUnknown {  // guess
public:
    virtual uint32 GetRewardID();                     // guess
    virtual void Info04();
    virtual void Info05();
    virtual void Info06();
    virtual void SetPersonalString(const cIGZString& text);  // guess
};

class cITSKissingPointsCodes : public cIGZUnknown {  // guess
public:
    virtual void Codes03();
    virtual bool SetPersonalString(uint32 reward, const cIGZString& text);  // guess
    virtual void Codes05();
    virtual void Codes06();
    virtual void Codes07();
    virtual void Codes08();
    virtual void Codes09();
    virtual bool IsValidString(const cIGZString& text);  // guess
    virtual void Codes11();
    virtual void Codes12();
    virtual void Codes13();
    virtual void GetPersonalString(uint32 reward, cIGZString& text);  // guess
};
cITSKissingPointsCodes* GetKissingPointsCodes();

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

class cITSKissingPointsPersonalStringDialog : public cIGZUnknown {
public:
    virtual bool Show() = 0;
};

class cTSKissingPointsPersonalStringDialog : public cTSWinProcBaseUIDialog,
                                             public cITSKissingPointsPersonalStringDialog {
public:
    cTSKissingPointsPersonalStringDialog();  // guess
    virtual ~cTSKissingPointsPersonalStringDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 GetUIScriptID();
    virtual bool OnOk();
    virtual bool Show();

    cRZAutoRefCount<cITSTradeableRewardInfo> mRewardInfo;  // guess
};

cTSKissingPointsPersonalStringDialog::cTSKissingPointsPersonalStringDialog()
    : mRewardInfo(0) {}

cTSKissingPointsPersonalStringDialog::~cTSKissingPointsPersonalStringDialog() {}

bool cTSKissingPointsPersonalStringDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xf19ecefd) return cRZWinProc4::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

uint32 cTSKissingPointsPersonalStringDialog::GetUIScriptID() {
    return 0xfeed3202;
}

bool cTSKissingPointsPersonalStringDialog::OnOk() {
    cIGZWin* input = mDialog->FindChildByID(1);
    if (input && mRewardInfo) {
        cRZString text(input->GetCaption());
        cAutoRef<cITSKissingPointsCodes> codes(GetKissingPointsCodes());
        if (codes) {
            if (!codes->IsValidString(text)) {
                ShowNotice(0xd7, 0xe, 0x7f3a262a, 0, 0, 0);
                return false;
            }
            if (codes->SetPersonalString(mRewardInfo->GetRewardID(), text)) {
                cRZString stored;
                codes->GetPersonalString(mRewardInfo->GetRewardID(), stored);
                mRewardInfo->SetPersonalString(stored);
            } else {
                ShowNotice(0xe6, 0xe, 0x7f96c284, 0, 0, 0);
                return false;
            }
        }
    }
    return cTSWinProcBaseDialog::OnOk();
}
