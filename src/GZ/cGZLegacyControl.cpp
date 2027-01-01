// cGZLegacyControl: a scripted control that wraps an ordinary window.
#include <map>
#include <stdio.h>
#include <vector>
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"
#include "cRZRect.h"
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

typedef signed char int8;
typedef unsigned char uint8;
typedef __int64 int64;
typedef unsigned __int64 uint64;

class cIGZFont;
class cIGZBuffer;

class cIGZVariant : public cIGZUnknown {
public:
    virtual uint32 GetType() const = 0;  // guess
    virtual void Unknown10() = 0;
    virtual bool IsUndefined() const = 0;
    virtual bool Erase() = 0;
    virtual bool CopyFrom(const cIGZVariant& that) = 0;
    virtual bool CreateCopy(cIGZVariant** out) const = 0;
    virtual void Unknown24() = 0;
    virtual bool GetValBool(bool& val) const = 0;
    virtual bool GetValBool() const = 0;
    virtual void Unknown30() = 0;
    virtual bool GetValUint8(uint8& val) const = 0;
    virtual uint8 GetValUint8() const = 0;
    virtual void Unknown3C() = 0;
    virtual bool GetValSint8(int8& val) const = 0;
    virtual int8 GetValSint8() const = 0;
    virtual void Unknown48() = 0;
    virtual bool GetValUint16(uint16& val) const = 0;
    virtual uint16 GetValUint16() const = 0;
    virtual void Unknown54() = 0;
    virtual bool GetValSint16(short& val) const = 0;
    virtual short GetValSint16() const = 0;
    virtual void Unknown60() = 0;
    virtual bool GetValUint32(unsigned long& val) const = 0;
    virtual unsigned long GetValUint32() const = 0;
    virtual void Unknown6C() = 0;
    virtual bool GetValSint32(long& val) const = 0;
    virtual long GetValSint32() const = 0;
    virtual void Unknown78() = 0;
    virtual bool GetValUint64(uint64& val) const = 0;
    virtual uint64 GetValUint64() const = 0;
    virtual void SetValUint64(uint64 val) = 0;
    virtual bool GetValSint64(int64& val) const = 0;
    virtual int64 GetValSint64() const = 0;
    virtual void SetValSint64(int64 val) = 0;
    virtual bool GetValFloat32(float& val) const = 0;
    virtual float GetValFloat32() const = 0;
    virtual void SetValFloat32(float val) = 0;
    virtual bool GetValFloat64(double& val) const = 0;
    virtual double GetValFloat64() const = 0;
    virtual void SetValFloat64(double val) = 0;
    virtual bool GetValChar(char& val) const = 0;
    virtual char GetValChar() const = 0;
    virtual void UnknownB4() = 0;
    virtual bool GetValRZUnicodeChar(uint16& val) const = 0;
    virtual uint16 GetValRZUnicodeChar() const = 0;
    virtual void UnknownC0() = 0;
    virtual bool GetValRZChar(char& val) const = 0;
    virtual char GetValRZChar() const = 0;
    virtual void UnknownCC() = 0;
    virtual bool GetValVoidPtr(void*& val) const = 0;
    virtual void* GetValVoidPtr() const = 0;
    virtual void UnknownD8() = 0;
    virtual bool CreateValString(cIGZString** out, unsigned long flags, char delimiter) const = 0;
    virtual bool GetValString(cIGZString& text, uint32 flags, char delimiter) const = 0;  // guess
    virtual void SetValString(const cIGZString& str) = 0;
    virtual bool SetFromString(const cIGZString& str, unsigned long type, unsigned long count, char delimiter) = 0;
    virtual bool GetValVoid(void* val, unsigned long& count) const = 0;
    virtual void SetValVoid(const void* val, unsigned long count) = 0;
    virtual cIGZUnknown* GetValUnknown() const = 0;
    virtual void UnknownF8() = 0;
    virtual void UnknownFC() = 0;
    virtual bool operator==(const cIGZVariant& that) const = 0;
    virtual bool operator!=(const cIGZVariant& that) const = 0;
    virtual cIGZVariant& operator=(const cIGZVariant& that) = 0;
    virtual void Unknown10C() = 0;
    virtual void Unknown110() = 0;
    virtual void Unknown114() = 0;
    virtual void Unknown118() = 0;
    virtual void Unknown11C() = 0;
    virtual void Unknown120() = 0;
    virtual void Unknown124() = 0;
    virtual void Unknown128() = 0;
    virtual void Unknown12C() = 0;
    virtual void Unknown130() = 0;
    virtual void Unknown134() = 0;
    virtual const unsigned long* GetRefUint32() const = 0;  // guess
    virtual void Unknown13C() = 0;
    virtual const long* GetRefSint32() const = 0;  // guess
    virtual void Unknown144() = 0;
    virtual void Unknown148() = 0;
    virtual void Unknown14C() = 0;
    virtual void Unknown150() = 0;
    virtual void Unknown154() = 0;
    virtual void Unknown158() = 0;
    virtual void Unknown15C() = 0;
    virtual void Unknown160() = 0;
    virtual void Unknown164() = 0;
    virtual void Unknown168() = 0;
    virtual void Unknown16C() = 0;
    virtual void Unknown170() = 0;
    virtual void Unknown174() = 0;
    virtual void Unknown178() = 0;
    virtual void Unknown17C() = 0;
    virtual void Unknown180() = 0;
    virtual void RefBool(const bool* val, unsigned long count) = 0;
    virtual void Unknown188() = 0;
    virtual void RefUint8(const uint8* val, unsigned long count) = 0;
    virtual void Unknown190() = 0;
    virtual void RefSint8(const int8* val, unsigned long count) = 0;
    virtual void Unknown198() = 0;
    virtual void RefUint16(const uint16* val, unsigned long count) = 0;
    virtual void Unknown1A0() = 0;
    virtual void RefSint16(const short* val, unsigned long count) = 0;
    virtual void Unknown1A8() = 0;
    virtual void RefUint32(const unsigned long* val, unsigned long count) = 0;
    virtual void Unknown1B0() = 0;
    virtual void RefSint32(const long* val, unsigned long count) = 0;
    virtual void Unknown1B8() = 0;
    virtual void RefUint64(const uint64* val, unsigned long count) = 0;
    virtual void Unknown1C0() = 0;
    virtual void RefSint64(const int64* val, unsigned long count) = 0;
    virtual void Unknown1C8() = 0;
    virtual void RefFloat32(const float* val, unsigned long count) = 0;
    virtual void Unknown1D0() = 0;
    virtual void RefFloat64(const double* val, unsigned long count) = 0;
    virtual void Unknown1D8() = 0;
    virtual void RefChar(const char* val, unsigned long count) = 0;
    virtual void Unknown1E0() = 0;
    virtual void RefRZUnicodeChar(const uint16* val, unsigned long count) = 0;
    virtual void Unknown1E8() = 0;
    virtual void RefRZChar(const char* val, unsigned long count) = 0;
    virtual void Unknown1F0() = 0;
    virtual void RefVoidPtr(void* const* val, unsigned long count) = 0;
    virtual void Unknown1F8() = 0;
    virtual void RefVoid(const void* val, unsigned long count) = 0;
    virtual void Unknown200() = 0;
    virtual void Unknown204() = 0;
    virtual void Unknown208() = 0;
    virtual void Unknown20C() = 0;
};

