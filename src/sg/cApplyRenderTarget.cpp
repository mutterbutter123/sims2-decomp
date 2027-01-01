// nGZSceneGraph::cApplyRenderTarget: the render attribute that selects and clears a render target.

#include <string.h>

#include "cRenderTargetState.h"
#include "cSceneHandle.h"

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

}  // namespace nGZSceneGraph
