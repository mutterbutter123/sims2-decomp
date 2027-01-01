// cTSUserToolCameraHandDrag: the camera tool that drags the view by hand.
#include "IGZUnknown.h"
#include "cIGZMessage2.h"

// guess: class and member names are inferred from behaviour.

class cIGZVariant;
class cTSUserToolHost;

class cITSUserTool : public cIGZMessageTarget2 {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual void Tool06();
    virtual void Tool07();
    virtual void Tool08();
    virtual void Tool09();
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);
    virtual void StateChange(uint32 state);
    virtual void Tool12();
    virtual void Tool13();
    virtual void Tool14();
    virtual uint32 GetID();
};

class cTSUserToolBase : public cITSUserTool {
public:
    virtual ~cTSUserToolBase();

    cTSUserToolHost* mHost;  // guess
    uint32 mUnknown08[5];    // guess
};

class cTSUserToolCameraBase : public cTSUserToolBase {
public:
    virtual ~cTSUserToolCameraBase();

    uint32 mUnknown1C[4];  // guess
};

class cTSUserToolCameraHandDrag : public cTSUserToolCameraBase {
public:
    cTSUserToolCameraHandDrag();

    uint32 mUnknown2C;  // guess
};

// guess: stub, needed so that the vtable and deleting destructor are emitted
// Not matching yet
cTSUserToolCameraHandDrag::cTSUserToolCameraHandDrag() {}