class cIGZFontSys : public cIGZUnknown {  // guess
public:
    virtual void Sys3();
    virtual void Sys4();
    virtual cIGZFont* GetFont(uint32 style);  // guess
    virtual void Sys6();
    virtual cIGZBuffer* GetBuffer(uint32 id);  // guess
    virtual void Sys8();
    virtual void Sys9();
    virtual void Sys10();
    virtual void Sys11();
    virtual void Sys12();
    virtual void Sys13();
    virtual void Sys14();
    virtual void Sys15();
    virtual void Sys16();
    virtual void Sys17();
    virtual void Sys18();
    virtual void Sys19();
    virtual void Sys20();
    virtual void Sys21();
    virtual void Sys22();
    virtual void Sys23();
    virtual void Sys24();
    virtual void Sys25();
    virtual void Sys26();
    virtual void Sys27();
    virtual void Sys28();
    virtual uint32 GetSoundID(long index);  // guess
    virtual void Sys30();
    virtual void Sys31();
    virtual uint32 GetColor(uint32 id);  // guess
    virtual void Sys33();
    virtual void Sys34();
    virtual void Sys35();
    virtual void Sys36();
    virtual void Sys37();
    virtual uint32 GetStyle(const cIGZString& name);  // guess
};

cIGZFontSys* GZFontSys();  // guess

class cIGZCOM : public cIGZUnknown {  // guess
public:
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out);  // guess
    virtual uint32 GetVersion();  // guess
};

cIGZCOM* GetCOM();

uint32 ParseSndDataSourceDef(const char* text);  // guess: name; reads a decimal or 0x number
uint32 HexStringToUint32(const char* text);

namespace rztext {  // guess
bool SplitText(const char* text, uint32 size, char separator, cRZString* parts, uint32* count);  // guess
}

struct cGZScriptAttribute {  // guess
    uint32 mID;
    cIGZVariant* mValue;
};
typedef std::vector<cGZScriptAttribute> cGZScriptAttributes;  // guess

struct cGZScriptFlag {  // guess: an attribute that sets or clears window flags
    uint32 mID;
    uint32 mFlag;
};

class cIGZScriptVocab : public cIGZUnknown {
public:
    // overloads get their slots in reverse declaration order
    virtual bool AddTranslation(const cIGZString& name, cIGZVariant* value) = 0;
    virtual bool AddTranslation(const cIGZString& name, unsigned long value) = 0;
    virtual bool RemoveTranslation(const cIGZString& name) = 0;
    virtual bool GetTranslation(const cIGZString& name, cIGZVariant** value) = 0;
    virtual bool Clear() = 0;
};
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

class cIGZWinGen : public cIGZUnknown {
public:
    enum BGBltType { kBGBltType0 };  // guess
    virtual cIGZWin* AsIGZWin();  // guess
    virtual uint32 GetCLSID() = 0;
    virtual bool GetWinGenFlag(long flag) = 0;
    virtual bool SetWinGenFlag(long flag, bool value) = 0;
    virtual bool SetWinProc(cIGZWinProc* proc) = 0;
    virtual void Gen8();
    virtual bool GetWinProcAs(uint32 iid, void** out) = 0;
    virtual bool GetUserArea(cRZRect& area) = 0;
    virtual bool SetUserArea(const cRZRect& area) = 0;
    virtual bool SetBackgroundBitmap(BGBltType type, cIGZBuffer* buffer) = 0;
    virtual bool SetBackgroundBitmap(cIGZBuffer* buffer) = 0;
    virtual bool GetBackgroundBitmap(BGBltType& type, cIGZBuffer*& buffer) = 0;
    virtual bool GetBackgroundBitmap(cIGZBuffer** buffer) = 0;
    virtual void Gen16();
    virtual bool GetBackgroundBlitType(BGBltType& type) = 0;
    virtual bool SetUserData(uint32 id, uint32 value) = 0;
    virtual bool SetUserData(uint32 value) = 0;
    virtual void SetUserData(uint32 id, cIGZUnknown* data) = 0;
    virtual bool GetUserData(uint32 id, uint32& value) = 0;
    virtual uint32 GetUserData() = 0;
    virtual bool GetUserData(uint32 id, uint32 iid, void** out) = 0;
    virtual void RemoveUserData(uint32 id) = 0;
    virtual bool SetGutters(unsigned char x, unsigned char y) = 0;
    virtual bool SetGutters(signed char left, signed char top, signed char right, signed char bottom) = 0;
    virtual bool GetGutters(long& x, long& y) = 0;
    virtual bool GetGutters(long& left, long& top, long& right, long& bottom) = 0;
    virtual bool AddColorBar(long id, long style, long secondStyle, const cRZRect& area) = 0;
    virtual bool AddDividerH(long id, long y) = 0;
    virtual bool RemoveColorBar(long id) = 0;
};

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

    // guess: applies the attributes of a script to a window of one class
    typedef void (*tApplyAttributes)(cIGZWin* window, cGZScriptAttributes* attributes, bool create);
    typedef std::map<uint32, tApplyAttributes> tApplyMap;
    typedef std::map<uint32, uint32> tInterfaceMap;

    void HandWinProc(cIGZUnknown* window, bool create);  // guess

    static void RegisterBitmap();  // guess
    static void RegisterButton();  // guess
    static void RegisterCombo();  // guess
    static void RegisterCommonNames();  // guess
    static void RegisterCustom();  // guess
    static void RegisterFileBrowser();  // guess
    static void RegisterFlatRect();  // guess
    static void RegisterFolders();  // guess
    static void RegisterGrid();  // guess
    static void RegisterLineInput();  // guess
    static void RegisterListBox();  // guess
    static void RegisterOptionGroup();  // guess
    static void RegisterOutline();  // guess
    static void RegisterScrollbar2();  // guess
    static void RegisterScrollbar();  // guess
    static void RegisterSlider();  // guess
    static void RegisterSpinner();  // guess
    static void RegisterText();  // guess
    static void RegisterTextEdit();  // guess
    static void RegisterTextTicker();  // guess
    static void RegisterTreeView();  // guess
    static void RegisterGen();  // guess

    static void ApplyBitmapAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create);  // guess
    static void ApplyButtonAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create);  // guess
    static void ApplyComboAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create);  // guess
    static void ApplyCustomAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create);  // guess
    static void ApplyFileBrowserAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create);  // guess
    static void ApplyFlatRectAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create);  // guess
    static void ApplyFoldersAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create);  // guess
    static void ApplyGridAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create);  // guess
    static void ApplyLineInputAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create);  // guess
    static void ApplyListBoxAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create);  // guess
    static void ApplyOptionGroupAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create);  // guess
    static void ApplyOutlineAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create);  // guess
    static void ApplyScrollbar2Attributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create);  // guess
    static void ApplyScrollbarAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create);  // guess
    static void ApplySliderAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create);  // guess
    static void ApplySpinnerAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create);  // guess
    static void ApplyTextAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create);  // guess
    static void ApplyTextEditAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create);  // guess
    static void ApplyTextTickerAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create);  // guess
    static void ApplyTreeViewAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create);  // guess
    static void ApplyGenAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create);  // guess

    static cIGZScriptVocab* spLocalVocab;
    static tApplyMap sApplyFunctions;     // guess: by interface id
    static tInterfaceMap sInterfaceIDs;   // guess: interface id by class id

    uint32 mRefCount;        // 0x0c  guess
    cIGZWin* mpWin;          // 0x10  guess
    cIGZWin* mpParentWin;    // 0x14  guess
    cIGZWinProc* mpWinProc;  // 0x18  guess
    bool mUnknown1c;         // 0x1c  guess
};

cGZLegacyControl::cGZLegacyControl()
    : mRefCount(0), mpWin(0), mpParentWin(0), mpWinProc(0), mUnknown1c(false) {
    if (!spLocalVocab) {
        GetCOM()->GetClassObject(0xba2e7954, 0x1a2bdebb, reinterpret_cast<void**>(&spLocalVocab));
        if (spLocalVocab) {
            RegisterCommonNames();
            RegisterFlatRect();
            RegisterText();
            RegisterTextEdit();
            RegisterListBox();
            RegisterCombo();
            RegisterButton();
            RegisterBitmap();
            RegisterSlider();
            RegisterScrollbar();
            RegisterLineInput();
            RegisterOptionGroup();
            RegisterSpinner();
            RegisterOutline();
            RegisterTextTicker();
            RegisterFileBrowser();
            RegisterTreeView();
            RegisterFolders();
            RegisterGrid();
            RegisterCustom();
            RegisterScrollbar2();
            RegisterGen();
        }
    } else {
        spLocalVocab->AddRef();
    }
}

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

