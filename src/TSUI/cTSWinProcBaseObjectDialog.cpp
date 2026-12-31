// cTSWinProcBaseObjectDialog: the base of the dialogs that an object's script can open.
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

enum eSimError {  // guess
    kSimError10 = 10
};

class cIGZWin;
class cRZWinProc4;

class cIGZSimObject : public cIGZUnknown {  // guess
public:
    virtual void S03();
    virtual void S04();
    virtual void S05();
    virtual void S06();
    virtual void S07();
    virtual void S08();
    virtual void S09();
    virtual void S10();
    virtual void S11();
    virtual void S12();
    virtual void S13();
    virtual void S14();
    virtual void S15();
    virtual void S16();
    virtual void S17();
    virtual void S18();
    virtual void S19();
    virtual void S20();
    virtual void S21();
    virtual void S22();
    virtual void S23();
    virtual void S24();
    virtual void S25();
    virtual void S26();
    virtual void S27();
    virtual void S28();
    virtual uint32 S29(uint32 value);
};

class cIGZSimManager : public cIGZUnknown {  // guess
public:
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
    virtual void M13();
    virtual void M14();
    virtual void M15();
    virtual void M16();
    virtual void M17();
    virtual void M18();
    virtual void M19();
    virtual void M20();
    virtual void M21();
    virtual void M22();
    virtual void M23();
    virtual void M24();
    virtual void M25();
    virtual cIGZSimObject* M26();
};
cIGZSimManager* GetSimManager();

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

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr(T* ptr = 0) : mPtr(ptr) {
        if (ptr) ptr->AddRef();
    }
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
    virtual void ZWin03();
    virtual void ZWin04();
    virtual void ZWin05();
    virtual void ZWin06();
    virtual void ZWin07();
    virtual void ZWin08();
    virtual void ZWin09();
    virtual void ZWin10();
    virtual cIGZWin* GetParentWin();  // guess
    virtual void ZWin12();
    virtual void ZWin13();
    virtual void ZWin14();
    virtual void ZWin15();
    virtual void ZWin16();
    virtual void ZWin17();
    virtual void ZWin18();
    virtual void ZWin19();
    virtual bool ChildRemove(cIGZWin* child);  // guess
    virtual void ZWin21();
    virtual void ZWin22();
    virtual void ZWin23();
    virtual void ZWin24();
    virtual void ZWin25();
    virtual void ZWin26();
    virtual void ZWin27();
    virtual void ZWin28();
    virtual void ZWin29();
    virtual void ZWin30();
    virtual void ZWin31();
    virtual void ZWin32();
    virtual void ZWin33();
    virtual void ZWin34();
    virtual void ZWin35();
    virtual void ZWin36();
    virtual void ZWin37();
    virtual void ZWin38();
    virtual cIGZWin* GetChildByID(uint32 id);  // guess
};

bool UpdateThumbnailButton(cIGZWin* window, uint32 id, bool a, bool b);  // guess
bool SetButtonEnabled(cIGZWin* window, uint32 id, bool on);  // guess
bool SetWindowVisible(cIGZWin* window, uint32 id, bool visible);  // guess

class cIGZScriptableControlSet : public cIGZUnknown {  // guess
public:
    virtual void lSet03();
    virtual void lSet04();
    virtual void lSet05();
    virtual void lSet06();
    virtual void lSet07();
    virtual cIGZWin* GetWindow(int index);  // guess
    virtual void SetVisible(int visible);  // guess
};

class cIGZWinCustom : public cIGZUnknown {  // guess
public:
    virtual void stom03();
    virtual void stom04();
    virtual void stom05();
    virtual void stom06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
};

bool LoadWindow(uint32 id, int a, cIGZUnknown* parent, cIGZUnknown** out, int b);  // guess

class cIGZWinProc : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZWinProc {  // guess
public:
    cRZWinProc4();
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

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();           // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual bool OnOk();                      // guess
    virtual bool OnCancel();                  // guess
    void SetButtonState(uint32 id, bool state);  // guess
    bool SetChildButtonOn(uint32 id, bool on);  // guess
    bool SetChildEnabled(uint32 id, bool enabled);  // guess
    cIGZWin* GetControl(uint32 id, bool value);  // guess

