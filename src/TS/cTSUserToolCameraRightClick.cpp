// cTSUserToolCameraRightClick: camera tool driven by right-click input.
#include "IGZUnknown.h"

// guess: class, member and method names are inferred from behaviour.
class cIGZMessage2;
class cIGZVariant;
class cTSUserToolHost;

class cRightClickWindowA {
public:
    virtual void A00(); virtual void A01(); virtual void A02(); virtual void A03();
    virtual void A04(); virtual void A05();
    virtual class cRightClickWindowB* Next();  // offset 0x18
};

class cRightClickWindowB {
public:
#define V(n) virtual void B##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11)
    V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23)
    V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32)
#undef V
    virtual class cRightClickWindowC* Next();  // offset 0x84
};

class cRightClickWindowC {
public:
    virtual void C00(); virtual void C01(); virtual void C02(); virtual void C03();
    virtual void C04(); virtual void C05(); virtual void C06();
    virtual void SendRightClick(uint32 id);  // offset 0x1c
};

class cTSUserToolHost : public cIGZUnknown {
public:
#define V(n) virtual void Host##n();
    V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14)
#undef V
    virtual cRightClickWindowA* GetWindow();  // offset 0x3c
};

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
    virtual void StateChange(uint32 state);
    virtual void Tool12();
    virtual void Tool13();
    virtual void Tool14();
    virtual uint32 GetID();
};

class cTSUserToolBase : public cITSUserTool {
public:
    virtual ~cTSUserToolBase();
    virtual void Base17(); virtual void Base18(); virtual void Base19(); virtual void Base20();
    virtual void Base21();

    cTSUserToolHost* mHost;  // guess (+0x04)
    uint32 mUnknown08[5];    // guess
};

class cTSUserToolCameraBase : public cTSUserToolBase {
public:
    uint32 mUnknown1C[4];  // guess
};

class cTSUserToolCameraRightClick : public cTSUserToolCameraBase {
public:
    virtual bool Shutdown();
    virtual ~cTSUserToolCameraRightClick();

    void* mUnknown2C;              // guess (+0x2c)
    cIGZUnknown* mUnknown30;       // guess
    cIGZUnknown* mUnknown34;       // guess
    unsigned char mUnknown38[0x3fc];  // guess
};

// Not matching yet
cTSUserToolCameraRightClick::~cTSUserToolCameraRightClick() {
    if (mUnknown30) {
        mUnknown30->Release();
        mUnknown30 = 0;
    }
    if (mUnknown34) {
        mUnknown34->Release();
        mUnknown34 = 0;
    }
}

bool cTSUserToolCameraRightClick::Shutdown() {
    if (mUnknown2C) {
        mHost->GetWindow()->Next()->Next()->SendRightClick(0x299b1bf4);
        mUnknown2C = 0;
    }
    return cTSUserToolBase::Shutdown();
}