void cGZLegacyControl::RegisterBitmap() {
    spLocalVocab->AddTranslation(cRZString("GZWinBMP"), 0x82fe68c4);
    spLocalVocab->AddTranslation(cRZString("IGZWinBMP"), 0xc12cea13);
    sApplyFunctions.insert(std::make_pair(0xc12cea13u, &ApplyBitmapAttributes));
    sInterfaceIDs.insert(std::make_pair(0x82fe68c4u, 0xc12cea13u));
    spLocalVocab->AddTranslation(cRZString("alpha"), 0xb00);
    spLocalVocab->AddTranslation(cRZString("transparentbkg"), 0xb01);
    spLocalVocab->AddTranslation(cRZString("edgeimage"), 0xb02);
}

void cGZLegacyControl::RegisterButton() {
    spLocalVocab->AddTranslation(cRZString("GZWinBtn"), 0x22ecfc47);
    spLocalVocab->AddTranslation(cRZString("IGZWinBtn"), 0x8810);
    sApplyFunctions.insert(std::make_pair(0x8810u, &ApplyButtonAttributes));
    sInterfaceIDs.insert(std::make_pair(0x22ecfc47u, 0x8810u));
    spLocalVocab->AddTranslation(cRZString("toggle"), 0xa00);
    spLocalVocab->AddTranslation(cRZString("triggerondown"), 0xa01);
    spLocalVocab->AddTranslation(cRZString("showcaption"), 0xa02);
    spLocalVocab->AddTranslation(cRZString("autosize"), 0xa03);
    spLocalVocab->AddTranslation(cRZString("wrapcaption"), 0xa04);
    spLocalVocab->AddTranslation(cRZString("shiftcaption"), 0xa05);
    spLocalVocab->AddTranslation(cRZString("tips"), 0xa06);
    spLocalVocab->AddTranslation(cRZString("tipsdelay"), 0xa07);
    spLocalVocab->AddTranslation(cRZString("tipstimeout"), 0xa08);
    spLocalVocab->AddTranslation(cRZString("label"), 0xa09);
    spLocalVocab->AddTranslation(cRZString("standard"), 0xa0a);
    spLocalVocab->AddTranslation(cRZString("standardfixed"), 0xa0b);
    spLocalVocab->AddTranslation(cRZString("togglebtn"), 0xa0c);
    spLocalVocab->AddTranslation(cRZString("togglebtnfixed"), 0xa0d);
    spLocalVocab->AddTranslation(cRZString("checkbox"), 0xa0e);
    spLocalVocab->AddTranslation(cRZString("radiobtn"), 0xa0f);
    spLocalVocab->AddTranslation(cRZString("tiptext"), 0xa10);
    spLocalVocab->AddTranslation(cRZString("tipoffsets"), 0xa11);
    spLocalVocab->AddTranslation(cRZString("tipres"), 0xa12);
    spLocalVocab->AddTranslation(cRZString("noimage"), 0xa13);
    spLocalVocab->AddTranslation(cRZString("standardhilite"), 0xa14);
    spLocalVocab->AddTranslation(cRZString("standardhilitefixed"), 0xa15);
    spLocalVocab->AddTranslation(cRZString("radiocheckall"), 0xa16);
    spLocalVocab->AddTranslation(cRZString("radio"), 0xa17);
    spLocalVocab->AddTranslation(cRZString("tipflag"), 0xa18);
    spLocalVocab->AddTranslation(cRZString("btnclicksnd"), 0xa19);
    spLocalVocab->AddTranslation(cRZString("btnupsnd"), 0xa1a);
    spLocalVocab->AddTranslation(cRZString("radiocheck"), 0xa1b);
}

void cGZLegacyControl::RegisterCombo() {
    spLocalVocab->AddTranslation(cRZString("GZWinCombo"), 0x59b);
    spLocalVocab->AddTranslation(cRZString("IGZWinCombo"), 0x412ce496);
    sApplyFunctions.insert(std::make_pair(0x412ce496u, &ApplyComboAttributes));
    sInterfaceIDs.insert(std::make_pair(0x59bu, 0x412ce496u));
    spLocalVocab->AddTranslation(cRZString("combodownarrowimage"), 0x800);
    spLocalVocab->AddTranslation(cRZString("combodownarrowrect"), 0x801);
    spLocalVocab->AddTranslation(cRZString("combodowncolor"), 0x802);
    spLocalVocab->AddTranslation(cRZString("buttongutter"), 0x803);
}

void cGZLegacyControl::RegisterCommonNames() {
    spLocalVocab->AddTranslation(cRZString("clsid"), -1);
    spLocalVocab->AddTranslation(cRZString("iid"), -2);
    spLocalVocab->AddTranslation(cRZString("yes"), 1);
    spLocalVocab->AddTranslation(cRZString("true"), 1);
    spLocalVocab->AddTranslation(cRZString("no"), 0ul);
    spLocalVocab->AddTranslation(cRZString("false"), 0ul);
    spLocalVocab->AddTranslation(cRZString("on"), 1);
    spLocalVocab->AddTranslation(cRZString("off"), 0ul);
    spLocalVocab->AddTranslation(cRZString("GZWin"), 0xe2ba00ee);
    spLocalVocab->AddTranslation(cRZString("id"), 0x100);
    spLocalVocab->AddTranslation(cRZString("area"), 0x101);
    spLocalVocab->AddTranslation(cRZString("pos"), 0x102);
    spLocalVocab->AddTranslation(cRZString("size"), 0x103);
    spLocalVocab->AddTranslation(cRZString("fillcolor"), 0x104);
    spLocalVocab->AddTranslation(cRZString("caption"), 0x105);
    spLocalVocab->AddTranslation(cRZString("captionres"), 0x106);
    spLocalVocab->AddTranslation(cRZString("transparent"), 0x107);
    spLocalVocab->AddTranslation(cRZString("font"), 0xf000);
    spLocalVocab->AddTranslation(cRZString("bkgcolor"), 0xf001);
    spLocalVocab->AddTranslation(cRZString("forecolor"), 0xf002);
    spLocalVocab->AddTranslation(cRZString("notify"), 0xf003);
    spLocalVocab->AddTranslation(cRZString("gutters"), 0xf004);
    spLocalVocab->AddTranslation(cRZString("style"), 0xf005);
    spLocalVocab->AddTranslation(cRZString("left"), 0xf006);
    spLocalVocab->AddTranslation(cRZString("right"), 0xf007);
    spLocalVocab->AddTranslation(cRZString("center"), 0xf008);
    spLocalVocab->AddTranslation(cRZString("flat"), 0xf009);
    spLocalVocab->AddTranslation(cRZString("normal"), 0xf00a);
    spLocalVocab->AddTranslation(cRZString("sunken"), 0xf00b);
    spLocalVocab->AddTranslation(cRZString("raised"), 0xf00c);
    spLocalVocab->AddTranslation(cRZString("fill"), 0xf00d);
    spLocalVocab->AddTranslation(cRZString("nofill"), 0xf00e);
    spLocalVocab->AddTranslation(cRZString("colorfontnormal"), 0xf00f);
    spLocalVocab->AddTranslation(cRZString("colorfontdisabled"), 0xf010);
    spLocalVocab->AddTranslation(cRZString("colorfonthilited"), 0xf011);
    spLocalVocab->AddTranslation(cRZString("colorfontnormalbkg"), 0xf012);
    spLocalVocab->AddTranslation(cRZString("colorfontdisabledbkg"), 0xf013);
    spLocalVocab->AddTranslation(cRZString("colorfonthilitedbkg"), 0xf014);
    spLocalVocab->AddTranslation(cRZString("align"), 0xf015);
    spLocalVocab->AddTranslation(cRZString("image"), 0xf016);
    spLocalVocab->AddTranslation(cRZString("imagetype"), 0xf017);
    spLocalVocab->AddTranslation(cRZString("imagerect"), 0xf018);
    spLocalVocab->AddTranslation(cRZString("outline"), 0xf019);
    spLocalVocab->AddTranslation(cRZString("comments"), 0x108);
    spLocalVocab->AddTranslation(cRZString("commentslmd"), 0x109);
    spLocalVocab->AddTranslation(cRZString("commentsrmd"), 0x10a);
    spLocalVocab->AddTranslation(cRZString("commentslmu"), 0x10b);
    spLocalVocab->AddTranslation(cRZString("commentsrmu"), 0x10c);
    spLocalVocab->AddTranslation(cRZString("commentsmm"), 0x10d);
    spLocalVocab->AddTranslation(cRZString("commentsku"), 0x10e);
    spLocalVocab->AddTranslation(cRZString("commentskd"), 0x10f);
    spLocalVocab->AddTranslation(cRZString("winflag_visible"), 0xf01a);
    spLocalVocab->AddTranslation(cRZString("winflag_enabled"), 0xf01b);
    spLocalVocab->AddTranslation(cRZString("winflag_moveable"), 0xf01c);
    spLocalVocab->AddTranslation(cRZString("winflag_sizeable"), 0xf01d);
    spLocalVocab->AddTranslation(cRZString("winflag_sortable"), 0xf01e);
    spLocalVocab->AddTranslation(cRZString("winflag_pbuff"), 0xf01f);
    spLocalVocab->AddTranslation(cRZString("winflag_pbufftrans"), 0xf020);
    spLocalVocab->AddTranslation(cRZString("winflag_pbufferase"), 0xf021);
    spLocalVocab->AddTranslation(cRZString("winflag_pbuffvid"), 0xf022);
    spLocalVocab->AddTranslation(cRZString("winflag_alphablend"), 0xf026);
    spLocalVocab->AddTranslation(cRZString("winflag_premulalpha"), 0xf027);
    spLocalVocab->AddTranslation(cRZString("winflag_mousetrans"), 0xf023);
    spLocalVocab->AddTranslation(cRZString("winflag_ignoremouse"), 0xf024);
    spLocalVocab->AddTranslation(cRZString("winflag_acceptfocus"), 0xf025);
    spLocalVocab->AddTranslation(cRZString("winflag_delayedplot"), 0xf028);
    spLocalVocab->AddTranslation(cRZString("winflag_container"), 0xf029);
    spLocalVocab->AddTranslation(cRZString("winflag_fadeeffects"), 0xf02a);
    spLocalVocab->AddTranslation(cRZString("winflag_relativeright"), 0xf02b);
    spLocalVocab->AddTranslation(cRZString("winflag_relativewidth"), 0xf02c);
    spLocalVocab->AddTranslation(cRZString("winflag_relativebottom"), 0xf02d);
    spLocalVocab->AddTranslation(cRZString("winflag_relativeheight"), 0xf02e);
    spLocalVocab->AddTranslation(cRZString("wparam"), 0x110);
}

