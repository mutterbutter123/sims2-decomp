// cGZLegacyControl: a scripted control that wraps an ordinary window.
#include "IGZUnknown.h"
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cRZRect;
class cIGZScriptVocab : public cIGZUnknown {};  // guess
class cIGZWinProc;

class cIGZWin : public cIGZUnknown {
public:
    virtual void W003(); virtual void W004(); virtual void W005(); virtual void W006(); virtual void W007();
    virtual void W008(); virtual void W009(); virtual void W010(); virtual cIGZWinProc* W011(); virtual void W012();
    virtual void W013(); virtual void W014(); virtual void W015(); virtual void W016(); virtual void W017();
    virtual void W018(); virtual void W019(); virtual void W020(); virtual void W021(); virtual void W022();
    virtual void W023(); virtual void W024(); virtual void W025(); virtual void W026(); virtual void W027();
    virtual void W028(); virtual void W029(); virtual void W030(); virtual void W031(); virtual void W032();
    virtual void W033(); virtual void W034(); virtual void W035(); virtual void W036(); virtual void W037();
    virtual void W038(); virtual void W039(); virtual void W040(); virtual void W041(); virtual void W042();
    virtual void W043(); virtual void W044(); virtual void W045(); virtual void W046(); virtual void W047();
    virtual void W048(); virtual void W049(); virtual void W050(); virtual void W051(); virtual void W052();
    virtual void W053(); virtual void W054();
    virtual void GetArea(cRZRect& rect);  // guess
    virtual void W056(); virtual void W057(); virtual void W058(); virtual void W059(); virtual void W060();
    virtual void W061(); virtual void W062();
    virtual void SetArea(cRZRect& rect);  // guess
    virtual void W064(); virtual void W065(); virtual void W066(); virtual void W067(); virtual void W068();
    virtual void W069(); virtual void W070(); virtual void W071(); virtual void W072(); virtual void W073();
    virtual void W074(); virtual void W075(); virtual void W076(); virtual void W077();
    virtual uint32 GetID();           // guess
    virtual void SetID(uint32 id);    // guess
};

class cIGZScriptableControl : public cIGZUnknown {
public:
    virtual bool SetParameters(void* parameters) = 0;  // guess
    virtual cIGZScriptVocab* GetVocabulary() = 0;      // guess
    virtual uint32 GetID() = 0;
    virtual void SetID(uint32 id) = 0;
    virtual void Control7() = 0;                       // guess
    virtual void Control8() = 0;                       // guess
    virtual bool SetParent(cIGZScriptableControl* parent) = 0;
};

class cIGZRenderControl : public cIGZUnknown {  // guess
public:
    virtual void Render3();                  // guess
    virtual bool SetArea(cRZRect& rect) = 0;  // guess
    virtual bool GetArea(cRZRect& rect) = 0;  // guess
};

class cIGZWinProc : public cIGZUnknown {  // guess
public:
    virtual void Proc03(); virtual void Proc04(); virtual void Proc05(); virtual void Proc06();
    virtual void Proc07(); virtual void Proc08(); virtual void Proc09(); virtual void Proc10();
    virtual void Proc11(); virtual void Proc12(); virtual void Proc13(); virtual void Proc14();
    virtual void Proc15(); virtual void Proc16(); virtual void Proc17(); virtual void Proc18();
    virtual void Proc19(); virtual void Proc20(cIGZWin* window);
};

namespace LegacyScript {
bool WriteWindowScript(cIGZWin* window, cIGZString* script);  // guess
}

class cIGZLegacyControl : public cIGZUnknown {
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Legacy04();
    virtual void SetWindow(cIGZWin* window);  // guess
    virtual void SetWinProc(cIGZWinProc* proc);  // guess
    virtual bool GetScript(cIGZString** out);  // guess
};

