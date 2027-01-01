// nTSSG::cTextureUpdateStrategyVideo: fills a texture surface with the frames of a video.

#include "cRZString.h"
#include "cTextureUpdateStrategy.h"

namespace nRZGraphic4 {
class cSurfaceLockAsGZBuffer {
public:
    cSurfaceLockAsGZBuffer(cIGZSurfaceLockTarget* surface);
    virtual ~cSurfaceLockAsGZBuffer();
    bool IsLocked();  // guess

    uint32 mUnknown04[10];  // guess
};
}  // namespace nRZGraphic4

namespace nTSSG {

class cIVideoBufferSource : public cIGZUnknown {  // guess
public:
    virtual void Video03();
    virtual void Video04();
    virtual void Video05();
    virtual void Video06();
    virtual void Video07();
    virtual void Video08();
    virtual void Video09();
    virtual void Video10();
    virtual void Video11();
    virtual void Video12();
    virtual void Video13();
    virtual void Video14();
    virtual void DrawFrame(nRZGraphic4::cSurfaceLockAsGZBuffer& buffer);  // guess
};

class cITextureUpdateStrategyVideo {  // guess
public:
    virtual void Video00() = 0;
};

class cTextureUpdateStrategyVideo : public nRZSceneGraph::cTextureUpdateStrategy,
                                    public cITextureUpdateStrategyVideo {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Update(cIGZSurfaceLockTarget* surface, uint32 arg2, uint32 arg3);
    virtual ~cTextureUpdateStrategyVideo();

    cRZString mName;                             // guess
    cRZAutoRefCount<cIVideoBufferSource> mVideo;  // guess
    uint32 mUnknown30;                           // guess
};

bool cTextureUpdateStrategyVideo::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id == 0xcc6ef9a6) {
        *out = static_cast<cITextureUpdateStrategyVideo*>(this);
        AddRef();
        return true;
    }
    return nRZSceneGraph::cTextureUpdateStrategy::QueryInterface(id, out);
}

void cTextureUpdateStrategyVideo::Update(cIGZSurfaceLockTarget* surface, uint32 arg2, uint32 arg3) {
    if (mVideo) {
        nRZGraphic4::cSurfaceLockAsGZBuffer buffer(surface);
        if (buffer.IsLocked()) {
            mVideo->DrawFrame(buffer);
        }
        return;
    }
    nRZSceneGraph::cTextureUpdateStrategy::Update(surface, arg2, arg3);
}

cTextureUpdateStrategyVideo::~cTextureUpdateStrategyVideo() {}

}  // namespace nTSSG