void cGZLegacyControl::RegisterCustom() {
    spLocalVocab->AddTranslation(cRZString("GZWinCustom"), 0x478d1e6f);
    spLocalVocab->AddTranslation(cRZString("IGZWinCustom"), 0x678d1e84);
    sApplyFunctions.insert(std::make_pair(0x678d1e84u, &ApplyCustomAttributes));
    sInterfaceIDs.insert(std::make_pair(0x478d1e6fu, 0x678d1e84u));
}

void cGZLegacyControl::RegisterFileBrowser() {
    spLocalVocab->AddTranslation(cRZString("GZWinFileBrowser"), 0x1aa52ea4);
    spLocalVocab->AddTranslation(cRZString("IGZWinFileBrowser"), 0x3aa52e64);
    sApplyFunctions.insert(std::make_pair(0x3aa52e64u, &ApplyFileBrowserAttributes));
    sInterfaceIDs.insert(std::make_pair(0x1aa52ea4u, 0x3aa52e64u));
    spLocalVocab->AddTranslation(cRZString("defaultpath"), 0x1301);
    spLocalVocab->AddTranslation(cRZString("backdir"), 0x1302);
    spLocalVocab->AddTranslation(cRZString("dir"), 0x1303);
    spLocalVocab->AddTranslation(cRZString("file"), 0x1304);
    spLocalVocab->AddTranslation(cRZString("defaultselectiontype"), 0x1305);
    spLocalVocab->AddTranslation(cRZString("defaultselectionname"), 0x1306);
    spLocalVocab->AddTranslation(cRZString("defaultselectionextension"), 0x1307);
    spLocalVocab->AddTranslation(cRZString("bynameascending"), 0x1308);
    spLocalVocab->AddTranslation(cRZString("bynamedescending"), 0x1309);
    spLocalVocab->AddTranslation(cRZString("byextensionascending"), 0x130a);
    spLocalVocab->AddTranslation(cRZString("byextensiondescending"), 0x130b);
    spLocalVocab->AddTranslation(cRZString("filesortprimary"), 0x130c);
    spLocalVocab->AddTranslation(cRZString("filesortsecondary"), 0x130d);
    spLocalVocab->AddTranslation(cRZString("topascending"), 0x130e);
    spLocalVocab->AddTranslation(cRZString("topdescending"), 0x130f);
    spLocalVocab->AddTranslation(cRZString("bottomascending"), 0x1310);
    spLocalVocab->AddTranslation(cRZString("bottomdescending"), 0x1311);
    spLocalVocab->AddTranslation(cRZString("directorysort"), 0x1312);
    spLocalVocab->AddTranslation(cRZString("icon"), 0x1313);
    spLocalVocab->AddTranslation(cRZString("name"), 0x1314);
    spLocalVocab->AddTranslation(cRZString("extension"), 0x1315);
    spLocalVocab->AddTranslation(cRZString("empty"), 0x1316);
    spLocalVocab->AddTranslation(cRZString("unused"), 0x1317);
    spLocalVocab->AddTranslation(cRZString("default"), 0x1318);
    spLocalVocab->AddTranslation(cRZString("column1data"), 0x1319);
    spLocalVocab->AddTranslation(cRZString("column2data"), 0x131a);
    spLocalVocab->AddTranslation(cRZString("column3data"), 0x131b);
    spLocalVocab->AddTranslation(cRZString("filenamefont"), 0x131c);
    spLocalVocab->AddTranslation(cRZString("filenameforegroundcolor"), 0x131d);
    spLocalVocab->AddTranslation(cRZString("filenamebackgroundcolor"), 0x131e);
    spLocalVocab->AddTranslation(cRZString("filenameforegroundcolordisabled"), 0x131f);
    spLocalVocab->AddTranslation(cRZString("filenamebackgroundcolordisabled"), 0x1320);
    spLocalVocab->AddTranslation(cRZString("filenameforegroundcolorhilited"), 0x1321);
    spLocalVocab->AddTranslation(cRZString("filenamebackgroundcolorhilited"), 0x1322);
    spLocalVocab->AddTranslation(cRZString("filenamealignment"), 0x1323);
    spLocalVocab->AddTranslation(cRZString("fileextensionfont"), 0x1324);
    spLocalVocab->AddTranslation(cRZString("fileextensionforegroundcolor"), 0x1325);
    spLocalVocab->AddTranslation(cRZString("fileextensionbackgroundcolor"), 0x1326);
    spLocalVocab->AddTranslation(cRZString("fileextensionforegroundcolordisabled"), 0x1327);
    spLocalVocab->AddTranslation(cRZString("fileextensionbackgroundcolordisabled"), 0x1328);
    spLocalVocab->AddTranslation(cRZString("fileextensionforegroundcolorhilited"), 0x1329);
    spLocalVocab->AddTranslation(cRZString("fileextensionbackgroundcolorhilited"), 0x132a);
    spLocalVocab->AddTranslation(cRZString("fileextensionalignment"), 0x132b);
    spLocalVocab->AddTranslation(cRZString("drivenamefont"), 0x132c);
    spLocalVocab->AddTranslation(cRZString("drivenameforegroundcolor"), 0x132d);
    spLocalVocab->AddTranslation(cRZString("drivenamebackgroundcolor"), 0x132e);
    spLocalVocab->AddTranslation(cRZString("drivenameforegroundcolordisabled"), 0x132f);
    spLocalVocab->AddTranslation(cRZString("drivenamebackgroundcolordisabled"), 0x1330);
    spLocalVocab->AddTranslation(cRZString("drivenameforegroundcolorhilited"), 0x1331);
    spLocalVocab->AddTranslation(cRZString("drivenamebackgroundcolorhilited"), 0x1332);
    spLocalVocab->AddTranslation(cRZString("drivenamealignment"), 0x1333);
    spLocalVocab->AddTranslation(cRZString("iconcolumnwidth"), 0x1334);
    spLocalVocab->AddTranslation(cRZString("extensioncolumnwidth"), 0x1335);
    spLocalVocab->AddTranslation(cRZString("rowheight"), 0x1336);
    spLocalVocab->AddTranslation(cRZString("linegridenabled"), 0x1337);
    spLocalVocab->AddTranslation(cRZString("linegridcolor"), 0x1338);
    spLocalVocab->AddTranslation(cRZString("columngridenabled"), 0x1339);
    spLocalVocab->AddTranslation(cRZString("columngridcolor"), 0x133a);
    spLocalVocab->AddTranslation(cRZString("highlightcolorforeground"), 0x133b);
    spLocalVocab->AddTranslation(cRZString("highlightcolorbackground"), 0x133c);
    spLocalVocab->AddTranslation(cRZString("backdirtext"), 0x133d);
    spLocalVocab->AddTranslation(cRZString("drivelistsize"), 0x133e);
    spLocalVocab->AddTranslation(cRZString("backgroundcolor"), 0x133f);
    spLocalVocab->AddTranslation(cRZString("backgroundimage"), 0x1340);
    spLocalVocab->AddTranslation(cRZString("backgroundtransparent"), 0x1341);
    spLocalVocab->AddTranslation(cRZString("filter"), 0x1342);
}

