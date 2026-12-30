// cTSUserToolBuyBuild: what the buy and build tools share, such as the cost display.
#include <vector>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZVariant;
class cITSReagent;
class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

struct cRZPoint { int x, y; };

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cIGZWindow;

class cTSUserToolHost : public cIGZUnknown {  // guess
public:
    virtual void Host03();
    virtual void Host04();
    virtual void Host05();
    virtual void Host06();
    virtual void Host07();
    virtual void Host08();
    virtual void Host09();
    virtual void Host10();
    virtual void Host11();
    virtual void Host12();
    virtual void Host13();
    virtual void Host14();
    virtual cIGZWindow* GetWindow();  // guess
    virtual void Host16();
    virtual void Host17();
    virtual void Host18();
    virtual void Host19();
    virtual void Host20();
    virtual void Host21();
    virtual void Host22();
    virtual void Host23();
    virtual void Host24();
    virtual void Host25();
    virtual void Host26();
    virtual void Host27();
    virtual void Host28();
    virtual void Host29();
    virtual void Host30();
    virtual void Host31();
    virtual void Host32();
    virtual void Host33();
    virtual void Host34();
    virtual void Host35();
    virtual void Host36();
    virtual void Host37();
    virtual void ShowCost(int cost, int tooExpensive);  // guess
    virtual void HideCost();  // guess
    virtual void Host40(float value);  // guess
    virtual void Host41();
    virtual void Host42();
};

class cITSUserTool : public cIGZMessageTarget2 {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual bool ToolUnknown06(cIGZUnknown* object);  // guess
    virtual bool ToolUnknown07(bool active);  // guess
    virtual bool ToolUnknown08(int a1, int button, const cRZPoint* point, bool a4);  // guess
    virtual bool ToolUnknown09(int a1, int button, const cRZPoint* point, bool a4);  // guess
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);  // guess
    virtual void StateChange(uint32 state);
    virtual void Update();  // guess
    virtual void ToolUnknown13();
    virtual void ToolUnknown14();
    virtual uint32 GetID();  // guess
};

class cPosition;
class cQuaternion;
class cIGZEffect;

class cTSUserToolBase : public cITSUserTool {
public:
    virtual bool Shutdown();
    virtual ~cTSUserToolBase();
    virtual bool ToolUnknown07(bool active);  // guess
    virtual void BaseUnknown17();
    virtual void BaseUnknown18();
    virtual void BaseUnknown19();
    virtual void BaseUnknown20();
    virtual void BaseUnknown21();
    virtual void BaseUnknown22();
    virtual void BaseUnknown23();
    virtual void BaseUnknown24();
    virtual void BaseUnknown25();
    virtual void SetEffectPosition(const cPosition* position, cIGZEffect* effect);  // guess
    virtual void SetEffectRotation(const cQuaternion& rotation, cIGZEffect* effect);  // guess
    virtual void RestartEffect(const char* name, cIGZEffect** effect);  // guess
    virtual void BaseUnknown29();
    virtual void BaseUnknown30();
    virtual void BaseUnknown31();
    virtual void BaseUnknown32();
    virtual void BaseUnknown33();
    virtual void BaseUnknown34();
    virtual void BaseUnknown35();
    virtual void BaseUnknown36();
    virtual void BaseUnknown37();

    void CaptureMouse();  // guess
    void ReleaseMouse();  // guess
    bool IsMouseCaptured();  // guess
    bool CheckToolState(int cost);  // guess
    void SetToolState(int cost);  // guess
    void SetToolFloat(float value);  // guess
    void HideCursorA();  // guess
    void HideCursorB();  // guess

    cRZAutoRefCount<cTSUserToolHost> mHost;  // guess
    int mUnknown08[2];
    bool mMouseCaptured;  // guess
    int mMouseX;
    int mMouseY;
};

