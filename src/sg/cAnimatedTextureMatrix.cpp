// Shader controller that animates a texture matrix.
#include <string.h>
#include <new>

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
    // The game's Create() tail-jumps into this constructor, so the game
    // built it out of line; dllexport keeps MSVC 14.40 from inlining it
    // into Create() the way it inlines ordinary same-TU constructors.
    __declspec(dllexport) cAnimatedTextureMatrix();
    static cIGZUnknown* Create();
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

// The game's constructor is out of line (Create tail-jumps into it), so it
// must not be inlined here.  A virtual destructor makes the class non-POD,
// which is also why the game's constructor initializes every field.
cAnimatedTextureMatrix::cAnimatedTextureMatrix() {
    // Base-class part: the game's chain zeroes these first.
    mPad04[0] = 0;
    mPad04[1] = 0;
    mPad04[2] = 0;
    mPad04[3] = 0;
    mPad04[4] = 0;
    mPad04[5] = 0;
    mPad04[6] = 0;
    mPad04[7] = 0;
    mPad04[8] = 0;
    mPad04[9] = 0;
    mPad04[10] = 0;
    mPad04[11] = 0;
    mUnknown10[0] = 0;
    mUnknown10[1] = 0;
    mUnknown10[2] = 0;
    mUnknown10[3] = 0;
    mUnknown10[4] = 0;
    mUnknown10[5] = 0;
    mUnknown10[6] = 0;
    mUnknown10[7] = 0;

    mField18 = 0.0f;
    mField1c = 0.0f;
    mField20 = 0.0f;
    mField24 = 1.0f;
    mField28 = 1;
    mUnknown2c[0] = 0;
    mUnknown2c[1] = 0;
    mUnknown2c[2] = 0;
    mUnknown2c[3] = 0;
    mUnknown2c[4] = 0;
    mUnknown2c[5] = 0;
    mUnknown2c[6] = 0;
    mUnknown2c[7] = 0;
    mUnknown2c[8] = 0;
    mUnknown2c[9] = 0;
    mUnknown2c[10] = 0;
    mUnknown2c[11] = 0;
    mUnknown2c[12] = 0;
    mUnknown2c[13] = 0;
    mUnknown2c[14] = 0;
    mUnknown2c[15] = 0;
    mUnknown2c[16] = 0;
    mUnknown2c[17] = 0;
    mUnknown2c[18] = 0;
    mUnknown2c[19] = 0;
    mUnknown2c[20] = 0;
    mUnknown2c[21] = 0;
    mUnknown2c[22] = 0;
    mUnknown2c[23] = 0;
    mUnknown2c[24] = 0;
    mUnknown2c[25] = 0;
    mUnknown2c[26] = 0;
    mUnknown2c[27] = 0;
    mField48 = 0.0f;
    mField4c = 0.0f;
    mField50.x = 0.0f;
    mField50.y = 0.0f;
    mField58.x = 0.0f;
    mField58.y = 0.0f;
    mField60 = 0;
    mField64.x = 1.0f;
    mField64.y = 1.0f;
}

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

// guess: static factory
cIGZUnknown* cAnimatedTextureMatrix::Create() {
    return reinterpret_cast<cIGZUnknown*>(new cAnimatedTextureMatrix);
}

}  // namespace nGZSceneGraph
