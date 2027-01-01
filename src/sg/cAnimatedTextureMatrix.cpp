// Shader controller that animates a texture matrix.
#include <string.h>

#include "IGZUnknown.h"

uint32 HashData(const void* data, uint32 size, uint32 seed);  // guess

struct cVec2 {  // guess
    float x;
    float y;
};

struct cMatrixApplyContext {  // guess
    char mPad00[8];
    float mTime;            // +0x08
    char mPad0c[0x2a0];
    void* mTarget;          // +0x2ac
};

namespace nGZSceneGraph {

class cAnimatedTextureMatrix {
public:
    cAnimatedTextureMatrix();
    virtual void Apply(cMatrixApplyContext* context, float unused);
    virtual void Slot12(cMatrixApplyContext* context, float unused);
    virtual void SetRotation(float a, float b, float c, float d, uint32 e);
    virtual void SetTranslation(float x, float y, const cVec2* a, const cVec2* b, uint32 e);
    virtual void SetCenter(const cVec2* center);
    virtual ~cAnimatedTextureMatrix();
    virtual uint32 HashParams();
    virtual bool EqualParams(const cAnimatedTextureMatrix* other);

    void SetTextureTransform(void* target, float value);  // guess

    char mPad04[0xc];  // guess: inherited base fields
    char mUnknown10[8];
    float mField18;    // guess
    float mField1c;    // guess
    float mField20;    // guess
    float mField24;    // guess
    uint32 mField28;   // guess
    char mUnknown2c[0x1c];
    float mField48;    // guess
    float mField4c;    // guess
    cVec2 mField50;    // guess
    cVec2 mField58;    // guess
    uint32 mField60;   // guess
    cVec2 mField64;    // guess
};

// Not matching yet
cAnimatedTextureMatrix::cAnimatedTextureMatrix() {}

void cAnimatedTextureMatrix::Apply(cMatrixApplyContext* context, float unused) {
    SetTextureTransform(context->mTarget, context->mTime);
}

void cAnimatedTextureMatrix::Slot12(cMatrixApplyContext* context, float unused) {
    SetTextureTransform(context, 10.0f);
}

void cAnimatedTextureMatrix::SetTranslation(float x, float y, const cVec2* a, const cVec2* b, uint32 e) {
    mField48 = x;
    mField4c = y;
    mField50 = *a;
    mField58 = *b;
    mField60 = e;
}

void cAnimatedTextureMatrix::SetRotation(float a, float b, float c, float d, uint32 e) {
    mField18 = a;
    mField1c = b;
    mField20 = c;
    mField24 = d;
    mField28 = e;
}

bool cAnimatedTextureMatrix::EqualParams(const cAnimatedTextureMatrix* other) {
    return memcmp(&mUnknown10, &other->mUnknown10, 0x5c) == 0;
}

void cAnimatedTextureMatrix::SetCenter(const cVec2* center) {
    mField64 = *center;
}

uint32 cAnimatedTextureMatrix::HashParams() {
    return HashData(&mUnknown10, 0x5c, 0);
}

}  // namespace nGZSceneGraph
