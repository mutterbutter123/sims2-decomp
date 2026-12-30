// cTSUserToolNHoodEyedropper: the neighborhood eyedropper tool.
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
    void ClearHighlight();  // guess
    void AbortOperation();  // guess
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
        ClearHighlight();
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
        AbortOperation();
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
