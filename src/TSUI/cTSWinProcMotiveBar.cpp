// cTSWinProcMotiveBar: one motive (need) bar of the selected sim.
#include <string>
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

class cIGZWinBar : public cIGZUnknown {  // guess
public:
    virtual void Bar03();
    virtual void Bar04();
    virtual void Bar05();
    virtual void Bar06();
    virtual void Bar07();
    virtual void SetBarLevel(int value, int flags, int notify);  // guess
    virtual void Bar09();
    virtual void Bar10();
    virtual void SetDelta(int delta);  // guess
    virtual void Bar12();
    virtual void Bar13();
    virtual void Bar14();
    virtual int GetValue();  // guess
    virtual void Bar16();
    virtual void Bar17();
    virtual void Bar18();
    virtual void Bar19();
    virtual void Bar20();
    virtual void Bar21();
    virtual bool IsReady();  // guess
};

class cITSSimObject {  // guess
public:
    virtual void Object00();
    virtual void Object01();
    virtual void Object02();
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
    virtual void Object20();
    virtual void Object21();
    virtual void Object22();
    virtual void Object23();
    virtual void Object24();
    virtual void Object25();
    virtual void Object26();
    virtual void Object27();
    virtual void Object28();
    virtual void Object29();
    virtual void Object30();
    virtual void Object31();
    virtual void Object32();
    virtual void Object33();
    virtual void Object34();
    virtual void Object35();
    virtual void Object36();
    virtual void Object37();
    virtual void Object38();
    virtual void Object39();
    virtual void Object40();
    virtual void Object41();
    virtual void Object42();
    virtual void Object43();
    virtual void Object44();
    virtual void Object45();
    virtual void Object46();
    virtual short GetObjectID();  // guess
};

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual cITSSimObject* GetSimObject();  // guess
    virtual void Person09();  // guess
    virtual short GetData(int index, int flags);  // guess
    virtual void SetData(int index, int value, bool notify);  // guess
    virtual void Person12();
    virtual float GetMotive(int index);  // guess
    virtual void SetMotive(int index, float value);  // guess
};

class cITSCatalogOwner;
bool CheckOwnerTree(cITSCatalogOwner* owner);  // guess
bool IsPet(cITSPerson* person);                // guess

class cIGZWinMgr;  // guess

class cIGZSim : public cIGZUnknown {  // guess: the interface GetSim returns
public:
    virtual void Sim03();
    virtual void Sim04();
    virtual void Sim05();
    virtual void Sim06();
    virtual void Sim07();
    virtual void Sim08();
    virtual cITSPerson* GetPerson();  // guess: slot 0x24
};

class cIGZSimManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void Manager09();
    virtual void Manager10();
    virtual void Manager11();
    virtual void Manager12();
    virtual void Manager13();
    virtual void Manager14();
    virtual cIGZSim* GetSim();  // guess: slot 0x3c
    virtual void Manager16();
    virtual void Manager17();
};

cIGZSimManager* GetSimManager();  // guess

class cIGZMessage2 : public cIGZUnknown {};  // guess

class cIGZMessage2Standard : public cIGZMessage2 {  // guess
public:
    virtual void Standard03();  // guess
    virtual uint32 GetType();  // guess
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual void Standard08();
    virtual long GetData1();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;  // guess
};

class cTerrainMessageRegistration {  // guess
public:
    ~cTerrainMessageRegistration();
    void RemoveAll(cIGZMessageTarget2* target, int flags);  // guess
    uint32 mData[2];  // guess
};

class cUIDragHelper {  // guess
public:
    virtual void Attach(int flags, cIGZWin* window);  // guess
    virtual void Detach(int flags, cIGZWin* window);  // guess
    uint32 mData[2];  // guess
};

class cRZStopwatch {  // guess
public:
    bool IsRunning() const;  // guess
    unsigned int GetElapsed() const;
    void Restart();  // guess
    uint32 mData[6];  // guess
};

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, uint32 index, uint32 group, uint32 id);
    int mUnknown20[5];  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc04();  // guess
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

class cITSWinProcMotiveBar : public cIGZUnknown {  // guess
public:
    virtual void SetMotiveID(uint32 motive, bool isPet) = 0;  // guess
    virtual void SetPersonDataAsMotiveID(uint32 data) = 0;    // guess
    virtual void Refresh() = 0;                               // guess
};

class cTSWinProcMotiveBar : public cRZWinProc4, public cITSWinProcMotiveBar, public cIGZMessageTarget2 {
public:
    cTSWinProcMotiveBar();
    virtual ~cTSWinProcMotiveBar();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onTick(cIGZWin* window);  // guess
    virtual void SetMotiveID(uint32 motive, bool isPet);  // guess
    virtual void SetPersonDataAsMotiveID(uint32 data);  // guess
    virtual void Refresh();  // guess
    virtual bool DoMessage(cIGZMessage2* message);  // guess

    void OnPersonChanged();       // guess
    void Update();                // guess
    void SetCaptionAndTooltip();  // guess
    void SampleMotiveValue();     // guess
    void UpdateDeltas();          // guess
    void HideArrows();            // guess
    int Trend();                  // guess
    void UpdateCaptionTooltip();  // guess: a0623483, no symbol entry

