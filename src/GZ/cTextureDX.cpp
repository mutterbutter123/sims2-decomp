#include "cIDeviceResource.h"

// guess: member, slot and method names are inferred from behaviour.

struct D3DSURFACE_DESC {  // guess
    uint32 Format;
    uint32 Type;
    uint32 Usage;
    uint32 Pool;
    uint32 MultiSampleType;
    uint32 MultiSampleQuality;
    uint32 Width;
    uint32 Height;
};

class IDirect3DDevice9;
class IDirect3DSurface9;

class IDirect3DTexture9 {  // guess
public:
    virtual long __stdcall Method00() = 0;
    virtual long __stdcall Method01() = 0;
    virtual long __stdcall Release() = 0;
    virtual long __stdcall Method03() = 0;
    virtual long __stdcall Method04() = 0;
    virtual long __stdcall Method05() = 0;
    virtual long __stdcall Method06() = 0;
    virtual long __stdcall Method07() = 0;
    virtual long __stdcall Method08() = 0;
    virtual long __stdcall Method09() = 0;
    virtual long __stdcall Method10() = 0;
    virtual long __stdcall Method11() = 0;
    virtual uint32 __stdcall GetLOD() = 0;
    virtual long __stdcall Method13() = 0;
    virtual long __stdcall Method14() = 0;
    virtual long __stdcall Method15() = 0;
    virtual long __stdcall Method16() = 0;
    virtual long __stdcall GetLevelDesc(uint32 level, D3DSURFACE_DESC* desc) = 0;
};

namespace nGZGraphic4 {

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
    virtual nGZGraphic4::cIPixelFormat* GetPixelFormat(uint32 d3dFormat);
};

cIGZGraphicSystem2* GetGraphicSystem();  // guess

namespace nGZGraphic4 {

void LogError(long result, const char* file, int line);  // guess

class cIImageSurface;

template <class T>
class cSurfaceDX {  // guess
public:
    void SetSurface(IDirect3DDevice9* device, IDirect3DSurface9* surface);  // guess
};

class cRendererHolder {  // guess
public:
    ~cRendererHolder();

