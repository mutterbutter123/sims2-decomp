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

    bool operator!=(const cDeviceDisplayFormat& other) const {
        return mField0 != other.mField0 || mField4 != other.mField4 || mField8 != other.mField8 ||
               mFieldC != other.mFieldC || mField10 != other.mField10;
    }
};

struct cDisplayState {  // guess
    cDeviceDisplayFormat mFormat;
    uint32 mUnknown14[6];  // guess
};

struct cDeviceFormatList {  // guess
    void* mData;  // guess
    ~cDeviceFormatList();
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

class cSurfaceFormatSource {  // guess
public:
    virtual void Source00();
    virtual void Source01();
    virtual void Source02();
    virtual uint32 GetSurfaceFormat();  // guess
};

class cIDirect3D {  // guess
public:
    virtual long __stdcall Direct3D00();
    virtual long __stdcall Direct3D01();
    virtual long __stdcall Direct3D02();
    virtual long __stdcall Direct3D03();
    virtual long __stdcall Direct3D04();
    virtual long __stdcall Direct3D05();
    virtual long __stdcall Direct3D06();
    virtual long __stdcall Direct3D07();
    virtual long __stdcall Direct3D08();
    virtual long __stdcall Direct3D09();
    virtual long __stdcall Direct3D10();
    virtual long __stdcall CheckDeviceMultiSampleType(uint32 adapter, uint32 deviceType, uint32 format, int windowed,
                                                      uint32 type, uint32* qualityLevels);
};

class cIDirect3DService : public cIGZUnknown {  // guess
public:
    virtual void Direct3D03();
    virtual void Direct3D04();
    virtual void Direct3D05();
    virtual void Direct3D06();
    virtual void Direct3D07();
    virtual void Direct3D08();
    virtual void Direct3D09();
    virtual void Direct3D10();
    virtual void Direct3D11();
    virtual void Direct3D12();
    virtual void Direct3D13();
    virtual void Direct3D14();
    virtual void Direct3D15();
    virtual void Direct3D16();
    virtual void Direct3D17();
    virtual void Direct3D18();
    virtual void Direct3D19();
    virtual void Direct3D20();
    virtual void Direct3D21();
    virtual void Direct3D22();
    virtual void Direct3D23();
    virtual void Direct3D24();
    virtual cIDirect3D* GetDirect3D(uint32 type);  // guess
};

class cIGZServiceManager : public cIGZUnknown {
public:
    virtual void Manager03();  // guess
    virtual void Manager04();  // guess
    virtual bool GetService(uint32 serviceId, uint32 riid, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();

// The Direct3D service while it is in use.
class cDirect3DServiceRef {  // guess
public:
    cDirect3DServiceRef() : mPtr(0) {
        if (cIGZServiceManager* manager = GetServiceManager()) {
            manager->GetService(0x85522803, 0xc55289ba, reinterpret_cast<void**>(&mPtr));
        }
    }
    ~cDirect3DServiceRef();

    cIDirect3DService* mPtr;  // guess
};

void LogError(long result, const char* file, int line);  // guess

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
    virtual cDisplayState GetDisplayState();  // slot 33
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
    virtual cDeviceFormatList GetColorFormatsForDisplay(uint32 a, uint32 b);
    virtual cDeviceFormatList Slot10(uint32 a, uint32 chosen, uint32 b);
    virtual bool IsColorFormatSupportedForDisplay(uint32 a, uint32 b);
    virtual bool Slot12(uint32 a, uint32 b, uint32 chosen);
    virtual cDeviceFormatList GetDepthFormatsForDisplay(uint32 a, uint32 b);
    virtual cDeviceFormatList Slot14(uint32 a, uint32 chosen, uint32 b);
    virtual bool IsDepthFormatSupportedForDisplay(uint32 a, uint32 b, uint32 c);
    virtual bool Slot16(uint32 a, uint32 b, uint32 chosen, uint32 c);
    virtual int GetMultisampleQualitiesForDisplay(uint32 type, cSurfaceFormatSource* source);
    virtual int Slot18(uint32 type, uint32 format, cSurfaceFormatSource* source);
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
    uint32 mAdapterIndex;               // +0x08, guess
    cDisplaySettings* mDisplay;         // +0x0c, guess
    char mUnknown10[4];                 // +0x10, guess
    cAdapterIdentifier mAdapter;        // +0x14, guess
    uint32 mDeviceType;                 // +0x460, guess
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
    virtual cDeviceFormatList GetColorFormatsForDisplay(uint32 a, uint32 b);
    virtual bool IsColorFormatSupportedForDisplay(uint32 a, uint32 b);
    virtual cDeviceFormatList GetDepthFormatsForDisplay(uint32 a, uint32 b);
    virtual bool IsDepthFormatSupportedForDisplay(uint32 a, uint32 b, uint32 c);
    virtual int GetMultisampleQualitiesForDisplay(uint32 type, cSurfaceFormatSource* source);
    virtual int Slot18(uint32 type, uint32 format, cSurfaceFormatSource* source);
    virtual cDeviceCaps* GetCaps(bool hardware);
    virtual cDeviceCaps* GetCurrentCaps();
    virtual void GetAdapterIdentifier(void* out);
    virtual ~cDeviceEnumDX();

    cGZPropertySetString mProperties;                  // +0x6cc, guess
    cBlobMap mBlobs;                                    // +0x6f0, guess
    unsigned char mHasProcessingCap[0x0c];              // +0x6f8, guess
    uint16 mLimits[0x36];                               // +0x704, guess
    unsigned char mHasFeature[0x08];                    // +0x770, guess
    uint16 mSettings[0x03];                             // +0x778, guess
    bool mUnknown77e;                                   // +0x77e, guess
    bool mbSupportsMultisample;                         // +0x77f, guess
    uint16 mUnknown780[2];                              // +0x780, guess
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

cDeviceFormatList cDeviceEnumDX::GetColorFormatsForDisplay(uint32 a, uint32 b) {
    uint32 chosen = GetGraphicSystem()->GetDefaultFormat();
    cDeviceDisplayFormat mode = mDisplay->GetDisplayState().mFormat;
    if (mode != gDefaultDisplayFormat)
        chosen = mode.mField10;
    return Slot10(a, chosen, b);
}

bool cDeviceEnumDX::IsColorFormatSupportedForDisplay(uint32 a, uint32 b) {
    uint32 chosen = GetGraphicSystem()->GetDefaultFormat();
    cDeviceDisplayFormat mode = mDisplay->GetDisplayState().mFormat;
    if (mode != gDefaultDisplayFormat)
        chosen = mode.mField10;
    return Slot12(a, b, chosen);
}

cDeviceFormatList cDeviceEnumDX::GetDepthFormatsForDisplay(uint32 a, uint32 b) {
    uint32 chosen = GetGraphicSystem()->GetDefaultFormat();
    cDeviceDisplayFormat mode = mDisplay->GetDisplayState().mFormat;
    if (mode != gDefaultDisplayFormat)
        chosen = mode.mField10;
    return Slot14(a, chosen, b);
}

bool cDeviceEnumDX::IsDepthFormatSupportedForDisplay(uint32 a, uint32 b, uint32 c) {
    uint32 chosen = GetGraphicSystem()->GetDefaultFormat();
    cDeviceDisplayFormat mode = mDisplay->GetDisplayState().mFormat;
    if (mode != gDefaultDisplayFormat)
        chosen = mode.mField10;
    return Slot16(a, b, chosen, c);
}

int cDeviceEnumDX::GetMultisampleQualitiesForDisplay(uint32 type, cSurfaceFormatSource* source) {
    uint32 chosen = GetGraphicSystem()->GetDefaultFormat();
    cDeviceDisplayFormat mode = mDisplay->GetDisplayState().mFormat;
    if (mode != gDefaultDisplayFormat)
        chosen = mode.mField10;
    return Slot18(type, chosen, source);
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

int cDeviceEnumDX::Slot18(uint32 type, uint32 format, cSurfaceFormatSource* source) {
    if (type != 0) {
        if (!mbSupportsMultisample)
            return -1;
        cIDirect3D* direct3D;
        {
            cDirect3DServiceRef service;
            direct3D = service.mPtr->GetDirect3D(mDeviceType);
        }
        if (direct3D) {
            uint32 current = GetGraphicSystem()->GetDefaultFormat();
            uint32 surfaceFormat = source->GetSurfaceFormat();
            uint32 qualityLevels;
            long result = direct3D->CheckDeviceMultiSampleType(mAdapterIndex, mDeviceType, surfaceFormat,
                                                               format == current, type, &qualityLevels);
            if (result == 0)
                return qualityLevels - 1;
            if (result != 0x8876086a && result < 0)
                LogError(result, "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4DeviceEnumDX.cpp", 0x433);
            return -1;
        }
    }
    return 0;
}

void cDeviceEnumDX::GetAdapterIdentifier(void* out) {
    *static_cast<cAdapterIdentifier*>(out) = mAdapter;
}

}  // namespace nGZGraphic4
