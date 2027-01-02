// cGZLegacyControl: a scripted control that wraps an ordinary window, and the window interfaces its scripts set up.
#pragma once

#include <map>
#include <stdio.h>
#include <vector>
#include "IGZUnknown.h"
#include "cIGZWin.h"
#include "cRZAutoRefCount.h"
#include "cRZRect.h"
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

typedef signed char int8;
typedef unsigned char uint8;
typedef __int64 int64;
typedef unsigned __int64 uint64;

class cIGZFont;
class cIGZBufferSurface;
struct cGZMessage;
struct TickerMessage;
class cIGZWinScrollbar;
class cIGZWinScrollbar2;

class cRZColor {
public:
    cRZColor(uint32 color) : mColor(color) {}
    cRZColor(const cRZColor& other) : mColor(other.mColor) {}
    uint32 mColor;
};

struct cRZSize;
struct cRZPoint {  // guess
    int x;
    int y;
};

struct cGZBufferColorType {
    enum eColorType { kColorTypeDefault };  // guess: only used in declarations here
};
struct cGZColorFormat;

class cIGZBuffer : public cIGZUnknown {
public:
    virtual bool Init(long width, long height, cGZBufferColorType::eColorType colorType, uint32 bits);  // guess
    virtual bool Shutdown();  // guess
    virtual bool Uninitialize();  // guess
    virtual bool Lock(uint32 flags);  // guess
    virtual bool Unlock(uint32 flags);  // guess
    virtual bool IsLocked();  // guess
    virtual uint32 GetWidth();  // guess
    virtual uint32 GetHeight();  // guess
    virtual void Buffer11();
    virtual const cRZRect& GetArea();  // guess
    virtual uint32 GetMemoryUsage();  // guess
    virtual void Buffer14();
    virtual void GetColorFormat(cGZColorFormat& format);  // guess
    virtual void Buffer16();
    virtual uint32 GetBytesPerPixel();  // guess
    virtual bool Fill(uint32 color, const cRZRect& rect, const cRZRect* clip);  // guess
    virtual bool Fill(uint32 color, long left, long top, long right, long bottom, const cRZRect* clip);  // guess
    virtual bool Fill(uint32 color, const cRZRect* clip);  // guess
    virtual uint32 GetPixel(uint32 x, uint32 y);  // guess
    virtual void SetPixel(uint32 x, uint32 y, uint32 color);  // guess
    virtual void SetTransparency(uint32 color);  // guess
    virtual bool IsTransparent();  // guess
    virtual bool IsPixelTransparent(uint32 x, uint32 y);  // guess
    virtual bool GetTransparentColor(uint32& color);  // guess
    virtual void RemoveTransparency();  // guess
    virtual void Buffer28();
    virtual bool Blt(cIGZBuffer* source, const cRZRect& sourceRect, const cRZRect& destRect, const cRZRect* clip);  // guess
    virtual uint32 ConvertRGBValueToNative(uint8 r, uint8 g, uint8 b);  // guess
    virtual bool ConvertNativeValueToRGB(uint32 value, uint8& r, uint8& g, uint8& b);  // guess
    virtual uint32 ConvertRGBAValueToNative(uint8 r, uint8 g, uint8 b, uint8 a);  // guess
    virtual bool ConvertNativeValueToRGBA(uint32 value, uint8& r, uint8& g, uint8& b, uint8& a);  // guess
    virtual void* GetColorSurfaceBits();  // guess
    virtual uint32 GetColorSurfaceStride();  // guess
    virtual uint32 GetChangeCounter();  // guess
    virtual void Buffer37();
    virtual bool SetSurface(cIGZBufferSurface* surface);  // guess
    virtual bool IsInitialized();  // guess
};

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

