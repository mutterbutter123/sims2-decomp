// cTSUISimEditorLite: a Sim editor without the full dialog.
#include <vector>
#include "cRZAutoRefCount.h"

// guess: member and method names are inferred from behaviour and the Mac version.

struct cRZRect {  // guess
    long left, top, right, bottom;
    bool operator==(const cRZRect& other) const;
};

struct cGZMessage {
    uint32 mType;
    uint32 mData1;
    uint32 mData2;
    uint32 mData3;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void DoMessage(cGZMessage& message);  // guess
};

template <class T>
class cAutoPtr {  // guess
public:
    cAutoPtr() : mPtr(0) {}
    // Not matching yet: the game has no standalone ??1?AV?$cAutoPtr@@... symbol, so this
    // destructor is only emitted inline inside ??1cTSUISimEditorLite@@UAE@XZ (a05eb234).
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSSimDescription : public cIGZUnknown {  // guess
public:
#define V(n) virtual void Description##n();
    V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19)
    V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34) V(35) V(36)
    V(37) V(38) V(39) V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(50) V(51) V(52) V(53)
    V(54) V(55) V(56) V(57) V(58) V(59) V(60) V(61) V(62) V(63) V(64) V(65) V(66) V(67)
    virtual void SetHairColor(uint32 color);  // guess
    V(69) V(70) V(71) V(72) V(73) V(74) V(75) V(76) V(77) V(78) V(79) V(80) V(81) V(82) V(83) V(84) V(85)
    V(86) V(87) V(88) V(89) V(90) V(91) V(92) V(93) V(94)
    virtual void CopyFrom(void* source);  // guess
#undef V
};

class cITSSimView : public cIGZUnknown {  // guess
public:
#define V(n) virtual void View##n();
    V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19)
    V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34) V(35) V(36)
    V(37) V(38) V(39) V(40)
    virtual void View41();                                      // guess
    virtual std::vector<cRZRect>* View42(uint32 a, uint32 b);   // guess
    V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(50) V(51) V(52) V(53)
    V(54) V(55) V(56) V(57) V(58) V(59) V(60) V(61) V(62) V(63) V(64) V(65) V(66) V(67) V(68)
    virtual void View69(uint32 a);                              // guess
    V(70)
    V(71) V(72)
    virtual void View73(uint32 a, uint32 b, uint32 c);          // guess
    V(74) V(75) V(76) V(77) V(78) V(79) V(80) V(81) V(82) V(83) V(84) V(85) V(86) V(87)
    V(88) V(89) V(90) V(91) V(92) V(93) V(94)
    virtual void SetSim(cITSSimDescription* sim);  // guess
#undef V
};

class cITSResourceFactory {  // guess
public:
    virtual void Factory00();
    virtual void Factory01();
    virtual void Factory02();
    virtual bool CreateInstance(uint32 clsid, uint32 iid, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();
    virtual void Unknown04();
    virtual void Unknown05();
    uint32 mRefCount;  // guess
};

class cITSUISimEditor : public cIGZUnknown {  // guess
public:
    virtual void UpdateModel(bool a, bool b);
    virtual void Editor04();
    virtual void SetCurrentSim(void* sim);    // guess
    virtual void SetHairColor(uint32 color);  // guess
    virtual void Editor07();
    virtual void Editor08();
    virtual void* GetEditorTarget();  // guess
    virtual void UpdateUI(uint32 flags);
#define E(n) virtual void Editor##n();
    E(11)
    virtual bool WearsPart(const cRZRect& rect, uint32 part, uint32 slot);  // guess
    E(13) E(14) E(15) E(16) E(17)
    virtual void NotifyComponentChange(uint32 component);  // guess
    E(19) E(20) E(21) E(22) E(23) E(24) E(25) E(26)
    virtual void SetSpecies(uint32 species);  // guess
    E(28) E(29) E(30) E(31) E(32)
    E(33) E(34) E(35) E(36) E(37) E(38) E(39) E(40) E(41) E(42) E(43) E(44) E(45) E(46) E(47) E(48)
    E(49) E(50) E(51) E(52) E(53) E(54) E(55) E(56) E(57) E(58) E(59) E(60) E(61) E(62) E(63) E(64) E(65)
    virtual void WearPart(uint32 a, uint32 b, uint32 c);  // guess
    E(67) E(68) E(69) E(70) E(71) E(72) E(73) E(74) E(75) E(76) E(77) E(78) E(79) E(80)
    virtual void ApplyHair(uint32 a, uint32 b);  // guess
    virtual void ApplyOverlay(uint32 p1, uint32 p2, uint32 p3, uint32 p4, uint32 p5, uint32 p6);  // guess
    E(83) E(84)
    virtual long CreateSim(uint32 a, uint32 b);  // guess
    virtual long CopySim(long source);           // guess
#undef E
};

class cTSUISimEditorBase : public cITSUISimEditor {  // guess
public:
    ~cTSUISimEditorBase();
    virtual void UpdateModel(bool a, bool b);

