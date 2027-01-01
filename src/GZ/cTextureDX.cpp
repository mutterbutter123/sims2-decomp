// Direct3D texture implementation of cTextureDX.
#include "IGZUnknown.h"

// guess: class, member and method names are inferred from the code.
namespace nGZGraphic4 {

void LogError(long error, const char* file, int line);

struct cSurfaceDesc {  // guess
    uint32 mFormat;
    uint32 mType;
    uint32 mUsage;
    uint32 mPool;
    uint32 mMultiSampleType;
    uint32 mMultiSampleQuality;
    uint32 mWidth;
    uint32 mHeight;
};

class cIPixelFormat {  // guess
public:
    virtual void Format00();
    virtual void Format01();
    virtual void Format02();
    virtual void Format03();
    virtual void Format04();
    virtual void Format05();
    virtual uint32 GetBitsPerPixel();
};

}  // namespace nGZGraphic4

class cIGZGraphicSystem2 {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual nGZGraphic4::cIPixelFormat* GetPixelFormat(uint32 format);
};

cIGZGraphicSystem2* GetGraphicSystem();

namespace nGZGraphic4 {

// COM-style interface whose methods use __stdcall with an explicit stack this.
class cTextureCom {  // guess
public:
    virtual void __stdcall Com00();
    virtual void __stdcall Com01();
    virtual uint32 __stdcall Release();
    virtual void __stdcall Com03();
    virtual void __stdcall Com04();
    virtual void __stdcall Com05();
    virtual void __stdcall Com06();
    virtual void __stdcall Com07();
    virtual void __stdcall Com08();
    virtual void __stdcall Com09();
    virtual void __stdcall Com10();
    virtual void __stdcall Com11();
    virtual uint32 __stdcall GetCurrentLOD();  // slot 12
    virtual void __stdcall Com13();
    virtual void __stdcall Com14();
    virtual void __stdcall Com15();
    virtual void __stdcall Com16();
    virtual long __stdcall GetLevelDesc(uint32 level, cSurfaceDesc* desc);  // slot 17
};

class cIDeviceResource : public cIGZUnknown {};

class cIAllocDeviceResource : public cIDeviceResource {};

class cITextureBase : public cIAllocDeviceResource {
public:
    virtual void ReleaseResource();  // slot 3
    virtual void Slot04();           // slot 4
    virtual void Slot05();           // slot 5
    virtual bool CanRelease();       // slot 6
    virtual uint32 GetMemorySize();  // slot 7
    virtual bool SurvivesReset();    // slot 8
    virtual void SurvivesModeChange();  // slot 9
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual uint32 GetVideoMemorySize();  // slot 13
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual uint32 GetHeight(uint32 level);  // slot 18
    virtual cIPixelFormat* GetPixelFormat();  // slot 19
    virtual uint32 GetLOD();                  // slot 20
};

class cITexture : public cITextureBase {};

class cITextureBaseDX : public cITextureBase {
public:
    virtual uint32 GetLevelBytes(uint32 level);  // slot 25

    char mPad04[8];             // guess
    char mPad0c[4];             // guess
    cTextureCom* mField14;      // +0x10
    uint32 mLevelCount;         // +0x14
};

class cTextureDX : public cITexture, public cITextureBaseDX {
public:
    virtual uint32 GetMemorySize();
    virtual bool SurvivesReset();
    virtual uint32 GetVideoMemorySize();
    virtual uint32 GetHeight(uint32 level);
    virtual cIPixelFormat* GetPixelFormat();
    virtual uint32 GetLOD();
};

cIPixelFormat* cTextureDX::GetPixelFormat() {
    cSurfaceDesc desc;
    long result = mField14->GetLevelDesc(0, &desc);
    if (result < 0)
        LogError(result,
                 "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4TextureDX.cpp",
                 0x15e);
    if (desc.mFormat == 0x29)
        return GetGraphicSystem()->GetPixelFormat(0x1c);
    return GetGraphicSystem()->GetPixelFormat(desc.mFormat);
}

uint32 cTextureDX::GetVideoMemorySize() {
    cSurfaceDesc desc;
    long result = mField14->GetLevelDesc(0, &desc);
    if (result < 0)
        LogError(result,
                 "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4TextureDX.cpp",
                 0xfd);
    if (desc.mPool == 2 || desc.mPool == 3)
        return 0;
    uint32 bits = GetPixelFormat()->GetBitsPerPixel();
    uint32 size = 0;
    for (uint32 level = GetLOD(); level < mLevelCount; level++) {
        cSurfaceDesc levelDesc;
        result = mField14->GetLevelDesc(level, &levelDesc);
        if (result < 0)
            LogError(result,
                     "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4TextureDX.cpp",
                     0x109);
        size += levelDesc.mWidth * levelDesc.mHeight * bits / 8;
    }
    return size;
}

uint32 cTextureDX::GetMemorySize() {
    uint32 size = 0;
    if (mField14) {
        cSurfaceDesc desc;
        long result = mField14->GetLevelDesc(0, &desc);
        if (result < 0)
            LogError(result,
                     "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4TextureDX.cpp",
                     0xbb);
        if (desc.mPool != 0) {
            uint32 bits = GetPixelFormat()->GetBitsPerPixel();
            for (uint32 level = 0; level < mLevelCount; level++) {
                result = mField14->GetLevelDesc(level, &desc);
                if (result < 0)
                    LogError(result,
                             "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4TextureDX.cpp",
                             0xc1);
                size += desc.mWidth * desc.mHeight * bits / 8;
            }
        }
    }
    return size + 0x5c;
}

uint32 cITextureBaseDX::GetLevelBytes(uint32 level) {
    cSurfaceDesc desc;
    long result = mField14->GetLevelDesc(level, &desc);
    if (result < 0)
        LogError(result,
                 "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4TextureDX.cpp",
                 0x2a3);
    cITexture* texture = reinterpret_cast<cITexture*>(reinterpret_cast<char*>(this) - 4);
    uint32 bits = texture->GetPixelFormat()->GetBitsPerPixel();
    return desc.mWidth * desc.mHeight * bits / 8;
}

uint32 cTextureDX::GetLOD() {
    cSurfaceDesc desc;
    long result = mField14->GetLevelDesc(0, &desc);
    if (result < 0)
        LogError(result,
                 "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4TextureDX.cpp",
                 0x172);
    if (desc.mPool == 1)
        return mField14->GetCurrentLOD();
    return 0;
}

uint32 cTextureDX::GetHeight(uint32 level) {
    cSurfaceDesc desc;
    long result = mField14->GetLevelDesc(level, &desc);
    if (result < 0)
        LogError(result,
                 "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4TextureDX.cpp",
                 0x155);
    return desc.mHeight;
}

bool cTextureDX::SurvivesReset() {
    cSurfaceDesc desc;
    long result = mField14->GetLevelDesc(0, &desc);
    if (result < 0)
        LogError(result,
                 "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4TextureDX.cpp",
                 0xcf);
    return desc.mPool != 0;
}

}  // namespace nGZGraphic4
