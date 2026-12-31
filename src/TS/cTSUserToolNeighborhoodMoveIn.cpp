// cTSUserToolNeighborhoodMoveIn: the neighborhood tool that moves a family into a house.
#include "cRZAutoRefCount.h"

struct cTSLocation {  // guess
    int x;
    int y;
    int level;
};

class cTSInputState {  // guess
public:
#define V(n) virtual void Input##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07)
    V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15)
#undef V
    virtual bool IsEnabled();  // guess
};

class cIGZMessageSink {  // guess
public:
#define V(n) virtual void Sink##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11)
    V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23)
    V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32)
#undef V
    virtual cTSInputState* GetInputState();  // guess
};
cIGZMessageSink* GetGZMessageSink();

class cRZStopwatch {  // guess
public:
    ~cRZStopwatch();
    bool IsRunning() const;
    uint32 GetElapsed() const;
    void Stop();
    unsigned char mData[0x18];
};

class cTerrainMessageRegistration {  // guess
public:
    ~cTerrainMessageRegistration();
    uint32 mData[2];  // guess
};

class cITSFieldTarget {  // guess
public:
    virtual void T00();
    virtual void T01();
    virtual uint32 Release();
    virtual void T03();
    virtual void* Check(int a, int b, int c);  // guess
};


class cITSC8Target {  // guess
public:
#define V(n) virtual void C##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09)
    V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19)
    V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29)
    V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39)
    V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48) V(49)
    V(50) V(51) V(52) V(53) V(54) V(55) V(56) V(57) V(58) V(59)
    V(60) V(61) V(62) V(63) V(64) V(65) V(66) V(67) V(68) V(69)
    V(70) V(71) V(72) V(73) V(74) V(75) V(76) V(77) V(78) V(79)
    V(80) V(81) V(82) V(83) V(84)
#undef V
    virtual void CloseThing();  // guess
    virtual bool IsShown();  // guess
};

class cITSC8Holder {  // guess
public:
    virtual void H00();
    virtual void H01();
    virtual uint32 Release();
    virtual cITSC8Target* GetTarget();  // guess
};

class cTSNHoodUserToolBase {
public:
    virtual void Base00(); virtual void Base01(); virtual void Base02(); virtual void Base03();
    virtual void Base04(); virtual void Base05(); virtual void Base06();
    virtual bool SetActive(bool active);  // guess
    virtual void Base08(); virtual void Base09(); virtual void Base10(); virtual void Base11();
    virtual void Base12();
    virtual void UnidentifiedSlot13();  // guess
    virtual void Base14(); virtual void Base15();
    virtual ~cTSNHoodUserToolBase();
    virtual bool OnMouseEventInternal(uint32 flags, uint32 type, const cTSLocation& location);  // guess
    virtual void Base18(); virtual void Base19(); virtual void Base20(); virtual void Base21();
    virtual void Base22(); virtual void Base23(); virtual void Base24(); virtual void Base25();
    virtual void Base26();
    virtual void HideTooltip();  // guess
    virtual void Base28(); virtual void Base29(); virtual void Base30(); virtual void Base31();
    virtual void Base32(); virtual void Base33(); virtual void Base34(); virtual void Base35();
    virtual void Slot36(int value);  // guess
    virtual void Base37();

    void KillTooltip();  // guess

    unsigned char mUnknown04[0x78];  // guess
};

class cTSUserToolNeighborhoodMoveIn : public cTSNHoodUserToolBase {
public:
    virtual bool SetActive(bool active);
    virtual void UnidentifiedSlot13();
    virtual ~cTSUserToolNeighborhoodMoveIn() throw();
    virtual bool OnMouseEventInternal(uint32 flags, uint32 type, const cTSLocation& location);
    virtual void HideTooltip();

    void HelperA(const cTSLocation& location);  // guess
    void HidePopups();                          // guess
    void MoveFamilyPicture(const cTSLocation& location);  // guess
    void HelperB(const cTSLocation& location);  // guess

    int mField7c;                              // guess
    int mField80;                              // guess
    unsigned char mUnknown84[0xc];             // guess
    cRZStopwatch mStopwatch;                   // guess
    unsigned char mUnknownA8[0xc];             // guess
    cTerrainMessageRegistration mRegistration; // guess
    cRZAutoRefCount<cITSFieldTarget> mFieldBc; // guess
    cRZAutoRefCount<cIGZUnknown> mFieldC0;     // guess
    cRZAutoRefCount<cIGZUnknown> mFieldC4;     // guess
    cRZAutoRefCount<cITSC8Holder> mFieldC8;    // guess
    cRZAutoRefCount<cITSC8Holder> mFieldCC;    // guess
    unsigned char mUnknownD0[4];               // guess
    cRZAutoRefCount<cIGZUnknown> mFieldD4;     // guess
};

bool cTSUserToolNeighborhoodMoveIn::SetActive(bool active) {
    if (!active) {
        if (mFieldC8 && mFieldC8->GetTarget()->IsShown()) {
            mField80 = 0;
            mFieldC8->GetTarget()->CloseThing();
        }
        if (mFieldCC) mFieldCC->GetTarget()->CloseThing();
    }
    return cTSNHoodUserToolBase::SetActive(active);
}

void cTSUserToolNeighborhoodMoveIn::UnidentifiedSlot13() {
    if (mStopwatch.IsRunning() && mStopwatch.GetElapsed() > 0xfa) {
        mStopwatch.Stop();
        if (mField80 && mFieldBc && mFieldBc->Check(mField80, mField7c, 0)) {
            Slot36(mField80);
        }
    }
}

// Not matching yet
bool cTSUserToolNeighborhoodMoveIn::OnMouseEventInternal(uint32 flags, uint32 type, const cTSLocation& location) {
    uint32 eventType = type;
    if (GetGZMessageSink()->GetInputState()->IsEnabled()) {
        switch (eventType) {
        case 3:
            MoveFamilyPicture(location);
            HelperB(location);
            return true;
        case 4:
            HelperA(location);
            return true;
        case 5:
            return true;
        case 6:
            HidePopups();
            return true;
        case 10:
            HelperB(location);
            return true;
        default:
            return false;
        }
    }
    HidePopups();
    return true;
}

void cTSUserToolNeighborhoodMoveIn::HideTooltip() {
    if (mFieldC8) mFieldC8->GetTarget()->CloseThing();
    cTSNHoodUserToolBase::KillTooltip();
}

cTSUserToolNeighborhoodMoveIn::~cTSUserToolNeighborhoodMoveIn() throw() {}
