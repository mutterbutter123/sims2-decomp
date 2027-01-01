#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

typedef unsigned char uint8;

template <class T>
// Not matching yet
cRZAutoRefCount<T>& cRZAutoRefCount<T>::operator=(T* other) {
    if (other != mPtr) {
        T* old = mPtr;
        if (other) other->AddRef();
        mPtr = other;
        if (old) old->Release();
    }
    return *this;
}

namespace nGZGraphic4 {
class cIGZBuffer : public cIGZUnknown {};
}

namespace nRZGraphic4 {

class cGZBufferStub : public nGZGraphic4::cIGZBuffer {
public:
    cGZBufferStub();
    virtual ~cGZBufferStub();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown04[4];  // guess
};

}  // namespace nRZGraphic4

namespace nGZGraphic4 {

class cIGZRawBuffer : public cIGZUnknown {};

class cIPixelFormat;
class cIPixelFormatARGB;

class cIGZSurfaceFormat : public cIGZUnknown {
public:
    virtual void Format03();
    virtual void Format04();
    virtual void Format05();
    virtual bool IsCreated();  // guess
    virtual void Format07();
    virtual void Format08();
    virtual void Format09();
    virtual void Format10();
    virtual void Format11();
    virtual void Format12();
    virtual void Format13();
    virtual void Format14();
    virtual void Format15();
    virtual void Format16();
    virtual void Format17();
    virtual void Format18();
    virtual void Format19();
    virtual void Format20();
    virtual void Format21();
    virtual cIPixelFormat* GetPixelFormat();  // guess
};

class cIGZBufferSurface : public cIGZUnknown {
public:
    virtual bool Attach(cIGZBuffer* buffer);        // guess
    virtual cIGZSurfaceFormat* GetFormat();         // guess
};

class cIPixelFormat : public cIGZUnknown {};

class cIPixelFormatARGB : public cIGZUnknown {
public:
    virtual void Face03();
    virtual void Face04();
    virtual void Face05();
    virtual void Face06();
    virtual void Face07();
    virtual void Face08();
    virtual void Face09();
    virtual void Face10();
    virtual void Face11();
    virtual void Face12();
    virtual void Face13();
    virtual void Face14();
    virtual void Face15();
    virtual void Face16();
    virtual bool ConvertNativeValueToRGB(uint8* bgra, uint32 value);   // guess
};

class cBackbufferAsGZBuffer : public nRZGraphic4::cGZBufferStub,
                              public cIGZRawBuffer {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();  // guess
    virtual bool SetHardwareCache(cIGZBufferSurface* surface);  // guess
    virtual bool GetTransparentColor(uint32& color);            // guess
    virtual bool ConvertNativeValueToRGB(uint32 value, uint8& r, uint8& g, uint8& b);  // guess
    virtual bool IsReady();   // guess

    cRZAutoRefCount<cIGZBufferSurface> mSurface;  // 0x0c, guess
    char mPad10[0x10];                            // guess
    uint32 mTransparentColor;                     // 0x20, guess
    uint32 mFlags;                                // 0x24, guess
    char mPad28[0x30 - 0x28];                     // guess
    cRZAutoRefCount<cIGZBufferSurface> mHardwareCache;  // 0x30, guess
    uint32 mPad34;                                // guess
};

bool cBackbufferAsGZBuffer::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xe8c95947) return cGZBufferStub::QueryInterface(id, out);
    *out = static_cast<cIGZRawBuffer*>(this);
    AddRef();
    return true;
}

bool cBackbufferAsGZBuffer::Shutdown() {
    mSurface = 0;
    return true;
}

bool cBackbufferAsGZBuffer::SetHardwareCache(cIGZBufferSurface* surface) {
    mHardwareCache = 0;
    if (surface->Attach(this)) {
        mHardwareCache = surface;
        return true;
    }
    return false;
}

bool cBackbufferAsGZBuffer::GetTransparentColor(uint32& color) {
    if (mFlags & 2) {
        color = mTransparentColor;
        return true;
    }
    return false;
}

bool cBackbufferAsGZBuffer::ConvertNativeValueToRGB(uint32 value, uint8& r, uint8& g, uint8& b) {
    cIGZSurfaceFormat* format = mSurface->GetFormat();
    cIPixelFormat* pixelFormat = format->GetPixelFormat();
    cIPixelFormatARGB* argb = 0;
    pixelFormat->QueryInterface(0x9ac38991, (void**)&argb);
    if (argb) argb->Release();
    uint8 bgra[4];
    argb->ConvertNativeValueToRGB(bgra, value);
    r = bgra[2];
    g = bgra[1];
    b = bgra[0];
    return true;
}

bool cBackbufferAsGZBuffer::IsReady() {
    return mSurface && mSurface->GetFormat()->IsCreated();
}

}  // namespace nGZGraphic4