void cGZLegacyControl::RegisterFlatRect() {
    spLocalVocab->AddTranslation(cRZString("GZWinFlatRect"), 0xc2afa76e);
    spLocalVocab->AddTranslation(cRZString("IGZWinFlatRect"), 0xc2afa76f);
    sApplyFunctions.insert(std::make_pair(0xc2afa76fu, &ApplyFlatRectAttributes));
    sInterfaceIDs.insert(std::make_pair(0xc2afa76eu, 0xc2afa76fu));
    spLocalVocab->AddTranslation(cRZString("colorleft"), 0x200);
    spLocalVocab->AddTranslation(cRZString("colortop"), 0x201);
    spLocalVocab->AddTranslation(cRZString("colorright"), 0x202);
    spLocalVocab->AddTranslation(cRZString("colorbottom"), 0x203);
    spLocalVocab->AddTranslation(cRZString("top"), 0x204);
    spLocalVocab->AddTranslation(cRZString("bottom"), 0x205);
    spLocalVocab->AddTranslation(cRZString("all"), 0x206);
    spLocalVocab->AddTranslation(cRZString("lrb"), 0x207);
    spLocalVocab->AddTranslation(cRZString("trb"), 0x208);
}

void cGZLegacyControl::RegisterFolders() {
    spLocalVocab->AddTranslation(cRZString("GZWinFolders"), 0x78e8055);
    spLocalVocab->AddTranslation(cRZString("IGZWinFolders"), 0xa13351b8);
    sApplyFunctions.insert(std::make_pair(0xa13351b8u, &ApplyFoldersAttributes));
    sInterfaceIDs.insert(std::make_pair(0x78e8055u, 0xa13351b8u));
}

void cGZLegacyControl::RegisterGrid() {
    spLocalVocab->AddTranslation(cRZString("GZWinGrid"), 0xdaa6b9bf);
    spLocalVocab->AddTranslation(cRZString("IGZWinGrid"), 0xdaa6b9be);
    sApplyFunctions.insert(std::make_pair(0xdaa6b9beu, &ApplyGridAttributes));
    sInterfaceIDs.insert(std::make_pair(0xdaa6b9bfu, 0xdaa6b9beu));
    spLocalVocab->AddTranslation(cRZString("fontcolor"), 0x1601);
    spLocalVocab->AddTranslation(cRZString("textalign"), 0x1602);
    spLocalVocab->AddTranslation(cRZString("textwrapping"), 0x1603);
    spLocalVocab->AddTranslation(cRZString("olinecolor"), 0x1604);
    spLocalVocab->AddTranslation(cRZString("selrule"), 0x1605);
    spLocalVocab->AddTranslation(cRZString("maxselcount"), 0x1606);
    spLocalVocab->AddTranslation(cRZString("dcolwidth"), 0x1607);
    spLocalVocab->AddTranslation(cRZString("drowheight"), 0x1608);
    spLocalVocab->AddTranslation(cRZString("enablehdr"), 0x1609);
    spLocalVocab->AddTranslation(cRZString("colhdrsz"), 0x160a);
    spLocalVocab->AddTranslation(cRZString("rowhdrsz"), 0x160b);
    spLocalVocab->AddTranslation(cRZString("fnone"), 0x160c);
    spLocalVocab->AddTranslation(cRZString("fedit"), 0x160d);
    spLocalVocab->AddTranslation(cRZString("fhscroll"), 0x160e);
    spLocalVocab->AddTranslation(cRZString("fvscroll"), 0x160f);
    spLocalVocab->AddTranslation(cRZString("fcolheading"), 0x1610);
    spLocalVocab->AddTranslation(cRZString("frowheading"), 0x1611);
    spLocalVocab->AddTranslation(cRZString("fcolgrid"), 0x1612);
    spLocalVocab->AddTranslation(cRZString("frowgrid"), 0x1613);
    spLocalVocab->AddTranslation(cRZString("finsmode"), 0x1614);
    spLocalVocab->AddTranslation(cRZString("fopqbkgnd"), 0x1615);
    spLocalVocab->AddTranslation(cRZString("fdoutline"), 0x1616);
    spLocalVocab->AddTranslation(cRZString("fdgridoutline"), 0x1617);
    spLocalVocab->AddTranslation(cRZString("fcellwrap"), 0x1618);
    spLocalVocab->AddTranslation(cRZString("fallownosel"), 0x1619);
    spLocalVocab->AddTranslation(cRZString("ffixcolcnt"), 0x161a);
    spLocalVocab->AddTranslation(cRZString("ffixrowcnt"), 0x161b);
    spLocalVocab->AddTranslation(cRZString("fdpastlastcol"), 0x161c);
    spLocalVocab->AddTranslation(cRZString("fdpastlastrow"), 0x161d);
    spLocalVocab->AddTranslation(cRZString("fcelloverlap"), 0x161e);
    spLocalVocab->AddTranslation(cRZString("fdrpdnmenu"), 0x161f);
    spLocalVocab->AddTranslation(cRZString("fhlcelldata"), 0x1620);
    spLocalVocab->AddTranslation(cRZString("fdefault"), 0x1621);
    spLocalVocab->AddTranslation(cRZString("fall"), 0x1622);
    spLocalVocab->AddTranslation(cRZString("colgridclr"), 0x1623);
    spLocalVocab->AddTranslation(cRZString("rowgridclr"), 0x1624);
    spLocalVocab->AddTranslation(cRZString("wingridcell"), 0x1625);
    spLocalVocab->AddTranslation(cRZString("wingridrow"), 0x1627);
    spLocalVocab->AddTranslation(cRZString("wingridcol"), 0x1626);
}

