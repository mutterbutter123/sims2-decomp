// cTSUserToolCameraMiddleClick: the camera tool that rotates the view with the middle mouse button.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: member and method names here are inferred from behaviour.

class cIGZMessage2;
class cIGZVariant;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSUserTool : public cIGZMessageTarget2 {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual void Tool06();
    virtual bool SetActive(bool active);  // guess
    virtual bool MouseEvent();
    virtual bool KeyEvent();
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);
    virtual void StateChange(uint32 state);
    virtual void Tool12();
    virtual void Tool13();
    virtual void Tool14();
    virtual uint32 GetID();
};

class cTSUserToolBase : public cITSUserTool {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();
    virtual bool SetActive(bool active);  // guess
    // The game's base destructor releases a ref-counted member, so it has a
    // user-declared destructor; declaring it keeps the compiler from inlining
    // the implicit chain into the derived destructors.
    virtual ~cTSUserToolBase();

    cRZAutoRefCount<cIGZUnknown> mHost;  // guess: +0x04
    uint32 mUnknown08;                   // guess
    uint32 mUnknown0C;                   // guess
    bool mbUnknown10;                    // guess
    int mUnknown14;                      // guess
    int mUnknown18;                      // guess
};

class cTSUserToolCameraBase : public cTSUserToolBase {
public:
    virtual bool HandleRequest(uint32 a, uint32 b, const void* event);
    virtual bool HandleRequest2(uint32 a, uint32 b, const void* event);
    // The game's middle-click destructor chains through an out-of-line
    // CameraBase destructor thunk (which sets this class's vtable and then
    // runs the cTSUserToolBase destructor), so declare one here.
    virtual ~cTSUserToolCameraBase();  // guess

    void* mUnknown1C;                    // guess: used while rotating
    unsigned char mUnknown20[9];         // guess
    unsigned char mbRotating;            // guess: cleared by EndRotation
    unsigned char mUnknown2A[0xE];       // guess
};

class cTSUserToolCameraMiddleClick : public cTSUserToolCameraBase {
public:
    cTSUserToolCameraMiddleClick();  // guess
    static cTSUserToolCameraMiddleClick* Create();  // guess
    virtual bool Shutdown();
    virtual bool SetActive(bool active);
    virtual uint32 GetID();
    // The game's destructor calls __EH_prolog.
    virtual ~cTSUserToolCameraMiddleClick() throw();

    void EndRotation();  // guess
    void RemoveIcon();   // guess

    cRZAutoRefCount<cIGZUnknown> mIcon;  // guess: +0x38
    int mCount;                           // guess: +0x3c
};

// guess: stub, needed so that the vtable and ??_G are emitted
// Not matching yet
cTSUserToolCameraMiddleClick::cTSUserToolCameraMiddleClick() {}

// Not matching yet
cTSUserToolCameraMiddleClick* cTSUserToolCameraMiddleClick::Create() {
    return new cTSUserToolCameraMiddleClick();
}

// The game's destructor checks the icon, calls RemoveIcon, then the compiler
// releases the icon member and runs the base destructor chain.
cTSUserToolCameraMiddleClick::~cTSUserToolCameraMiddleClick() throw() {
    if (mIcon)
        RemoveIcon();
}

bool cTSUserToolCameraMiddleClick::SetActive(bool active) {
    if (!active) EndRotation();
    return true;
}

bool cTSUserToolCameraMiddleClick::Shutdown() {
    EndRotation();
    return cTSUserToolBase::Shutdown();
}

uint32 cTSUserToolCameraMiddleClick::GetID() {
    return 0x4bb0ef8e;
}

// EndRotation is declared but not defined here: the game's SetActive calls it
// out of line (a06831aa), so defining it in this TU would let the compiler
// inline an empty body and drop the call.