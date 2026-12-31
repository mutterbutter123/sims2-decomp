// cTSUISimEditor: the Create A Sim editor window.
#include <list>
#include <unordered_map>
#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

class cGZWinTextEdit;
#define UI_WIN_VOID(n) virtual void Win##n();
class cGZWinTextEdit : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    UI_WIN_VOID(3) UI_WIN_VOID(4) UI_WIN_VOID(5) UI_WIN_VOID(6)
    UI_WIN_VOID(7) UI_WIN_VOID(8) UI_WIN_VOID(9) UI_WIN_VOID(10)
    UI_WIN_VOID(11) UI_WIN_VOID(12) UI_WIN_VOID(13)
    virtual void Win14();
    UI_WIN_VOID(15) UI_WIN_VOID(16) UI_WIN_VOID(17) UI_WIN_VOID(18)
    UI_WIN_VOID(19) UI_WIN_VOID(20) UI_WIN_VOID(21) UI_WIN_VOID(22)
    UI_WIN_VOID(23) UI_WIN_VOID(24) UI_WIN_VOID(25) UI_WIN_VOID(26)
    UI_WIN_VOID(27) UI_WIN_VOID(28) UI_WIN_VOID(29) UI_WIN_VOID(30)
    UI_WIN_VOID(31) UI_WIN_VOID(32) UI_WIN_VOID(33) UI_WIN_VOID(34)
    UI_WIN_VOID(35) UI_WIN_VOID(36) UI_WIN_VOID(37) UI_WIN_VOID(38)
    UI_WIN_VOID(39) UI_WIN_VOID(40) UI_WIN_VOID(41) UI_WIN_VOID(42)
    UI_WIN_VOID(43) UI_WIN_VOID(44) UI_WIN_VOID(45) UI_WIN_VOID(46)
    virtual cGZWinTextEdit* Win47(int x, int y);
    UI_WIN_VOID(48) UI_WIN_VOID(49) UI_WIN_VOID(50) UI_WIN_VOID(51)
    UI_WIN_VOID(52) UI_WIN_VOID(53) UI_WIN_VOID(54) UI_WIN_VOID(55)
    UI_WIN_VOID(56) UI_WIN_VOID(57) UI_WIN_VOID(58) UI_WIN_VOID(59)
    UI_WIN_VOID(60) UI_WIN_VOID(61) UI_WIN_VOID(62) UI_WIN_VOID(63)
    UI_WIN_VOID(64) UI_WIN_VOID(65) UI_WIN_VOID(66) UI_WIN_VOID(67)
    UI_WIN_VOID(68) UI_WIN_VOID(69) UI_WIN_VOID(70) UI_WIN_VOID(71)
    UI_WIN_VOID(72) UI_WIN_VOID(73) UI_WIN_VOID(74)
    virtual void Win75(int& x, int& y);
    UI_WIN_VOID(76) UI_WIN_VOID(77) UI_WIN_VOID(78) UI_WIN_VOID(79)
    UI_WIN_VOID(80) UI_WIN_VOID(81)
    virtual bool Win82(bool flag);
    bool IsOnTop();  // guess
    std::list<cGZWinTextEdit*>& GetChildList();  // guess
    void EndChildList(std::list<cGZWinTextEdit*>& list);  // guess

    char mWinData[0x168 - 4];  // guess
};
#undef UI_WIN_VOID

struct cSimAppearanceKey {  // guess
    uint32 mData[4];  // guess
};

uint32 ConvertAge(uint32 age);  // guess
uint32 ConvertGender(uint32 gender);  // guess
cSimAppearanceKey MakeAppearanceKey(uint32 age, uint32 gender, uint32 species);  // guess
extern cSimAppearanceKey gAppearanceKey;  // guess

class cOutfit;  // guess

class SimEditorData {  // guess
public:
    cOutfit* OutfitFor(uint32 age, uint32 gender, uint32 flag);  // guess
    bool SetGenderCode(uint32 code);  // guess: the gender-set helper called by Editor25

    unsigned char mPad00[0x244];  // guess
    uint32 mField244;  // guess
};

class cGZCharCacheMap {  // guess
public:
    uint32 mPad0;
    uint32 mPad4;
};

// guess: the per-Sim history the editor keeps. Each entry holds two refcounted
// snapshot lists; their Clear() is out-of-line in the game, so it is only
// declared here.
class cHistoryList {  // guess
public:
    void Clear();  // guess

    cHistoryList* mHead;  // guess: +0
    uint32* mCount;  // guess: +4
};

