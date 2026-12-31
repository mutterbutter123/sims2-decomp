// cTSWinProcSendSimsToCollege: the dialog for picking the students who move to college.
#include <map>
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

class cIGZWinListBox : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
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
    virtual uint32 GetCount();  // guess
    virtual void List20();
    virtual void List21();
    virtual void List22();
    virtual void List23();
    virtual void List24();
    virtual void List25();
    virtual void List26();
    virtual void RemoveItem(int index);  // guess
    virtual void List28();
    virtual void List29();
    virtual bool GetItemData(int index, uint32& data);  // guess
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
    virtual void SetSelection(int index, int a, int b, int c);  // guess
    virtual void List42();
    virtual int GetSelectedIndex();  // guess
    virtual void List44();
    virtual void List45();
    virtual void List46();
    virtual void List47();
    virtual void List48();
    virtual void List49();
    virtual void List50();
    virtual void List51();
    virtual void List52();
    virtual void List53();
    virtual void List54();
    virtual void List55();
    virtual void List56();
    virtual void List57();
    virtual void List58();
    virtual void List59();
    virtual void List60();
    virtual void RemoveAllSelections();  // guess
};
class cIGZWinBtn : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cITSStudentName : public cIGZUnknown {  // guess
public:
    virtual void Name03();
    virtual void Name04();
    virtual void GetName(cIGZString& name);  // guess
};

class cITSPerson : public cIGZUnknown {};  // guess

class cITSWinProcSendSimsToCollege : public cIGZUnknown {};  // guess

void ReleaseManageExtra(cIGZUnknown* window, int value);  // guess

class cTSWinProcSendSimsToCollege : public cRZWinProc4,
                                    public cITSWinProcSendSimsToCollege,
                                    public cIGZMessageTarget {
public:
    cTSWinProcSendSimsToCollege();
    virtual ~cTSWinProcSendSimsToCollege();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool DoMessage(cGZMessage& message);

    bool OnCancel();                           // guess
    bool OnOk();                               // guess
    bool CheckInput(int flags);                // guess
    bool AddStudentToInviteList(uint32 guid);    // guess
    bool AddStudentToEligibleList(uint32 guid);  // guess
    void ShowSelectedSim();                    // guess
    void UpdateMoney();                        // guess

    cWinPtr<cIGZWin> mWindow;                  // guess
    uint32 mUnknown14[15];                     // guess
    cWinPtr<cIGZUnknown> mMoneyText;           // guess
    cWinPtr<cIGZUnknown> mCostText;            // guess
    cWinPtr<cIGZUnknown> mNameText;            // guess
    cWinPtr<cIGZUnknown> mThumbnail;           // guess
    uint32 mUnknown60;                         // guess
    cWinPtr<cIGZWinBtn> mAddButton;            // guess
    cWinPtr<cIGZWinBtn> mRemoveButton;         // guess
    cWinPtr<cIGZWinListBox> mEligibleList;     // guess
    cWinPtr<cIGZWinListBox> mInviteList;       // guess
    std::map<uint32, cWinPtr<cITSPerson> > mStudents;  // guess
    cRZString mName;                           // guess
    uint32 mUnknown98[2];                      // guess
};

cTSWinProcSendSimsToCollege::cTSWinProcSendSimsToCollege() {}  // guess

bool cTSWinProcSendSimsToCollege::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xcea64459) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcSendSimsToCollege*>(this);
    AddRef();
    return true;
}

bool cTSWinProcSendSimsToCollege::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0x11:
        return true;
    case 5:
        if (message.mData1 == 0x1b) return OnCancel();
        break;
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcSendSimsToCollege::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mAddButton = 0;
    mRemoveButton = 0;
    mMoneyText = 0;
    mCostText = 0;
    mNameText = 0;
    mThumbnail = 0;
    mStudents.clear();
    return true;
}

bool cTSWinProcSendSimsToCollege::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x1949781a:
        if (mEligibleList && message.mData2 == 0x5000) {
            if (mEligibleList->GetSelectedIndex() != -1) {
                if (mAddButton) mAddButton->AsIGZWin()->SetFlag(2, mInviteList->GetCount() < 8);
                if (mInviteList) mInviteList->SetSelection(-1, 1, 1, 0);
                ShowSelectedSim();
            } else {
                if (mAddButton) mAddButton->AsIGZWin()->SetFlag(2, false);
            }
            UpdateMoney();
            return true;
        }
        if (mInviteList && message.mData2 == 0x6000) {
            if (mInviteList->GetSelectedIndex() != -1) {
                if (mRemoveButton) mRemoveButton->AsIGZWin()->SetFlag(2, true);
                if (mEligibleList) mEligibleList->SetSelection(-1, 1, 1, 0);
                ShowSelectedSim();
            } else {
                if (mRemoveButton) mRemoveButton->AsIGZWin()->SetFlag(2, false);
            }
            UpdateMoney();
            return true;
        }
        break;
    }
    return false;
}

bool cTSWinProcSendSimsToCollege::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0xbbbb:
            return OnCancel();
        case 0xaaaa:
            return OnOk();
        case 0x2000:
            if (mEligibleList) {
                int index = mEligibleList->GetSelectedIndex();
                if (index != -1) {
                    uint32 guid;
                    if (mEligibleList->GetItemData(index, guid) && AddStudentToInviteList(guid)) {
                        mEligibleList->RemoveItem(index);
                        uint32 count = mEligibleList->GetCount();
                        if (count) {
                            if (index >= count)
                                mEligibleList->SetSelection(count - 1, 1, 1, 0);
                            else
                                mEligibleList->SetSelection(index, 1, 1, 0);
                        } else if (mInviteList) {
                            mInviteList->RemoveAllSelections();
                            mInviteList->SetSelection(0, 1, 1, 0);
                        }
                    }
                }
            }
            return true;
        case 0x1000:
            if (mInviteList) {
                int index = mInviteList->GetSelectedIndex();
                if (index != -1) {
                    uint32 guid;
                    if (mInviteList->GetItemData(index, guid) && AddStudentToEligibleList(guid)) {
                        mInviteList->RemoveItem(index);
                        uint32 count = mInviteList->GetCount();
                        if (count) {
                            if (index >= count)
                                mInviteList->SetSelection(count - 1, 1, 1, 0);
                            else
                                mInviteList->SetSelection(index, 1, 1, 0);
                        } else if (mEligibleList) {
                            mEligibleList->RemoveAllSelections();
                            mEligibleList->SetSelection(0, 1, 1, 0);
                        }
                    }
                }
            }
            return true;
        }
    }
    return false;
}

bool cTSWinProcSendSimsToCollege::DoMessage(cGZMessage& message) {
    if (message.mType == 3 && message.mData1 == 0xccc9df07) {
        cITSStudentName* student = reinterpret_cast<cITSStudentName*>(message.mData3);
        if (student) {
            student->GetName(mName);
            mName.Trim();
            return true;
        }
    }
    return false;
}

bool cTSWinProcSendSimsToCollege::OnCancel() {
    if (mWindow) {
        ReleaseManageExtra(mWindow, 0);
        return true;
    }
    return false;
}

bool cTSWinProcSendSimsToCollege::OnOk() {
    if (mWindow && CheckInput(1)) {
        ReleaseManageExtra(mWindow, 1);
        return true;
    }
    return false;
}
