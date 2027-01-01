// nTSSG::cTSRenderSurfaceImpl: a colour buffer and depth buffer that can be rendered to.

#include "cTSRenderSurfaceImpl.h"

extern const cClearColor gRenderSurfaceClearColor;  // guess

namespace nTSSG {

void cTSRenderSurfaceImpl::Apply(cRenderTargetState* state, bool force) {
    if (force || state->mTargets[0] != mpColorBuffer) {
        state->mpDevice->SetAttribute(mViewport);
        state->mTargetCount = 1;
        state->mTargets[0] = mpColorBuffer;
        state->mDepthTarget = mpDepthBuffer;
    }
}

void cTSRenderSurfaceImpl::Clear(cRenderTargetState* state, uint32 flags, float depth, uint32 stencil) {
    Apply(state, false);
    mpDevice->Clear(flags, &gRenderSurfaceClearColor, depth, stencil);
}

void cTSRenderSurfaceImpl::ClearRect(cRenderTargetState* state, uint32 count, uint32 flags) {
    mpDevice->ClearRects(&mViewport, count, flags, &gRenderSurfaceClearColor, 1.0f, 0);
}

void cTSRenderSurfaceImpl::CopyFrom(cTSRenderSurfaceImpl* source) {
    if (this != source) {
        CopyDepthFrom(source);
        CopyColorFrom(source, true);
    }
}

void cTSRenderSurfaceImpl::CopyDepthFrom(cTSRenderSurfaceImpl* source) {
    if (mbHasDepth) {
        mpDepthBuffer->Copy(source->GetDepthBuffer());
    }
}

void cTSRenderSurfaceImpl::CopyRectFrom(cTSRenderSurfaceImpl* source, const cSurfacePoint* to) {
    if (this != source) {
        if (mpColorBuffer->GetFormat() != source->GetColorBuffer()->GetFormat()) {
            mpColorBuffer->Blit(to, source->GetColorBuffer(), to);
        } else {
            mpColorBuffer->CopyRect(cSurfacePoint(*to), source->GetColorBuffer(), to);
        }
    }
}

void cTSRenderSurfaceImpl::CopyColorFrom(cTSRenderSurfaceImpl* source, bool stretch) {
    if (this != source) {
        if (!stretch && mpColorBuffer->GetFormat() != source->GetColorBuffer()->GetFormat()) {
            stretch = true;
        }
        if (stretch) {
            mpColorBuffer->Stretch(source->GetColorBuffer());
        } else {
            mpColorBuffer->Copy(source->GetColorBuffer());
        }
    }
}

}  // namespace nTSSG
