// nTSSG::cTSRenderSurfaceImpl and the buffers it renders to.
#pragma once

#include "cRenderTargetState.h"

class cIRenderSurfaceBuffer : public cIGZUnknown {  // guess
public:
    virtual void Destroy();  // guess
    virtual void Buffer04();
    virtual void Buffer05();
    virtual bool IsCreated();  // guess
    virtual void Buffer07();
    virtual void Buffer08();
    virtual void Buffer09();
    virtual void Buffer10();
    virtual void Buffer11();
    virtual void Buffer12();
    virtual void Buffer13();
    virtual void Buffer14();
    virtual void CopyRect(const struct cSurfacePoint& from, cIRenderSurfaceBuffer* source,
                          const struct cSurfacePoint* to);  // guess
    virtual void Copy(cIRenderSurfaceBuffer* source);       // guess
    virtual void Blit(const struct cSurfacePoint* from, cIRenderSurfaceBuffer* source,
                      const struct cSurfacePoint* to);  // guess
    virtual void Stretch(cIRenderSurfaceBuffer* source);  // guess
    virtual void Buffer19();
    virtual void Buffer20();
    virtual void Buffer21();
    virtual int GetFormat();  // guess
    virtual void Buffer23();
    virtual void Buffer24();
    virtual bool Create(cIDraw2DDevice* device, uint32 width, uint32 height, uint32 format,
                        uint32 hasLevels, uint32 levels);  // guess
};

class cIRenderDepthBuffer : public cIGZUnknown {  // guess
public:
    virtual void Depth03();
    virtual void Depth04();
    virtual void Depth05();
    virtual bool IsCreated();  // guess
    virtual void Depth07();
    virtual void Depth08();
    virtual void Depth09();
    virtual void Depth10();
    virtual void Depth11();
    virtual void Depth12();
    virtual void Depth13();
    virtual void Depth14();
    virtual void Depth15();
    virtual void Copy(cIRenderDepthBuffer* source);  // guess
    virtual void Depth17();
    virtual void Depth18();
    virtual void Depth19();
    virtual void Depth20();
    virtual void Depth21();
    virtual void Depth22();
    virtual void Depth23();
    virtual void Depth24();
    virtual bool Create(cIDraw2DDevice* device, uint32 width, uint32 height, uint32 format,
                        uint32 hasLevels, uint32 levels);  // guess
};

struct cSurfacePoint {  // guess
    // Not matching yet
    cSurfacePoint(const cSurfacePoint& other) : x(other.x), y(other.y) {}

    int x;
    int y;
};

namespace nTSSG {

class cTSRenderSurfaceImpl : public cIGZUnknown {
public:
    virtual void Surface03();
    virtual void Surface04();
    virtual void Surface05();
    virtual void Surface06();
    virtual void Surface07();
    virtual void Surface08();
    virtual void Surface09();
    virtual void Surface10();
    virtual void Surface11();
    virtual void Apply(cRenderTargetState* state, bool force);  // guess
    virtual void Clear(cRenderTargetState* state, uint32 flags, float depth, uint32 stencil);  // guess
    virtual void ClearRect(cRenderTargetState* state, uint32 count, uint32 flags);             // guess
    virtual void CopyFrom(cTSRenderSurfaceImpl* source);                                      // guess
    virtual void CopyDepthFrom(cTSRenderSurfaceImpl* source);                                 // guess
    virtual void CopyRectFrom(cTSRenderSurfaceImpl* source, const cSurfacePoint* to);         // guess
    virtual void CopyColorFrom(cTSRenderSurfaceImpl* source, bool stretch);                   // guess
    virtual cIRenderSurfaceBuffer* GetColorBuffer();                                          // guess
    virtual cIRenderDepthBuffer* GetDepthBuffer();                                            // guess

    uint32 mWidth;                        // guess
    uint32 mHeight;                       // guess
    cIDraw2DDevice* mpDevice;             // guess
    cIRenderSurfaceBuffer* mpColorBuffer; // guess
    cIRenderDepthBuffer* mpDepthBuffer;   // guess
    bool mbCreated;                       // guess
    uint32 mUnknown1C[3];                 // guess
    bool mbHasDepth;                      // guess
    nGZGraphic4::cViewportAttribute mViewport;         // guess

    void Reset();                                                        // guess
    void Bind(cIRenderSurfaceBuffer* color, cIRenderDepthBuffer* depth);  // guess
};

}  // namespace nTSSG