struct cHistoryEntry {  // guess: the map value, keyed by SimEditorData
    cHistoryList mUndoList;  // guess: +0
    cHistoryList mRedoList;  // guess: +8
};

typedef std::unordered_map<uint32, cHistoryEntry> cHistoryMap;  // guess

class cITSUISimEditor : public cIGZUnknown {  // guess
public:
    virtual void UpdateModel(bool a, bool b) = 0;
    virtual void Editor4();
    virtual void Editor5();
    virtual void Editor6();
    virtual void Editor7();
    virtual void Editor8();
    virtual void Editor9();
    virtual void Editor10(uint32 arg);  // guess
    virtual void ClearChanged();  // guess
    virtual void Editor12();
    virtual void Editor13();
    virtual void Editor14();
    virtual void Editor15();
    virtual void Editor16();
    virtual void Editor17();
    virtual void Editor18();
    virtual void Editor19();
    virtual void Editor20();
    virtual void Editor21();
    virtual void Editor22();
    virtual void Editor23();
    virtual uint32 GetAge();  // guess
    virtual void Editor25(uint32 code);  // guess: SetGenderCode
    virtual uint32 GetGender();  // guess
    virtual void Editor27();
    virtual void* Editor28();  // guess
    virtual void Editor29();
    virtual void ForgetUndoSteps();  // guess
    virtual void Editor31();
    virtual void Editor32();
    virtual const cSimAppearanceKey& GetAppearanceKey();  // guess
    virtual uint32 GetSpecies();  // guess
    virtual void Editor35(cOutfit* outfit, uint32* out, uint32 arg5, uint32 arg6);  // guess
#define UI_V(n) virtual void Editor##n();
    UI_V(36) UI_V(37) UI_V(38) UI_V(39) UI_V(40) UI_V(41) UI_V(42) UI_V(43) UI_V(44) UI_V(45)
    UI_V(46) UI_V(47) UI_V(48) UI_V(49) UI_V(50) UI_V(51) UI_V(52) UI_V(53) UI_V(54) UI_V(55)
    UI_V(56) UI_V(57) UI_V(58) UI_V(59) UI_V(60) UI_V(61) UI_V(62) UI_V(63) UI_V(64) UI_V(65)
    UI_V(66) UI_V(67) UI_V(68) UI_V(69) UI_V(70) UI_V(71) UI_V(72) UI_V(73) UI_V(74) UI_V(75)
    UI_V(76) UI_V(77) UI_V(78)
#undef UI_V
    virtual SimEditorData* GetOutfitData(uint32 age, uint32 gender);  // guess
    virtual SimEditorData* GetSimEditorData();  // guess
    virtual void Editor81();
    virtual void ApplyOverlay(uint32 p1, uint32 p2, uint32 p3, uint32 p4, uint32 p5, uint32 p6);  // guess
#define UI82_V(n) virtual void Editor##n();
    UI82_V(83) UI82_V(84) UI82_V(85) UI82_V(86) UI82_V(87) UI82_V(88)
#undef UI82_V
    virtual uint32 GetAgeCount();  // guess
    virtual uint32 GetAgeAt(uint32 index);  // guess
};

class cTSUISimEditorBase : public cITSUISimEditor {  // guess
public:
    virtual void UpdateModel(bool a, bool b);
    virtual uint32 GetAgeCount();  // guess
    virtual uint32 GetAgeAt(uint32 index);  // guess
    virtual void ClearChanged();  // guess

    cITSUISimEditor* mField4;  // guess: +0x04
    unsigned char mPad08[0x138 - 8];  // guess
    uint32 mField138;  // guess: +0x138
    unsigned char mPad13c[0x17c - 0x13c];  // guess
    cHistoryMap mHistory;  // guess: +0x17c (absolute +0x2e4)
    unsigned char mPad184[0x1d8 - 0x17c - sizeof(cHistoryMap)];  // guess
    unsigned char mField340;  // guess: +0x1d8
    unsigned char mPad1d9[0x1dc - 0x1d9];  // guess
    uint16 mChangedMask;  // guess: +0x1dc
    unsigned char mPad1de[0x1e4 - 0x1de];  // guess
    cGZWinTextEdit* mField34c;  // guess: +0x1e4
    unsigned char mPad1e8[0x630 - 0x1e8];  // guess
    unsigned char mField798;  // guess: +0x630
    unsigned char mDragging;  // guess: +0x631
    unsigned char mPad632[2];  // guess
    float mRotateSpeed;  // guess: +0x634
    int mLastX;  // guess: +0x638
    int mLastY;  // guess: +0x63c
};

