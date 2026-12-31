// cTSWinProcFillDialog: the dialog in which the player buys units to refill an object.
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include "cGZMessage.h"
#include "cIGZWin.h"

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cIGZWinSlider : public cIGZUnknown {  // guess
public:
    virtual void Slider03();
    virtual void Slider04();
    virtual void Slider05();
    virtual void Slider06();
    virtual void Slider07();
    virtual void SetValue(int value, int notify, int redraw);  // guess
    virtual void Slider09();
    virtual void Slider10();
    virtual void Slider11();
    virtual void Slider12();
    virtual void Slider13();
    virtual void Slider14();
    virtual int GetValue();  // guess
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
    virtual void SetData(int index, uint16 value);  // guess
};

class cITSFamily : public cIGZUnknown {  // guess
public:
    virtual void Family03();
    virtual void Family04();
    virtual void Family05();
    virtual void Family06();
    virtual void Family07();
    virtual void Family08();
    virtual void Family09();
    virtual void Family10();
    virtual void Family11();
    virtual void Family12();
    virtual void Family13();
    virtual void Family14();
    virtual void Family15();
    virtual void Family16();
    virtual void Family17();
    virtual void Family18();
    virtual void Family19();
    virtual void Family20();
    virtual void Family21();
    virtual void Family22();
    virtual void Family23();
    virtual void Family24();
    virtual void Family25();
    virtual void Family26();
    virtual void Family27();
    virtual void Family28();
    virtual int GetFunds();  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual cITSFamily* GetActiveFamily();  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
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

class cITSWinProcFillDialog : public cIGZUnknown {  // guess
public:
    virtual void Fill03();
};

class cITSObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual void Dialog07();
    virtual void Dialog08();
    virtual void Accept();  // guess
    virtual void Dialog10();
    virtual cRZString* GetName();  // guess
    virtual void Dialog12();
};

class cITSWantDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual bool Attach(cIGZUnknown* winProc);  // guess
};

bool LoadWindow(unsigned int id, int flags, cIGZUnknown* parent, cIGZUnknown** out, int manage);  // guess
void ReleaseManageExtra(cIGZUnknown* window, int flags);  // guess
cITSNeighborhoodSystem* GetNeighborhoodSystem();  // guess

class cTSWinProcFillDialog : public cRZWinProc4, public cITSWinProcFillDialog, public cITSObjectDialog {
public:
    cTSWinProcFillDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSWinProcFillDialog() throw();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Fill26();
    virtual bool Show();                             // guess
    virtual bool OnOk();                             // guess
    virtual bool OnCancel();                         // guess
    virtual void EnableOkButton(bool enable);        // guess
    virtual void UpdateAmounts();                    // guess
    virtual int CalculateCostPerUnit();              // guess
    virtual int CalculateCostOfUnits(long units);    // guess
    virtual void Accept();                           // guess
    virtual cRZString* GetName();                    // guess

    uint32 mWindowID;                            // guess
    int mMinimum;                                // guess
    int mBasePrice;                              // guess
    int mPrice;                                  // guess
    int mUnitsPerPrice;                          // guess
    uint32 mUnknown24;                           // guess
    int mMaximum;                                // guess
    uint32 mUnknown2c[2];                        // guess
    cRZAutoRefCount<cIGZWin> mWindow;            // guess
    cRZAutoRefCount<cIGZWinButton> mOkButton;    // guess
    cRZAutoRefCount<cIGZWinButton> mCancelButton;  // guess
    cRZAutoRefCount<cIGZWinSlider> mSlider;      // guess
    cRZAutoRefCount<cIGZWinSlider> mRemaining;   // guess
    uint32 mUnknown48;                           // guess
    int mStatus;                                 // guess
    cITSObject* mObject;                         // guess
    uint32 mUnknown54;                           // guess
};

cTSWinProcFillDialog::cTSWinProcFillDialog() {}  // guess

cTSWinProcFillDialog::~cTSWinProcFillDialog() throw() {}

bool cTSWinProcFillDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x2cb5fae3:
        *out = static_cast<cITSWinProcFillDialog*>(this);
        break;
    case 0x797ea13:
        *out = static_cast<cITSObjectDialog*>(this);
        break;
    default:
        return cRZWinProc4::QueryInterface(id, out);
    }
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcFillDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mOkButton = 0;
    mCancelButton = 0;
    mSlider = 0;
    mRemaining = 0;
    return true;
}

bool cTSWinProcFillDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x2c43a897: {
        int units = mSlider->GetValue() - mMinimum;
        cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
        if (system && system->GetActiveFamily()) {
            int funds = system->GetActiveFamily()->GetFunds();
            if (funds < CalculateCostOfUnits(units)) mSlider->SetValue(mSlider->GetValue() - 1, 0, 0);
        }
        if (mSlider->GetValue() < mMinimum) {
            mSlider->SetValue(mMinimum, 0, 0);
            units = 0;
        }
        if (mRemaining) {
            if (units > mMaximum) {
                units = mMaximum;
                mSlider->SetValue(mMinimum + units, 0, 0);
            }
            mRemaining->SetValue(mMaximum - units, 0, 0);
        }
        UpdateAmounts();
        break;
    }
    }
    return cRZWinProc4::onCommand(window, message);
}

bool cTSWinProcFillDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0xacb50208:
            return OnOk();
        case 0xacb50200:
            return OnCancel();
        }
    }
    return false;
}

bool cTSWinProcFillDialog::Show() {
    bool result = false;
    if (!mWindow) {
        cRZAutoRefCount<cIGZWin> window;
        if (LoadWindow(mWindowID, 0, 0, reinterpret_cast<cIGZUnknown**>(window.AsPPObj()), 1) && window) {
            window->SetModalState(0);
            cIGZWin* child = window->GetChild(0);
            if (child) {
                if (child->GetParentWindow()) child->GetParentWindow()->RemoveChild(child);
                cRZAutoRefCount<cITSWantDialog> dialog;
                if (child->QueryInterface(0x5386d516, reinterpret_cast<void**>(dialog.AsPPObj())))
                    result = dialog->Attach(static_cast<cRZWinProc4*>(this));
            }
        }
    }
    return result;
}

bool cTSWinProcFillDialog::OnOk() {
    if (mWindow) {
        if (mObject && mSlider) mObject->SetData(0, mSlider->GetValue() - mMinimum);
        ReleaseManageExtra(mWindow, 1);
        mStatus = 2;
        return true;
    }
    return false;
}

bool cTSWinProcFillDialog::OnCancel() {
    if (mWindow) {
        ReleaseManageExtra(mWindow, 0);
        mStatus = 4;
        return true;
    }
    return false;
}

void cTSWinProcFillDialog::EnableOkButton(bool enable) {
    if (mOkButton) mOkButton->AsIGZWin()->SetFlag(2, enable);
}

int cTSWinProcFillDialog::CalculateCostPerUnit() {
    return (mPrice - 1 + mUnitsPerPrice) / mUnitsPerPrice;
}

int cTSWinProcFillDialog::CalculateCostOfUnits(long units) {
    return mBasePrice + (mPrice * units - 1 + mUnitsPerPrice) / mUnitsPerPrice;
}

void cTSWinProcFillDialog::Accept() {
    OnCancel();
    mStatus = 5;
}

cRZString* cTSWinProcFillDialog::GetName() {
    static cRZString name;
    return &name;
}
