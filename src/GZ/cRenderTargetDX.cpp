// DirectX render target wrapper: interface dispatch.
#include "IGZUnknown.h"

// guess: class, member and interface names are inferred from behaviour.

namespace nGZGraphic4 {

class cIDeviceResource : public cIGZUnknown {
public:
    virtual void ReleaseResource();  // guess
};

class cIAllocDeviceResource : public cIDeviceResource {};

class cISurface : public cIAllocDeviceResource {};

class cIRenderTarget : public cISurface {};

class cISurfaceDX : public cIGZUnknown {};

class cSurfaceDX : public cIRenderTarget, public cISurfaceDX {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mPad08[0x0c];      // guess: inherited fields
    void* mUnknown14;       // 0x14, guess
};

class cRenderTargetDX : public cSurfaceDX {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

bool cRenderTargetDX::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id == 0xbb75b749) {
        *out = static_cast<cIRenderTarget*>(this);
        AddRef();
        return true;
    }
    if (id == 0x4a5a7223) {
        *out = mUnknown14;
        return true;
    }
    switch (id) {
    case 0x5b71b5ce:
        *out = static_cast<cISurfaceDX*>(this);
        AddRef();
        return true;
    case 0x00000001:
        *out = static_cast<cIDeviceResource*>(this);
        AddRef();
        return true;
    case 0x0973e60f:
        *out = static_cast<cIAllocDeviceResource*>(this);
        AddRef();
        return true;
    case 0x9b71bf9d:
        *out = static_cast<cISurface*>(this);
        AddRef();
        return true;
    case 0xcb60e61d:
        *out = mUnknown14;
        return true;
    case 0xda02e09f:
        *out = static_cast<cISurface*>(this);
        AddRef();
        return true;
    }
    return false;
}

}  // namespace nGZGraphic4