    cUIDragHelper mDragHelper;                  // guess
    cTerrainMessageRegistration mRegistration;  // guess
    bool mbIsMotive;                            // guess
    uint32 mMotiveID;                           // guess
    uint32 mUnknown2c;                          // guess
    std::string mCaption;                       // guess
    std::string mTooltip;                       // guess
    uint32 mUnknown60[3];                       // guess
    cRZAutoRefCount<cIGZWin> mWindow;           // guess
    cWinPtr<cITSPerson> mPerson;                // guess
    cRZAutoRefCount<cIGZWinBar> mBar;           // guess
    int* mLevelsBegin;      // guess
    int* mLevelsEnd;        // guess
    int* mLevelsCapacity;   // guess
    int* mAveragesBegin;    // guess
    int* mAveragesEnd;      // guess
    int* mAveragesCapacity; // guess
    int mLevelSum;          // guess
    uint32 mUnknown94;      // guess: gap the game leaves before the stopwatch
    cRZStopwatch mStopwatch;                    // guess
    int mShownTrend;                            // guess
    cIGZWin* mArrows[6];                        // guess: [0..2] falling, [3..5] rising, contiguous
    uint32 mUnknownCC;                          // guess: the game object is 0xd0 bytes
};

// Not matching yet
cTSWinProcMotiveBar::cTSWinProcMotiveBar() {}  // guess: stands in for the constructor, so the vtable is emitted here

bool cTSWinProcMotiveBar::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0xcb98319f:
        *out = static_cast<cITSWinProcMotiveBar*>(this);
        break;
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        break;
    default:
        return cRZWinProc4::QueryInterface(id, out);
    }
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcMotiveBar::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (CheckOwnerTree((cITSCatalogOwner*)window) && message.mType == 0x7ab56431) {
        OnPersonChanged();
        return true;
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcMotiveBar::onDetach(cIGZWin* window, const cGZMessage& message) {
    mDragHelper.Detach(0, window);
    mRegistration.RemoveAll(this, 0);
    mWindow = 0;
    mPerson = 0;
    mBar = 0;
    return true;
}

bool cTSWinProcMotiveBar::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x2c43a897) return false;
    if (mBar && mPerson && mBar->IsReady()) {
        mBar->SetDelta(0);
        if (mbIsMotive)
            mPerson->SetMotive(mMotiveID, (float)mBar->GetValue());
        else
            mPerson->SetData(mMotiveID, mBar->GetValue(), true);
    }
    return true;
}

bool cTSWinProcMotiveBar::onTick(cIGZWin* window) {
    if (CheckOwnerTree((cITSCatalogOwner*)mWindow.mPtr) && mPerson) {
        if (mStopwatch.IsRunning() && mStopwatch.GetElapsed() >= 500) {
            SampleMotiveValue();
            UpdateDeltas();
            mStopwatch.Restart();
        }
    }
    return true;
}

// Not matching yet
void cTSWinProcMotiveBar::SetMotiveID(uint32 motive, bool isPet) {
    mMotiveID = motive;
    uint16 table = 0x82;
    uint32 caption = 0;
    uint32 tooltip = 0;
    switch (motive) {
    case 8:
        if (IsPet(mPerson)) {
            caption = 0x28;
            tooltip = 0x29;
        } else {
            caption = isPet ? 0xa : 0x1d;
            tooltip = isPet ? 0xb : 0x1e;
        }
        break;
    case 7:
        caption = isPet ? 2 : 0x15;
        tooltip = isPet ? 3 : 0x16;
        break;
    case 6:
        caption = isPet ? 6 : 0x19;
        tooltip = isPet ? 7 : 0x1a;
        break;
    case 5:
        caption = isPet ? 4 : 0x17;
        tooltip = isPet ? 5 : 0x18;
        break;
    case 1:
        if (mPerson) {
            switch (mPerson->GetData(0xba, 1)) {
            case 1:
            case 2:
                caption = 0x25;
                tooltip = 0x26;
                break;
            case 3:
                caption = 0x23;
                tooltip = 0x24;
                break;
            }
        }
        break;
    case 9:
        caption = isPet ? 0xe : 0x21;
        tooltip = isPet ? 0xf : 0x22;
        break;
    case 111:
        caption = 0x2c;
        tooltip = 0x2d;
        break;
    case 104:
        table = 0xda;
        caption = 1;
        tooltip = 2;
        break;
    case 15:
        caption = isPet ? 8 : 0x1b;
        tooltip = isPet ? 9 : 0x1c;
        break;
    case 14:
        if (IsPet(mPerson)) {
            caption = 0x2a;
            tooltip = 0x2b;
        } else {
            caption = isPet ? 0xc : 0x1f;
            tooltip = isPet ? 0xd : 0x20;
        }
        break;
    case 13:
        caption = 0x10;
        tooltip = 0x11;
        break;
    }
    mCaption = cTSResourceString(table, caption, 0x7f96c284, 0x2026960b);
    mTooltip = cTSResourceString(table, tooltip, 0x7f96c284, 0x2026960b);
    SetCaptionAndTooltip();
}

