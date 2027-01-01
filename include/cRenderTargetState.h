// The render device and the render target state that surfaces and render passes share.
#pragma once

#include "IGZUnknown.h"

class cIRenderSurfaceBuffer;
class cIRenderDepthBuffer;

namespace nGZGraphic4 {
class cStateHeader {
public:
    // Not matching yet
    virtual ~cStateHeader() {}
    char mFlags04;            // guess
    unsigned short mFlags06;  // guess
};
}  // namespace nGZGraphic4

struct cViewportRect {  // guess
    float mLeft;
    float mTop;
    float mRight;
    float mBottom;
};

namespace nGZGraphic4 {
class cViewportAttribute : public cStateHeader {  // guess
public:
    cViewportRect mRect;  // guess
};
}  // namespace nGZGraphic4

struct cClearColor {  // guess
    float r, g, b, a;
};

class cIDraw2DDevice {  // guess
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
    virtual void SetAttribute(const nGZGraphic4::cStateHeader& attribute);
    virtual void Device13();
    virtual void Device14();
    virtual void Device15();
    virtual void Device16();
    virtual void Device17();
    virtual void Device18();
    virtual void Device19();
    virtual void Device20();
    virtual void Device21();
    virtual void Device22();
    virtual void Device23();
    virtual void Device24();
    virtual void Device25();
    virtual void Device26();
    virtual void Clear(uint32 flags, const cClearColor* color, float depth, uint32 stencil);  // guess
    virtual void ClearRects(const nGZGraphic4::cViewportAttribute* rects, uint32 count, uint32 flags,
                            const cClearColor* color, float depth, uint32 stencil);  // guess
};

struct cRenderTargetState {  // guess
    char mUnknown00[0x84];
    cViewportRect mViewport;  // guess
    char mUnknown94[0x10];
    uint32 mTargetCount;                  // guess
    cIRenderSurfaceBuffer* mTargets[4];   // guess
    cIRenderDepthBuffer* mDepthTarget;    // guess
    char mUnknownBC[0x1ec];
    cIDraw2DDevice* mpClearDevice;  // guess
    cIDraw2DDevice* mpDevice;       // guess
};
