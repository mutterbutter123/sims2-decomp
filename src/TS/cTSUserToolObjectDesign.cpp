// cTSUserToolObjectDesign: the design tool that changes an object's price and design.
class cIGZVariant;

#define V(n) virtual void U##n();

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
    V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39) V(40) V(41) V(42) V(43) V(44)
    V(45) V(46) V(47) V(48) V(49) V(50) V(51) V(52) V(53) V(54) V(55) V(56) V(57) V(58) V(59)
    V(60) V(61) V(62) V(63) V(64) V(65) V(66) V(67) V(68) V(69) V(70) V(71) V(72) V(73) V(74)
    V(75) V(76) V(77) V(78) V(79) V(80) V(81) V(82) V(83) V(84) V(85) V(86) V(87) V(88) V(89)
    V(90) V(91) V(92) V(93)
    virtual void H94(int mode);  // guess
    virtual void H95();  // guess
    V(96) V(97) V(98) V(99) V(100) V(101) V(102) V(103) V(104) V(105) V(106) V(107)
    V(108) V(109) V(110) V(111) V(112) V(113) V(114) V(115) V(116) V(117) V(118)
    virtual void H119(bool a, bool b);  // guess
    virtual cITSProductData* H120();  // guess
};
#undef V

template <class T>
class tProductPtr {  // guess
public:
    tProductPtr& operator=(T* other);
    ~tProductPtr();
    // Not matching yet
    T* operator->() const { return mPtr; }
    // Not matching yet
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSCamera {  // guess
public:
#define V(n) virtual void Camera##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09)
    virtual void Shake(bool a, int b, float c);  // guess
#undef V
};

class cITSApplication {  // guess
public:
#define V(n) virtual void Application##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14)
    V(15) V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29)
    V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37)
#undef V
    virtual cITSCamera* GetCamera();  // guess
};
cITSApplication* GetApplication();

class cTSUserToolBuyBuild {
public:
#define V(n) virtual void Base##n();
    V(00) V(01) V(02) V(03)
    virtual bool Init(cIGZVariant* args);
    V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15)
    virtual ~cTSUserToolBuyBuild();
    V(17) V(18) V(19) V(20) V(21) V(22)
    virtual void Base23(int value);  // guess
    V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37)
    virtual void OnActivateTool();  // guess
    V(39) V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48)
    virtual void OnDeactivateTool();  // guess
    V(50)
    virtual bool IsFreeBuild();  // guess
    V(52) V(53) V(54)
#undef V
    unsigned char mUnknown04[0x50];  // guess
};

class cTSUserToolObjectDesign : public cTSUserToolBuyBuild {
public:
    virtual bool Init(cIGZVariant* args);
    virtual ~cTSUserToolObjectDesign();
    virtual void OnActivateTool();
    virtual void OnDeactivateTool();

    void SetHighlightDrawMode(int mode);  // guess

    int mPrice;                                   // guess
    tProductPtr<cITSProductWall> mPressed;  // guess
    tProductPtr<cITSProductWall> mHighlighted;  // guess
};

void cTSUserToolObjectDesign::OnActivateTool() {
    cITSCamera* camera = GetApplication()->GetCamera();
    if (camera) camera->Shake(false, 0, 0.0f);
    Base23(0x39);
    mHighlighted = 0;
    mPressed = 0;
}

void cTSUserToolObjectDesign::OnDeactivateTool() {
    Base23(1);
    if (mHighlighted) {
        mHighlighted->H95();
        SetHighlightDrawMode(mHighlighted->H120()->H13(0x47));
    }
    mHighlighted = 0;
    mPressed = 0;
}

void cTSUserToolObjectDesign::SetHighlightDrawMode(int mode) {
    mHighlighted->H94(mode);
    if (mHighlighted->H120()->H98() == 0x13) {
        mHighlighted->H119(mode != 6, mode == 6);
    }
}

cTSUserToolObjectDesign::~cTSUserToolObjectDesign() {}
