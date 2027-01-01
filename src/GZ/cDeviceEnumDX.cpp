// DirectX device enumeration: display format wrappers and device caps.
#include "IGZUnknown.h"
#include <map>

// guess: class, member and method names are inferred from the code.

class cGZPropertySetString {  // guess
public:
    virtual ~cGZPropertySetString();
    char mData[0x20];  // guess
};

template <int N>
struct Blob {  // guess
    char mData[N];
};

class cBlobMap {  // guess
public:
    ~cBlobMap();
    std::map<int, Blob<16> > mMap;
};

class cIGZGraphicSystem2;

cIGZGraphicSystem2* GetGraphicSystem();  // guess

struct cDeviceDisplayFormat {  // guess
    uint32 mField0;
    uint32 mField4;
    float mField8;
    uint32 mFieldC;
    uint32 mField10;
};

extern const cDeviceDisplayFormat gDefaultDisplayFormat;  // guess

class cIGZGraphicSystem2 {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual void System04();
    virtual uint32 __thiscall GetDefaultFormat();
};

class cDisplaySettings {  // guess
public:
    virtual void Display00();
    virtual void Display01();
    virtual void Display02();
    virtual void Display03();
    virtual void Display04();
    virtual void Display05();
    virtual void Display06();
    virtual void Display07();
    virtual void Display08();
    virtual void Display09();
    virtual void Display10();
    virtual void Display11();
    virtual void Display12();
    virtual void Display13();
    virtual void Display14();
    virtual void Display15();
    virtual void Display16();
    virtual void Display17();
    virtual void Display18();
    virtual void Display19();
    virtual void Display20();
    virtual void Display21();
    virtual void Display22();
    virtual void Display23();
    virtual void Display24();
    virtual void Display25();
    virtual void Display26();
    virtual void Display27();
    virtual void Display28();
    virtual void Display29();
    virtual void Display30();
    virtual void Display31();
    virtual void Display32();
    virtual cDeviceDisplayFormat* GetDisplayFormat(cDeviceDisplayFormat* out);  // slot 33
};

// COM-style interface whose methods use __stdcall with an explicit stack this.
class cIGZDeviceProcessing {  // guess
public:
    virtual uint32 __stdcall Proc00();
    virtual uint32 __stdcall Proc01();
    virtual uint32 __stdcall Proc02();
    virtual uint32 __stdcall Proc03();
    virtual uint32 __stdcall Proc04();
    virtual uint32 __stdcall Proc05();
    virtual uint32 __stdcall Proc06();
    virtual uint32 __stdcall Proc07();
    virtual uint32 __stdcall Proc08();
    virtual uint32 __stdcall Proc09();
    virtual uint32 __stdcall Proc10();
    virtual uint32 __stdcall Proc11();
    virtual uint32 __stdcall Proc12();
    virtual uint32 __stdcall Proc13();
    virtual uint32 __stdcall Proc14();
    virtual uint32 __stdcall Proc15();
    virtual uint32 __stdcall Proc16();
    virtual uint32 __stdcall Proc17();
    virtual uint32 __stdcall Proc18();
    virtual uint32 __stdcall Proc19();
    virtual uint32 __stdcall Proc20();
    virtual uint32 __stdcall Proc21();
    virtual uint32 __stdcall Proc22();
    virtual uint32 __stdcall Proc23();
    virtual uint32 __stdcall Proc24();
    virtual uint32 __stdcall Proc25();
    virtual uint32 __stdcall Proc26();
    virtual uint32 __stdcall Proc27();
    virtual uint32 __stdcall Proc28();
    virtual uint32 __stdcall Proc29();
    virtual uint32 __stdcall Proc30();
    virtual uint32 __stdcall Proc31();
    virtual uint32 __stdcall Proc32();
    virtual uint32 __stdcall Proc33();
    virtual uint32 __stdcall Proc34();
    virtual uint32 __stdcall Proc35();
    virtual uint32 __stdcall Proc36();
    virtual uint32 __stdcall Proc37();
    virtual uint32 __stdcall Proc38();
    virtual uint32 __stdcall Proc39();
    virtual uint32 __stdcall Proc40();
    virtual uint32 __stdcall Proc41();
    virtual uint32 __stdcall Proc42();
    virtual uint32 __stdcall Proc43();
    virtual uint32 __stdcall Proc44();
    virtual uint32 __stdcall Proc45();
    virtual uint32 __stdcall Proc46();
    virtual uint32 __stdcall Proc47();
    virtual uint32 __stdcall Proc48();
    virtual uint32 __stdcall Proc49();
    virtual uint32 __stdcall Proc50();
    virtual uint32 __stdcall Proc51();
    virtual uint32 __stdcall Proc52();
    virtual uint32 __stdcall Proc53();
    virtual uint32 __stdcall Proc54();
    virtual uint32 __stdcall Proc55();
    virtual uint32 __stdcall Proc56();
    virtual uint32 __stdcall Proc57();
    virtual uint32 __stdcall Proc58();
    virtual uint32 __stdcall Proc59();
    virtual uint32 __stdcall Proc60();
    virtual uint32 __stdcall Proc61();
    virtual uint32 __stdcall Proc62();
    virtual uint32 __stdcall Proc63();
    virtual uint32 __stdcall Proc64();
    virtual uint32 __stdcall Proc65();
    virtual uint32 __stdcall Proc66();
    virtual uint32 __stdcall Proc67();
    virtual uint32 __stdcall Proc68();
    virtual uint32 __stdcall Proc69();
    virtual uint32 __stdcall Proc70();
    virtual uint32 __stdcall Proc71();
    virtual uint32 __stdcall Proc72();
    virtual uint32 __stdcall Proc73();
    virtual uint32 __stdcall Proc74();
    virtual uint32 __stdcall Proc75();
    virtual uint32 __stdcall Proc76();
    virtual uint32 __stdcall Proc77();
    virtual uint32 __stdcall IsProcessing();  // slot 78
};

