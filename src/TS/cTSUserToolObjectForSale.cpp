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

#define V(n) virtual void U##n();

// Flat guesses of the product interfaces; see cTSUserToolObjectDesign.cpp.
class cITSProductData {  // guess
public:
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12)
    virtual short H13(int id);  // guess
    V(14) V(15) V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28)
    V(29) V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39) V(40) V(41) V(42) V(43)
    V(44) V(45) V(46) V(47) V(48) V(49) V(50) V(51) V(52) V(53) V(54) V(55) V(56) V(57) V(58)
    V(59) V(60) V(61) V(62) V(63) V(64) V(65) V(66) V(67) V(68) V(69) V(70) V(71) V(72) V(73)
    V(74) V(75) V(76) V(77) V(78) V(79) V(80) V(81) V(82) V(83) V(84) V(85) V(86) V(87) V(88)
    V(89) V(90) V(91) V(92) V(93) V(94) V(95) V(96) V(97)
    virtual int H98();  // guess
};

class cITSProductWall {  // guess
public:
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14)
    V(15) V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29)
    V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39) V(40) V(41) V(42) V(43)
    V(44) V(45) V(46) V(47) V(48) V(49) V(50) V(51) V(52) V(53) V(54) V(55) V(56) V(57) V(58)
    V(59) V(60) V(61) V(62) V(63) V(64) V(65) V(66) V(67) V(68) V(69) V(70) V(71) V(72) V(73)
    V(74) V(75) V(76) V(77) V(78) V(79) V(80) V(81) V(82) V(83) V(84) V(85) V(86) V(87) V(88)
    V(89) V(90) V(91) V(92) V(93)
    virtual void H94(int mode);  // guess
    virtual void H95();  // guess
    V(96) V(97) V(98) V(99) V(100) V(101) V(102) V(103) V(104) V(105) V(106) V(107)
    V(108) V(109) V(110) V(111) V(112) V(113) V(114) V(115) V(116) V(117) V(118)
    virtual void H119(bool a, bool b);  // guess
    virtual cITSProductData* H120();  // guess
};
#undef V

struct cTSLocation {  // guess
    int x;
    int y;
    int level;
};

class cTSUserToolObjectForSale : public cTSUserToolBuyBuild {  // guess
public:
    virtual void V00(); virtual void V01(); virtual cITSProductWall* BuildProduct(int x, int y, float* point, int a4);  // guess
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
    void Highlight();
    void Unhighlight();
    static bool IsSellable(cITSProductData* product);  // guess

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
    float point[3];
    cITSProductWall* target = BuildProduct(x, y, point, 0);
    if (mThumbnail.mPtr != target) Unhighlight();
    mThumbnail = target;
    mFlag50 = mThumbnail.mPtr != 0;
    Highlight();
}

// Not matching yet
bool cTSUserToolObjectForSale::IsSellable(cITSProductData* product) {
    // The real implementation uses trace helpers this unit doesn't know yet.
    return product->H98() != 0;
}

void cTSUserToolObjectForSale::Highlight() {
    if (!mFlag50) return;
    if (!mThumbnail.mPtr) return;
    if (!mThumbnail.mPtr->H120()) return;
    if (!IsSellable(mThumbnail.mPtr->H120())) return;
    mThumbnail.mPtr->H94(6);
    if (mThumbnail.mPtr->H120()->H98() == 0x13) {
        mThumbnail.mPtr->H119(false, false);
    }
}

void cTSUserToolObjectForSale::Unhighlight() {
    if (!mFlag50) return;
    if (!mThumbnail.mPtr) return;
    if (!mThumbnail.mPtr->H120()) return;
    if (!IsSellable(mThumbnail.mPtr->H120())) return;
    mThumbnail.mPtr->H95();
    mThumbnail.mPtr->H94(mThumbnail.mPtr->H120()->H13(0x47));
    if (mThumbnail.mPtr->H120()->H98() == 0x13) {
        mThumbnail.mPtr->H119(true, false);
    }
}

void cTSUserToolObjectForSale::OnDeactivateTool() {
    if (mHost.mPtr) {
        mThumbnail = 0;
        mFlag50 = false;
        SetCursorID(1);
    }
}