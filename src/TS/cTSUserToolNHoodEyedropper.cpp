// cTSUserToolNHoodEyedropper: the neighborhood eyedropper tool.
#include <new>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cIGZVariant;

struct cTSLocation {  // guess
    int x;
    int y;
    int level;
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual void System10();
    virtual cIGZUnknown* GetOccupantManager();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSUserTool : public cIGZMessageTarget2 {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual void Tool06();
    virtual void Tool07();
    virtual void Tool08();
    virtual void Tool09();
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);
};

class cTSNHoodUserToolBase : public cITSUserTool {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    ~cTSNHoodUserToolBase();

    void SetCursorID(int cursor);  // guess

    uint32 mUnknown04[29];  // guess
};

class cTSWantMessage : public cIGZUnknown {  // guess
public:
    static void* operator new(size_t size);
    static void operator delete(void* ptr);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Msg03();
    virtual void Msg04();
    virtual void SetType(uint32 type);  // guess
    virtual void Msg06();
    virtual void Msg07();
    virtual void Msg08();
    virtual void Msg09();
    virtual void Msg10();
    virtual void SetToolID(uint32 id);  // guess
    virtual void Msg12();
    virtual void Msg13();
    virtual void Msg14();
    virtual void Msg15();
    virtual void SetData(int value);  // guess
    virtual void SetExtra(int value);  // guess
    virtual void Msg18();
    virtual void Msg19();
    virtual void Msg20();
    virtual void Msg21();
    virtual void Msg22();
    virtual void Msg23();
    virtual void Msg24();
    virtual void Msg25();
    virtual void Msg26();
    virtual void Msg27();
    virtual void Msg28();
    virtual void Msg29();
    virtual void Msg30();
    virtual void Msg31();
    virtual void Msg32();
    virtual void SetObject(cIGZUnknown* object);  // guess

    int mData[10];
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void Server03();
    virtual void Post(cTSWantMessage* message, int flags);  // guess
};
cTSMessageServer* GetMessageServer();

class cTSUserToolNHoodEyedropper : public cTSNHoodUserToolBase {
public:
    cTSUserToolNHoodEyedropper();  // guess
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);
    virtual ~cTSUserToolNHoodEyedropper() throw();
    virtual bool OnMouseEventInternal(uint32 flags, uint32 type, const cTSLocation& location);

    void OnMouseDown(const cTSLocation& location);  // guess
    void OnMouseMove(const cTSLocation& location);  // guess
    void OnMouseUp(const cTSLocation& location);    // guess
    void UnhighlightTarget();                       // guess
    void CancelTool();                              // guess
    void UpdateTarget(const cTSLocation& location);  // guess

    bool mbToolInitialized;                              // 78, guess
    bool mbMouseDown;                                    // 79, guess
    bool mUnknown7a;                                     // guess
    bool mbHighlighted;                                  // 7b, guess
    cRZAutoRefCount<cIGZUnknown> mOccupant;              // 7c, guess
    cRZAutoRefCount<cIGZUnknown> mOccupantManagerRef;    // 80, guess
};

// guess: stands in for the constructor, so the vtables are emitted here
// Not matching yet
cTSUserToolNHoodEyedropper::cTSUserToolNHoodEyedropper() {}

bool cTSUserToolNHoodEyedropper::Init(cIGZVariant* args) {
    cTSNHoodUserToolBase::Init(args);
    mOccupantManagerRef = GetNeighborhoodSystem()->GetOccupantManager();
    SetCursorID(0x38);
    mbToolInitialized = true;
    mbHighlighted = false;
    return true;
}

bool cTSUserToolNHoodEyedropper::Shutdown() {
    if (mbToolInitialized) {
        mbToolInitialized = false;
        UnhighlightTarget();
        mOccupant = 0;
        mbMouseDown = false;
        mOccupantManagerRef = 0;
        SetCursorID(1);
        return cTSNHoodUserToolBase::Shutdown();
    }
    return true;
}

bool cTSUserToolNHoodEyedropper::KeyCommand(cIGZMessage2* message, bool handled) {
    switch (message->GetType()) {
    case 0x8ca297e2:
        CancelTool();
        return true;
    }
    return false;
}

bool cTSUserToolNHoodEyedropper::OnMouseEventInternal(uint32 flags, uint32 type, const cTSLocation& location) {
    switch (type) {
    case 3:
        OnMouseMove(location);
        return true;
    case 4:
        OnMouseDown(location);
        return true;
    case 5:
        OnMouseUp(location);
        return true;
    default:
        return false;
    }
}

cTSUserToolNHoodEyedropper::~cTSUserToolNHoodEyedropper() throw() {}

void cTSUserToolNHoodEyedropper::OnMouseDown(const cTSLocation& location) {
    mbHighlighted = true;
    UpdateTarget(location);
    if (mbMouseDown)
        SetCursorID(0x38);
}

void cTSUserToolNHoodEyedropper::OnMouseMove(const cTSLocation& location) {
    UpdateTarget(location);
    if (!mbMouseDown || !mbHighlighted)
        SetCursorID(0x38);
}

void cTSUserToolNHoodEyedropper::CancelTool() {
    UnhighlightTarget();
    mOccupant = 0;
    mbMouseDown = false;
    SetCursorID(1);
    cRZAutoRefCount<cTSWantMessage> message(new cTSWantMessage);
    if (message) {
        message->SetType(0xac4dffc4);
        message->SetToolID(0x8c6582d2);
        message->SetData(0);
        GetMessageServer()->Post(message, 0);
    }
}

void cTSUserToolNHoodEyedropper::UnhighlightTarget() {
    if (!mbMouseDown || !mOccupant)
        return;
    cTSMessageServer* server = GetMessageServer();
    cRZAutoRefCount<cTSWantMessage> message(new cTSWantMessage);
    message->SetType(0x6d501e6e);
    message->SetObject(mOccupant);
    server->Post(message, 0);
}