    char mBaseData[0x30 - 4];  // guess
};

// guess: the editor data block embedded at 0x38. Only the destructor matters
// here; its definition lives in the game (??1SimEditorData@@QAE@XZ).
class SimEditorData {  // guess
public:
    ~SimEditorData();  // guess
    void SetSpecies(uint32 species);  // guess
    void SetNeighborById(long id);  // guess
    unsigned char mUnknown00[0x30];  // guess
};

class cTSUISimEditorLite : public cRZUnknown, public cTSUISimEditorBase {
public:
    cTSUISimEditorLite();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUISimEditorLite();
    virtual void UpdateModel(bool a, bool b);
    virtual void SetCurrentSim(void* sim);
    virtual void SetHairColor(uint32 color);
    virtual bool WearsPart(const cRZRect& rect, uint32 part, uint32 slot);  // guess
    virtual void NotifyComponentChange(uint32 component);  // guess
    virtual void SetSpecies(uint32 species);  // guess
    virtual void ApplyOverlay(uint32 p1, uint32 p2, uint32 p3, uint32 p4, uint32 p5, uint32 p6);  // guess
    virtual void ApplyHair(uint32 a, uint32 b);  // guess
    virtual long CreateSim(uint32 a, uint32 b);  // guess
    virtual long CopySim(long source);           // guess

    SimEditorData mEditorData;            // guess: 0x38..0x68
    cITSSimView* mView;                    // guess
    char mData6c[0x310 - 0x6c];            // guess
    cAutoPtr<cITSSimDescription> mSim;     // guess
    uint32 mHairColor;                     // guess
    cRZAutoRefCount<cIGZWin> mWindow;      // guess
    uint32 mData31c;                       // guess
};

cTSUISimEditorLite::cTSUISimEditorLite() {}  // guess

cTSUISimEditorLite::~cTSUISimEditorLite() {}  // guess

bool cTSUISimEditorLite::QueryInterface(uint32 id, void** out) {
    if (id != 0x4bb92320) return cRZUnknown::QueryInterface(id, out);
    AddRef();
    *out = static_cast<cITSUISimEditor*>(static_cast<cTSUISimEditorBase*>(this));
    return true;
}

void cTSUISimEditorLite::UpdateModel(bool a, bool b) {
    cTSUISimEditorBase::UpdateModel(a, b);
    if (mWindow) {
        cGZMessage message;
        message.mType = 3;
        message.mData1 = 0x4ea5bac5;
        message.mData2 = a;
        message.mData3 = b;
        mWindow->DoMessage(message);
    }
}

void cTSUISimEditorLite::SetCurrentSim(void* sim) {
    if (sim) {
        if (!mSim) GetResourceFactory()->CreateInstance(0xac598eac, 0xac598ea8, mSim.AsPPVoid());
        mSim->CopyFrom(sim);
        mSim->SetHairColor(mHairColor);
        mView->SetSim(mSim);
        UpdateUI(0x20);
        UpdateUI(0x200);
    }
}

void cTSUISimEditorLite::SetHairColor(uint32 color) {
    mHairColor = color;
}

class cITSSettings : public cIGZUnknown {  // guess
public:
#define S(n) virtual void Settings##n();
    S(3) S(4) S(5) S(6) S(7) S(8) S(9) S(10) S(11) S(12) S(13) S(14) S(15) S(16) S(17) S(18)
    S(19) S(20) S(21) S(22) S(23) S(24) S(25) S(26) S(27) S(28) S(29) S(30) S(31) S(32)
    virtual void ApplyHair(cITSSimView* view, uint32 a, uint32 b);  // guess
    S(34)
    virtual void ApplyOverlay(cITSSimView* view, const uint32* args, uint32 p5, uint32 p6);  // guess
#undef S
};

cITSSettings* GetSettings();  // guess
void FillMissingPart(cITSSimView* view, uint32 part, uint32 value);  // guess

long cTSUISimEditorLite::CreateSim(uint32 a, uint32 b) {
    long id = cTSUISimEditorBase::CreateSim(a, b);
    mEditorData.SetNeighborById(id);
    return id;
}

long cTSUISimEditorLite::CopySim(long source) {
    long id = cTSUISimEditorBase::CopySim(source);
    mEditorData.SetNeighborById(id);
    return id;
}

void cTSUISimEditorLite::NotifyComponentChange(uint32 component) {
    if (mWindow) {
        cGZMessage message;
        message.mType = 3;
        message.mData1 = 0xaea5b721;
        message.mData2 = component;
        message.mData3 = 0;
        mWindow->DoMessage(message);
    }
}

bool cTSUISimEditorLite::WearsPart(const cRZRect& rect, uint32 part, uint32 slot) {
    std::vector<cRZRect>* list = mView->View42(part, slot);
    if (!list)
        return false;
    for (std::vector<cRZRect>::iterator it = list->begin(); it != list->end(); ++it) {
        if (rect == *it)
            return true;
    }
    return false;
}

void cTSUISimEditorLite::ApplyHair(uint32 a, uint32 b) {
    mView->View41();
    UpdateUI(0x20);
    GetSettings()->ApplyHair(mView, a, b);
}

void cTSUISimEditorLite::SetSpecies(uint32 species) {
    cTSUISimEditorBase::SetSpecies(species);
    if (GetEditorTarget()) mEditorData.SetSpecies(species);
}

void cTSUISimEditorLite::ApplyOverlay(uint32 p1, uint32, uint32, uint32, uint32 p5, uint32 p6) {
    UpdateUI(1);
    GetSettings()->ApplyOverlay(mView, &p1, p5, p6);
}
