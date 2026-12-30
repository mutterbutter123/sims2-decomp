// cTSUserToolObjectForSale: the tool for selling placed objects.
#include <vector>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZMessage2;
class cIGZVariant;

class cTSUserToolHost;

// Owning pointer that can also be copied and built from a plain pointer.
// The destructor is only declared here: the game calls the shared out-of-line
// instantiation, so this unit must not define it.
template <class T>
class tProductPtr {  // guess
public:
    ~tProductPtr();
    tProductPtr& operator=(T* other);
    T* mPtr;
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSUserTool : public cIGZMessageTarget2 {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual bool ToolUnknown06(cIGZUnknown* object);  // guess
    virtual bool ToolUnknown07(bool active);  // guess
    virtual bool ToolUnknown08(int a1, int button, int a3, int a4);  // guess
    virtual bool ToolUnknown09(int a1, int button, int a3, int a4);  // guess
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);  // guess
    virtual void StateChange(uint32 state);
    virtual void Update();  // guess
    virtual void ToolUnknown13();
    virtual void ToolUnknown14();
    virtual uint32 GetID();  // guess
};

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
    virtual void SetCursorID(int id);  // guess
    virtual void BaseUnknown24();
    virtual void BaseUnknown25();
    virtual void BaseUnknown26();
    virtual void BaseUnknown27();
    virtual void BaseUnknown28();
    virtual void BaseUnknown29();
    virtual void BaseUnknown30();
    virtual void BaseUnknown31();
    virtual void BaseUnknown32();
    virtual void BaseUnknown33();
    virtual void BaseUnknown34();
    virtual void BaseUnknown35();
    virtual void BaseUnknown36();
    virtual void BaseUnknown37();

    void SetPlacementMode(int mode);  // guess

    cRZAutoRefCount<cTSUserToolHost> mHost;  // guess
    int mUnknown08[2];
    bool mMouseCaptured;  // guess
    int mMouseX;
    int mMouseY;
};

class cTSUserToolOneButton : public cTSUserToolBase {
public:
    virtual ~cTSUserToolOneButton();
    virtual bool ToolUnknown07(bool active);  // guess
    virtual bool ToolUnknown09(int a1, int button, int a3, int a4);  // guess
    virtual void CallHost19();  // guess
    virtual void ButtonUnknown39();
    virtual void AddKey(uint32 key);  // guess
    virtual void SetFlag(bool value);  // guess
    virtual void OnMove(uint32 flags, int x, int y);  // guess
    virtual void OnButtonDown(int x, int y);  // guess
    virtual void OnButtonUp(int x, int y);  // guess
    virtual void OnMovePoint(int x, int y);  // guess
    virtual bool ButtonUnknown46(int* point);  // guess
    virtual bool ButtonUnknown47(int* point);  // guess
    virtual void ButtonUnknown48();
    virtual void ButtonUnknown49();

    int mUnknown1c[5];
};

class cTSUserToolBuyBuild : public cTSUserToolOneButton {
public:
    virtual ~cTSUserToolBuyBuild() throw();

    std::vector<int> mUnknown30;  // guess
    uint16 mUnknown3c = 0;        // guess
    bool mUnknown3e = false;      // guess
    uint16 mUnknown40 = 0xffff;   // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown44;  // guess
    uint32 mUnknown48 = 0;        // guess
    bool mCancelled = false;      // guess
    bool mUnknown4d = false;      // guess
};

class cITSProductWall;  // guess

struct cTSLocation {  // guess
    int x;
    int y;
    int level;
};

class cTSUserToolObjectForSale : public cTSUserToolBuyBuild {  // guess
public:
    virtual void V00(); virtual void V01(); virtual cITSProductWall* BuildProduct(int x, int y, cITSProductWall** product, int a4);  // guess
    virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual ~cTSUserToolObjectForSale();
    virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31();
    virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35();
    virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40(); virtual void V41(); virtual void V42();
    virtual void OnEventDown(int* pos);
    virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47();
    virtual void V48();
    virtual void OnDeactivateTool();
    virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53();
    virtual void V54();

    void SetFocus(const cTSLocation& location);  // guess
    void UpdateTarget(int x, int y);             // guess
    void Highlight();                            // guess
    void Unhighlight();                          // guess

    bool mFlag50;              // guess
    char mPad51[3];
    tProductPtr<cITSProductWall> mThumbnail;  // guess
};

cTSUserToolObjectForSale::~cTSUserToolObjectForSale() {
}

void cTSUserToolObjectForSale::OnEventDown(int* pos) {
    SetFocus(*(const cTSLocation*)pos);
    UpdateTarget(pos[0], pos[1]);
    if (mFlag50) SetCursorID(0x3b);
}

void cTSUserToolObjectForSale::UpdateTarget(int x, int y) {
    // The game reserves a 12-byte local area and only uses the first slot, so keep
    // the same footprint. product is left uninitialized, like the game.
    int productSpace[3];
    cITSProductWall** product = (cITSProductWall**)&productSpace[0];
    cITSProductWall* target = BuildProduct(x, y, product, 0);
    if (mThumbnail.mPtr != target) Unhighlight();
    mThumbnail = target;
    mFlag50 = mThumbnail.mPtr != 0;
    Highlight();
}

void cTSUserToolObjectForSale::Highlight() {
    // Not matching yet
    if (mFlag50) mFlag50 = mThumbnail.mPtr != 0;
}

void cTSUserToolObjectForSale::Unhighlight() {
    // Not matching yet
    if (mFlag50) mFlag50 = mThumbnail.mPtr != 0;
}

void cTSUserToolObjectForSale::OnDeactivateTool() {
    if (mHost.mPtr) {
        mThumbnail = 0;
        mFlag50 = false;
        SetCursorID(1);
    }
}