class cTSUserToolOneButton : public cTSUserToolBase {
public:
    cTSUserToolOneButton();
    virtual ~cTSUserToolOneButton();
    virtual bool ToolUnknown07(bool active);  // guess
    virtual bool ToolUnknown09(int a1, int button, const cRZPoint* point, bool a4);  // guess
    virtual void CallHost19();  // guess
    virtual void ButtonUnknown39();
    virtual void AddKey(uint32 key);  // guess
    virtual void SetFlag(bool value);  // guess
    virtual void OnMove(uint32 flags, const cRZPoint& point);  // guess
    virtual void OnButtonDown(const cRZPoint& point);  // guess
    virtual void OnButtonUp(const cRZPoint& point);  // guess
    virtual void OnMovePoint(const cRZPoint& point);  // guess
    virtual bool ButtonUnknown46(const cRZPoint* point);  // guess
    virtual bool ButtonUnknown47(const cRZPoint* point);  // guess
    virtual void ButtonUnknown48();
    virtual void ButtonUnknown49();

    int mUnknown1c[5];
};

class cTSUserToolBuyBuild : public cTSUserToolOneButton {
public:
    cTSUserToolBuyBuild();
    virtual bool Init(cIGZVariant* args);
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);  // guess
    virtual ~cTSUserToolBuyBuild() throw();
    virtual void OnButtonUp(const cRZPoint& point);  // guess
    virtual void Cancel();  // guess
    virtual bool IsFreeBuild();  // guess
    virtual void BuildUnknown52();
    virtual void BuildUnknown53();
    virtual void BuildUnknown54();

    bool GetCursorData(int which, cIGZUnknown** out);  // guess

    std::vector<int> mUnknown30;  // guess
    uint16 mUnknown3c = 0;        // guess
    bool mUnknown3e = false;      // guess
    uint16 mUnknown40 = 0xffff;   // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown44;  // guess
    uint32 mUnknown48 = 0;        // guess
    bool mCancelled = false;      // guess
    bool mUnknown4d = false;      // guess
};

class cITSFunds {  // guess
public:
#define V(n) virtual void Funds##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15)
    V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28)
#undef V
    virtual int GetFunds();  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {
public:
    virtual cITSFunds* GetActiveFamily();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cTSPersonGlobals : public cIGZUnknown {  // guess
public:
#define V(n) virtual void PG##n();
    V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18)
    V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31)
#undef V
    virtual bool GetCursorData(int which, cIGZUnknown** out);  // guess
};
cTSPersonGlobals* GetPersonGlobals();

// Not matching yet
cTSUserToolBuyBuild::cTSUserToolBuyBuild() {}  // guess

cTSUserToolBuyBuild::~cTSUserToolBuyBuild() throw() {
    mUnknown44 = 0;
    mUnknown48 = 0;
    mUnknown30.clear();
}

bool cTSUserToolBase::CheckToolState(int cost) {  // guess
    if (cost <= 0) return true;
    return cost <= GetNeighborhoodSystem()->GetActiveFamily()->GetFunds();
}

// Hides the cost shown by SetToolState.
void cTSUserToolBase::HideCursorA() {  // guess
    mHost->HideCost();
}

void cTSUserToolBase::HideCursorB() {  // guess
    mHost->Host42();
}

bool cTSUserToolBuyBuild::KeyCommand(cIGZMessage2* message, bool handled) {  // guess
    switch (message->GetType()) {
    case 0x8ca297e2:
        Cancel();
        if (IsMouseCaptured()) mCancelled = true;
        return true;
    default:
        return false;
    }
}

void cTSUserToolBuyBuild::OnButtonUp(const cRZPoint& point) {  // guess
    mCancelled = false;
}

bool cTSUserToolBuyBuild::GetCursorData(int which, cIGZUnknown** out) {  // guess
    cTSPersonGlobals* globals = GetPersonGlobals();
    if (!globals) return false;
    return globals->GetCursorData(which, out);
}

void cTSUserToolBase::SetToolState(int cost) {  // guess
    bool affordable = CheckToolState(cost);
    mHost->ShowCost(cost, !affordable);
}

void cTSUserToolBase::SetToolFloat(float value) {  // guess
    mHost->Host40(value);
}
