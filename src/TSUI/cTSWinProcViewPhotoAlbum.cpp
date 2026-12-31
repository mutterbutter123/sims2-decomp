// cTSWinProcViewPhotoAlbum: the dialog that shows a lot's or family's photo album.
#include <new>
#include "cRZString.h"
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cIGZMessage2.h"
#include "cIGZWin.h"

class cRZWinProc4;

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
class cIGZWinProcOwner : public cIGZUnknown {  // guess
public:
    virtual void WinProcOwner_03();
    virtual void WinProcOwner_04();
    virtual void WinProcOwner_05();
    virtual void WinProcOwner_06();
    virtual bool SetWinProc(cIGZUnknown* proc);  // guess
};

class cITSObjectSelector : public cIGZUnknown {  // guess
public:
    virtual void ObjectSelector_03();
    virtual void ObjectSelector_04();
    virtual void Select(int value);  // guess
};

class cITSModeSource : public cIGZUnknown {  // guess
public:
    virtual void ModeSource_03();
    virtual void ModeSource_04();
    virtual void ModeSource_05();
    virtual void ModeSource_06();
    virtual cITSObjectSelector* GetSelector();  // guess
};

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Message2Standard_03();
    virtual uint32 GetType();  // guess
};

class cMessageRegistration {  // guess
public:
    void Attach(cIGZMessageTarget2* target, int flags);
    void Detach(cIGZMessageTarget2* target, int flags);
    uint32 mData[3];  // guess
};

class cServiceRef {
public:
    void Release();
};

class cModeSourceRef : public cServiceRef {  // guess
public:
    cModeSourceRef();
    ~cModeSourceRef();
    cITSModeSource* operator->() const { return mPtr; }
    cITSModeSource* mPtr;  // guess
};

class cTSThumbnailBase {  // guess
public:
    virtual void Base_00();
    char mData[0x15c];  // guess
};

class cITSPreviewThumbnail : public cIGZUnknown {  // guess
public:
    virtual void Preview_03();
    virtual void Preview_04(cIGZUnknown* object);  // guess
    virtual void Preview_05();
    virtual void Preview_06();  // guess
    virtual void Preview_07();
    virtual void Preview_08();
    virtual void Preview_09();
    virtual cIGZWin* GetWindow();  // guess
};

class cTSPreviewThumbnail : public cTSThumbnailBase, public cITSPreviewThumbnail {  // guess
public:
    cTSPreviewThumbnail(bool large);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0x40];  // guess
};

class cBindInfo;

class cBindTarget : public cIGZUnknown {  // guess
public:
    virtual void Target03();
    virtual void Target04();
    virtual void Target05();
    virtual void Target06();
    virtual void Target07();
    virtual void Target08();
    virtual void Target09();
    virtual void Target10();
    virtual void Target11();
    virtual short GetIndex();  // guess
};

class cBindManager : public cIGZUnknown {  // guess
public:
    virtual void Lookup03();
    virtual void Lookup04();
    virtual void Lookup05();
    virtual void Lookup06();
    virtual void Lookup07();
    virtual void Lookup08();
    virtual void Lookup09();
    virtual void Lookup10();
    virtual void Lookup11();
    virtual void Lookup12();
    virtual void Lookup13();
    virtual void Lookup14();
    virtual void Lookup15();
    virtual void Lookup16();
    virtual void Lookup17();
    virtual void Lookup18();
    virtual void Lookup19();
    virtual void Lookup20();
    virtual void Lookup21();
    virtual void Lookup22();
    virtual void Lookup23();
    virtual void Lookup24();
    virtual void Lookup25();
    virtual void Lookup26();
    virtual void Lookup27();
    virtual void Lookup28();
    virtual cIGZUnknown* GetObject(int index);  // guess
};

class cIGZSimManager : public cIGZUnknown {  // guess
public:
    virtual void Sim03();
    virtual void Sim04();
    virtual void Sim05();
    virtual void Sim06();
    virtual void Sim07();
    virtual void Sim08();
    virtual void Sim09();
    virtual void Sim10();
    virtual void Sim11();
    virtual void Sim12();
    virtual void Sim13();
    virtual void Sim14();
    virtual void Sim15();
    virtual void Sim16();
    virtual void Sim17();
    virtual void Sim18();
    virtual void Sim19();
    virtual void Sim20();
    virtual void Sim21();
    virtual void Sim22();
    virtual void Sim23();
    virtual void Sim24();
    virtual void Sim25();
    virtual cBindManager* GetBindManager();  // guess
};

cIGZSimManager* GetSimManager();

class cITSObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Bind(cBindTarget* target, cBindInfo* info);  // guess
    virtual void Dialog07();
    virtual void Dialog08();
    virtual void Dialog09();
    virtual void Dialog10();
    virtual const cRZString& GetName();  // guess
};
class cITSWinProcViewPhotoAlbum : public cIGZUnknown {};  // guess

