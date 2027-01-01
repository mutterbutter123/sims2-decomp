// nGZSceneGraph::cAttributeFFScaleModelToViewTransform: shader controller that scales the model to view.
#include "IGZUnknown.h"

uint32 HashData(const void* data, uint32 size, uint32 seed);  // guess

struct cScaleVector2 {  // guess
    float x;
    float y;
};

namespace nGZSceneGraph {

class cAttributeFFScaleModelToViewTransform {
public:
    virtual void Method03(); virtual void Method04(); virtual void Method05();
    virtual void Method06(); virtual void Method07(); virtual void Method08();
    virtual void Method09(); virtual void Method10(); virtual void Method11();
    virtual void Method12(); virtual void Method13();
    virtual void SetScale(const cScaleVector2& scale);
    virtual ~cAttributeFFScaleModelToViewTransform();
    virtual uint32 HashParams();
    virtual void Method17();

    char mPad04[0xc];      // guess
    cScaleVector2 mScale;  // +0x10, guess
};

void cAttributeFFScaleModelToViewTransform::SetScale(const cScaleVector2& scale) {
    mScale = scale;
}

uint32 cAttributeFFScaleModelToViewTransform::HashParams() {
    return HashData(&mScale, 8, 0);
}

}  // namespace nGZSceneGraph
