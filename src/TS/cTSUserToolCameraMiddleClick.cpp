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

// guess: icon interface names inferred from the game's vtable calls.
class cTSUserToolCameraIconParent;  // guess

class cTSUserToolCameraIconOwner : public cIGZUnknown {  // guess
public:
#define V(n) virtual void Owner##n();
    V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10)
#undef V
    virtual cTSUserToolCameraIconParent* GetParent();  // offset 0x2c
};

class cTSUserToolCameraIconParent : public cIGZUnknown {  // guess
public:
#define V(n) virtual void Parent##n();
    V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12)
    V(13) V(14) V(15) V(16) V(17) V(18) V(19) V(20)
#undef V
    virtual void RemoveIcon(cTSUserToolCameraIconOwner* owner);  // offset 0x54
};

class cTSUserToolCameraIcon : public cIGZUnknown {  // guess: the +0x38 member
public:
    virtual cTSUserToolCameraIconOwner* GetOwner();  // offset 0xc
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

    cRZAutoRefCount<cTSUserToolCameraIcon> mIcon;  // guess: +0x38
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

// The game clears the icon through the shared ref-counted assignment
// helper, but only when the icon is non-null. The repeated queries mirror
// the game's code, which re-queries instead of caching the pointers.
void cTSUserToolCameraMiddleClick::RemoveIcon() {
    if (mIcon) {
        if (mIcon->GetOwner()->GetParent())
            mIcon->GetOwner()->GetParent()->RemoveIcon(mIcon->GetOwner());
        mIcon = 0;
    }
}

// EndRotation is declared but not defined here: the game's SetActive calls it
// out of line (a06831aa), so defining it in this TU would let the compiler
// inline an empty body and drop the call.