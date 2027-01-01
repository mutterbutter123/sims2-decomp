// nGZGraphic4::cImageManipDX: copies, loads and saves Direct3D surfaces.
#include "cIDeviceResource.h"
#include "cRZAutoRefCount.h"
#include "cAbstractBehaviorTypeT.h"
#include "cAbstractBehaviorTypeTImpl.h"

// guess: member, slot and method names are inferred from behaviour.

struct cRZRect {  // guess
    long left;
    long top;
    long right;
    long bottom;
    // Not matching yet
    cRZRect() {}
    // Not matching yet
    cRZRect(long l, long t, long r, long b) : left(l), top(t), right(r), bottom(b) {}
};

struct PALETTEENTRY;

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

struct D3DLOCKED_RECT {  // guess
    long Pitch;
    void* pBits;
};

class IDirect3DSurface9 {  // guess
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
    virtual long __stdcall GetDesc(D3DSURFACE_DESC* desc) = 0;
    virtual long __stdcall LockRect(D3DLOCKED_RECT* locked, const void* rect, uint32 flags) = 0;
    virtual long __stdcall UnlockRect() = 0;
};

extern "C" long __stdcall D3DXLoadSurfaceFromFileInMemory(IDirect3DSurface9* target, const PALETTEENTRY* palette,
                                                          const void* targetRect, const void* data, uint32 size,
                                                          const void* sourceRect, uint32 filter, uint32 colorKey,
                                                          void* info);

namespace nGZGraphic4 {

void LogError(long result, const char* file, int line);  // guess

class cITSObject : public cIGZUnknown {  // guess
};

class IDirect3D9 {  // guess
public:
    virtual long __stdcall Method00() = 0;
    virtual long __stdcall Method01() = 0;
    virtual long __stdcall Release() = 0;
    virtual long __stdcall Method03() = 0;
    virtual uint32 __stdcall GetAdapterCount() = 0;
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual uint32 GetServiceID();                 // guess
    virtual void SetServiceID(uint32 id);          // guess
    virtual long GetServicePriority();             // guess
    virtual bool IsServiceRunning();               // guess
    virtual void SetServiceRunning(bool running);  // guess
    virtual bool Init();                           // guess
    virtual bool Shutdown();                       // guess
    virtual bool OnTick(uint32 time);              // guess
    virtual bool OnIdle(uint32 count);             // guess
    virtual long GetServiceTickPriority();         // guess
};

class cIGraphicSystemDX : public nGZEvent::cIAbstractBehaviorType {
public:
    virtual void GraphicSystemDX15();  // guess
    virtual void GraphicSystemDX16();  // guess
    virtual void GraphicSystemDX17();  // guess
    virtual void GraphicSystemDX18();  // guess
    virtual void GraphicSystemDX19();  // guess
    virtual void GraphicSystemDX20();  // guess
    virtual void GraphicSystemDX21();  // guess
    virtual void GraphicSystemDX22();  // guess
    virtual uint32 GetDeviceCount();   // guess
    virtual cITSObject* GetDevice(uint32 index);  // guess
    virtual IDirect3D9* GetDirect3D(uint32 kind); // guess
    virtual bool HasDirect3D(uint32 kind);        // guess
    virtual void GraphicSystemDX27();  // guess
    virtual const PALETTEENTRY* GetPalette();  // guess
    virtual void GraphicSystemDX29();  // guess
    virtual void GraphicSystemDX30();  // guess
    virtual void GraphicSystemDX31();  // guess
    virtual void GraphicSystemDX32();  // guess
    virtual void GraphicSystemDX33();  // guess
};

class cIPixelFormat;

class cIImageSurface;

class cIGraphicDevice;  // guess

struct cSurfaceLock;  // guess

class cIImageSurface : public cIDeviceResource {  // guess
public:
    virtual cIGraphicDevice* GetDevice();
    virtual void Surface05();
    virtual void Surface06();
    virtual void Surface07();
    virtual void Surface08();
    virtual bool SurvivesModeChange();
    virtual void Surface10();
    virtual void Surface11();
    virtual void Surface12();
    virtual void Surface13();
    virtual void Surface14();
    virtual void Surface15();
    virtual void Surface16();
    virtual void Surface17();
    virtual void Surface18();
    virtual void Surface19();
    virtual uint32 GetWidth();
    virtual uint32 GetHeight();
    virtual cIPixelFormat* GetPixelFormat();
    virtual void Surface23();
    virtual void Surface24();
    virtual void Surface25();
    virtual void Lock(cSurfaceLock& lock, bool readOnly);
    virtual void Unlock(cSurfaceLock& lock);
    virtual void Surface28();
    virtual void Surface29();
};

// The graphic system service while its palette is read.
class cGraphicSystemDXRef {  // guess
public:
    // Not matching yet
    cGraphicSystemDXRef() : mPtr(0) {
        if (cIGZServiceManager* manager = GetServiceManager()) {
            manager->GetService(0x85522803, 0xc55289ba, reinterpret_cast<void**>(&mPtr));
        }
    }
    ~cGraphicSystemDXRef();