class cTSWinProcViewPhotoAlbum : public cRZWinProc4,
                                 public cIGZMessageTarget2,
                                 public cITSObjectDialog,
                                 public cITSWinProcViewPhotoAlbum {
public:
    virtual ~cTSWinProcViewPhotoAlbum();
    virtual void Bind(cBindTarget* target, cBindInfo* info);  // guess
    virtual const cRZString& GetName();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool DoMessage(cIGZMessage2* message);

    bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    void Close();                                                     // guess
    void UpdateAlbumShotsBin();                                       // guess
    void UpdatePreviewThumbnail();                                    // guess

    cRZAutoRefCount<cIGZWin> mWindow;                    // guess
    cRZAutoRefCount<cITSObjectSelector> mSelector;       // guess
    cRZAutoRefCount<cIGZUnknown> mObject;                // guess
    uint32 m20[2];                                       // guess
    cRZString mName;                                     // guess
    uint32 m48;                                          // guess
    cMessageRegistration mRegistration;                  // guess
    cRZAutoRefCount<cITSPreviewThumbnail> mThumbnail;    // guess
    uint32 m5c[4];                                       // guess
    int mStatus;                                         // guess
    void* mTarget;  // guess
    cIGZUnknown* mBoundObject;                                       // guess
};

cTSWinProcViewPhotoAlbum::~cTSWinProcViewPhotoAlbum() {}  // guess

bool cTSWinProcViewPhotoAlbum::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x7353ee03:
        *out = static_cast<cITSWinProcViewPhotoAlbum*>(this);
        break;
    case 0x797ea13:
        *out = static_cast<cITSObjectDialog*>(this);
        break;
    default:
        return cRZWinProc4::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcViewPhotoAlbum::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType != 5) return cRZWinProc4::DoWinProcMessage(window, message);
    if (message.mData1 == 0x1b) {
        mSelector->Select(0);
        mStatus = 3;
        Close();
        return false;
    }
    return true;
}

bool cTSWinProcViewPhotoAlbum::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    mRegistration.Attach(this, 0);
    cModeSourceRef source;
    mSelector = source->GetSelector();
    mThumbnail = new cTSPreviewThumbnail(true);
    if (mThumbnail) {
        cRZAutoRefCount<cIGZWinProcOwner> owner;
        if (window->GetChildAsRecursive(0x6c855807, 0x5386d516, (void**)owner.AsPPObj())) {
            cRZAutoRefCount<cIGZUnknown> proc;
            if (mThumbnail->QueryInterface(0x22e85d8e, (void**)proc.AsPPObj())) owner->SetWinProc(proc);
        }
    }
    return true;
}

bool cTSWinProcViewPhotoAlbum::onDetach(cIGZWin* window, const cGZMessage& message) {
    mObject = 0;
    if (mThumbnail) {
        window->DeleteChild(mThumbnail->GetWindow());
        mThumbnail = 0;
    }
    mSelector = 0;
    mWindow = 0;
    mRegistration.Detach(this, 0);
    mName.clear();
    return true;
}

bool cTSWinProcViewPhotoAlbum::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x287259f6:
        return onBtnClickedID(window, message);
    }
    return false;
}

bool cTSWinProcViewPhotoAlbum::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (message.mData2 != 0xcc800571) return false;
    mSelector->Select(0);
    mStatus = 3;
    Close();
    return true;
}

void cTSWinProcViewPhotoAlbum::UpdateAlbumShotsBin() {
    if (mThumbnail) {
        mThumbnail->Preview_04(mObject);
        mThumbnail->Preview_06();
    }
}

bool cTSWinProcViewPhotoAlbum::DoMessage(cIGZMessage2* message) {
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (!message->QueryInterface(0x65297976, (void**)standard.AsPPObj())) return false;
    switch (standard->GetType()) {
    case 0xcdecfa41:
        if (mThumbnail) {
            UpdateAlbumShotsBin();
            UpdatePreviewThumbnail();
            return true;
        }
        break;
    case 0x8ca297e2:
        Close();
        return true;
    }
    return false;
}

const cRZString& cTSWinProcViewPhotoAlbum::GetName() {
    static cRZString name;
    return name;
}

void cTSWinProcViewPhotoAlbum::Bind(cBindTarget* target, cBindInfo*) {
    mStatus = 0;
    if (!mTarget || !target) return;
    cIGZSimManager* sim = GetSimManager();
    if (!sim) return;
    cBindManager* manager = sim->GetBindManager();
    if (!manager) return;
    mBoundObject = manager->GetObject(target->GetIndex());
}