struct cDeviceCaps {  // guess
    char mData[0x130];
};

struct cAdapterIdentifier {  // guess
    uint32 mData[0x113];
};

namespace nGZGraphic4 {

class cIDeviceEnumDX {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual cDeviceDisplayFormat GetColorFormatsForDisplay(uint32 a, uint32 b);
    virtual cDeviceDisplayFormat Slot10(uint32 a, uint32 chosen, uint32 b);
    virtual cDeviceDisplayFormat IsColorFormatSupportedForDisplay(uint32 a);
    virtual cDeviceDisplayFormat Slot12(uint32 a, uint32 chosen);
    virtual cDeviceDisplayFormat GetDepthFormatsForDisplay(uint32 a, uint32 b);
    virtual cDeviceDisplayFormat Slot14(uint32 a, uint32 chosen, uint32 b);
    virtual cDeviceDisplayFormat IsDepthFormatSupportedForDisplay(uint32 a, uint32 b);
    virtual cDeviceDisplayFormat Slot16(uint32 a, uint32 chosen, uint32 b);
    virtual cDeviceDisplayFormat GetMultisampleQualitiesForDisplay(uint32 a);
    virtual cDeviceDisplayFormat Slot18(uint32 chosen, uint32 a);
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual cDeviceCaps* GetCaps(bool hardware);
    virtual cDeviceCaps* GetCurrentCaps();
    virtual void Slot25();
    virtual void Slot26();
    virtual void GetAdapterIdentifier(void* out);
    virtual void Slot28();

    uint32 mRefCount;                   // +0x04, guess
    char mUnknown08[4];                 // +0x08, guess
    cDisplaySettings* mDisplay;         // +0x0c, guess
    char mUnknown10[4];                 // +0x10, guess
    cAdapterIdentifier mAdapter;        // +0x14, guess
    char mUnknown460[4];                // +0x460, guess
    cIGZDeviceProcessing* mDevice;      // +0x464, guess
    cDeviceCaps mCapsA;                 // +0x468, guess
    cDeviceCaps mCapsB;                 // +0x598, guess
    bool mHasCapsA;                     // +0x6c8, guess
    bool mHasCapsB;                     // +0x6c9, guess
};

class cDeviceEnumDX : public cIDeviceEnumDX {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 Release();
    virtual cDeviceDisplayFormat GetColorFormatsForDisplay(uint32 a, uint32 b);
    virtual cDeviceDisplayFormat IsColorFormatSupportedForDisplay(uint32 a);
    virtual cDeviceDisplayFormat GetDepthFormatsForDisplay(uint32 a, uint32 b);
    virtual cDeviceDisplayFormat IsDepthFormatSupportedForDisplay(uint32 a, uint32 b);
    virtual cDeviceDisplayFormat GetMultisampleQualitiesForDisplay(uint32 a);
    virtual cDeviceCaps* GetCaps(bool hardware);
    virtual cDeviceCaps* GetCurrentCaps();
    virtual void GetAdapterIdentifier(void* out);
    virtual ~cDeviceEnumDX();

    cGZPropertySetString mProperties;                  // +0x6cc, guess
    cBlobMap mBlobs;                                    // +0x6f0, guess
    unsigned char mHasProcessingCap[0x0c];              // +0x6f8, guess
    uint16 mLimits[0x36];                               // +0x704, guess
    unsigned char mHasFeature[0x08];                    // +0x770, guess
    uint16 mSettings[0x06];                             // +0x778, guess
};

// Not matching yet
cDeviceEnumDX::~cDeviceEnumDX() {}

bool cDeviceEnumDX::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id == 1 || id == 0x6c02c311 || id == 0xc9da7e9f) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

