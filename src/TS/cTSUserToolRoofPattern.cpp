// cTSUserToolRoofPattern: the build tool that applies roof patterns.
#include "IGZUnknown.h"

// guess: class, member and method names are inferred from behaviour.
class cIGZMessage2;
class cIGZVariant;
class cTSUserToolHost;

class cITSStateRenderer : public cIGZUnknown {  // guess
public:
    virtual void Renderer03();
    virtual void Shutdown();  // slot 4
};

class cVariantRef {  // guess
public:
    // Not matching yet
    ~cVariantRef() {
        if (mPtr) mPtr->Release();
    }
    cVariantRef& operator=(cIGZUnknown* other);

    cITSStateRenderer* mPtr;  // guess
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
    virtual void CallHost37();  // guess

    cTSUserToolHost* mHost;  // guess
    uint32 mUnknown08[5];    // guess
};

class cTSUserToolOneButton : public cTSUserToolBase {
public:
    virtual void CallHost19();  // guess

    uint32 mUnknown1C[5];  // guess
};

class cTSUserToolBuyBuild : public cTSUserToolOneButton {
public:
    virtual bool Init(cIGZVariant* args);
    virtual ~cTSUserToolBuyBuild() throw();  // guess

    uint32 mUnknown30[8];  // guess
};

class cTSSimulatorMode {  // guess
public:
#define V(n) virtual void Mode##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15)
    V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27)
#undef V
    virtual int GetMode();           // guess
    virtual void SetMode(int mode);  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cTSUserToolRoofPattern : public cTSUserToolBuyBuild {
public:
    virtual bool Shutdown();
    virtual ~cTSUserToolRoofPattern() throw();

    cVariantRef mRenderer;  // guess (+0x50)
    int mSavedMode;         // guess (+0x54)
};

cTSUserToolRoofPattern::~cTSUserToolRoofPattern() throw() {}

bool cTSUserToolRoofPattern::Shutdown() {
    if (mRenderer.mPtr) {
        mRenderer.mPtr->Shutdown();
        mRenderer = 0;
    }
    cTSSimulatorMode* mode = GetSimulatorMode();
    if (mode->GetMode() == 3 && mSavedMode != 3) mode->SetMode(mSavedMode);
    return true;
}
