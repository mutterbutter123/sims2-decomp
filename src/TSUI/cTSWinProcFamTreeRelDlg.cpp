// cTSWinProcFamilyTreeRelDialog: the dialog for filtering family tree relations.
#include "cRZString.h"
#include "cGZMessage.h"
#include "cIGZWin.h"

class cRZWinProc4;

class cIGZWinProc : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZWinProc {  // guess
public:
    cRZWinProc4();                                       // guess: defined elsewhere in the game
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

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* window, int result);

// The relation filter check boxes.
class cRelationFilter {  // guess
public:
    cRelationFilter();                                    // guess: defined elsewhere in the game
    ~cRelationFilter();                                   // guess: defined elsewhere in the game
    void* GetButtons() const;                              // guess
    uint32 GetMask() const;                                // guess
    void SetBit(uint32 bit, bool value, bool redraw);      // guess

    uint32 mUnknown00[30];  // guess
};

class cTSWinProcFamilyTreeRelDialog : public cRZWinProc4 {
public:
    cTSWinProcFamilyTreeRelDialog();
    virtual ~cTSWinProcFamilyTreeRelDialog();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess

    void SetRelation(const cRZString& name, uint32 first, const cRZString& otherName, uint32 second,
                     uint32 flags, uint32 third, uint32 fourth);  // guess

    cIGZUnknown* mDialog;     // guess
    cRelationFilter mFilter;  // guess
    cRZString mName;          // guess
    cRZString mOtherName;     // guess
    uint32 mFirst;            // guess
    uint32 mSecond;           // guess
    uint32 mThird;            // guess
    uint32 mFourth;           // guess
    uint32 mFlags;            // guess
};

cTSWinProcFamilyTreeRelDialog::cTSWinProcFamilyTreeRelDialog() : mFlags(0x2000) {}

cTSWinProcFamilyTreeRelDialog::~cTSWinProcFamilyTreeRelDialog() {}

bool cTSWinProcFamilyTreeRelDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 5:
        if (message.mData1 == 0x1b) {
            ReleaseManageExtra(mDialog, 0);
            return true;
        }
        break;
    case 0x11:
        return true;
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcFamilyTreeRelDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mDialog = 0;
    return true;
}

bool cTSWinProcFamilyTreeRelDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x287259f7:
        if ((mFilter.GetMask() & message.mData2) == mFilter.GetMask()) {
            mFilter.SetBit(message.mData2, message.mData3 != 0, false);
            return true;
        }
        break;
    }
    return false;
}

bool cTSWinProcFamilyTreeRelDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData2) {
    case 0x1000:
        ReleaseManageExtra(mDialog, reinterpret_cast<int>(mFilter.GetButtons()));
        return true;
    case 0x1001:
        ReleaseManageExtra(mDialog, 0);
        return true;
    }
    return false;
}

void cTSWinProcFamilyTreeRelDialog::SetRelation(const cRZString& name, uint32 first, const cRZString& otherName,
                                                uint32 second, uint32 flags, uint32 third, uint32 fourth) {
    mName = name;
    mOtherName = otherName;
    mFirst = first;
    mSecond = second;
    mThird = third;
    mFourth = fourth;
    mFlags = flags;
    if (!flags) mFlags = 0x2000;
}