class cGZLegacyControl : public cIGZScriptableControl,
                         public cIGZRenderControl,
                         public cIGZLegacyControl {
public:
    cGZLegacyControl();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool SetParameters(void* parameters);
    virtual cIGZScriptVocab* GetVocabulary();
    virtual uint32 GetID();
    virtual void SetID(uint32 id);
    virtual void Control7();
    virtual void Control8();
    virtual bool SetParent(cIGZScriptableControl* parent);
    virtual ~cGZLegacyControl();
    virtual bool SetArea(cRZRect& rect);
    virtual bool GetArea(cRZRect& rect);

    virtual void SetWindow(cIGZWin* window);  // guess
    virtual void SetWinProc(cIGZWinProc* proc);  // guess
    virtual bool GetScript(cIGZString** out);  // guess

    static cIGZScriptVocab* spLocalVocab;

    uint32 mRefCount;        // 0x0c  guess
    cIGZWin* mpWin;          // 0x10  guess
    cIGZWin* mpParentWin;    // 0x14  guess
    cIGZWinProc* mpWinProc;  // 0x18  guess
    bool mUnknown1c;         // 0x1c  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZLegacyControl::cGZLegacyControl() {}

cGZLegacyControl::~cGZLegacyControl() {
    if (mpWin) {
        if (mUnknown1c) {
            cIGZWinProc* proc = mpWin->W011();
            if (proc) proc->Proc20(mpWin);
            mpWin->W005();
        }
        mpWin->Release();
        mpWin = 0;
    }
    if (mpParentWin) {
        mpParentWin->Release();
        mpParentWin = 0;
    }
    if (spLocalVocab) {
        if (spLocalVocab->Release() == 0) spLocalVocab = 0;
    }
    if (mpWinProc) {
        mpWinProc->Release();
        mpWinProc = 0;
    }
}

bool cGZLegacyControl::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x9a4527cb:
        *out = static_cast<cIGZLegacyControl*>(this);
        AddRef();
        return true;
    case 0x5a356159:
        *out = static_cast<cIGZRenderControl*>(this);
        AddRef();
        return true;
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cIGZScriptableControl*>(this));
        AddRef();
        return true;
    case 0x1a356083:
        *out = static_cast<cIGZScriptableControl*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZLegacyControl::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}

cIGZScriptVocab* cGZLegacyControl::GetVocabulary() {
    return spLocalVocab;
}

uint32 cGZLegacyControl::GetID() {
    if (mpWin) return mpWin->GetID();
    return 0;
}

void cGZLegacyControl::SetID(uint32 id) {
    if (mpWin) mpWin->SetID(id);
}

bool cGZLegacyControl::SetParent(cIGZScriptableControl* parent) {
    if (mpParentWin) {
        mpParentWin->Release();
        mpParentWin = 0;
    }
    if (parent) {
        cIGZLegacyControl* control = 0;
        if (parent->QueryInterface(0x9a4527cb, reinterpret_cast<void**>(&control))) {
            mpParentWin = control->AsIGZWin();
            if (mpParentWin) mpParentWin->AddRef();
            control->Release();
        }
    }
    return true;
}

bool cGZLegacyControl::SetArea(cRZRect& rect) {
    if (mpWin) {
        mpWin->SetArea(rect);
        return true;
    }
    return false;
}

bool cGZLegacyControl::GetArea(cRZRect& rect) {
    if (mpWin) {
        mpWin->GetArea(rect);
        return true;
    }
    return false;
}

void cGZLegacyControl::SetWindow(cIGZWin* window) {
    if (window != mpWin) {
        if (window) window->AddRef();
        if (mpWin) mpWin->Release();
        mpWin = window;
    }
}

void cGZLegacyControl::SetWinProc(cIGZWinProc* proc) {
    if (proc != mpWinProc) {
        if (proc) proc->AddRef();
        if (mpWinProc) mpWinProc->Release();
        mpWinProc = proc;
    }
}

bool cGZLegacyControl::GetScript(cIGZString** out) {
    cIGZWin* window = AsIGZWin();
    if (window) {
        cIGZString* script = new cRZString;
        // The game assumes allocation succeeded.
        script->AddRef();
        if (LegacyScript::WriteWindowScript(window, script)) {
            *out = script;
            return true;
        }
        script->Release();
    }
    return false;
}