void cTSWinProcMotiveBar::SetPersonDataAsMotiveID(uint32 data) {
    mbIsMotive = false;
    SetMotiveID(data, true);
}

void cTSWinProcMotiveBar::Refresh() {
    if (CheckOwnerTree((cITSCatalogOwner*)mWindow.mPtr)) Update();
}

void cTSWinProcMotiveBar::Update() {
    // The game returns early and calls GetSimManager() again for each check instead of
    // keeping one pointer.
    if (GetSimManager() == 0) return;
    if (GetSimManager()->GetSim() == 0) return;
    mPerson = GetSimManager()->GetSim()->GetPerson();
    if (mLevelsBegin != mLevelsEnd) mLevelsEnd = mLevelsBegin;
    if (mAveragesBegin != mAveragesEnd) mAveragesEnd = mAveragesBegin;
    mLevelSum = 0;
    mShownTrend = 0;
    HideArrows();
    mStopwatch.Restart();
    UpdateCaptionTooltip();
    OnPersonChanged();
}

void cTSWinProcMotiveBar::OnPersonChanged() {
    // Updates the bar from the current person's motive/need value.
    if (mPerson && mBar) {
        short value;
        if (mbIsMotive)
            value = (short)(int)mPerson->GetMotive(mMotiveID);
        else
            value = mPerson->GetData(mMotiveID, 1);
        mBar->SetBarLevel(value, 0, 0);
    }
}

void cTSWinProcMotiveBar::HideArrows() {
    for (int i = 0; i < 6; i++) {
        if (mArrows[i]) mArrows[i]->HideWindow();
    }
}

// Not matching yet
int cTSWinProcMotiveBar::Trend() {
    // The game checks the averages count with a 4-byte mask, i.e. count == 0.
    if (((char*)mAveragesEnd - (char*)mAveragesBegin) & 0xfffffffc) {
        float delta = (float)(mAveragesEnd[-1] - mAveragesBegin[0]);
        if (0.0f <= delta)
            delta += 0.5f;
        else
            delta -= 0.5f;
        int n = (int)delta;
        if (n != 0) {
            if (n < 0) {
                if (n >= -2) return -1;
                if (n >= -4) return -2;
                return -3;
            }
            if (n <= 2) return 1;
            if (n <= 4) return 2;
            return 3;
        }
    }
    return 0;
}

// Not matching yet
void cTSWinProcMotiveBar::UpdateDeltas() {
    // The game recomputes the trend and shows or hides the arrow rows that changed.
    int oldTrend = mShownTrend;
    int newTrend = Trend();
    if (newTrend != 0) {
        mShownTrend = newTrend;
    } else {
        mShownTrend = 0;  // The game zeroes the member even when it is already zero.
        HideArrows();
    }
    int absOld = oldTrend < 0 ? -oldTrend : oldTrend;
    int absNew = newTrend < 0 ? -newTrend : newTrend;
    int diff = absNew - absOld;
    // The game tests the sign bits of both trends at once: al is 1 when either trend is
    // zero or the two have opposite signs.
    int sign;
    if (newTrend != 0 && oldTrend != 0)
        sign = (oldTrend * newTrend) >> 31;
    else
        sign = 1;
    if (diff == 0 && sign == 0) return;
    if (sign != 0) {
        // The trends disagree: hide the old arrows, then show the new ones.
        for (int i = 0; i < absOld; i++) {
            cIGZWin* arrow = oldTrend < 0 ? mArrows[i] : mArrows[i + 3];
            arrow->HideWindow();
        }
        for (int i = 0; i < absNew; i++) {
            cIGZWin* arrow = mShownTrend < 0 ? mArrows[i] : mArrows[i + 3];
            arrow->ShowWindow(1);
        }
        return;
    }
    if (diff > 0) {
        // More arrows than before: show the ones between the old and the new count.
        int start = absOld > 0 ? absOld - 1 : 0;
        if (start >= absNew) return;
        for (int i = start; i < absNew; i++) {
            cIGZWin* arrow = mShownTrend < 0 ? mArrows[i] : mArrows[i + 3];
            arrow->ShowWindow(1);
        }
        return;
    }
    // Fewer arrows than before: hide the ones between the new and the old count.
    if (absOld - 1 < absNew) return;
    for (int i = absNew; i < absOld; i++) {
        cIGZWin* arrow = mShownTrend < 0 ? mArrows[i] : mArrows[i + 3];
        arrow->HideWindow();
    }
}

bool cTSWinProcMotiveBar::DoMessage(cIGZMessage2* message) {
    if (mWindow && mWindow->IsVisible() && message) {
        cRZAutoRefCount<cIGZMessage2Standard> standard;
        if (message->QueryInterface(0x65297976, (void**)standard.AsPPObj()) && standard->GetType() == 0x82) {
            if (mPerson && mPerson->GetSimObject()->GetObjectID() == standard->GetData1()) mPerson = 0;
            return true;
        }
    }
    return false;
}
