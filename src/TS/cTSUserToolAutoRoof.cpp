// cTSUserToolAutoRoof: the build tool that places automatic roofs.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZMessage2;
class cIGZVariant;

class cIGZVariant : public cIGZUnknown {  // guess
public:
#define V(n) virtual void Variant##n();
    V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18)
    V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34)
    V(35) V(36) V(37) V(38) V(39) V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(50)
    V(51) V(52) V(53) V(54) V(55) V(56) V(57) V(58) V(59) V(60) V(61) V(62) V(63) V(64) V(65) V(66)
    V(67) V(68) V(69) V(70) V(71) V(72) V(73) V(74) V(75) V(76) V(77)
#undef V
    virtual uint32* GetRefUint32();  // guess
};

class cTSSimulatorMode {  // guess
public:
#define V(n) virtual void Mode##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15)
    V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27)
#undef V
    virtual int GetMode();          // guess
    virtual void SetMode(int mode);  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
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
    virtual bool Shutdown();
    virtual ~cTSUserToolBase();
    virtual void Base17();
    virtual void Base18();
    virtual void Base19();
    virtual void Base20();
    virtual void Base21(cIGZUnknown* data, uint32 value);  // guess
    virtual void Base22();
    virtual void Base23();
    virtual void Base24();
    virtual void Base25();
    virtual void Base26();
    virtual void Base27();
    virtual void Base28();
    virtual void Base29();
    virtual void Base30();
    virtual void Base31();
    virtual void Base32();
    virtual void Base33();
    virtual void Base34();
    virtual void Base35();
    virtual void Base36();
    virtual void Base37();

    cRZAutoRefCount<cIGZUnknown> mHost;  // guess
    uint32 mUnused[18];  // guess
};

class cTSUserToolOneButton : public cTSUserToolBase {
public:
    virtual ~cTSUserToolOneButton();
};

class cTSUserToolBuyBuild : public cTSUserToolOneButton {
public:
    virtual bool Init(cIGZVariant* args);
    bool GetCursorData(int which, cIGZUnknown** out);  // guess
};

class cTSUserToolAutoRoof : public cTSUserToolBuyBuild {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual void ShowTooExpensive();
    virtual ~cTSUserToolAutoRoof();

    void PlaceRoofs(uint32 id, bool lowBit);  // guess
    void RemoveAllRoofs();                    // guess

    int mPreviousView;  // guess
};

extern uint32 kTooExpensiveCursor;  // guess

bool cTSUserToolAutoRoof::Init(cIGZVariant* args) {
    cTSUserToolBuyBuild::Init(args);
    if (!args) return true;
    uint32 value = *args->GetRefUint32();
    uint32 id = value >> 1;
    cTSSimulatorMode* mode = GetSimulatorMode();
    mPreviousView = mode->GetMode();
    mode->SetMode(3);
    if (*args->GetRefUint32() != 0xdeadbeef) {
        if (id) PlaceRoofs(id, (value & 1) != 0);
        else RemoveAllRoofs();
    }
    return true;
}

bool cTSUserToolAutoRoof::Shutdown() {
    cTSSimulatorMode* mode = GetSimulatorMode();
    if (mode->GetMode() == 3 && mPreviousView != 3)
        mode->SetMode(mPreviousView);
    return true;
}

void cTSUserToolAutoRoof::ShowTooExpensive() {
    cRZAutoRefCount<cIGZUnknown> data;
    if (GetCursorData(0x16, reinterpret_cast<cIGZUnknown**>(&data.mPtr)))
        Base21(data.mPtr, kTooExpensiveCursor);
}