void cGZLegacyControl::RegisterLineInput() {
    spLocalVocab->AddTranslation(cRZString("GZWinLineInput"), 0x21335c5a);
    spLocalVocab->AddTranslation(cRZString("IGZWinLineInput"), 0x21335c59);
    sApplyFunctions.insert(std::make_pair(0x21335c59u, &ApplyLineInputAttributes));
    sInterfaceIDs.insert(std::make_pair(0x21335c5au, 0x21335c59u));
    spLocalVocab->AddTranslation(cRZString("filled"), 0xe00);
    spLocalVocab->AddTranslation(cRZString("outline3d"), 0xe01);
    spLocalVocab->AddTranslation(cRZString("outline3dex"), 0xe02);
    spLocalVocab->AddTranslation(cRZString("colorlt"), 0xe03);
    spLocalVocab->AddTranslation(cRZString("colorrb"), 0xe04);
    spLocalVocab->AddTranslation(cRZString("colorltinside"), 0xe05);
    spLocalVocab->AddTranslation(cRZString("colorrbinside"), 0xe06);
    spLocalVocab->AddTranslation(cRZString("fillcolorhilite"), 0xe07);
    spLocalVocab->AddTranslation(cRZString("fillalphahilite"), 0xe08);
    spLocalVocab->AddTranslation(cRZString("caretpos"), 0xe09);
    spLocalVocab->AddTranslation(cRZString("charlimit"), 0xe0a);
    spLocalVocab->AddTranslation(cRZString("selection"), 0xe0b);
}

void cGZLegacyControl::RegisterListBox() {
    spLocalVocab->AddTranslation(cRZString("GZWinListBox"), 0x598);
    spLocalVocab->AddTranslation(cRZString("IGZWinListBox"), 0x4132242b);
    sApplyFunctions.insert(std::make_pair(0x4132242bu, &ApplyListBoxAttributes));
    sInterfaceIDs.insert(std::make_pair(0x598u, 0x4132242bu));
    spLocalVocab->AddTranslation(cRZString("scrollbargutters"), 0x500);
    spLocalVocab->AddTranslation(cRZString("initselection"), 0x501);
    spLocalVocab->AddTranslation(cRZString("sort"), 0x503);
    spLocalVocab->AddTranslation(cRZString("drop"), 0x504);
    spLocalVocab->AddTranslation(cRZString("setlinevisible"), 0x505);
    spLocalVocab->AddTranslation(cRZString("setlineontop"), 0x506);
    spLocalVocab->AddTranslation(cRZString("listelement"), 0x502);
}

void cGZLegacyControl::RegisterOptionGroup() {
    spLocalVocab->AddTranslation(cRZString("GZWinOptGrp"), 0xa1336cc1);
    spLocalVocab->AddTranslation(cRZString("IGZWinOptGrp"), 0xa1336cc0);
    sApplyFunctions.insert(std::make_pair(0xa1336cc0u, &ApplyOptionGroupAttributes));
    sInterfaceIDs.insert(std::make_pair(0xa1336cc1u, 0xa1336cc0u));
    spLocalVocab->AddTranslation(cRZString("maincaption"), 0xf00);
    spLocalVocab->AddTranslation(cRZString("itemcaption"), 0xf01);
    spLocalVocab->AddTranslation(cRZString("drawfill"), 0xf02);
    spLocalVocab->AddTranslation(cRZString("labelfont"), 0xf03);
    spLocalVocab->AddTranslation(cRZString("buttonfont"), 0xf04);
    spLocalVocab->AddTranslation(cRZString("labelfontcolornormal"), 0xf05);
    spLocalVocab->AddTranslation(cRZString("labelfontcolordisabled"), 0xf06);
    spLocalVocab->AddTranslation(cRZString("buttonfontcolornormal"), 0xf07);
    spLocalVocab->AddTranslation(cRZString("buttonfontcolorhilited"), 0xf08);
    spLocalVocab->AddTranslation(cRZString("buttonfontcolordisabled"), 0xf09);
    spLocalVocab->AddTranslation(cRZString("captiontextresid"), 0xf0a);
    spLocalVocab->AddTranslation(cRZString("backimage"), 0xf0b);
    spLocalVocab->AddTranslation(cRZString("autofilltype"), 0xf0c);
    spLocalVocab->AddTranslation(cRZString("option"), 0xf0d);
    spLocalVocab->AddTranslation(cRZString("automatic"), 0xf0e);
    spLocalVocab->AddTranslation(cRZString("manual"), 0xf0f);
    spLocalVocab->AddTranslation(cRZString("autofillsize"), 0xf10);
    spLocalVocab->AddTranslation(cRZString("optionmoveto"), 0xf11);
    spLocalVocab->AddTranslation(cRZString("optionsetsize"), 0xf12);
}

void cGZLegacyControl::RegisterOutline() {
    spLocalVocab->AddTranslation(cRZString("GZWinOutline"), 0x4303e5b6);
    spLocalVocab->AddTranslation(cRZString("IGZWinOutline"), 0xe303e5ae);
    sApplyFunctions.insert(std::make_pair(0xe303e5aeu, &ApplyOutlineAttributes));
    sInterfaceIDs.insert(std::make_pair(0x4303e5b6u, 0xe303e5aeu));
    spLocalVocab->AddTranslation(cRZString("colordark"), 0x1100);
    spLocalVocab->AddTranslation(cRZString("colorlight"), 0x1101);
    spLocalVocab->AddTranslation(cRZString("node"), 0x1102);
}

void cGZLegacyControl::RegisterScrollbar2() {
    spLocalVocab->AddTranslation(cRZString("GZWinScrollbar2"), 0x4b42da5d);
    spLocalVocab->AddTranslation(cRZString("IGZWinScrollbar2"), 0x4b42da53);
    sApplyFunctions.insert(std::make_pair(0x4b42da53u, &ApplyScrollbar2Attributes));
    sInterfaceIDs.insert(std::make_pair(0x4b42da5du, 0x4b42da53u));
    spLocalVocab->AddTranslation(cRZString("orientation"), 0x1700);
    spLocalVocab->AddTranslation(cRZString("value"), 0x1701);
    spLocalVocab->AddTranslation(cRZString("minvalue"), 0x1702);
    spLocalVocab->AddTranslation(cRZString("maxvalue"), 0x1703);
    spLocalVocab->AddTranslation(cRZString("visiblerange"), 0x1704);
    spLocalVocab->AddTranslation(cRZString("pageoverlap"), 0x1705);
    spLocalVocab->AddTranslation(cRZString("increment"), 0x1706);
    spLocalVocab->AddTranslation(cRZString("arrowsimage"), 0x1707);
    spLocalVocab->AddTranslation(cRZString("containerimage"), 0x1708);
    spLocalVocab->AddTranslation(cRZString("thumbimage"), 0x1709);
    spLocalVocab->AddTranslation(cRZString("horizontal"), 0xc02);
    spLocalVocab->AddTranslation(cRZString("vertical"), 0xc03);
}

void cGZLegacyControl::RegisterScrollbar() {
    spLocalVocab->AddTranslation(cRZString("GZWinScrollbar"), 0x61325a2e);
    spLocalVocab->AddTranslation(cRZString("IGZWinScrollbar"), 0x61325a2d);
    sApplyFunctions.insert(std::make_pair(0x61325a2du, &ApplyScrollbarAttributes));
    sInterfaceIDs.insert(std::make_pair(0x61325a2eu, 0x61325a2du));
    spLocalVocab->AddTranslation(cRZString("pagesize"), 0xd00);
    spLocalVocab->AddTranslation(cRZString("linesize"), 0xd01);
    spLocalVocab->AddTranslation(cRZString("linepagecount"), 0xd02);
}

void cGZLegacyControl::RegisterSlider() {
    spLocalVocab->AddTranslation(cRZString("GZWinSlider"), 0x21325208);
    spLocalVocab->AddTranslation(cRZString("IGZWinSlider"), 0x21325207);
    sApplyFunctions.insert(std::make_pair(0x21325207u, &ApplySliderAttributes));
    sInterfaceIDs.insert(std::make_pair(0x21325208u, 0x21325207u));
    spLocalVocab->AddTranslation(cRZString("minmaxvalue"), 0xc00);
    spLocalVocab->AddTranslation(cRZString("direction"), 0xc01);
    spLocalVocab->AddTranslation(cRZString("horizontal"), 0xc02);
    spLocalVocab->AddTranslation(cRZString("vertical"), 0xc03);
}