class cRZVariant : public cIGZVariant {  // guess: only the constructors used by the script code
public:
    cRZVariant(bool val);
    cRZVariant(uint32 val);
    cRZVariant(const cIGZString& val);
    cRZVariant(const void* val, uint32 count, uint16 type);  // guess
    virtual bool QueryInterface(uint32 iid, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 GetType() const;
    virtual void Unknown10();
    virtual bool IsUndefined() const;
    virtual bool Erase();
    virtual bool CopyFrom(const cIGZVariant& that);
    virtual bool CreateCopy(cIGZVariant** out) const;
    virtual void Unknown24();
    virtual bool GetValBool(bool& val) const;
    virtual bool GetValBool() const;
    virtual void Unknown30();
    virtual bool GetValUint8(uint8& val) const;
    virtual uint8 GetValUint8() const;
    virtual void Unknown3C();
    virtual bool GetValSint8(int8& val) const;
    virtual int8 GetValSint8() const;
    virtual void Unknown48();
    virtual bool GetValUint16(uint16& val) const;
    virtual uint16 GetValUint16() const;
    virtual void Unknown54();
    virtual bool GetValSint16(short& val) const;
    virtual short GetValSint16() const;
    virtual void Unknown60();
    virtual bool GetValUint32(unsigned long& val) const;
    virtual unsigned long GetValUint32() const;
    virtual void Unknown6C();
    virtual bool GetValSint32(long& val) const;
    virtual long GetValSint32() const;
    virtual void Unknown78();
    virtual bool GetValUint64(uint64& val) const;
    virtual uint64 GetValUint64() const;
    virtual void SetValUint64(uint64 val);
    virtual bool GetValSint64(int64& val) const;
    virtual int64 GetValSint64() const;
    virtual void SetValSint64(int64 val);
    virtual bool GetValFloat32(float& val) const;
    virtual float GetValFloat32() const;
    virtual void SetValFloat32(float val);
    virtual bool GetValFloat64(double& val) const;
    virtual double GetValFloat64() const;
    virtual void SetValFloat64(double val);
    virtual bool GetValChar(char& val) const;
    virtual char GetValChar() const;
    virtual void UnknownB4();
    virtual bool GetValRZUnicodeChar(uint16& val) const;
    virtual uint16 GetValRZUnicodeChar() const;
    virtual void UnknownC0();
    virtual bool GetValRZChar(char& val) const;
    virtual char GetValRZChar() const;
    virtual void UnknownCC();
    virtual bool GetValVoidPtr(void*& val) const;
    virtual void* GetValVoidPtr() const;
    virtual void UnknownD8();
    virtual bool CreateValString(cIGZString** out, unsigned long flags, char delimiter) const;
    virtual bool GetValString(cIGZString& text, uint32 flags, char delimiter) const;
    virtual void SetValString(const cIGZString& str);
    virtual bool SetFromString(const cIGZString& str, unsigned long type, unsigned long count, char delimiter);
    virtual bool GetValVoid(void* val, unsigned long& count) const;
    virtual void SetValVoid(const void* val, unsigned long count);
    virtual cIGZUnknown* GetValUnknown() const;
    virtual void UnknownF8();
    virtual void UnknownFC();
    virtual bool operator==(const cIGZVariant& that) const;
    virtual bool operator!=(const cIGZVariant& that) const;
    virtual cIGZVariant& operator=(const cIGZVariant& that);
    virtual void Unknown10C();
    virtual void Unknown110();
    virtual void Unknown114();
    virtual void Unknown118();
    virtual void Unknown11C();
    virtual void Unknown120();
    virtual void Unknown124();
    virtual void Unknown128();
    virtual void Unknown12C();
    virtual void Unknown130();
    virtual void Unknown134();
    virtual const unsigned long* GetRefUint32() const;
    virtual void Unknown13C();
    virtual const long* GetRefSint32() const;
    virtual void Unknown144();
    virtual void Unknown148();
    virtual void Unknown14C();
    virtual void Unknown150();
    virtual void Unknown154();
    virtual void Unknown158();
    virtual void Unknown15C();
    virtual void Unknown160();
    virtual void Unknown164();
    virtual void Unknown168();
    virtual void Unknown16C();
    virtual void Unknown170();
    virtual void Unknown174();
    virtual void Unknown178();
    virtual void Unknown17C();
    virtual void Unknown180();
    virtual void RefBool(const bool* val, unsigned long count);
    virtual void Unknown188();
    virtual void RefUint8(const uint8* val, unsigned long count);
    virtual void Unknown190();
    virtual void RefSint8(const int8* val, unsigned long count);
    virtual void Unknown198();
    virtual void RefUint16(const uint16* val, unsigned long count);
    virtual void Unknown1A0();
    virtual void RefSint16(const short* val, unsigned long count);
    virtual void Unknown1A8();
    virtual void RefUint32(const unsigned long* val, unsigned long count);
    virtual void Unknown1B0();
    virtual void RefSint32(const long* val, unsigned long count);
    virtual void Unknown1B8();
    virtual void RefUint64(const uint64* val, unsigned long count);
    virtual void Unknown1C0();
    virtual void RefSint64(const int64* val, unsigned long count);
    virtual void Unknown1C8();
    virtual void RefFloat32(const float* val, unsigned long count);
    virtual void Unknown1D0();
    virtual void RefFloat64(const double* val, unsigned long count);
    virtual void Unknown1D8();
    virtual void RefChar(const char* val, unsigned long count);
    virtual void Unknown1E0();
    virtual void RefRZUnicodeChar(const uint16* val, unsigned long count);
    virtual void Unknown1E8();
    virtual void RefRZChar(const char* val, unsigned long count);
    virtual void Unknown1F0();
    virtual void RefVoidPtr(void* const* val, unsigned long count);
    virtual void Unknown1F8();
    virtual void RefVoid(const void* val, unsigned long count);
    virtual void Unknown200();
    virtual void Unknown204();
    virtual void Unknown208();
    virtual void Unknown20C();
    virtual ~cRZVariant();

    uint32 mData[4];  // guess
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

class cIGZWinProc : public cIGZUnknown {
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool DoWinMsg(cIGZWin* window, uint32 id, uint32 data1, uint32 data2, uint32 data3);  // guess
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

class cIGZWinFlatRect : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();
    virtual void Rect04();
    virtual void Rect05();
    virtual void Rect06();
    virtual void Rect07();
    virtual void SetFillColor(uint8 r, uint8 g, uint8 b) = 0;
    virtual void SetFillColor(long colorID) = 0;
    virtual void SetOutlineColor(long side, uint8 r, uint8 g, uint8 b) = 0;
    virtual void GetOutlineColor(long side, uint8& r, uint8& g, uint8& b) = 0;
    virtual bool SetOutlineFlags(long flags) = 0;
    virtual long GetOutlineFlags() = 0;
    virtual bool GetOutlineFlag(long flag) = 0;
    virtual void SetOutlineColors(unsigned long left, unsigned long top, unsigned long right, unsigned long bottom) = 0;
    virtual void GetOutlineColors(unsigned long& left, unsigned long& top, unsigned long& right, unsigned long& bottom) = 0;
    virtual bool AutoSize(const cRZRect& parent) = 0;
    virtual bool SetSizeMode(long mode) = 0;
    virtual long GetSizeMode() = 0;
};

class cIGZWinText : public cIGZUnknown {
public:
    virtual void Text3();
    virtual void Text4();
    virtual bool FitWindowToText(bool unknown1, bool unknown2);
    virtual bool GetWinTextFlag(long flag);
    virtual bool SetWinTextFlag(long flag, bool value);
    virtual bool SetTextColor(uint32 color);
    virtual bool SetTextColor(uint32 index, uint32 color);
    virtual bool SetTextColor(uint32 index, cRZColor color);
    virtual bool GetTextColor(uint32& color);
    virtual bool GetTextColor(uint32 index, uint32& color);
    virtual bool GetTextColor(uint32 index, cRZColor& color);
    virtual bool ClearTextColor();
    virtual bool ClearTextColor(uint32 index);
    virtual bool SetBackgroundOpaque(bool value);
    virtual bool IsBackgroundOpaque();
    virtual bool SetFont(cIGZFont* font);
    virtual bool SetFontStyle(uint32 style);
    virtual bool GetFontStyle(uint32& style);
    virtual bool SetAlignment(uint32 alignment);
    virtual bool GetAlignment(uint32& alignment);
    virtual bool SetGutters(signed char x, signed char y);
    virtual bool GetGutters(signed char& x, signed char& y);
    virtual bool SetTextOffsets(signed char x, signed char y);
    virtual bool GetTextOffsets(signed char& x, signed char& y);
    virtual void SetOutlineUse(bool use, uint32 color);
    virtual void GetOutlineUse(bool& use, uint32& color);
};

struct cGZExtraOut {  // guess
    long mValue[4];  // guess
};

class cIGZWinTextEdit : public cIGZUnknown {
public:
    virtual bool Init();  // guess
    virtual bool Shutdown();  // guess
    virtual void Edit5();
    virtual void Win64(long a, long b, long c, long d);  // guess
    virtual void GetTextArea(cRZRect& rect);
    virtual void Edit8();
    virtual void SetFont(cIGZFont* font);
    virtual bool SetFontStyle(uint32 style);
    virtual bool GetFontStyle(uint32& style);
    virtual bool SetFontColor(uint32 color);
    virtual bool SetFontColor(uint32 index, uint32 color);
    virtual bool GetFontColor(uint32 index, uint32& color);
    virtual bool SetColor(uint32 index, cRZColor color);
    virtual bool GetColor(uint32 index, cRZColor& color);
    virtual bool ClearFontColor(uint32 index);
    virtual void SetFillColor(uint32 color);
    virtual bool GetFillColor(uint32& color);
    virtual void Edit20();
    virtual void Edit21();
    virtual uint32 GetHighlightFillColor();
    virtual void SetHighlightFillColor(uint32 color);
    virtual void GetBackgroundImage(cIGZBuffer*& buffer, bool& stretch);
    virtual void SetBackgroundImage(cIGZBuffer* buffer, bool stretch);
    virtual bool ScrollLineUp();
    virtual bool ScrollLineDown();
    virtual bool ScrollToStart();
    virtual bool ScrollToEnd();
    virtual bool ScrollPageUp();
    virtual bool ScrollPageDown();
    virtual uint32 Edit32();  // guess
    virtual void SetMaxLength(uint32 length);  // guess
    virtual void Edit34();
    virtual void SetMaxPixelWidth(uint32 width);  // guess
    virtual void Edit36();
    virtual uint32 GetLineCount();  // guess
    virtual void Edit38();
    virtual void SetOutlineUse(bool use, uint32 color);
    virtual void GetOutlineUse(bool& use, uint32& color);
    virtual void Edit41();
    virtual void SetTextGutterX(uint32 gutter);
    virtual void Edit43();
    virtual void SetTextGutterY(uint32 gutter);
    virtual bool ResizeWindowForExactLineHeights();
    virtual void GetText(cIGZString& text);
    virtual void GetText(char* buffer, uint32& length);
    virtual void Edit48();
    virtual void Edit49();
    virtual bool SetText(const char* text, uint32 length, bool notify);
    virtual bool SetText(const cIGZString& text, bool notify);
    virtual uint32 InsertText(const char* text, uint32 length, uint32 index);
    virtual uint32 InsertText(const char* text, uint32 length, uint32 line, uint32 column);
    virtual bool RemoveChar(uint32 index, bool forward, cIGZString* removed);
    virtual uint32 RemoveText(uint32 index, uint32 count, cIGZString* removed);
    virtual uint32 RemoveText(uint32 line, uint32 column, uint32 count, cIGZString* removed);
    virtual uint32 RemoveText(uint32 line1, uint32 column1, uint32 line2, uint32 column2, cIGZString* removed);
    virtual long GZFindText(const char* text, uint32 pos, uint32 length, bool matchCase);
    virtual bool HasPrompt();
    virtual bool Edit60(cIGZString& prompt);  // guess
    virtual void Edit61(const cIGZString& text, bool reset);  // guess
    virtual void ResetPrompt();
    virtual void Edit63(uint32& index, long x, long y);  // guess
    virtual void Edit64(uint32 line, uint32& length, long maxWidth);  // guess
    virtual void Edit65(uint32& line, uint32& column, long x, long y);  // guess
    virtual void Edit66(uint32 line, uint32 column, long& x, long& y);  // guess
    virtual void GetLineAndColumnFromIndex(uint32& line, uint32& column, uint32 index);
    virtual bool GetIndexFromLineAndColumn(uint32 line, uint32 column, uint32& index);
    virtual uint32 Edit69(uint32 line);  // guess
    virtual bool Edit70(bool value);  // guess
    virtual bool Edit71();  // guess
    virtual bool Edit72(uint32 index);  // guess
    virtual void Edit73();
    virtual bool Edit74(uint32 line, uint32 column);  // guess
    virtual bool Edit75(uint32& line, uint32& column);  // guess
    virtual void IncrementInsertionPositionByComposedCharacter(long count);
    virtual void Edit77(long count);  // guess
    virtual bool Edit78(uint32 value);  // guess
    virtual bool Edit79(uint32& value);  // guess
    virtual bool Edit80(uint32& line, uint32& column);  // guess
    virtual bool Edit81(uint32 index, uint32 selection);  // guess
    virtual void Edit82(long flag);  // guess
    virtual void Edit83(uint32 flags);  // guess
    virtual void ClearFlag(long flag);  // guess
    virtual bool Extra85(uint32 flags);  // guess
    virtual uint32 Extra86();  // guess
    virtual void Extra87(uint32 value);  // guess
    virtual void Extra88();  // guess
    virtual bool Undo();  // guess
    virtual bool Redo();  // guess
    virtual bool Extra91(long& value, cGZExtraOut& out);  // guess
    virtual bool Extra92(long& value, cGZExtraOut& out);  // guess
    virtual bool Extra93(cIGZBuffer* image, const cRZRect& area);  // guess
    virtual bool Extra94(cIGZBuffer* image, const cRZRect& area);  // guess
    virtual bool Extra95(cIGZWinScrollbar2* bar);  // guess
    virtual bool Extra96(cIGZWinScrollbar2* bar);  // guess
    virtual bool Extra97();  // guess
    virtual bool Extra98();  // guess
    virtual bool Extra99(long index, uint32 value);  // guess
    virtual void Win119(uint32 arg);  // guess
    virtual bool Win118(cRZColor arg);  // guess
};

class cIGZWinListBox : public cIGZUnknown {
public:
    virtual void* List3(long arg);  // guess
    virtual bool RemoveString(const cIGZString& text) = 0;
    virtual bool RemoveString(long index, unsigned long count) = 0;
    virtual void RemoveAllStrings() = 0;
    virtual bool InsertString(const cIGZString& text, long index, unsigned long id) = 0;
    virtual bool ModifyString(const cIGZString& text, long index) = 0;
    virtual bool ModifyString(const cIGZString& text, long index, unsigned long id) = 0;
    virtual bool ResizeWindowForExactLineHeights() = 0;
    virtual bool SetSelection(long index, bool notify) = 0;
    virtual bool SetSelectionByID(unsigned long id, bool notify) = 0;
    virtual long GetSelection() = 0;
    virtual unsigned long GetSelectionID() = 0;
    virtual void SetShouldSort() = 0;
    virtual bool GetShouldSort() = 0;
    virtual void Sort() = 0;
    virtual void SetDrop(bool drop) = 0;
    virtual bool GetDrop() = 0;
    virtual void GetTextArea(cRZRect& rect) = 0;
    virtual bool MoveLineUp() = 0;
    virtual bool MoveLineDown() = 0;
    virtual bool ScrollToStart() = 0;
    virtual bool ScrollToEnd() = 0;
    virtual bool ScrollPageUp() = 0;
    virtual bool ScrollPageDown() = 0;
    virtual bool IsIndexInView(long index) = 0;
    virtual void PutIndexInView(long index) = 0;
    virtual bool ScrollToFirstLetter(char letter) = 0;
    virtual void SetIndexOfTopLine(long index) = 0;
    virtual long GetLineCount() = 0;
    virtual void List32();
    virtual void List33();
    virtual long List34();  // guess
    virtual long GetItemIndexFromCursorPosition(long x, long y, bool clamp) = 0;
    virtual bool EnableScrollBar(bool vertical, bool horizontal) = 0;
    virtual bool AreScrollBarsEnabled(bool& vertical, bool& horizontal) = 0;
    virtual void SetLineItemBackgroundBuffer(cIGZBuffer* buffer) = 0;
    virtual bool SetFontStyle(unsigned long style) = 0;
    virtual bool GetFontStyle(unsigned long& style) = 0;
    virtual void SetFont(cIGZFont* font) = 0;
    virtual bool SetColor(uint32 index, uint32 color) = 0;
    virtual bool GetColor(uint32 index, cRZColor& color) = 0;
    virtual void List44();
    virtual void SetHighlightDrawFlag(bool flag) = 0;
    virtual bool GetHighlightDrawFlag() = 0;  // guess
    virtual void SetHighlightFillAlpha(float alpha) = 0;
    virtual bool ResizeBoxToFitContents() = 0;
    virtual bool ResizeBoxToFitContentsHorizontal() = 0;
    virtual bool GetStringFromIndex(long index, cIGZString& text, unsigned long* id) = 0;
    virtual bool GetIndexFromString(long& index, const cIGZString& text) = 0;
    virtual void SetOutlineDrawing(bool flag) = 0;  // guess
    virtual bool GetOutlineDrawing() = 0;  // guess
    virtual void SetDrawSunkenRect(bool flag) = 0;  // guess
    virtual bool GetDrawSunkenRect() = 0;  // guess
    virtual bool SetScrollbarGutters(signed char x, signed char y) = 0;
    virtual bool GetScrollbarGutters(signed char& x, signed char& y) = 0;
    virtual bool SetTextGutters(signed char x, signed char y) = 0;
    virtual bool GetTextGutters(signed char& x, signed char& y) = 0;
    virtual bool SetMinimumLineHeight(unsigned char height) = 0;
    virtual bool SetScrollBarImageVertical(cIGZBuffer* buffer, const cRZRect& rect) = 0;
    virtual void List62();
    virtual bool SetUsePostMsg(bool use) = 0;  // guess
    virtual void List64();
    virtual bool SetFontColor(uint32 index, unsigned long color) = 0;
    virtual bool SetFontColor(uint32 index, cRZColor color) = 0;  // guess
    virtual bool GetFontColor(uint32 index, unsigned long& color) = 0;
    virtual void SetFillColor(uint32 color) = 0;  // guess
    virtual bool GetFillColor(uint32& color) = 0;  // guess
    virtual void SetHighlightColor(uint32 foreground, uint32 background) = 0;  // guess
    virtual bool GetHighlightColor(uint32& foreground, uint32& background) = 0;  // guess
};

class cIGZWinCombo : public cIGZUnknown {
public:
    virtual void Combo3();
    virtual void Combo4();
    virtual cIGZWinTextEdit* GetTextEdit() = 0;
    virtual void SetFlag(long flag) = 0;
    virtual void SetFlags(long flags) = 0;
    virtual void ClearFlag(long flag) = 0;
    virtual void Combo9();
    virtual void Combo10();
    virtual void SetFont(cIGZFont* font) = 0;
    virtual bool GetFontStyle(unsigned long& style) = 0;
    virtual bool SetFontStyle(unsigned long style) = 0;
    virtual bool SetColor(uint32 index, cRZColor color) = 0;
    virtual bool GetColor(uint32 index, cRZColor& color) = 0;
    virtual bool Combo16(uint32 index);  // guess
    virtual void Combo17();
    virtual bool SetEditable(bool editable) = 0;
    virtual bool RemoveString(const cIGZString& text) = 0;
    virtual bool RemoveString(long index) = 0;
    virtual bool RemoveStrings(long index, unsigned long count) = 0;
    virtual void RemoveAllStrings() = 0;
    virtual bool InsertString(const cIGZString& text, long index, unsigned long id) = 0;
    virtual bool SetSelection(long index, bool notify) = 0;
    virtual bool GetSelection(long& index, cIGZString& text) = 0;
    virtual void Combo26();
    virtual bool GetStringFromIndex(long index, cIGZString& text) = 0;
    virtual bool GetStringFromIndex(long index, cIGZString& text, unsigned long& id) = 0;
    virtual bool GetIndexFromString(long& index, const cIGZString& text) = 0;
    virtual bool GetIndexFromID(long& index, unsigned long id) = 0;
    virtual bool Combo31(long& count);  // guess
    virtual bool SetComboDownArrow(cIGZBuffer* buffer, const long* rect) = 0;
    virtual bool GetComboDownArrow(cIGZBuffer*& buffer, cRZRect& rect) = 0;
    virtual bool SetHighlightColor(unsigned long color) = 0;
    virtual bool GetHighlightColor(unsigned long& color) = 0;
    virtual bool SetBtnGutter(signed char gutter) = 0;
    virtual bool GetBtnGutter(signed char& gutter) = 0;
    virtual bool SetTextGutters(signed char x, signed char y) = 0;
    virtual bool GetTextGutters(signed char& x, signed char& y) = 0;
    virtual bool GetMinMaxInfo(cRZRect& info) = 0;
    virtual bool SetFontColor(uint32 index, unsigned long color) = 0;
    virtual uint32 GetFontColor(uint32 index) = 0;
    virtual bool GetFontColor(uint32 index, unsigned long& color) = 0;
    virtual bool Combo44(uint32 index);  // guess
    virtual bool SetFillColor(unsigned long color) = 0;  // guess
    virtual bool GetFillColor(unsigned long& color) = 0;  // guess
    virtual bool SetHighlightFillAlpha(float alpha) = 0;
    virtual bool GetHighlightFillAlpha(float& alpha) = 0;
    virtual bool SetDropDownOutlineColor(unsigned long color) = 0;  // guess
    virtual bool GetDropDownOutlineColor(unsigned long& color);  // guess
};

class cIGZWinBtn : public cIGZUnknown {
public:
    virtual cIGZWin* AsIGZWin() = 0;  // guess
    virtual bool get_btn_flag(long flag) = 0;  // guess
    virtual bool SetBtnFlag(long flag, bool value) = 0;
    virtual bool ToggleOn() = 0;
    virtual bool ToggleOff() = 0;
    virtual bool IsChecked() = 0;  // guess
    virtual bool SetChecked(bool checked) = 0;
    virtual bool IsChecked2() = 0;  // guess
    virtual void Btn11();
    virtual bool SetStyle(long style) = 0;
    virtual bool SetStyle(long style, cIGZBuffer* buffer, const cRZRect* rect) = 0;
    virtual long GetImageW() = 0;
    virtual long GetImageH() = 0;
    virtual bool GetImageArea(cRZRect& rect) = 0;
    virtual bool SetBuffer(cIGZBuffer* buffer) = 0;
    virtual bool GetBuffer(cIGZBuffer*& buffer) = 0;
    virtual bool SetFont(cIGZFont* font) = 0;
    virtual bool SetFontStyle(unsigned long style) = 0;
    virtual bool GetFontStyle(unsigned long& style) = 0;
    virtual bool SetFontColor(long index, unsigned long color) = 0;
    virtual bool SetFontColor(long index, cRZColor color) = 0;
    virtual bool GetFontColor(long index, unsigned long& color) = 0;
    virtual bool GetFontColor(long index, cRZColor& color) = 0;
    virtual bool ClearFontColor(long index) = 0;
    virtual bool SetCaptionStyle(long style) = 0;
    virtual bool GetCaptionStyle(long& style) = 0;
    virtual bool SetGutters(unsigned char x, unsigned char y) = 0;
    virtual bool SetGutters(unsigned char left, unsigned char top, unsigned char right, unsigned char bottom) = 0;
    virtual bool GetGutters(long& x, long& y) = 0;
    virtual bool GetGutters(long& left, long& top, long& right, long& bottom) = 0;
    virtual bool FitSizeToContent() = 0;
    virtual bool GetMinMaxInfo(cRZRect& info) = 0;
    virtual bool SetTipText(const cIGZString& text) = 0;
    virtual bool GetTipText(cIGZString& text) = 0;
    virtual bool ClearTipText() = 0;
    virtual bool SetTipPlacementType(long type) = 0;
    virtual bool GetTipPlacementType(long& type) = 0;
    virtual bool SetTipPlacementOffsets(long x, long y) = 0;
    virtual bool GetTipPlacementOffsets(long& x, long& y) = 0;
    virtual bool SetTipColor(long index, unsigned char r, unsigned char g, unsigned char b) = 0;
    virtual bool GetTipColor(long index, unsigned char& r, unsigned char& g, unsigned char& b) = 0;
    virtual bool Flash(unsigned long count, unsigned long interval) = 0;
    virtual bool SetSoundID(long index, unsigned long id) = 0;
    virtual unsigned long GetSoundID(long index) = 0;  // guess
    virtual void SetUnknown10(long value) = 0;  // guess
    virtual long GetUnknown10() = 0;  // guess
    virtual bool SetUnknown60(cIGZWin* target) = 0;  // guess
    virtual cIGZWin* GetUnknown60() = 0;  // guess
    virtual bool NotifyCheckedEvent() = 0;  // guess
    virtual bool NotifyUncheckedEvent() = 0;  // guess
};

class cIGZWinBMP : public cIGZUnknown {
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void SetBMP(cIGZBuffer* buffer);
    virtual bool GetBMP(uint32 id, void** out);
    virtual void SetAlphaBlending(bool blend, float alpha);
    virtual void GetAlphaBlending(bool& blend, float& alpha);
    virtual void SetImageArea(cRZRect& area);
    virtual void GetImageArea(cRZRect& area);
    virtual bool GetWinBMPFlag(long flag);
    virtual void SetWinBMPFlag(long flag, bool value);
};

class cIGZWinSlider : public cIGZUnknown {
public:
    virtual void Slider03();  // guess
    virtual long GetValue();  // guess
    virtual bool SetValue(long value);  // guess
    virtual void SetMinimum(long minimum);  // guess
    virtual void Slider07();  // guess
    virtual void SetMaximum(long maximum);  // guess
    virtual void Slider09();  // guess
    virtual void SetOrientation(long orientation);  // guess
    virtual void Slider11();  // guess
    virtual bool SetImage(cIGZBuffer* image, const cRZRect* rect);  // guess
};

class cIGZWinScrollbar : public cIGZUnknown {
public:
    virtual void Scrollbar03();  // guess
    virtual cIGZWinSlider* AsIGZWinSlider();
    virtual bool SetValue(long value);  // guess
    virtual void Scrollbar06();  // guess
    virtual bool SetMinMax(long minimum, long maximum);
    virtual bool GetMinMax(long& minimum, long& maximum);
    virtual bool SetOrientation(long orientation);
    virtual long GetOrientation();
    virtual bool SetLineCount(long count);  // guess
    virtual uint32 GetLineCount();  // guess
    virtual bool SetPageCount(long count);  // guess
    virtual uint32 GetPageCount();  // guess
    virtual void SetPageAndLineSize(long pageSize, long lineSize);  // guess
    virtual void GetPageAndLineSize(long& pageSize, long& lineSize);  // guess
    virtual bool ImageSetup(const cRZRect& rect, cIGZBuffer* image, long unknown);
    virtual bool GetImage(cRZRect& rect, cIGZBuffer*& image, long& unknown);
    virtual bool GetMinMaxInfo(cRZRect& info);
};

class cIGZWinLineInput : public cIGZUnknown {
public:
    virtual cIGZWin* AsWin();  // guess
    virtual bool SetFont(cIGZFont* font) = 0;
    virtual bool SetOutlineColor(unsigned long color) = 0;  // guess
    virtual bool SetOutlineColor(long index, unsigned long color) = 0;
    virtual bool GetOutlineColor(long index, unsigned long& color) = 0;
    virtual bool ClearOutlineColor(long index) = 0;  // guess
    virtual bool SetFilled(bool filled) = 0;
    virtual void Line10();
    virtual bool SetOutlineType(long type) = 0;
    virtual bool GetOutlineType(long& type) = 0;
    virtual bool SetTextColor(unsigned long color) = 0;  // guess
    virtual bool SetFontColor(long index, unsigned long color) = 0;
    virtual bool GetFontColor(long index, unsigned long& color) = 0;
    virtual bool SetOutline(bool outline) = 0;
    virtual bool SetHighlightFillColor(unsigned long color) = 0;
    virtual bool GetHighlightFillColor(unsigned long& color) = 0;
    virtual bool SetHighlightFillAlpha(float alpha) = 0;
    virtual bool GetHighlightFillAlpha(float& alpha) = 0;
    virtual uint32 GetText(cIGZString& text) = 0;
    virtual bool SetText(const cIGZString* text) = 0;
    virtual bool SetText(const char* text) = 0;
    virtual void Line24();
    virtual bool SetCursorLoc(unsigned long position) = 0;
    virtual void Line26();
    virtual void Line27();
    virtual bool SetEditable(bool editable) = 0;
    virtual bool SetCharacterLimit(unsigned long limit) = 0;  // guess
    virtual bool GetCharacterLimit(unsigned long& limit) = 0;
    virtual bool SetSelection(unsigned long start, unsigned long count) = 0;
    virtual bool GetSelection(unsigned long& start, unsigned long& count) = 0;
    virtual bool SetGutters(signed char left, signed char top, signed char right, signed char bottom) = 0;
    virtual bool GetGutters(signed char& left, signed char& top, signed char& right, signed char& bottom) = 0;
    virtual bool GetMinMaxInfo(cRZRect& info) = 0;
    virtual bool SetSoundID(long index, unsigned long id) = 0;  // guess
    virtual bool PlaySound(long index) = 0;
};

class cIGZWinOptGrp : public cIGZUnknown {
public:
    virtual void OptGrp3();
    virtual bool GetOptGrpFlag(long flag);  // guess
    virtual bool SetOptGrpFlag(long flag, bool value) = 0;
    virtual bool SetGutters(unsigned char x, unsigned char y) = 0;
    virtual bool GetGutters(unsigned long& x, unsigned long& y) = 0;
    virtual bool SetLabelFont(cIGZFont* font) = 0;
    virtual bool SetBtnFont(cIGZFont* font) = 0;
    virtual bool GetLabelFontStyle(unsigned long& style) = 0;
    virtual bool SetLabelFontStyle(unsigned long style) = 0;
    virtual bool GetBtnFontStyle(unsigned long& style) = 0;
    virtual bool SetBtnFontStyle(unsigned long style) = 0;
    virtual bool SetFontColor(long index, unsigned long color) = 0;
    virtual bool GetColor(long index, cRZColor& color) = 0;
    virtual bool GetColor(long index, unsigned long& color) = 0;
    virtual bool GetFontColor(long index, cRZColor& color) = 0;
    virtual bool SetColor(long index, unsigned long color) = 0;
    virtual bool SetColor(long index, cRZColor color) = 0;
    virtual bool ClearFontColor(long index) = 0;
    virtual void OptGrp21();
    virtual bool SetValue(unsigned long id) = 0;
    virtual bool OptBtnAdd(unsigned long id, const cIGZString& text, unsigned long style, cIGZBuffer* buffer,
                           cRZRect* rect) = 0;
    virtual bool OptBtnDelete(unsigned long id) = 0;
    virtual bool OptBtnMoveTo(unsigned long id, long x, long y) = 0;
    virtual bool OptBtnSize(unsigned long id, long width, long height) = 0;
    virtual bool GetOptBtn(unsigned long id, cIGZWinBtn** button) = 0;
    virtual bool SetBackBMP(cIGZBuffer* buffer) = 0;
    virtual bool SetOutlineColors(unsigned long a, unsigned long b, unsigned long c, unsigned long d) = 0;
    virtual bool GetOutlineColors(unsigned long& a, unsigned long& b, unsigned long& c, unsigned long& d) = 0;
    virtual bool SetAutoFill(long type) = 0;  // guess
    virtual bool AutoSize() = 0;
    virtual void OptGrp33();
    virtual void OptGrp34();
    virtual bool GetMinMaxInfo(cRZRect& info) = 0;
    virtual void SetAutoFillType(long type, long count) = 0;  // guess
    virtual bool GetAutoFillType(long& type, long& count) = 0;  // guess
};

class cIGZWinSpinner : public cIGZUnknown {
public:
    enum tSpinnerType { kSpinnerType0, kSpinnerType1, kSpinnerType2 };  // guess
    virtual void Spinner3();
    virtual bool SetSpinnerType(tSpinnerType type) = 0;
    virtual void Spinner5();
    virtual bool SetSpinnerFlag(long flag, bool value) = 0;
    virtual void Spinner7();
    virtual void Spinner8();
    virtual bool SetValue(long value) = 0;
    virtual bool SetMinMax(long minimum, long maximum) = 0;
    virtual bool GetMinMax(long& minimum, long& maximum) = 0;
    virtual bool SetStepSize(long step) = 0;  // guess
    virtual bool GetStepSize(long& step) = 0;
    virtual bool SetImage(cIGZBuffer* buffer, cRZRect* rect) = 0;
    virtual bool SetButtonImage(cIGZBuffer* buffer) = 0;
    virtual void Spinner16();
    virtual bool SetButtonImageArea(const cRZRect& rect) = 0;
    virtual bool GetButtonImageArea(cRZRect& rect) = 0;
    virtual bool SetFont(cIGZFont* font) = 0;
    virtual bool SetFontStyle(unsigned long style) = 0;
    virtual bool GetFontStyle(unsigned long& style) = 0;
    virtual bool SetFontColor(long index, unsigned long color) = 0;
    virtual bool SetFontColor(long index, cRZColor color) = 0;
    virtual bool GetFontColor(long index, unsigned long& color) = 0;
    virtual bool GetFontColor(long index, cRZColor& color) = 0;
    virtual bool ClearFontColor(long index) = 0;
    virtual bool SetTextAlignment(long alignment) = 0;
    virtual bool GetTextAlignment(long& alignment) = 0;
    virtual bool SetGutters(unsigned char x, unsigned char y) = 0;
    virtual bool GetGutters(unsigned char& x, unsigned char& y) = 0;
    virtual bool SetOutlineColors(unsigned long a, unsigned long b, unsigned long c, unsigned long d) = 0;
    virtual bool GetOutlineColors(unsigned long& a, unsigned long& b, unsigned long& c, unsigned long& d) = 0;
    virtual bool SetOutlineColor(long index, const cRZColor& color) = 0;
    virtual bool GetOutlineColor(long index, cRZColor& color) = 0;
};

class cIGZWinOutline : public cIGZUnknown {
public:
    virtual void SetStyle(uint32 style);  // guess
    virtual void Outline04();  // guess
    virtual void SetColor(int which, uint8 r, uint8 g, uint8 b);
    virtual void GetColor(int which, uint8& r, uint8& g, uint8& b);
    virtual uint32 GetFillColor();
    virtual void SetFillColor(uint32 color);
    virtual void SetLightOutlineColor(uint32 color);
    virtual uint32 GetLightOutlineColor();
    virtual uint32 GetDarkOutlineColor();
    virtual void SetDarkOutlineColor(uint32 color);
    virtual bool SetShapePoly(long count, cRZPoint* points, bool resize, bool exact);
    virtual void ResizeToFitVertexBounds(bool exact);
    virtual void GetVertexBounds(cRZRect& bounds);
    virtual long GetPolyCount();
    virtual bool GetShapePoly(cRZPoint* points);
};

class cIGZWinTextTicker : public cIGZUnknown {
public:
    virtual uint32 AddMessage(cIGZString* text, uint32 color, uint32 backColor, uint32 speed,
                              void (*callback)(uint32, void*), void* data);  // guess
    virtual uint32 AddMessage(cIGZString* text, uint32 color, uint32 backColor, uint32 speed,
                              const cGZMessage* message);  // guess
    virtual bool RemoveMessage(uint32 id);  // guess
    virtual bool ClearQueue();  // guess
    virtual bool SetFont(cIGZFont* font);  // guess
    virtual void SetSpeed(uint32 speed); virtual void SetFrequency(uint32 frequency); virtual void Ticker10();  // guess
    virtual void Ticker11(); virtual void Ticker12();  // guess
    virtual void advanceMessage();
    virtual void AddMessageInternal(TickerMessage* message);
};

class cIGZWinFolders : public cIGZUnknown {
public:
    virtual void Folders3();
    virtual bool AddFolder(long index, const cIGZString& name, unsigned long id) = 0;
    virtual bool AddFolder(const cIGZString& name, unsigned long id) = 0;
    virtual bool SetSelectedFolder(const cIGZString& name) = 0;
    virtual bool SetSelectedFolder(unsigned long id) = 0;
    virtual bool DeleteFolders(long index, unsigned long count) = 0;
    virtual void DeleteAllFolders() = 0;
    virtual bool GetSelectedFolderID(unsigned long& id) = 0;
    virtual bool GetSelectedFolderName(cIGZString& name) = 0;
    virtual void SetFont(cIGZFont* font) = 0;
    virtual bool GetFontStyle(unsigned long& style) = 0;
    virtual bool SetFontStyle(unsigned long style) = 0;
    virtual void SetOutlineBmp(cIGZBuffer* buffer) = 0;
    virtual void Folders16();
    virtual void RecalcTabs() = 0;
    virtual void GetCount(unsigned long& count) = 0;
    virtual bool GetFolderByIndex(long index, cIGZString& name) = 0;
    virtual bool GetFolderByIndex(long index, cIGZString& name, unsigned long& id) = 0;
};

class cIGZWinScrollbar2 : public cIGZUnknown {
public:
    virtual void Scrollbar3();
    virtual bool SetOrientation(long orientation) = 0;
    virtual bool GetOrientation(long& orientation) = 0;
    virtual bool SetValue(long value, bool notify) = 0;
    virtual long GetValue() = 0;
    virtual bool GetValue(long& value) = 0;
    virtual bool SetMinimumValue(long value, bool notify) = 0;
    virtual bool GetMinimumValue(long& value) = 0;
    virtual bool SetMaximumValue(long value, bool notify) = 0;
    virtual bool GetMaximumValue(long& value) = 0;
    virtual bool SetVisibleRange(long range, bool notify) = 0;
    virtual bool GetVisibleRange(long& range) = 0;
    virtual bool SetPageOverlapRange(long range) = 0;
    virtual bool GetPageOverlapRange(long& range) = 0;
    virtual bool SetIncrementDelta(long delta) = 0;
    virtual bool GetIncrementDelta(long& delta) = 0;
    virtual bool SetContainerImage(cIGZBuffer* image) = 0;
    virtual cIGZBuffer* GetContainerImage() = 0;
    virtual bool SetArrowsImage(cIGZBuffer* image) = 0;
    virtual cIGZBuffer* GetArrowsImage() = 0;
    virtual bool SetThumbImage(cIGZBuffer* image) = 0;
    virtual cIGZBuffer* GetThumbImage() = 0;
    virtual bool GetMinimumSize(cRZSize& size) = 0;
};

class cIGZGraphicSystem : public cIGZUnknown {  // guess
public:
    virtual void Graphic03();
    virtual void Graphic04();
    virtual void Graphic05();
    virtual void Graphic06();
    virtual void Graphic07();
    virtual void Graphic08();
    virtual void Graphic09();
    virtual void Graphic10();
    virtual void Graphic11();
    virtual void Graphic12();
    virtual void Graphic13();
    virtual void Graphic14();
    virtual void Graphic15();
    virtual void Graphic16();
    virtual void Graphic17();
    virtual void Graphic18();
    virtual void Graphic19();
    virtual void Graphic20();
    virtual void Graphic21();
    virtual void Graphic22();
    virtual void Graphic23();
    virtual void Graphic24();
    virtual void Graphic25();
    virtual void Graphic26();
    virtual void Graphic27();
    virtual void Graphic28();
    virtual void Graphic29();
    virtual void Graphic30();
    virtual void Graphic31();
    virtual void Graphic32();
    virtual void Graphic33();
    virtual uint32 MakeColor(uint8 red, uint8 green, uint8 blue);  // guess
};

cIGZGraphicSystem* GetGraphicSystem();

struct cGZPersistResourceKey {
    uint32 type;        // guess
    uint32 group;       // guess
    uint32 instance;    // guess
    uint32 instanceHi;  // guess

    cGZPersistResourceKey(uint32 keyType, uint32 keyGroup, uint32 keyInstance)
        : type(keyType), group(keyGroup), instance(keyInstance), instanceHi(0) {}
};

void SetResourceKeyProperty(cIGZWin* window, uint32 id, const cGZPersistResourceKey& key);  // guess: remembers a key

namespace LegacyScript {
bool HasAttribute(const cGZScriptAttributes& attributes, uint32 id);  // guess
bool FindUint32Attribute(const cGZScriptAttributes& attributes, uint32 id, uint32& value);
bool FindSint32Attribute(const cGZScriptAttributes& attributes, uint32 id, long& value);
bool FindTextAttribute(const cGZScriptAttributes& attributes, uint32 id, cRZString& text);
bool FindColorAttribute(const cGZScriptAttributes& attributes, uint32 id, uint8& red, uint8& green, uint8& blue);
bool FindPairAttribute(const cGZScriptAttributes& attributes, uint32 id, long& first, long& second);
bool FindRectAttribute(const cGZScriptAttributes& attributes, uint32 id, cRZRect& rect);
uint32 ApplyFlagTable(const cGZScriptFlag* table, const cGZScriptAttributes& attributes, uint32 flags);
bool ParseGridCell(const cRZString& line, uint32& column, uint32& row, uint32& flags, cRZString& text, uint32& style,
                   uint32& value1, uint32& value2, uint32& value3, uint32& value4, uint32& value5);

cIGZBuffer* LoadImageByKey(const cGZPersistResourceKey& key);  // guess
cIGZBuffer* LoadImageResource(uint32 group, uint32 instance);  // guess
bool LoadLocalizedText(uint32 group, uint32 instance, cIGZString& text);  // guess
bool SetTextWindowProperty(cIGZWin* window, const cIGZString& text, uint32 index);  // guess
bool SetUint32WindowProperty(cIGZWin* window, uint32 value, uint32 index);  // guess
bool SetImagePairProperty(cIGZWin* window, uint32 group, uint32 instance, uint32 index);  // guess
}