class cTSUIWinHandler : public cGZWinTextEdit {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cTSUISimEditor : public cTSUIWinHandler, public cTSUISimEditorBase {
public:
    cTSUISimEditor();  // guess
    virtual ~cTSUISimEditor();  // guess
    virtual const cSimAppearanceKey& GetAppearanceKey();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void UpdateModel(bool a, bool b);
    virtual void ApplyOverlay(uint32 p1, uint32 p2, uint32 p3, uint32 p4, uint32 p5, uint32 p6);  // guess
    virtual uint32 GetAgeCount();  // guess
    virtual uint32 GetAgeAt(uint32 index);  // guess
    virtual void ClearChanged();  // guess
    virtual void ForgetUndoSteps();  // guess
    void ForgetHistory(SimEditorData* data);  // guess
    virtual bool IsBufferPixelTransparent(int x, int y);  // guess
    unsigned char mPad7a8[8];  // guess
};

class cWaitCursor {
public:
    cWaitCursor();
    ~cWaitCursor();
    char mUnknown;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSUISimEditor::cTSUISimEditor() {}

bool cTSUISimEditor::QueryInterface(uint32 id, void** out) {
    if (id != 0x4bb92320) return cTSUIWinHandler::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUISimEditor*>(static_cast<cTSUISimEditorBase*>(this));
    cGZWinTextEdit::AddRef();
    return true;
}

void cTSUISimEditor::UpdateModel(bool a, bool b) {
    cWaitCursor wait;
    cTSUISimEditorBase::UpdateModel(a, b);
}

// guess: the game's name for this is SetGenderCode; it forwards the gender code
// to the sim data and marks the editor dirty when the data changed.
void cITSUISimEditor::Editor25(uint32 code) {
    SimEditorData* data = GetSimEditorData();
    if (data != 0 && data->SetGenderCode(code))
        Editor10(4);
}

const cSimAppearanceKey& cTSUISimEditor::GetAppearanceKey() {
    gAppearanceKey = MakeAppearanceKey(ConvertAge(GetAge()), ConvertGender(GetGender()), GetSpecies());
    return gAppearanceKey;
}

void cTSUISimEditor::ApplyOverlay(uint32 p1, uint32 p2, uint32 p3, uint32 p4, uint32 p5, uint32 p6) {
    SimEditorData* data = GetSimEditorData();
    uint32 age = GetAge();
    uint32 gender = GetGender();
    cOutfit* outfit = data->OutfitFor(age, gender, 1);
    Editor10(1);
    mField4->Editor35(outfit, &p1, p5, p6);
}

uint32 cTSUISimEditor::GetAgeAt(uint32 index) {
    if (mField138 == 1 && Editor28() == 0) return 7;
    return cTSUISimEditorBase::GetAgeAt(index);
}

uint32 cTSUISimEditor::GetAgeCount() {
    if (mField138 == 1 && Editor28() == 0) return 1;
    return cTSUISimEditorBase::GetAgeCount();
}

void cTSUISimEditor::ClearChanged() {
    cTSUISimEditorBase::ClearChanged();
    mChangedMask = 0x1fff;
}

void cTSUISimEditor::ForgetUndoSteps() {
    ForgetHistory(GetSimEditorData());
}

void cTSUISimEditor::ForgetHistory(SimEditorData* data) {
    if (data != 0) {
        uint32 key = data->mField244;
        cHistoryMap::iterator it = mHistory.find(key);
        if (it != mHistory.end()) {
            cHistoryEntry& entry = it->second;
            entry.mUndoList.Clear();
            entry.mRedoList.Clear();
        }
    }
}

bool cTSUISimEditor::IsBufferPixelTransparent(int x, int y) {
    std::list<cGZWinTextEdit*>& children = GetChildList();
    cGZWinTextEdit* hit = 0;
    if (!children.empty()) {
        Win75(x, y);
        for (std::list<cGZWinTextEdit*>::iterator it = children.begin(); it != children.end(); ++it) {
            cGZWinTextEdit* child = *it;
            if (child->Win82(true)) {
                hit = child->Win47(x, y);
                if (hit != 0 && hit != mField34c && hit != this)
                    break;
            }
            hit = 0;
        }
    }
    EndChildList(children);
    return hit == 0;
}

cTSUISimEditorBase* CreateTSUISimEditor() {  // guess
    return new cTSUISimEditor;
}