    cWinPtr<cIGZWin> mDialog;  // guess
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
    virtual void Bind(void* a, void* b);  // guess
    virtual void Dialog07();
    virtual void Dialog08();
    virtual void Accept();  // guess
    virtual void Dialog10();
    virtual cRZString* GetName();  // guess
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
    virtual void Bind(void* a, void* b);  // guess
    virtual void Accept();  // guess
    virtual cRZString* GetName();  // guess

    bool mUnknown10;    // guess
    uint32 mStatus;     // guess
    uint32 mUnknown18;  // guess
    uint32 mUnknown1c;  // guess
};

cTSWinProcBaseObjectDialog::cTSWinProcBaseObjectDialog()
    : mUnknown10(false), mStatus(0), mUnknown18(0), mUnknown1c(0) {}

cTSWinProcBaseObjectDialog::~cTSWinProcBaseObjectDialog() {}

void cTSWinProcBaseObjectDialog::Bind(void* a, void* b) {
    if (!mUnknown18) throw (eSimError)10;
    mStatus = 0;
    if (!a) return;
    cIGZSimManager* sim = GetSimManager();
    if (!sim) return;
    cIGZSimObject* obj = sim->M26();
    if (!obj) return;
    cIGZObjectArg* arg = static_cast<cIGZObjectArg*>(a);
    mUnknown1c = obj->S29(arg->A12());
}

void cTSWinProcBaseObjectDialog::Accept() {
    OnCancel();
    mStatus = 5;
}

cRZString* cTSWinProcBaseObjectDialog::GetName() {
    static cRZString name;
    return &name;
}

bool cTSWinProcBaseObjectDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id == 0x797ea13) {
        *out = static_cast<cITSObjectDialog*>(this);
        AddRef();
        return true;
    }
    return cRZWinProc4::QueryInterface(id, out);
}

bool cTSWinProcBaseDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mDialog = window;
    return mDialog != 0;
}

void ReleaseManageExtra(cIGZUnknown* window, int value);  // guess

bool cTSWinProcBaseDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mDialog = 0;
    return true;
}

bool cTSWinProcBaseDialog::OnOk() {
    ReleaseManageExtra(mDialog, 1);
    return true;
}

bool cTSWinProcBaseDialog::OnCancel() {
    ReleaseManageExtra(mDialog, 0);
    return true;
}

bool cTSWinProcBaseDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    return OnButtonPressed(message.mData2);
}

bool cTSWinProcBaseDialog::OnButtonPressed(uint32 id) {
    switch (id) {
    case 0x22222222:
        return OnCancel();
    case 0x11111111:
        return OnOk();
    }
    return false;
}

cIGZWin* cTSWinProcBaseDialog::GetControl(uint32 id, bool value) {
    if (!mDialog) return 0;
    return mDialog->GetChildByID(id);
}

bool cTSWinProcBaseDialog::SetChildButtonOn(uint32 id, bool on) {
    if (mDialog) {
        if (!SetButtonEnabled(mDialog, id, on))
            return false;
        return true;
    }
    return false;
}

bool cTSWinProcBaseDialog::SetChildEnabled(uint32 id, bool enabled) {
    if (mDialog) {
        if (!SetWindowVisible(mDialog, id, enabled))
            return false;
        return true;
    }
    return false;
}

bool cTSWinProcBaseObjectDialog::OnOk() {
    cTSWinProcBaseDialog::OnOk();
    mStatus = 2;
    return true;
}

bool cTSWinProcBaseObjectDialog::OnCancel() {
    cTSWinProcBaseDialog::OnCancel();
    mStatus = 4;
    return true;
}

bool cTSWinProcBaseObjectDialog::Show() {
    if (mDialog) return false;
    bool result = false;
    cWinPtr<cIGZScriptableControlSet> controls;
    if (!LoadWindow(GetUIScriptID(), 0, 0, reinterpret_cast<cIGZUnknown**>(controls.AsPPVoid()), 1) || !controls) return result;
    controls->SetVisible(0);
    cIGZWin* window = controls->GetWindow(0);
    if (!window) return result;
    if (window->GetParentWin()) window->GetParentWin()->ChildRemove(window);
    cWinPtr<cIGZWinCustom> custom;
    if (window->QueryInterface(0x5386d516, custom.AsPPVoid())) result = custom->SetWinProc(this);
    return result;
}
