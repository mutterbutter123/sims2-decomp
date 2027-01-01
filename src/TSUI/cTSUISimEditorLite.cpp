// cTSUISimEditorLite: a Sim editor without the full dialog.
#include <vector>
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cIGZWin.h"

// guess: member and method names are inferred from behaviour and the Mac version.

struct cRZRect {  // guess
    long left, top, right, bottom;
    bool operator==(const cRZRect& other) const;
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
    V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14)
    virtual uint32 View15();                                      // guess
    V(16) V(17) V(18) V(19)
    V(20) V(21)
    virtual uint32 View22();                                      // guess
    virtual uint32 View23();                                      // guess
    virtual uint32 View24();                                      // guess
    V(25) V(26) V(27) V(28)
    virtual void View29(cITSSimView* view, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f);  // guess
    V(30) V(31) V(32) V(33) V(34) V(35) V(36)
    V(37) V(38) V(39) V(40)
    virtual void View41();                                      // guess
    virtual std::vector<cRZRect>* View42(uint32 a, uint32 b);   // guess
    V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(50) V(51) V(52) V(53)
    V(54) V(55) V(56) V(57) V(58) V(59) V(60) V(61) V(62) V(63) V(64) V(65) V(66) V(67) V(68)
    virtual void View69(uint32 a);                              // guess
    V(70)
    virtual void View71(uint32 flags);                          // guess
    virtual void View72();                                      // guess
    virtual void View73(uint32 a, uint32 b, uint32 c);          // guess
    V(74) V(75) V(76) V(77) V(78) V(79) V(80) V(81) V(82) V(83) V(84) V(85) V(86) V(87)
    V(88) V(89) V(90) V(91) V(92) V(93) V(94)
    virtual void SetSim(cITSSimDescription* sim);  // guess
    virtual void View96();
    virtual void View97();
    virtual void View98();
    virtual void View99();
    virtual void View100();
    virtual void View101();
    virtual void View102();
    virtual void View103();
    virtual void View104();
    virtual void View105();
    virtual void View106();
    virtual void View107();
    virtual void View108();
    virtual void View109();
    virtual void View110();
    virtual void View111();
    virtual void View112();
    virtual void View113();
    virtual void View114();
    virtual bool View115(uint32 category);  // guess
#undef V
};

