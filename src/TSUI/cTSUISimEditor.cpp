// cTSUISimEditor: the Create A Sim editor window.
#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

class cGZWinTextEdit : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mWinData[0x168 - 4];  // guess
};

struct cSimAppearanceKey {  // guess
    uint32 mData[4];  // guess
};

uint32 ConvertAge(uint32 age);  // guess
uint32 ConvertGender(uint32 gender);  // guess
cSimAppearanceKey MakeAppearanceKey(uint32 age, uint32 gender, uint32 species);  // guess
extern cSimAppearanceKey gAppearanceKey;  // guess

class cITSUISimEditor : public cIGZUnknown {  // guess
public:
    virtual void UpdateModel(bool a, bool b) = 0;
    virtual void Editor4();
    virtual void Editor5();
    virtual void Editor6();
    virtual void Editor7();
    virtual void Editor8();
    virtual void Editor9();
    virtual void Editor10();
    virtual void Editor11();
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
    virtual void Editor25();
    virtual uint32 GetGender();  // guess
    virtual void Editor27();
    virtual void Editor28();
    virtual void Editor29();
    virtual void Editor30();
    virtual void Editor31();
    virtual void Editor32();
    virtual const cSimAppearanceKey& GetAppearanceKey();  // guess
    virtual uint32 GetSpecies();  // guess
};

class cTSUISimEditorBase : public cITSUISimEditor {  // guess
public:
    virtual void UpdateModel(bool a, bool b);
};

class cTSUIWinHandler : public cGZWinTextEdit {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cTSUISimEditor : public cTSUIWinHandler, public cTSUISimEditorBase {
public:
    cTSUISimEditor();  // guess
    virtual const cSimAppearanceKey& GetAppearanceKey();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void UpdateModel(bool a, bool b);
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

const cSimAppearanceKey& cTSUISimEditor::GetAppearanceKey() {
    gAppearanceKey = MakeAppearanceKey(ConvertAge(GetAge()), ConvertGender(GetGender()), GetSpecies());
    return gAppearanceKey;
}