void cGZLegacyControl::RegisterSpinner() {
    spLocalVocab->AddTranslation(cRZString("GZWinSpinner"), 0x612ce0c4);
    spLocalVocab->AddTranslation(cRZString("IGZWinSpinner"), 0x612ce0c3);
    sApplyFunctions.insert(std::make_pair(0x612ce0c3u, &ApplySpinnerAttributes));
    sInterfaceIDs.insert(std::make_pair(0x612ce0c4u, 0x612ce0c3u));
    spLocalVocab->AddTranslation(cRZString("digits"), 0x1000);
    spLocalVocab->AddTranslation(cRZString("autonumber"), 0x1001);
    spLocalVocab->AddTranslation(cRZString("autonumbercomma"), 0x1002);
    spLocalVocab->AddTranslation(cRZString("autonumbercurrency"), 0x1003);
    spLocalVocab->AddTranslation(cRZString("minmax"), 0x1004);
    spLocalVocab->AddTranslation(cRZString("stepsize"), 0x1005);
    spLocalVocab->AddTranslation(cRZString("coloroutline"), 0x1006);
    spLocalVocab->AddTranslation(cRZString("coloroutlinel"), 0x1007);
    spLocalVocab->AddTranslation(cRZString("coloroutlinet"), 0x1008);
    spLocalVocab->AddTranslation(cRZString("coloroutliner"), 0x1009);
    spLocalVocab->AddTranslation(cRZString("coloroutlineb"), 0x100a);
}

void cGZLegacyControl::RegisterText() {
    spLocalVocab->AddTranslation(cRZString("GZWinText"), 0x592);
    spLocalVocab->AddTranslation(cRZString("IGZWinText"), 0x212cdc1f);
    sApplyFunctions.insert(std::make_pair(0x212cdc1fu, &ApplyTextAttributes));
    sInterfaceIDs.insert(std::make_pair(0x592u, 0x212cdc1fu));
    spLocalVocab->AddTranslation(cRZString("wrapped"), 0x300);
    spLocalVocab->AddTranslation(cRZString("opaque"), 0x301);
    spLocalVocab->AddTranslation(cRZString("defcolor"), 0x302);
    spLocalVocab->AddTranslation(cRZString("dbgdrawarea"), 0x303);
    spLocalVocab->AddTranslation(cRZString("autofit"), 0x304);
    spLocalVocab->AddTranslation(cRZString("lefttop"), 0ul);
    spLocalVocab->AddTranslation(cRZString("leftcenter"), 1);
    spLocalVocab->AddTranslation(cRZString("leftbottom"), 2);
    spLocalVocab->AddTranslation(cRZString("centertop"), 3);
    spLocalVocab->AddTranslation(cRZString("center"), 4);
    spLocalVocab->AddTranslation(cRZString("centerbottom"), 5);
    spLocalVocab->AddTranslation(cRZString("righttop"), 6);
    spLocalVocab->AddTranslation(cRZString("rightcenter"), 7);
    spLocalVocab->AddTranslation(cRZString("rightbottom"), 8);
    spLocalVocab->AddTranslation(cRZString("textoffsets"), 0x305);
}

void cGZLegacyControl::RegisterTextEdit() {
    spLocalVocab->AddTranslation(cRZString("GZWinTextEdit"), 0x231a1c58);
    spLocalVocab->AddTranslation(cRZString("IGZWinTextEdit"), 0x231a1c57);
    sApplyFunctions.insert(std::make_pair(0x231a1c57u, &ApplyTextEditAttributes));
    sInterfaceIDs.insert(std::make_pair(0x231a1c58u, 0x231a1c57u));
    spLocalVocab->AddTranslation(cRZString("editable"), 0x400);
    spLocalVocab->AddTranslation(cRZString("hscrollbar"), 0x401);
    spLocalVocab->AddTranslation(cRZString("vscrollbar"), 0x402);
    spLocalVocab->AddTranslation(cRZString("caretvisible"), 0x403);
    spLocalVocab->AddTranslation(cRZString("allowinsert"), 0x404);
    spLocalVocab->AddTranslation(cRZString("allowundo"), 0x405);
    spLocalVocab->AddTranslation(cRZString("singleline"), 0x406);
    spLocalVocab->AddTranslation(cRZString("caretcolor"), 0x407);
    spLocalVocab->AddTranslation(cRZString("highlightcolor"), 0x408);
    spLocalVocab->AddTranslation(cRZString("maxtext"), 0x409);
    spLocalVocab->AddTranslation(cRZString("maxglyphs"), 0x40a);
    spLocalVocab->AddTranslation(cRZString("initvalue"), 0x40b);
    spLocalVocab->AddTranslation(cRZString("outlinecolor"), 0x40c);
    spLocalVocab->AddTranslation(cRZString("overwrite"), 0x40d);
    spLocalVocab->AddTranslation(cRZString("insertindex"), 0x40e);
    spLocalVocab->AddTranslation(cRZString("insertpos"), 0x40f);
    spLocalVocab->AddTranslation(cRZString("caretperiod"), 0x410);
    spLocalVocab->AddTranslation(cRZString("maxundo"), 0x411);
    spLocalVocab->AddTranslation(cRZString("hscrollimage"), 0x414);
    spLocalVocab->AddTranslation(cRZString("hscrollimageRect"), 0x415);
    spLocalVocab->AddTranslation(cRZString("vscrollimage"), 0x412);
    spLocalVocab->AddTranslation(cRZString("vscrollimageRect"), 0x413);
    spLocalVocab->AddTranslation(cRZString("notifyonreturn"), 0x416);
    spLocalVocab->AddTranslation(cRZString("notifyonchange"), 0x417);
    spLocalVocab->AddTranslation(cRZString("notifyonlostfocus"), 0x418);
    spLocalVocab->AddTranslation(cRZString("enableclipboard"), 0x419);
    spLocalVocab->AddTranslation(cRZString("passwordmode"), 0x41a);
    spLocalVocab->AddTranslation(cRZString("prompt"), 0x41b);
    spLocalVocab->AddTranslation(cRZString("promptres"), 0x41c);
}

void cGZLegacyControl::RegisterTextTicker() {
    spLocalVocab->AddTranslation(cRZString("GZWinTextTicker"), 0xe32f0b31);
    spLocalVocab->AddTranslation(cRZString("IGZWinTextTicker"), 0x32f0b3c);
    sApplyFunctions.insert(std::make_pair(0x32f0b3cu, &ApplyTextTickerAttributes));
    sInterfaceIDs.insert(std::make_pair(0xe32f0b31u, 0x32f0b3cu));
    spLocalVocab->AddTranslation(cRZString("speed"), 0x1200);
    spLocalVocab->AddTranslation(cRZString("frequency"), 0x1201);
    spLocalVocab->AddTranslation(cRZString("message"), 0x1202);
}

