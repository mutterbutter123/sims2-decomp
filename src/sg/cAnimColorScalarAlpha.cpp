// Shader controller that animates a color scalar and alpha.
#include <string.h>

#include "IGZUnknown.h"

uint32 HashData(const void* data, uint32 size, uint32 seed);  // guess

namespace nGZSceneGraph {

class cAnimColorScalarAlpha {
public:
    cAnimColorScalarAlpha();
    virtual uint32 HashParams();
    virtual void SetAnimation(float a, float b, float c, float d, uint32 e);
    virtual bool EqualParams(const cAnimColorScalarAlpha* other);
    virtual ~cAnimColorScalarAlpha();

    char mPad04[0xc];   // guess: inherited base fields
    uint32 mUnknown10;  // guess
    float mField14;     // guess
    float mField18;     // guess
    float mField1c;     // guess
    float mField20;     // guess
    uint32 mField24;    // guess
};

// Not matching yet
cAnimColorScalarAlpha::cAnimColorScalarAlpha() {}

uint32 cAnimColorScalarAlpha::HashParams() {
    return HashData(&mUnknown10, 0x18, 0);
}

void cAnimColorScalarAlpha::SetAnimation(float a, float b, float c, float d, uint32 e) {
    mField14 = a;
    mField18 = b;
    mField1c = c;
    mField20 = d;
    mField24 = e;
}

bool cAnimColorScalarAlpha::EqualParams(const cAnimColorScalarAlpha* other) {
    return memcmp(&mUnknown10, &other->mUnknown10, 0x18) == 0;
}

}  // namespace nGZSceneGraph
