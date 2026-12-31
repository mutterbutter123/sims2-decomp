// cTSWinProcPanelJob: the job sub-panel of the control panel.
#include "cRZString.h"
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cIGZMessage2.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Standard03();
    virtual uint32 GetType();  // guess
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual bool HasValue();  // guess
    virtual int GetData1();   // guess
};

class cTSMessageRegistration {  // guess
public:
    ~cTSMessageRegistration();
    void Register(cIGZMessageTarget2* target, int flags);    // guess
    void Unregister(cIGZMessageTarget2* target, int flags);  // guess
    uint32 mData[2];                                         // guess
};

class cTSWantMessage : public cIGZUnknown {
public:
    cTSWantMessage();
    static void* operator new(size_t size);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Want03();  // guess
    virtual void Want04();  // guess
    virtual void SetType(uint32 type);  // guess
    virtual void Want06();  // guess
    virtual void Want07();  // guess
    virtual void Want08();  // guess
    virtual void Want09();  // guess
    virtual void Want10();  // guess
    virtual void SetValue(bool value);  // guess
    virtual void Want12();  // guess
    virtual void Want13();  // guess
    virtual void Want14();  // guess
    virtual void Want15();  // guess
    virtual void SetData(long data);  // guess
    uint32 mData[10];  // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();  // guess
    virtual void Server01();  // guess
    virtual void Server02();  // guess
    virtual void Server03();  // guess
    virtual void Post(cTSWantMessage* message, void* target);              // guess
    virtual void AddNotification(cIGZMessageTarget2* target, uint32 id);     // guess
    virtual void RemoveNotification(cIGZMessageTarget2* target, uint32 id);  // guess
};

cTSMessageServer* GetMessageServer();

// Holds one reference for as long as it lives.
template <class T>
class cRefLocal {  // guess
public:
    cRefLocal(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefLocal() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(cIGZWin* window, cGZMessage& message);      // guess
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);  // guess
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

class cITSWinProcUCPSubPanel : public cIGZUnknown {  // guess
public:
    virtual void Panel03();
    virtual void RefreshPanel();  // guess
    virtual void Panel05();
    virtual void Panel06();
    virtual void SetVisible(bool visible);  // guess
    virtual void Panel08();
    virtual void Panel09();
    virtual void Panel10();
    virtual void Panel11();
    virtual void Panel12();
    virtual void Panel13();
    virtual void Panel14();
    virtual cIGZWin* GetWin();  // guess
};

class cTSWinProcUCPSubPanel : public cRZWinProc4, public cITSWinProcUCPSubPanel {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual void SetVisible(bool visible);

    cRZAutoRefCount<cIGZUnknown> mTarget;  // guess
    cRZAutoRefCount<cIGZWin> mWindow;      // guess
};

class cITSCatalogOwner;
bool CheckOwnerTree(cITSCatalogOwner* owner);  // guess

class cITSNeighbor {  // guess
public:
#define SLOT(n) virtual void Neighbor##n();
    SLOT(00) SLOT(01) SLOT(02) SLOT(03) SLOT(04) SLOT(05) SLOT(06) SLOT(07) SLOT(08) SLOT(09)
    SLOT(10) SLOT(11) SLOT(12) SLOT(13) SLOT(14) SLOT(15) SLOT(16) SLOT(17) SLOT(18) SLOT(19)
    SLOT(20) SLOT(21) SLOT(22) SLOT(23) SLOT(24) SLOT(25) SLOT(26) SLOT(27) SLOT(28) SLOT(29)
    SLOT(30) SLOT(31) SLOT(32) SLOT(33) SLOT(34) SLOT(35) SLOT(36) SLOT(37) SLOT(38) SLOT(39)
    SLOT(40) SLOT(41) SLOT(42) SLOT(43) SLOT(44) SLOT(45) SLOT(46)
    virtual short GetID();  // guess
};

class cITSPerson : public cIGZUnknown {  // guess
public:
    SLOT(03) SLOT(04) SLOT(05) SLOT(06) SLOT(07)
#undef SLOT
    virtual cITSNeighbor* GetNeighbor();  // guess
};

class cITSWinProcPanelJob : public cIGZUnknown {  // guess
public:
    virtual void Job03();  // guess
    virtual void Job04();  // guess
    virtual bool SetExpandedState(bool expanded);                    // guess
    virtual bool SetTimeRemainingText(const cIGZString& text);       // guess
};

class cTSWinProcPanelJob : public cTSWinProcUCPSubPanel,
                           public cITSWinProcPanelJob,
                           public cIGZMessageTarget2 {
public:
    cTSWinProcPanelJob();
    virtual ~cTSWinProcPanelJob();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void RefreshPanel();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool SetExpandedState(bool expanded);
    virtual bool SetTimeRemainingText(const cIGZString& text);

    void onSelectedPersonChanged();          // guess
    void onSelectedPersonJobInfoChanged();   // guess
    void UpdateSchoolInfo();                 // guess
    void ShowMajorDescriptionPopup();        // guess
    void HideMajorDescriptionPopup();        // guess

    uint32 mUnknown1C[5];                  // guess
    cWinPtr<cITSPerson> mPerson;           // guess
    uint32 mUnknown34[17];                 // guess
    cRZString mTimeText;                   // guess
    bool mExpanded;                        // guess
    uint32 mUnknown9C[5];                  // guess
};

cTSWinProcPanelJob::cTSWinProcPanelJob() {}  // guess

cTSWinProcPanelJob::~cTSWinProcPanelJob() {}  // guess

bool cTSWinProcPanelJob::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        break;
    case 0x27e17d0a:
        *out = static_cast<cITSWinProcPanelJob*>(this);
        break;
    default:
        return cTSWinProcUCPSubPanel::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcPanelJob::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x2c43a897:
        onSelectedPersonJobInfoChanged();
        break;
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x2000:
        if (message.mData2 == 0x2ea70171) HideMajorDescriptionPopup();
        break;
    case 0x1000:
        if (message.mData2 == 0x2ea70171) ShowMajorDescriptionPopup();
        break;
    default:
        return false;
    }
    return true;
}

bool cTSWinProcPanelJob::SetExpandedState(bool expanded) {
    if (expanded != mExpanded) {
        mExpanded = expanded;
        return true;
    }
    return false;
}

bool cTSWinProcPanelJob::SetTimeRemainingText(const cIGZString& text) {
    if (!mTimeText.IsEqual(text, true)) {
        mTimeText = text;
        return true;
    }
    return false;
}

void cTSWinProcPanelJob::RefreshPanel() {
    onSelectedPersonChanged();
}

bool cTSWinProcPanelJob::DoMessage(cIGZMessage2* message) {
    if (CheckOwnerTree((cITSCatalogOwner*)GetWin()) && message) {
        cRZAutoRefCount<cIGZMessage2Standard> standard;
        if (message->QueryInterface(0x65297976, (void**)standard.AsPPObj())) {
            switch (standard->GetType()) {
            case 0x82:
                if (mPerson && mPerson->GetNeighbor()->GetID() == standard->GetData1()) mPerson = 0;
                return true;
            case 0x90896788:
                if (mPerson && standard->HasValue() &&
                    mPerson->GetNeighbor()->GetID() == standard->GetData1())
                    UpdateSchoolInfo();
                return true;
            }
        }
    }
    return false;
}