// Not matching yet
uint32 cDeviceEnumDX::Release() {
    uint32 count = --mRefCount;
    if (count == 0) delete this;
    return 0;
}

// Not matching yet
cDeviceDisplayFormat cDeviceEnumDX::GetColorFormatsForDisplay(uint32 a, uint32 b) {
    uint32 chosen = GetGraphicSystem()->GetDefaultFormat();
    cDeviceDisplayFormat temp;
    cDeviceDisplayFormat mode = *mDisplay->GetDisplayFormat(&temp);
    if (mode.mField0 != gDefaultDisplayFormat.mField0 ||
        mode.mField4 != gDefaultDisplayFormat.mField4 ||
        mode.mField8 != gDefaultDisplayFormat.mField8 ||
        mode.mFieldC != gDefaultDisplayFormat.mFieldC ||
        mode.mField10 != gDefaultDisplayFormat.mField10)
        chosen = mode.mField10;
    return Slot10(a, chosen, b);
}

// Not matching yet
cDeviceDisplayFormat cDeviceEnumDX::IsColorFormatSupportedForDisplay(uint32 a) {
    uint32 chosen = GetGraphicSystem()->GetDefaultFormat();
    cDeviceDisplayFormat temp;
    cDeviceDisplayFormat mode = *mDisplay->GetDisplayFormat(&temp);
    if (mode.mField0 != gDefaultDisplayFormat.mField0 ||
        mode.mField4 != gDefaultDisplayFormat.mField4 ||
        mode.mField8 != gDefaultDisplayFormat.mField8 ||
        mode.mFieldC != gDefaultDisplayFormat.mFieldC ||
        mode.mField10 != gDefaultDisplayFormat.mField10)
        chosen = mode.mField10;
    return Slot12(a, chosen);
}

// Not matching yet
cDeviceDisplayFormat cDeviceEnumDX::GetDepthFormatsForDisplay(uint32 a, uint32 b) {
    uint32 chosen = GetGraphicSystem()->GetDefaultFormat();
    cDeviceDisplayFormat temp;
    cDeviceDisplayFormat mode = *mDisplay->GetDisplayFormat(&temp);
    if (mode.mField0 != gDefaultDisplayFormat.mField0 ||
        mode.mField4 != gDefaultDisplayFormat.mField4 ||
        mode.mField8 != gDefaultDisplayFormat.mField8 ||
        mode.mFieldC != gDefaultDisplayFormat.mFieldC ||
        mode.mField10 != gDefaultDisplayFormat.mField10)
        chosen = mode.mField10;
    return Slot14(a, chosen, b);
}

// Not matching yet
cDeviceDisplayFormat cDeviceEnumDX::IsDepthFormatSupportedForDisplay(uint32 a, uint32 b) {
    uint32 chosen = GetGraphicSystem()->GetDefaultFormat();
    cDeviceDisplayFormat temp;
    cDeviceDisplayFormat mode = *mDisplay->GetDisplayFormat(&temp);
    if (mode.mField0 != gDefaultDisplayFormat.mField0 ||
        mode.mField4 != gDefaultDisplayFormat.mField4 ||
        mode.mField8 != gDefaultDisplayFormat.mField8 ||
        mode.mFieldC != gDefaultDisplayFormat.mFieldC ||
        mode.mField10 != gDefaultDisplayFormat.mField10)
        chosen = mode.mField10;
    return Slot16(a, chosen, b);
}

// Not matching yet
cDeviceDisplayFormat cDeviceEnumDX::GetMultisampleQualitiesForDisplay(uint32 a) {
    uint32 chosen = GetGraphicSystem()->GetDefaultFormat();
    cDeviceDisplayFormat temp;
    cDeviceDisplayFormat mode = *mDisplay->GetDisplayFormat(&temp);
    if (mode.mField0 != gDefaultDisplayFormat.mField0 ||
        mode.mField4 != gDefaultDisplayFormat.mField4 ||
        mode.mField8 != gDefaultDisplayFormat.mField8 ||
        mode.mFieldC != gDefaultDisplayFormat.mFieldC ||
        mode.mField10 != gDefaultDisplayFormat.mField10)
        chosen = mode.mField10;
    return Slot18(chosen, a);
}

cDeviceCaps* cDeviceEnumDX::GetCaps(bool hardware) {
    if (hardware) return mHasCapsA ? &mCapsA : 0;
    return mHasCapsB ? &mCapsB : 0;
}

// Not matching yet
cDeviceCaps* cDeviceEnumDX::GetCurrentCaps() {
    cDeviceCaps* caps = &mCapsA;
    cDeviceCaps* other = &mCapsB;
    caps = mDevice->IsProcessing() ? other : caps;
    return caps;
}

void cDeviceEnumDX::GetAdapterIdentifier(void* out) {
    *static_cast<cAdapterIdentifier*>(out) = mAdapter;
}

}  // namespace nGZGraphic4