class cViewHolder {  // guess
public:
    cViewHolder& operator=(cITSSimView* other);
    // Not matching yet
    void** AsPPVoid() {
        if (mPtr) {
            cITSSimView* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    // Not matching yet
    cITSSimView* operator->() const { return mPtr; }
    // Not matching yet
    operator cITSSimView*() const { return mPtr; }
    cITSSimView* mPtr;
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
    cRZUnknown();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();
    virtual void Unknown04();
    virtual void Unknown05();
    uint32 mRefCount;  // guess
};

// guess: the editor's age data block. The vtable slot at 0x140 of the editor
// interface hands out a pointer to this block, which lives at editor offset 0x30.
class cITSParamHolder;  // guess
class cITSAgeView;      // guess
class cITSAgeData {  // guess
public:
    // Not matching yet
    bool SetAgeCode(uint32 code);
    char mPad00[0x28];                    // guess
    cITSParamHolder* mParams;             // guess: vtable slot 0x44 used below
    cITSAgeView* mAgeView;                // guess: vtable slots 0x58/0xc8/0x164 used below
    char mPad34[0x248 - 0x38];            // guess
    uint32 mAgeCode;                      // guess: compared and stored by SetAgeCode
};

// guess: the object the age data talks to through vtable slot 0x44.
class cITSParamHolder : public cIGZUnknown {  // guess
public:
#define P(n) virtual void Param##n();
    P(03) P(04) P(05) P(06) P(07) P(08) P(09) P(10) P(11) P(12) P(13) P(14) P(15) P(16)
#undef P
    virtual void SetParam(uint32 key, uint32 value);  // guess: vtable slot 0x44
};

// guess: the object the age data talks to through vtable slots 0x58, 0xc8 and 0x164.
class cITSAgeView : public cIGZUnknown {  // guess
public:
#define G(n) virtual void AgeView##n();
    G(03) G(04) G(05) G(06) G(07) G(08) G(09) G(10) G(11) G(12) G(13) G(14) G(15) G(16) G(17) G(18) G(19) G(20) G(21)
    virtual uint32 GetAgeFlags();  // guess: vtable slot 0x58
    G(23) G(24) G(25) G(26) G(27) G(28) G(29) G(30) G(31) G(32) G(33) G(34) G(35) G(36) G(37) G(38) G(39) G(40)
    G(41) G(42) G(43) G(44) G(45) G(46) G(47) G(48) G(49)
    virtual void SetAgeFlags(uint32 flags);  // guess: vtable slot 0xc8
    G(51) G(52) G(53) G(54) G(55) G(56) G(57) G(58) G(59) G(60) G(61) G(62) G(63) G(64) G(65) G(66) G(67) G(68)
    G(69) G(70) G(71) G(72) G(73) G(74) G(75) G(76) G(77) G(78) G(79) G(80) G(81) G(82) G(83) G(84) G(85) G(86)
    G(87) G(88)
    virtual void AgeChanged();  // guess: vtable slot 0x164
#undef G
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
    E(19) E(20)
    virtual void HoldOutfit(cITSSimView* view);  // guess
    E(22)
    virtual void Editor23(uint32 value);         // guess
    virtual uint32 Editor24();                   // guess
    virtual void Editor25(uint32 value);         // guess
    virtual uint32 Editor26(uint32 value);       // guess
    virtual void SetSpecies(uint32 species);  // guess
    E(28) E(29) E(30) E(31) E(32)
    E(33) E(34) E(35) E(36) E(37) E(38) E(39) E(40) E(41) E(42) E(43) E(44) E(45) E(46) E(47) E(48)
    E(49) E(50) E(51) E(52) E(53) E(54) E(55) E(56) E(57) E(58) E(59) E(60) E(61) E(62) E(63) E(64) E(65)
    virtual void WearPart(uint32 a, uint32 b, uint32 c);  // guess
    virtual void SetActiveCategory(uint32 category);  // guess
    E(68) E(69) E(70) E(71) E(72) E(73) E(74) E(75) E(76) E(77) E(78) E(79)
    // The age-data accessor sits at vtable slot 0x140 (index 80), right before ApplyHair.
    virtual cITSAgeData* GetAgeData();  // guess: vtable slot 0x140, returns this + 0x30
    virtual void ApplyHair(uint32 a, uint32 b);  // guess
    virtual void ApplyOverlay(uint32 p1, uint32 p2, uint32 p3, uint32 p4, uint32 p5, uint32 p6);  // guess
    E(83) E(84)
    virtual long CreateSim(uint32 a, uint32 b);  // guess
    virtual long CopySim(long source);           // guess
    virtual void RemoveSim(long simId);          // guess
    virtual void RemoveEditedSim();              // guess
#undef E

    uint32 mBaseUnknown04;          // guess
    cITSSimView* mBaseView;         // guess
    uint32 mSpecies;                 // guess
    char mBaseData[0x30 - 16];      // guess
};

class cTSUISimEditorBase : public cITSUISimEditor {  // guess
public:
    cTSUISimEditorBase(uint32 flags);  // guess
    ~cTSUISimEditorBase();
    virtual void UpdateModel(bool a, bool b);
    bool HasSimView();  // guess
};

void cITSUISimEditor::Editor23(uint32 value) {
    cITSAgeData* data = GetAgeData();  // guess: vtable slot 0x140 returns the block at editor offset 0x30
    if (data && data->SetAgeCode(value))
        UpdateUI(2);
}

// Not matching yet
uint32 AgeCodeToFlags(uint32 code) {
    switch (code) {
        case 0: return 1;
        case 1: return 2;
        case 2: return 4;
        case 3: return 8;
        case 4: return 0x10;
        case 5: return 0x20;
        case 6: return 0x40;
        case 7: return 0x80;
    }
    return 0;  // The game doesn't handle larger codes either.
}

// Not matching yet
bool cITSAgeData::SetAgeCode(uint32 code) {
    bool changed = mAgeCode != code;
    mAgeCode = code;
    if (mAgeView) {
        uint32 oldFlags = mAgeView->GetAgeFlags();
        uint32 newFlags = AgeCodeToFlags(code);
        if (oldFlags != newFlags) {
            mAgeView->SetAgeFlags(newFlags);
            mAgeView->AgeChanged();
            changed = true;
        }
    }
    if (mParams) {
        uint32 param;
        switch (code) {
            case 0: param = 2; break;
            case 1: param = 3; break;
            case 2: param = 0x10; break;
            case 3: param = 0x13; break;
            case 4: param = 0x33; break;
            case 7:
                mParams->SetParam(0xaf, 1);
                param = 0x13;
                break;
            default: param = 0x13; break;
        }
        mParams->SetParam(0x3a, param);
    }
    return changed;
}

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual void Person08();
    virtual void Person09();
    virtual void Person10();
    virtual void Person11();
    virtual void Person12();
    virtual void Person13();
    virtual void Person14();
    virtual uint32 Person15();  // guess
};

// guess: the editor data block embedded at 0x38. Only the destructor matters
// here; its definition lives in the game (??1SimEditorData@@QAE@XZ).
class SimEditorData {  // guess
public:
    SimEditorData();  // guess
    ~SimEditorData();  // guess
    void SetSpecies(uint32 species);  // guess
    void SetHairKey(uint32 slot, const cRZRect* rect, uint32 kind);  // guess
    void SetNeighborById(long id);  // guess
    void Clear();  // guess
    unsigned char mUnknown00[0x28];  // guess
    cITSPerson* mSelectedSim;        // guess
    uint32 mUnknown2c;               // guess
};

class cIGZSimManagerChild : public cIGZUnknown {  // guess
public:
    virtual void Child03();
    virtual void Child04();
    virtual void Child05();
    virtual void Child06();
    virtual void Child07();
    virtual void Child08();
    virtual void Child09();
    virtual void Child10();
    virtual void Child11();
    virtual void Child12();
    virtual void Child13();
    virtual void Child14();
    virtual void Child15();
    virtual void Child16();
    virtual void Child17();
    virtual void Child18();
    virtual void Child19();
    virtual void Child20();
    virtual void RemoveSim(cITSPerson* person);  // guess
};

class cIGZSimManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void Manager09();
    virtual cIGZSimManagerChild* GetChild();  // guess
};

