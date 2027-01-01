// nTSSG::cTSRenderTargetSurface: a render surface that owns its render target textures.

#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include "cTSRenderSurfaceImpl.h"

class cIGZGraphicSystem2 {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual uint32 GetColorFormat(uint32 bits, uint32 alpha, uint32 red, uint32 green, uint32 blue);  // guess
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual void System10();
    virtual uint32 GetDepthFormat(uint32 bits, uint32 depth, uint32 stencil, uint32 flags);  // guess
};

cIGZGraphicSystem2* GetGraphicSystem();  // guess

namespace nTSSG {

class cTSRenderTargetSurface : public cTSRenderSurfaceImpl {
public:
    virtual bool IsCreated();  // guess
    virtual void Create();     // guess
    virtual ~cTSRenderTargetSurface();

    uint32 mUnknown44;                                // guess
    uint32 mLevels;                                   // guess
    cRZString mName;                                  // guess
    cRZAutoRefCount<cIRenderSurfaceBuffer> mTexture;  // guess
    cRZAutoRefCount<cIRenderDepthBuffer> mDepth;      // guess
};

bool cTSRenderTargetSurface::IsCreated() {
    return mTexture && mTexture->IsCreated() && (!mbHasDepth || mDepth->IsCreated());
}

void cTSRenderTargetSurface::Create() {
    if (!mbCreated) {
        uint32 colorFormat = GetGraphicSystem()->GetColorFormat(32, 0, 8, 8, 8);
        uint32 depthFormat = GetGraphicSystem()->GetDepthFormat(32, 24, 8, 0);
        uint32 hasLevels = mLevels > 0;
        uint32 levels = mLevels > 0 ? mLevels - 1 : 0;
        Reset();
        if (mTexture->Create(mpDevice, mWidth, mHeight, colorFormat, hasLevels, levels)) {
            if (!mbHasDepth || mDepth->Create(mpDevice, mWidth, mHeight, depthFormat, hasLevels, levels)) {
                Bind(mTexture, mDepth);
                mbCreated = true;
                return;
            }
            mTexture->Destroy();
        }
        Bind(0, 0);
    } else {
        Bind(mTexture, mDepth);
    }
}

cTSRenderTargetSurface::~cTSRenderTargetSurface() {}

}  // namespace nTSSG
