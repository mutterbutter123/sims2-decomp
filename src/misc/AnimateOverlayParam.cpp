// AnimateOverlayParam: SimAntics parameter for the Animate Overlay primitive.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour.

struct XPrimParam;

struct cBindInfo {  // guess
    unsigned char mUnknown0e[0xe];
    unsigned char mField0e;
    unsigned char mField0f;
    unsigned char mField10;
    unsigned char mField11;
};

cBindInfo* ParamIdentity(XPrimParam* param);  // guess

struct XPrimParam {  // guess
    XPrimParam(const XPrimParam& other);
    virtual void Write();
    virtual bool Read(long first, long second);
    virtual void Convert();

    unsigned char mData[16];  // guess
    unsigned char mFlags;     // guess
};

class AnimateOverlayParam : public XPrimParam {
public:
    virtual bool Read(long first, long second);
    virtual void Convert();

    bool ReadData(long first, long second);  // guess
};

void AnimateOverlayParam::Convert() {
    if (mFlags >= 1) return;
    AnimateOverlayParam copy(*this);
    cBindInfo* source = ParamIdentity(&copy);
    cBindInfo* target = ParamIdentity(this);
    target->mField0e = source->mField0e;
    target->mField0f = source->mField10;
    target->mField10 = 0;
    target->mField11 = 0;
    mFlags = 1;
}

bool AnimateOverlayParam::Read(long first, long second) {
    bool result = ReadData(first, second);
    Convert();
    return result;
}
