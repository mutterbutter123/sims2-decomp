// nGZSceneGraph::cRenderTargetTexture: a texture that can be rendered to, with up to four colour surfaces and a depth surface.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: member, slot and method names are inferred from behaviour.

namespace nGZSceneGraph {

struct cColorRGBA {  // guess
    float mR;
    float mG;
    float mB;
    float mA;
};

extern const cColorRGBA kDefaultClearColor;  // guess

struct cRenderRect;  // guess

class cIRenderSurface : public cIGZUnknown {  // guess
public:
    virtual void Shutdown();
    virtual void Surface04();
    virtual void Surface05();
    virtual bool IsValid();
    virtual void Surface07();
    virtual void Surface08();
    virtual void Surface09();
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
    virtual void Surface20();
    virtual void Surface21();
    virtual void Surface22();
    virtual void Surface23();
    virtual void Surface24();
    virtual void Surface25();
    virtual void* Lock(uint32 flags);
};

class cRenderTargetTexture : public cIGZUnknown {
public:
    cRenderTargetTexture();
    static cRenderTargetTexture* Create();  // guess

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Init();
    virtual void Shutdown();
    virtual void Target05();
    virtual bool IsValid();
    virtual void Target07();
    virtual void Target08();
    virtual void Setup(uint32 width, uint32 height, uint32 format, uint32 depthFormat, uint32 stencilBits, uint32 surfaces,
                       const cColorRGBA& color, uint32 flags);
    virtual void SetupDefault(uint32 width, uint32 height, uint32 format);
    virtual void SetupScaled(float widthScale, float heightScale, uint32 format, uint32 depthFormat, uint32 stencilBits,
                             uint32 surfaces, const cColorRGBA& color, uint32 flags);
    virtual void Target12();
    virtual void Clear(const cRenderRect* rect, const cColorRGBA* color, float depth, uint32 stencil);
    virtual void Target14();
    virtual void ClearDepth(const cRenderRect* rect, float depth, uint32 stencil);
    virtual void Target16();
    virtual void* Lock(int index);
    virtual cIRenderSurface* GetDepthSurface();
    virtual ~cRenderTargetTexture();

    void ClearWith(uint32 what, const cRenderRect* rect, const cColorRGBA* color, float depth, uint32 stencil);  // guess

    uint32 mRefCount;
    uint32 mWidth;
    uint32 mHeight;
    uint32 mFormat;
    uint32 mDepthFormat;
    uint32 mDepthBits;
    uint32 mStencilBits;
    float mWidthScale;
    float mHeightScale;
    uint32 mFlags;
    uint32 mSurfaceCount;
    float mScale;
    cColorRGBA mClearColor;                          // 0x34
    cRZAutoRefCount<cIRenderSurface> mSurfaces[4];   // 0x44
    cRZAutoRefCount<cIRenderSurface> mDepthSurface;  // 0x54
};

cRenderTargetTexture::~cRenderTargetTexture() {}

bool cRenderTargetTexture::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    switch (id) {
    case 1:
    case 0xb96cc22:
    case 0x4a95f211:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

void cRenderTargetTexture::Shutdown() {
    for (int i = 0; i < 4; ++i)
        mSurfaces[i]->Shutdown();
    mDepthSurface->Shutdown();
}

bool cRenderTargetTexture::IsValid() {
    if (mSurfaceCount) {
        for (uint32 i = 0; i < mSurfaceCount; ++i) {
            if (!mSurfaces[i]->IsValid())
                return false;
        }
        if (mFlags & 1) {
            if (!mDepthSurface->IsValid())
                return false;
        }
        return true;
    }
    return false;
}

void cRenderTargetTexture::Setup(uint32 width, uint32 height, uint32 format, uint32 depthFormat, uint32 stencilBits,
                                 uint32 surfaces, const cColorRGBA& color, uint32 flags) {
    Shutdown();
    mWidth = width;
    mHeight = height;
    mFormat = format;
    mDepthFormat = depthFormat;
    mWidthScale = 0;
    mHeightScale = 0;
    mDepthBits = !(mFlags & 1) ? 0x18 : 0;
    mStencilBits = stencilBits;
    mFlags = flags;
    mSurfaceCount = surfaces;
    mScale = 1.0f;
    mClearColor = color;
    Init();
}

void cRenderTargetTexture::SetupDefault(uint32 width, uint32 height, uint32 format) {
    Shutdown();
    mWidth = width;
    mHeight = height;
    mFormat = format;
    mDepthFormat = 0;
    mDepthBits = 0x18;
    mStencilBits = 8;
    mWidthScale = 0;
    mHeightScale = 0;
    mFlags = 5;
    mSurfaceCount = 1;
    mScale = 1.0f;
    mClearColor = kDefaultClearColor;
    Init();
}

void cRenderTargetTexture::SetupScaled(float widthScale, float heightScale, uint32 format, uint32 depthFormat, uint32 stencilBits,
                                       uint32 surfaces, const cColorRGBA& color, uint32 flags) {
    Shutdown();
    mWidth = 0;
    mHeight = 0;
    mFormat = format;
    mDepthFormat = depthFormat;
    mWidthScale = widthScale;
    mHeightScale = heightScale;
    mDepthBits = !(mFlags & 1) ? 0x18 : 0;
    mStencilBits = stencilBits;
    mFlags = flags | 0x80000000;
    mSurfaceCount = surfaces;
    mScale = 1.0f;
    mClearColor = color;
    Init();
}

void cRenderTargetTexture::Clear(const cRenderRect* rect, const cColorRGBA* color, float depth, uint32 stencil) {
    ClearWith(0xffff, rect, color, depth, stencil);
}

void cRenderTargetTexture::ClearDepth(const cRenderRect* rect, float depth, uint32 stencil) {
    ClearWith(6, rect, &mClearColor, depth, stencil);
}

void* cRenderTargetTexture::Lock(int index) {
    if (mSurfaces[index] && mSurfaces[index]->IsValid())
        return mSurfaces[index]->Lock(0);
    return 0;
}

}  // namespace nGZSceneGraph