void cGZLegacyControl::RegisterTreeView() {
    spLocalVocab->AddTranslation(cRZString("GZWinTreeView"), 0x3ae8bae1);
    spLocalVocab->AddTranslation(cRZString("IGZWinTreeView"), 0x3ae8bad2);
    sApplyFunctions.insert(std::make_pair(0x3ae8bad2u, &ApplyTreeViewAttributes));
    sInterfaceIDs.insert(std::make_pair(0x3ae8bae1u, 0x3ae8bad2u));
    spLocalVocab->AddTranslation(cRZString("displayroot"), 0x1401);
    spLocalVocab->AddTranslation(cRZString("displaynodeicons"), 0x1402);
    spLocalVocab->AddTranslation(cRZString("displaytreelines"), 0x1403);
    spLocalVocab->AddTranslation(cRZString("multiselect"), 0x1404);
    spLocalVocab->AddTranslation(cRZString("icongutter"), 0x1405);
    spLocalVocab->AddTranslation(cRZString("minmaxboxsize"), 0x1406);
    spLocalVocab->AddTranslation(cRZString("roottext"), 0x1407);
    spLocalVocab->AddTranslation(cRZString("rooticon"), 0x1408);
    spLocalVocab->AddTranslation(cRZString("rooticonselected"), 0x1409);
    spLocalVocab->AddTranslation(cRZString("rooticonexpanded"), 0x140a);
    spLocalVocab->AddTranslation(cRZString("rooticonexpandedselected"), 0x140b);
    spLocalVocab->AddTranslation(cRZString("rootcolorforeground"), 0x140c);
    spLocalVocab->AddTranslation(cRZString("rootcolorbackground"), 0x140d);
    spLocalVocab->AddTranslation(cRZString("rootcolorforegroundhilited"), 0x140e);
    spLocalVocab->AddTranslation(cRZString("rootcolorbackgroundhilited"), 0x140f);
    spLocalVocab->AddTranslation(cRZString("rootfont"), 0x1410);
    spLocalVocab->AddTranslation(cRZString("rootexpanded"), 0x1411);
    spLocalVocab->AddTranslation(cRZString("rootselected"), 0x1412);
}

void cGZLegacyControl::RegisterGen() {
    spLocalVocab->AddTranslation(cRZString("SC3WinGen"), 0x4386d516);
    spLocalVocab->AddTranslation(cRZString("GZWinGen"), 0x4386d516);
    spLocalVocab->AddTranslation(cRZString("IGZWinGen"), 0x5386d516);
    sApplyFunctions.insert(std::make_pair(0x5386d516u, &ApplyGenAttributes));
    sInterfaceIDs.insert(std::make_pair(0x4386d516u, 0x5386d516u));
    spLocalVocab->AddTranslation(cRZString("userdata"), 0x10000);
    spLocalVocab->AddTranslation(cRZString("blttype"), 0x10001);
    spLocalVocab->AddTranslation(cRZString("tiled"), 0ul);
    spLocalVocab->AddTranslation(cRZString("edge"), 2);
    spLocalVocab->AddTranslation(cRZString("divider"), 0x10002);
    spLocalVocab->AddTranslation(cRZString("bluebar"), 0x10003);
    spLocalVocab->AddTranslation(cRZString("moveable"), 0x10004);
    spLocalVocab->AddTranslation(cRZString("sizeable"), 0x10005);
    spLocalVocab->AddTranslation(cRZString("defaultkeys"), 0x10006);
    spLocalVocab->AddTranslation(cRZString("closevisible"), 0x10007);
    spLocalVocab->AddTranslation(cRZString("gobackvisible"), 0x10008);
    spLocalVocab->AddTranslation(cRZString("minmaxvisible"), 0x10009);
    spLocalVocab->AddTranslation(cRZString("closedisabled"), 0x1000a);
    spLocalVocab->AddTranslation(cRZString("gobackdisabled"), 0x1000b);
    spLocalVocab->AddTranslation(cRZString("minmaxdisabled"), 0x1000c);
    spLocalVocab->AddTranslation(cRZString("titlebar"), 0x1000d);
    spLocalVocab->AddTranslation(cRZString("paint"), 0x1000e);
    spLocalVocab->AddTranslation(cRZString("sidebar"), 0x1000f);
}

void cGZLegacyControl::HandWinProc(cIGZUnknown* window, bool create) {
    if (create) {
        cRZAutoRefCount<cIGZWinGen> general;
        if (window->QueryInterface(0x5386d516, reinterpret_cast<void**>(general.AsPPObj())) && mpWinProc) {
            general->SetWinProc(mpWinProc);
            mpWinProc->Release();
            mpWinProc = 0;
        }
    }
}

// guess: the functions below read the attributes of a control's script

namespace LegacyScript {
bool FindUint32Attribute(const cGZScriptAttributes& attributes, uint32 id, uint32& value) {
    uint32 count = attributes.size();
    for (uint32 i = 0; i < count; i++) {
        if (attributes[i].mID == id && attributes[i].mValue && attributes[i].mValue->GetType() == 6) {
            value = *attributes[i].mValue->GetRefUint32();
            return true;
        }
    }
    return false;
}

bool FindSint32Attribute(const cGZScriptAttributes& attributes, uint32 id, long& value) {
    uint32 count = attributes.size();
    for (uint32 i = 0; i < count; i++) {
        if (attributes[i].mID == id && attributes[i].mValue && attributes[i].mValue->GetType() == 6) {
            value = *attributes[i].mValue->GetRefSint32();
            return true;
        }
    }
    return false;
}

bool FindTextAttribute(const cGZScriptAttributes& attributes, uint32 id, cRZString& text) {
    text.clear();
    uint32 count = attributes.size();
    for (uint32 i = 0; i < count; i++) {
        if (attributes[i].mID == id && attributes[i].mValue && attributes[i].mValue->GetType() == 0x800e) {
            return attributes[i].mValue->GetValString(text, 0, ' ');
        }
    }
    return false;
}

bool FindColorAttribute(const cGZScriptAttributes& attributes, uint32 id, uint8& red, uint8& green, uint8& blue) {
    cRZString text;
    if (FindTextAttribute(attributes, id, text)) {
        int r, g, b;
        if (sscanf(text.c_str(), "(%d,%d,%d)", &r, &g, &b) == 3) {
            red = r;
            green = g;
            blue = b;
            return true;
        }
    }
    return false;
}

bool FindPairAttribute(const cGZScriptAttributes& attributes, uint32 id, long& first, long& second) {
    cRZString text;
    if (FindTextAttribute(attributes, id, text)) {
        return sscanf(text.c_str(), "(%d,%d)", &first, &second) == 2;
    }
    return false;
}

bool FindRectAttribute(const cGZScriptAttributes& attributes, uint32 id, cRZRect& rect) {
    cRZString text;
    if (FindTextAttribute(attributes, id, text)) {
        return sscanf(text.c_str(), "(%d,%d,%d,%d)", &rect.mLeft, &rect.mTop, &rect.mRight, &rect.mBottom) == 4;
    }
    return false;
}

uint32 ApplyFlagTable(const cGZScriptFlag* table, const cGZScriptAttributes& attributes, uint32 flags) {
    for (; table->mID; table++) {
        uint32 value = 0;
        if (FindUint32Attribute(attributes, table->mID, value)) {
            flags &= ~table->mFlag;
            if (value == 1) flags |= table->mFlag;
        }
    }
    return flags;
}

bool ParseGridCell(const cRZString& line, uint32& column, uint32& row, uint32& flags, cRZString& text, uint32& style,
                   uint32& value1, uint32& value2, uint32& value3, uint32& value4, uint32& value5) {
    cRZString parts[11];
    uint32 count = 11;
    rztext::SplitText(line.c_str(), line.size(), ',', parts, &count);
    if (count >= 4) {
        column = ParseSndDataSourceDef(parts[0].ToChar());
        row = ParseSndDataSourceDef(parts[1].ToChar());
        flags = HexStringToUint32(parts[2].ToChar());
        uint32 next = 3;
        if (flags & 0x40000) {
            text = parts[next++];
        } else {
            // without the flag the text is a pair of numbers
            text.Sprintf("%s,%s", parts[3].c_str(), parts[4].c_str());
            next += 2;
        }
        if (flags & 0x1000) {
            style = GZFontSys()->GetStyle(parts[next++]);
            value1 = ParseSndDataSourceDef(parts[next++].ToChar());
            value2 = ParseSndDataSourceDef(parts[next++].ToChar());
            value3 = ParseSndDataSourceDef(parts[next++].ToChar());
            value4 = ParseSndDataSourceDef(parts[next++].ToChar());
            value5 = ParseSndDataSourceDef(parts[next++].ToChar());
        }
        return true;
    }
    return false;
}
}