    cSurfaceDX<cIImageSurface>* mPtr;
};

class cDeviceFormatsDX {  // guess
public:
    virtual void Formats00();
    virtual void Formats01();
    virtual void Formats02();
    virtual void Formats03();
    virtual void Formats04();
    virtual void Formats05();
    virtual void Formats06();
    virtual void Formats07();
    virtual void Formats08();
    virtual void Formats09();
    virtual void Formats10();
    virtual bool IsTextureFormatSupported(cIPixelFormat* format, uint32 type);
};

class cDeviceResourcesDX {  // guess
public:
    virtual void Resources00();
    virtual void Resources01();
    virtual void Resources02();
    virtual void Resources03();
    virtual void Resources04();
    virtual void Resources05();
    virtual void Resources06();
    virtual void Resources07();
    virtual void Unregister(cIDeviceResource* resource);
    virtual void Resources09();
    virtual void Resources10();
    virtual void Resources11();
    virtual void Resources12();
    virtual void Resources13();
    virtual void AdjustMemory(int bytes);
};

class cGraphicDeviceDX {  // guess
public:
    virtual void Device00();
    virtual void Device01();
    virtual void Device02();
    virtual void Device03();
    virtual void Device04();
    virtual void Device05();
    virtual void Device06();
    virtual void Device07();
    virtual void Device08();
    virtual void Device09();
    virtual void Device10();
    virtual void Device11();
    virtual void Device12();
    virtual void Device13();
    virtual void Device14();
    virtual void Device15();
    virtual cDeviceFormatsDX* GetFormats();
    virtual void Device17();
    virtual cDeviceResourcesDX* GetResources();
};

template <class T>
class cComHolder {  // guess
public:
    void Reset() {
        if (mPtr) {
            mPtr->Release();
            mPtr = 0;
        }
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cITexture : public cIDeviceResource {  // guess
public:
    virtual void Texture04();
    virtual void Texture05();
    virtual bool IsInitialized();
    virtual uint32 GetMemorySize();
    virtual bool SurvivesReset();
    virtual bool SurvivesModeChange();
    virtual void Texture10();
    virtual void Texture11();
    virtual uint32 GetPool();
    virtual uint32 GetVideoMemorySize();
    virtual void Texture14();
    virtual void SetQuality(float quality);
    virtual void Texture16();
    virtual uint32 GetWidth(uint32 level);
    virtual uint32 GetHeight(uint32 level);
    virtual cIPixelFormat* GetPixelFormat();
    virtual uint32 GetLOD();
    virtual void Texture21();
    virtual void Texture22();
    virtual void Texture23();
    virtual void Texture24();
    virtual void Texture25();
    virtual void Texture26();
    virtual void Texture27();
    virtual void Texture28();
};

class cITextureBaseDX : public cIGZUnknown {  // guess
public:
    virtual void TextureDX03();
    virtual void TextureDX04();
    virtual void TextureDX05();
    virtual void TextureDX06();
    virtual void TextureDX07();
    virtual void TextureDX08();
    virtual void TextureDX09();
    virtual void TextureDX10();
    virtual void TextureDX11();
    virtual void TextureDX12();
    virtual void TextureDX13();
    virtual void TextureDX14();
    virtual void TextureDX15();
    virtual void TextureDX16();
    virtual void TextureDX17();
    virtual void TextureDX18();
    virtual void TextureDX19();
    virtual void TextureDX20();
    virtual void TextureDX21();
    virtual void TextureDX22();
    virtual void TextureDX23();
    virtual uint32 GetD3DFormat();
    virtual uint32 GetLevelBytes(uint32 level);

    uint32 mRefCount;               // guess
    float mQuality;                 // guess
    cGraphicDeviceDX* mDevice;      // guess
    cComHolder<IDirect3DTexture9> mTexture;
    uint32 mLevelCount;             // guess
};

class cTextureDX : public cITexture, public cITextureBaseDX {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void ReleaseResource();
    virtual uint32 GetMemorySize();
    virtual bool SurvivesReset();
    virtual bool SurvivesModeChange();
    virtual uint32 GetPool();
    virtual uint32 GetVideoMemorySize();
    virtual void SetQuality(float quality);
    virtual uint32 GetWidth(uint32 level);
    virtual uint32 GetHeight(uint32 level);
    virtual cIPixelFormat* GetPixelFormat();
    virtual uint32 GetLOD();
    virtual uint32 GetD3DFormat();
    virtual ~cTextureDX();

    cRendererHolder mLevels[16];  // guess
};

void cTextureDX::ReleaseResource() {
    if (IsInitialized()) {
        mDevice->GetResources()->Unregister(this);
        for (uint32 i = 0; i < mLevelCount; ++i)
            mLevels[i].mPtr->SetSurface(0, 0);
        mLevelCount = 0;
        mTexture.Reset();
        mDevice = 0;
    }
}

uint32 cTextureDX::GetMemorySize() {
    uint32 size = 0;
    if (mTexture) {
        D3DSURFACE_DESC desc;
        long result = mTexture->GetLevelDesc(0, &desc);
        if (result < 0)
            LogError(result, "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4TextureDX.cpp", 0xbb);
        if (desc.Pool != 0) {
            uint32 bits = GetPixelFormat()->GetBitsPerPixel();
            for (uint32 i = 0; i < mLevelCount; ++i) {
                result = mTexture->GetLevelDesc(i, &desc);
                if (result < 0)
                    LogError(result, "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4TextureDX.cpp", 0xc1);
                size += desc.Width * desc.Height * bits >> 3;
            }
        }
    }
    return sizeof(*this) + size;
}

bool cTextureDX::SurvivesReset() {
    D3DSURFACE_DESC desc;
    long result = mTexture->GetLevelDesc(0, &desc);
    if (result < 0)
        LogError(result, "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4TextureDX.cpp", 0xcf);
    return desc.Pool != 0;
}

bool cTextureDX::SurvivesModeChange() {
    return mDevice->GetFormats()->IsTextureFormatSupported(GetPixelFormat(), 4);
}

uint32 cTextureDX::GetPool() {
    D3DSURFACE_DESC desc;
    long result = mTexture->GetLevelDesc(0, &desc);
    if (result < 0)
        LogError(result, "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4TextureDX.cpp", 0xf4);
    return desc.Pool;
}

uint32 cTextureDX::GetVideoMemorySize() {
    D3DSURFACE_DESC desc;
    long result = mTexture->GetLevelDesc(0, &desc);
    if (result < 0)
        LogError(result, "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4TextureDX.cpp", 0xfd);
    if (desc.Pool == 2 || desc.Pool == 3)
        return 0;
    uint32 bits = GetPixelFormat()->GetBitsPerPixel();
    uint32 size = 0;
    for (uint32 i = GetLOD(); i < mLevelCount; ++i) {
        D3DSURFACE_DESC levelDesc;
        result = mTexture->GetLevelDesc(i, &levelDesc);
        if (result < 0)
            LogError(result, "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4TextureDX.cpp", 0x109);
        size += levelDesc.Width * levelDesc.Height * bits >> 3;
    }
    return size;
}

void cTextureDX::SetQuality(float quality) {
    if (quality != mQuality) {
        D3DSURFACE_DESC desc;
        long result = mTexture->GetLevelDesc(0, &desc);
        if (result < 0)
            LogError(result, "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4TextureDX.cpp", 0x11e);
        if (desc.Pool == 1) {
            uint32 bits = GetPixelFormat()->GetBitsPerPixel();
            int resident = 0;
            int total = 0;
            for (uint32 i = 0; i < mLevelCount; ++i) {
                D3DSURFACE_DESC levelDesc;
                result = mTexture->GetLevelDesc(i, &levelDesc);
                if (result < 0)
                    LogError(result, "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4TextureDX.cpp", 0x128);
                total += levelDesc.Width * levelDesc.Height * bits >> 3;
                if (i >= mTexture->GetLOD())
                    resident += levelDesc.Width * levelDesc.Height * bits >> 3;
            }
            int dropped = total - resident;
            mDevice->GetResources()->AdjustMemory(mQuality > quality ? dropped - resident : dropped);
        }
        mQuality = quality;
    }
}

uint32 cTextureDX::GetWidth(uint32 level) {
    D3DSURFACE_DESC desc;
    long result = mTexture->GetLevelDesc(level, &desc);
    if (result < 0)
        LogError(result, "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4TextureDX.cpp", 0x14c);
    return desc.Width;
}

uint32 cTextureDX::GetHeight(uint32 level) {
    D3DSURFACE_DESC desc;
    long result = mTexture->GetLevelDesc(level, &desc);
    if (result < 0)
        LogError(result, "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4TextureDX.cpp", 0x155);
    return desc.Height;
}

cIPixelFormat* cTextureDX::GetPixelFormat() {
    D3DSURFACE_DESC desc;
    long result = mTexture->GetLevelDesc(0, &desc);
    if (result < 0)
        LogError(result, "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4TextureDX.cpp", 0x15e);
    if (desc.Format == 0x29)
        return GetGraphicSystem()->GetPixelFormat(0x1c);
    return GetGraphicSystem()->GetPixelFormat(desc.Format);
}

uint32 cTextureDX::GetLOD() {
    D3DSURFACE_DESC desc;
    long result = mTexture->GetLevelDesc(0, &desc);
    if (result < 0)
        LogError(result, "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4TextureDX.cpp", 0x172);
    if (desc.Pool == 1)
        return mTexture->GetLOD();
    return 0;
}

uint32 cTextureDX::GetD3DFormat() {
    D3DSURFACE_DESC desc;
    long result = mTexture->GetLevelDesc(0, &desc);
    if (result < 0)
        LogError(result, "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4TextureDX.cpp", 0x29a);
    return desc.Format;
}

uint32 cITextureBaseDX::GetLevelBytes(uint32 level) {
    D3DSURFACE_DESC desc;
    long result = mTexture->GetLevelDesc(level, &desc);
    if (result < 0)
        LogError(result, "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4TextureDX.cpp", 0x2a3);
    cITexture* texture = reinterpret_cast<cITexture*>(reinterpret_cast<char*>(this) - 4);
    uint32 bits = texture->GetPixelFormat()->GetBitsPerPixel();
    return desc.Width * desc.Height * bits / 8;
}

}  // namespace nGZGraphic4