    cIGraphicSystemDX* mPtr;  // guess
};

class cImageManipDX : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool CopySurfaceRect(cIImageSurface* source, const cRZRect& sourceRect, cIImageSurface* target,
                                 const cRZRect& targetRect, const uint32& colorKey);  // guess
    virtual bool CopySurface(cIImageSurface* source, cIImageSurface* target);
    virtual bool LoadSurfaceRectFromMemory(const void* bits, uint32 format, uint32 width, uint32 height, uint32 pitch,
                                           cIImageSurface* target, const cRZRect& targetRect,
                                           const uint32& colorKey);  // guess
    virtual bool LoadSurfaceFromMemory(const void* bits, uint32 format, uint32 width, uint32 height, uint32 pitch,
                                       cIImageSurface* target);
    virtual void ImageManip07();  // guess
    virtual void ImageManip08();  // guess
    virtual bool LoadSurfaceFromFileInMemory(const void* data, uint32 size, cIImageSurface* target,
                                             const uint32& colorKey);
    virtual bool SaveSurfaceRectToFile(const char* path, cIImageSurface* surface, const cRZRect& rect,
                                       uint32 format);  // guess
    virtual bool SaveSurfaceToFile(const char* path, cIImageSurface* surface, uint32 format);
};

bool cImageManipDX::CopySurface(cIImageSurface* source, cIImageSurface* target) {
    return CopySurfaceRect(source, cRZRect(0, 0, source->GetWidth(), source->GetHeight()), target,
                           cRZRect(0, 0, target->GetWidth(), target->GetHeight()), 0);
}

bool cImageManipDX::LoadSurfaceFromMemory(const void* bits, uint32 format, uint32 width, uint32 height, uint32 pitch,
                                          cIImageSurface* target) {
    return LoadSurfaceRectFromMemory(bits, format, width, height, pitch, target,
                                     cRZRect(0, 0, target->GetWidth(), target->GetHeight()), 0);
}

bool cImageManipDX::LoadSurfaceFromFileInMemory(const void* data, uint32 size, cIImageSurface* target,
                                                const uint32& colorKey) {
    static const PALETTEENTRY* sPalette = cGraphicSystemDXRef().mPtr->GetPalette();  // guess
    IDirect3DSurface9* surface;
    target->QueryInterface(0x4a5a7223, reinterpret_cast<void**>(&surface));
    D3DSURFACE_DESC desc;
    long result = surface->GetDesc(&desc);
    if (result < 0)
        LogError(result, "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4ImageManipDX.cpp", 0x1b2);
    const PALETTEENTRY* palette = desc.Format == 0x29 ? sPalette : 0;
    return D3DXLoadSurfaceFromFileInMemory(surface, palette, 0, data, size, 0, 0x70004,
                                           colorKey, 0) >= 0;
}

bool cImageManipDX::SaveSurfaceToFile(const char* path, cIImageSurface* surface, uint32 format) {
    return SaveSurfaceRectToFile(path, surface, cRZRect(0, 0, surface->GetWidth(), surface->GetHeight()), format);
}

}  // namespace nGZGraphic4
