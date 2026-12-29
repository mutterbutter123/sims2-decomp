// cTSUserToolCameraMiddleClick: the camera tool that rotates the view with the middle mouse button.
#include "IGZUnknown.h"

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
    virtual bool Shutdown();
    virtual bool SetActive(bool active);  // guess
    virtual ~cTSUserToolBase();

    unsigned char mUnknown04[0x3c];  // guess
};

class cTSUserToolCameraBase : public cTSUserToolBase {
public:
    virtual bool HandleRequest(uint32 a, uint32 b, const void* event);
    virtual bool HandleRequest2(uint32 a, uint32 b, const void* event);
};

class cTSUserToolCameraMiddleClick : public cTSUserToolCameraBase {
public:
    cTSUserToolCameraMiddleClick();  // guess
    virtual bool Shutdown();
    virtual bool SetActive(bool active);
    virtual ~cTSUserToolCameraMiddleClick();

    void EndRotation();  // guess
};

// guess: stub, needed so that the vtable and ??_G are emitted
// Not matching yet
cTSUserToolCameraMiddleClick::cTSUserToolCameraMiddleClick() {}

bool cTSUserToolCameraMiddleClick::SetActive(bool active) {
    if (!active) EndRotation();
    return true;
}

bool cTSUserToolCameraMiddleClick::Shutdown() {
    EndRotation();
    return cTSUserToolBase::Shutdown();
}