cIGZSimManager* GetSimManager();  // guess
cITSPerson* LookupSimHandle(int simId);  // guess

class cTSCursorManager {  // guess
public:
    virtual void Cursor00();
    virtual void Cursor01();
    virtual void Cursor02();
    virtual void Cursor03();
    virtual void Cursor04();
    virtual void Cursor05();
    virtual void Cursor06();
    virtual void Cursor07();
    virtual void Cursor08();
    virtual void Cursor09();
    virtual void Cursor10();
    virtual void Cursor11();
    virtual void Cursor12();
    virtual void Cursor13();
    virtual void Cursor14();
    virtual void Cursor15();
    virtual void Cursor16();
    virtual void Cursor17();
    virtual void Cursor18();
    virtual void Cursor19();
    virtual void Cursor20();
    virtual void Cursor21();
    virtual void Cursor22(uint32 a, uint32 b, uint32 c, uint32 d, uint32 e);  // guess
};

cTSCursorManager* GetCursorManager();  // guess

class cTSUISimEditorLite : public cRZUnknown, public cTSUISimEditorBase {
public:
    cTSUISimEditorLite(uint32 flags);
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
    virtual void WearPart(uint32 a, uint32 b, uint32 c);  // guess
    virtual long CreateSim(uint32 a, uint32 b);  // guess
    virtual long CopySim(long source);           // guess
    virtual void HoldOutfit(cITSSimView* view);  // guess
    virtual void SetActiveCategory(uint32 category);  // guess
    virtual void RemoveSim(long simId);          // guess
    virtual void RemoveEditedSim();              // guess
    void LoadWornHair(cITSSimView* view);        // guess

