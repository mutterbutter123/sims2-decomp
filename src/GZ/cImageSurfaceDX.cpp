// nGZGraphic4::cImageSurfaceDX: a Direct3D surface, and the surface code shared by the surface classes.
#include "cIDeviceResource.h"
#include "cRZAutoRefCountAssign.h"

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


namespace nGZGraphic4 {

void LogError(long result, const char* file, int line);  // guess

class cIPixelFormat {  // guess
public:
    virtual void Format00();
    virtual void Format01();
    virtual void Format02();
    virtual void Format03();
    virtual void Format04();
    virtual uint32 GetClass();  // guess
    virtual uint32 GetBitsPerPixel();
    virtual uint32 GetBlockHeight();
    virtual void Format08();
    virtual uint32 GetRowBytes(uint32 width);
    virtual bool IsLess(const cIPixelFormat* other, bool flag);  // guess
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

class cIImageSurface;

class cIGraphicDevice {  // guess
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
    virtual cDeviceFormatsDX* GetFormats();
};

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


// A locked surface.
struct cSurfaceLock {  // guess
    cRZAutoRefCount<cIImageSurface> mSurface;
    cRZRect mRect;
    void* mBits;
    long mPitch;
    uint32 mRowBytes;
    uint32 mRows;

    // Not matching yet
    void Set(cIImageSurface* surface, const cRZRect& rect, void* bits, long pitch, uint32 rowBytes, uint32 rows) {
        mSurface = surface;
        mBits = bits;
        mRowBytes = rowBytes;
        mRect = rect;
        mPitch = pitch;
        mRows = rows;
    }
};

class cISurfaceBaseDX : public cIGZUnknown {  // guess
public:
    virtual void SurfaceDX03();
    virtual void SurfaceDX04();
    virtual void SurfaceDX05();
    virtual void SurfaceDX06();
    virtual IDirect3DSurface9* GetSurface();

    uint32 mRefCount;             // guess
    uint32 mUnknown08;            // guess
    void* mDevice;                // guess
    IDirect3DSurface9* mSurface;  // guess
    int mLockCount;               // guess
};

template <class T>
class cSurfaceDX : public T, public cISurfaceBaseDX {  // guess
public:
    virtual void Lock(cSurfaceLock& lock, bool readOnly);
    virtual void Unlock(cSurfaceLock& lock);
    virtual ~cSurfaceDX();
};

struct cRZPage {  // guess
    uint32 mUnknown0;
    uint32 mUnknown4;
    void* mFreeList;    // guess
    uint32 mUsedCount;  // guess
};

class cRZPagePool {  // guess
public:
    void FreePage(cRZPage* page);   // guess
    void ReusePage(cRZPage* page);  // guess
    void* AllocatePage();           // guess
    virtual void Method00();        // guess

    cRZPage* mAvailable;  // guess
};

extern cRZPagePool gImageSurfacePool;  // guess

class cImageSurfaceDX : public cSurfaceDX<cIImageSurface> {
public:
    // Not matching yet
    static void operator delete(void* ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xfffff800);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gImageSurfacePool.FreePage(page);
        else if (page->mUsedCount == 0x40000036)
            gImageSurfacePool.ReusePage(page);
    }

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool SurvivesModeChange();
    virtual ~cImageSurfaceDX();
};

bool cImageSurfaceDX::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id == 0x1b75b70b || id == 0xdb75b6e9) {
        *out = this;
        AddRef();
        return true;
    }
    if (id == 0x4a5a7223) {
        *out = mSurface;
        return true;
    }
    switch (id) {
        case 0xcb60e61d:
            *out = mSurface;
            return true;
        case 0x5b71b5ce:
            *out = static_cast<cISurfaceBaseDX*>(this);
            AddRef();
            return true;
        case 1:
        case 0x973e60f:
        case 0x9b71bf9d:
        case 0xda02e09f:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

// Not matching yet
cImageSurfaceDX::~cImageSurfaceDX() {}

bool cImageSurfaceDX::SurvivesModeChange() {
    D3DSURFACE_DESC desc;
    long result = GetSurface()->GetDesc(&desc);
    if (result < 0)
        LogError(result, "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4SurfaceDX.cpp", 0x29a);
    return desc.Pool == 3 || GetDevice()->GetFormats()->IsTextureFormatSupported(GetPixelFormat(), 1);
}

template <class T>
void cSurfaceDX<T>::Lock(cSurfaceLock& lock, bool readOnly) {
    D3DLOCKED_RECT locked;
    long result = GetSurface()->LockRect(&locked, 0, (readOnly ? 0x10 : 0) | 0x800);
    if (result < 0)
        LogError(result, "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4SurfaceDX.cpp", 0x214);
    ++mLockCount;
    D3DSURFACE_DESC desc;
    result = GetSurface()->GetDesc(&desc);
    if (result < 0)
        LogError(result, "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4SurfaceDX.cpp", 0x219);
    cIPixelFormat* format = this->GetPixelFormat();
    uint32 rows = desc.Height / format->GetBlockHeight();
    if (rows < 1)
        rows = 1;
    lock.Set(this, cRZRect(0, 0, desc.Width, desc.Height), locked.pBits, locked.Pitch, format->GetRowBytes(desc.Width), rows);
}

template <class T>
void cSurfaceDX<T>::Unlock(cSurfaceLock& lock) {
    --mLockCount;
    long result = GetSurface()->UnlockRect();
    if (result < 0)
        LogError(result, "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4SurfaceDX.cpp", 0x260);
    lock.Set(0, cRZRect(), 0, 0, 0, 0);
}

template class cSurfaceDX<cIImageSurface>;

}  // namespace nGZGraphic4
