// nGZGraphic4::cPatternBrush: a brush that paints with a tiled, rotated and shifted pattern texture.
#include <string.h>
#include <cmath>
#include <vector>

#include "cRZAutoRefCountAssign.h"

// guess: class, member and method names are inferred from behaviour.

class cIGZTexture : public cIGZUnknown {  // guess
public:
    virtual void Texture03(); virtual void Texture04(); virtual void Texture05();
    virtual bool IsValid();  // guess
    virtual void Texture07(); virtual void Texture08(); virtual void Texture09(); virtual void Texture10();
    virtual void Texture11(); virtual void Texture12(); virtual void Texture13(); virtual void Texture14();
    virtual void Texture15(); virtual void Texture16();
    virtual int GetWidth(int level);   // guess
    virtual int GetHeight(int level);  // guess
};

namespace nGZGraphic4 {

struct cMatrix2x2 {  // guess
    float m[4];
};

cMatrix2x2* MakeScaleMatrix(cMatrix2x2* out, float x, float y);                           // guess
cMatrix2x2* MakeRotationMatrix(cMatrix2x2* out, float angle);                             // guess
cMatrix2x2* MultiplyMatrix(cMatrix2x2* out, const cMatrix2x2* a, const cMatrix2x2* b);    // guess

class cPatternBrush : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Brush03();  // guess
    virtual void Brush04();  // guess
    virtual void SetImage(const unsigned char* pixels, int format, int type, int width, int height);  // guess
    virtual void ResetCache();                   // guess
    virtual void SetAngle(float angle);          // guess
    virtual void SetOffset(float x, float y);    // guess
    virtual void Brush09();                      // guess
    virtual void Brush10();                      // guess
    virtual ~cPatternBrush();

    uint32 mRefCount;                        // guess
    std::vector<unsigned char> mPixels;      // 0x08, guess
    int mFormat;                             // 0x14, guess
    int mType;                               // 0x18, guess
    int mWidth;                              // 0x1c, guess
    int mHeight;                             // 0x20, guess
    float mAngle;                            // 0x24, guess
    float mOffsetX;                          // 0x28, guess
    float mOffsetY;                          // 0x2c, guess
    cRZAutoRefCount<cIGZTexture> mTexture;   // 0x30, guess
    cRZAutoRefCount<cIGZTexture> mCache;     // 0x34, guess
    cMatrix2x2 mTransform;                   // 0x38, guess
    float mScrollU;                          // 0x48, guess
    float mScrollV;                          // 0x4c, guess
};

// Not matching yet
cPatternBrush::~cPatternBrush() {}

void cPatternBrush::ResetCache() {
    mPixels.clear();
    mTexture = 0;
    mCache = 0;
}

void cPatternBrush::SetImage(const unsigned char* pixels, int format, int type, int width, int height) {
    ResetCache();
    mFormat = format;
    mType = type;
    mWidth = width;
    mHeight = height;
    mPixels.resize(width * height);
    memmove(&mPixels[0], pixels, mWidth * mHeight);
}

void cPatternBrush::SetAngle(float angle) {
    mAngle = angle;
    if (mTexture && mTexture->IsValid()) {
        cMatrix2x2 rotation;
        cMatrix2x2 scale;
        cMatrix2x2 result;
        mTransform = *MultiplyMatrix(&result,
                                     MakeScaleMatrix(&scale, 1.0f / mTexture->GetWidth(0),
                                                     1.0f / mTexture->GetHeight(0)),
                                     MakeRotationMatrix(&rotation, mAngle));
    }
}

// Not matching yet
void cPatternBrush::SetOffset(float x, float y) {
    mOffsetX = x;
    mOffsetY = y;
    if (mTexture && mTexture->IsValid()) {
        mScrollU = (float)(fmod(mOffsetX, mTexture->GetWidth(0)) / (float)mTexture->GetWidth(0));
        mScrollV = (float)(fmod(mOffsetY, mTexture->GetHeight(0)) / (float)mTexture->GetHeight(0));
    }
}

}  // namespace nGZGraphic4