    SimEditorData mEditorData;            // guess: 0x38..0x68
    cViewHolder mView;                    // guess
    char mData6c[0x310 - 0x6c];            // guess
    cAutoPtr<cITSSimDescription> mSim;     // guess
    uint32 mHairColor;                     // guess
    cRZAutoRefCount<cIGZWin> mWindow;      // guess
    uint16 mActiveCategory;                // guess
};

cTSUISimEditorLite::cTSUISimEditorLite(uint32 flags)
    : cTSUISimEditorBase(flags), mHairColor(0xffffffff), mActiveCategory(1) {
    GetResourceFactory()->CreateInstance(0xac598eac, 0xac598ea8, mView.AsPPVoid());
    cITSUISimEditor::Editor11();
    cITSUISimEditor::Editor23(3);
    cITSUISimEditor::Editor25(0);
    SetSpecies(0);
}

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

uint32 SpeciesFlagsToCode(uint32 flags);  // guess
uint32 AgeFlagsToCode(uint32 flags);     // guess
uint32 GenderFlagsToCode(uint32 flags);  // guess
// guess: the game's internal helper maps a species code to a species flag bit.
uint32 SpeciesCodeToFlags(uint32 species);  // guess

void cTSUISimEditorLite::WearPart(uint32 a, uint32 b, uint32 c) {
    mView->View73(c, b, a);
    mView->View69(b);
    switch (c) {
    case 4: FillMissingPart(mView, b, 0x10); break;
    case 0x10: FillMissingPart(mView, b, 4); break;
    }
    UpdateUI(0x200);
}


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

void cITSUISimEditor::SetSpecies(uint32 species) {
    if (mSpecies == species)
        return;
    cITSSimView* view = mBaseView;
    mSpecies = species;
    if (view) {
        view->View71(SpeciesCodeToFlags(species));
    }
    UpdateUI(-1);
}

void cTSUISimEditorLite::SetSpecies(uint32 species) {
    cTSUISimEditorBase::SetSpecies(species);
    if (GetEditorTarget()) mEditorData.SetSpecies(species);
}

void cTSUISimEditorLite::ApplyOverlay(uint32 p1, uint32, uint32, uint32, uint32 p5, uint32 p6) {
    UpdateUI(1);
    GetSettings()->ApplyOverlay(mView, &p1, p5, p6);
}

void cTSUISimEditorLite::LoadWornHair(cITSSimView* view) {
    for (int i = 0; i < 13; ++i) {
        std::vector<cRZRect>* list = view->View42(1, 1 << i);
        if (list && !list->empty()) {
            mEditorData.SetHairKey(i, &(*list)[list->size() - 1], 3);
        }
    }
}

void cTSUISimEditorLite::HoldOutfit(cITSSimView* view) {
    if (!view) return;
    mView = view;
    SetSpecies(SpeciesFlagsToCode(view->View24()));
    Editor23(AgeFlagsToCode(view->View22()));
    Editor25(GenderFlagsToCode(view->View23()));
    LoadWornHair(view);
    if (HasSimView()) {
        mBaseView->View29(view, 1, 1, 1, 1, 1, 1);
    }
}

void cTSUISimEditorLite::RemoveSim(long simId) {
    cRZAutoRefCount<cITSPerson> person(LookupSimHandle(simId));
    if (person) {
        if (mEditorData.mSelectedSim && mEditorData.mSelectedSim->Person15() == simId) {
            mEditorData.Clear();
        }
        cIGZSimManager* simManager = GetSimManager();
        if (simManager) {
            cIGZSimManagerChild* child = simManager->GetChild();
            if (child) child->RemoveSim(person);
        }
    }
}

void cTSUISimEditorLite::RemoveEditedSim() {
    if (!mEditorData.mSelectedSim) return;
    cIGZSimManager* simManager = GetSimManager();
    if (simManager) {
        cIGZSimManagerChild* child = simManager->GetChild();
        if (child) child->RemoveSim(mEditorData.mSelectedSim);
    }
    mEditorData.Clear();
}
