// Texture choice of the roof triangles that meet a gable. Class names come from the game's type information.
// These nTSSG classes are not the global roof triangles of the same names in src/TS.
#include "IGZUnknown.h"

class cFlagSet {  // guess
public:
    bool Get(uint32 index) const { return (mBits >> index) & 1; }  // guess

    uint32 mBits;  // guess
};

namespace nTSSG {

class cEvenTriangleFirstGable {
public:
    virtual void TextureForNormalNegativeX(int shape, int diagonal, bool edge);  // guess
    virtual void TextureForNormalPositiveY(int shape, int diagonal, bool edge);  // guess

    uint32 mUnknown04[12];   // guess
    long mBaseTextureIndex;  // 0x34, guess
    bool mbFlip;             // 0x38, guess
    uint32 mUnknown3c;       // guess
    cFlagSet mFlags[6];      // 0x40, guess
    int mEvenPeaks;          // 0x58, guess
    int mOddPeaks;           // 0x5c, guess
};

class cOddTriangleFirstGable {
public:
    virtual void TextureForNormalNegativeX(int shape, int diagonal, bool edge);  // guess
    virtual void TextureForNormalNegativeY(int shape, int diagonal, bool edge);  // guess

    uint32 mUnknown04[12];   // guess
    long mBaseTextureIndex;  // 0x34, guess
    bool mbFlip;             // 0x38, guess
    uint32 mUnknown3c;       // guess
    cFlagSet mFlags[6];      // 0x40, guess
    int mEvenPeaks;          // 0x58, guess
    int mOddPeaks;           // 0x5c, guess
};

class cEvenTriangleSecondGable {
public:
    virtual void TextureForNormalPositiveX(int shape, int diagonal, bool edge);  // guess
    virtual void TextureForNormalNegativeY(int shape, int diagonal, bool edge);  // guess

    uint32 mUnknown04[12];   // guess
    long mBaseTextureIndex;  // 0x34, guess
    bool mbFlip;             // 0x38, guess
    uint32 mUnknown3c;       // guess
    cFlagSet mFlags[6];      // 0x40, guess
    int mEvenPeaks;          // 0x58, guess
    int mOddPeaks;           // 0x5c, guess
};

void cEvenTriangleFirstGable::TextureForNormalPositiveY(int shape, int diagonal, bool edge) {
    if (diagonal == 2 && !edge)
        return;
    if (edge) {
        mbFlip = true;
        mBaseTextureIndex = shape == 2 ? 42 : 22;
    } else if (mEvenPeaks == 2 && mFlags[0].Get(2)) {
        mbFlip = false;
        mBaseTextureIndex = shape == 2 ? 6 : 46;
    } else if (mFlags[0].Get(2)) {
        mbFlip = false;
        mBaseTextureIndex = shape == 2 ? 26 : 20;
    }
}

void cEvenTriangleFirstGable::TextureForNormalNegativeX(int shape, int diagonal, bool edge) {
    if (diagonal == 2 && !edge)
        return;
    if (edge) {
        mbFlip = false;
        mBaseTextureIndex = shape == 2 ? 42 : 22;
    } else if (mEvenPeaks == 2 && mFlags[2].Get(2)) {
        mbFlip = false;
        mBaseTextureIndex = shape == 2 ? 6 : 46;
    } else if (mFlags[2].Get(2)) {
        mbFlip = true;
        mBaseTextureIndex = shape == 2 ? 26 : 20;
    }
}

void cOddTriangleFirstGable::TextureForNormalNegativeX(int shape, int diagonal, bool edge) {
    if (diagonal == 2 && !edge)
        return;
    if (edge) {
        mbFlip = true;
        mBaseTextureIndex = shape == 2 ? 42 : 22;
    } else if (mOddPeaks == 2 && mFlags[3].Get(2)) {
        mbFlip = false;
        mBaseTextureIndex = shape == 2 ? 6 : 46;
    } else if (mFlags[3].Get(2)) {
        mbFlip = false;
        mBaseTextureIndex = shape == 2 ? 26 : 20;
    }
}

void cOddTriangleFirstGable::TextureForNormalNegativeY(int shape, int diagonal, bool edge) {
    if (diagonal == 2 && !edge)
        return;
    if (edge) {
        mbFlip = false;
        mBaseTextureIndex = shape == 2 ? 42 : 22;
    } else if (mOddPeaks == 2 && mFlags[5].Get(2)) {
        mbFlip = false;
        mBaseTextureIndex = shape == 2 ? 6 : 46;
    } else if (mFlags[5].Get(2)) {
        mbFlip = true;
        mBaseTextureIndex = shape == 2 ? 26 : 20;
    }
}

void cEvenTriangleSecondGable::TextureForNormalPositiveX(int shape, int diagonal, bool edge) {
    if (diagonal == 2 && !edge)
        return;
    if (edge) {
        mbFlip = false;
        mBaseTextureIndex = shape == 2 ? 42 : 22;
    } else if (mOddPeaks == 2 && mFlags[1].Get(2)) {
        mbFlip = false;
        mBaseTextureIndex = shape == 2 ? 6 : 46;
    } else if (mFlags[1].Get(2)) {
        mbFlip = true;
        mBaseTextureIndex = shape == 2 ? 26 : 20;
    }
}

void cEvenTriangleSecondGable::TextureForNormalNegativeY(int shape, int diagonal, bool edge) {
    if (diagonal == 2 && !edge)
        return;
    if (edge) {
        mbFlip = true;
        mBaseTextureIndex = shape == 2 ? 42 : 22;
    } else if (mOddPeaks == 2 && mFlags[5].Get(2)) {
        mbFlip = false;
        mBaseTextureIndex = shape == 2 ? 6 : 46;
    } else if (mFlags[5].Get(2)) {
        mbFlip = false;
        mBaseTextureIndex = shape == 2 ? 26 : 20;
    }
}

}  // namespace nTSSG
