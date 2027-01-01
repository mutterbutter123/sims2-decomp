// nGZSceneGraph::cApplyRenderTarget: the render attribute that selects and clears a render target.

#include <string.h>

#include "cRenderTargetState.h"
#include "cSceneHandle.h"

uint32 HashData(const void* data, uint32 size, uint32 seed);  // guess

class cSceneTexture : public cIGZUnknown {  // guess
public:
    virtual void Texture03();
    virtual void Validate();  // guess
};

namespace nGZSceneGraph {

struct cApplyRenderTargetSettings {  // guess
    cSceneHandle mTarget;  // guess
    uint32 mUnknown04;
    bool mbUnknown08;
    bool mbClearColor;  // guess
    bool mbClearDepth;  // guess
    bool mUnknown1b;    // guess
    uint32 mSurfaceIndex;  // guess
    uint32 mStencil;       // guess
    float mDepth;          // guess
    cClearColor mColor;    // guess
};

class cApplyRenderTarget {
public:
    void Validate();                                                  // guess
    bool IsEqual(const cApplyRenderTarget& other);                    // guess
    void SetTarget(const char* name, uint32 surfaceIndex);            // guess
    void SetTarget(uint32 target, uint32 surfaceIndex);               // guess
    void SetClearColor(bool enabled, const cClearColor& color);       // guess
    void SetClearDepth(bool enabled, float depth, uint32 stencil);    // guess
    uint32 Slot10() const;                                            // guess
    uint32 HashParams();                                              // guess

    uint32 mUnknown00[4];  // guess
    cApplyRenderTargetSettings mSettings;  // guess
    uint32 mTargetCount;                   // guess
};

void cApplyRenderTarget::Validate() {
    if (!mSettings.mTarget.IsBusy()) {
        mSettings.mTarget.GetTexture()->Validate();
    }
}

bool cApplyRenderTarget::IsEqual(const cApplyRenderTarget& other) {
    return memcmp(&mSettings, &other.mSettings, sizeof(mSettings)) == 0;
}

void cApplyRenderTarget::SetTarget(const char* name, uint32 surfaceIndex) {
    {
        cSceneHandle target(name);
        mSettings.mTarget = target;
    }
    mSettings.mSurfaceIndex = surfaceIndex;
}

void cApplyRenderTarget::SetTarget(uint32 target, uint32 surfaceIndex) {
    mSettings.mUnknown04 = target;
    mSettings.mSurfaceIndex = surfaceIndex;
}

void cApplyRenderTarget::SetClearColor(bool enabled, const cClearColor& color) {
    mSettings.mbClearColor = enabled;
    mSettings.mColor = color;
}

void cApplyRenderTarget::SetClearDepth(bool enabled, float depth, uint32 stencil) {
    mSettings.mbClearDepth = enabled;
    mSettings.mDepth = depth;
    mSettings.mStencil = stencil;
}

uint32 cApplyRenderTarget::Slot10() const {
    return mSettings.mUnknown1b ? 3 : 1;
}

uint32 cApplyRenderTarget::HashParams() {
    return HashData(&mSettings, sizeof(mSettings), 0);
}

}  // namespace nGZSceneGraph
