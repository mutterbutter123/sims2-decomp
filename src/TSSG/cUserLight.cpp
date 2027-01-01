// User light blend state.
#include "IGZUnknown.h"

// guess: class, member and method names are inferred from the code.
namespace nTSSG {

struct cUserLightBlendState {  // guess
    char mPad00[4];
    unsigned char mField04;  // guess
    unsigned short mField06; // guess
    unsigned char mField08;  // guess
    unsigned char mField09;  // guess
    unsigned char mField0a;  // guess
    unsigned char mField0b;  // guess
};

class cUserLight {
public:
    virtual void SetBlendState(const cUserLightBlendState* state);  // guess

    char mData00[0x4c];      // guess
    unsigned char mField50;  // +0x50, guess
    char mPad51[7];          // guess
    unsigned char mField58;  // +0x58, guess
    unsigned short mField5a; // +0x5a, guess
    unsigned char mField5c;  // +0x5c, guess
    unsigned char mField5d;  // +0x5d, guess
    unsigned char mField5e;  // +0x5e, guess
    unsigned char mField5f;  // +0x5f, guess
};

void cUserLight::SetBlendState(const cUserLightBlendState* state) {
    mField50 = 1;
    mField58 = state->mField04;
    mField5a = state->mField06;
    mField5c = state->mField08;
    mField5d = state->mField09;
    mField5e = state->mField0a;
    mField5f = state->mField0b;
}

}  // namespace nTSSG
