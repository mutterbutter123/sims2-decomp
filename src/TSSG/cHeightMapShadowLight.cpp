// Shadow light whose strength follows the distance from a point.
#include <cmath>

#include "IGZUnknown.h"
#include "cVector3.h"

namespace nGZSceneGraph {

class cDirectionalLight {  // guess: only the base interface is needed here
public:
    virtual ~cDirectionalLight();
};

}  // namespace nGZSceneGraph

namespace nTSSG {

class cRefHolder {  // guess
public:
    // Not matching yet
    ~cRefHolder() {
        if (mPtr)
            mPtr->Release();
    }

    cIGZUnknown* mPtr;  // guess
};

class cHeightMapShadowLight : public nGZSceneGraph::cDirectionalLight {
public:
    cHeightMapShadowLight();
    virtual float StrengthOverBox(const cVector3& first, const cVector3& second);
    virtual float StrengthAt(const cVector3& point);

    char mPad04[0x1c];        // guess, to 0x20
    float mStrength;          // 0x20, guess
    char mPad24[4];           // guess
    cVector3 mDirection;      // 0x28, guess
    char mPad34[0x34];        // guess, to 0x68
    cRefHolder mShadowMap;    // 0x68, guess
    char mPad6c[0x14];        // guess, to 0x80
};

// Not matching yet
cHeightMapShadowLight::cHeightMapShadowLight() {}

float cHeightMapShadowLight::StrengthOverBox(const cVector3& first, const cVector3& second) {
    cVector3 v = mDirection;
    float length = sqrt((double)(v.y * v.y + v.x * v.x + v.z * v.z));
    return length * mStrength * 0.75f;
}

float cHeightMapShadowLight::StrengthAt(const cVector3& point) {
    cVector3 v = mDirection;
    float length = sqrt((double)(v.y * v.y + v.x * v.x + v.z * v.z));
    return length * mStrength * 0.75f;
}

}  // namespace nTSSG
