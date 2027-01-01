// Texture choice of the roof triangles that meet a gable. Class names come from the game's type information.
// These nTSSG classes are not the global roof triangles of the same names in src/TS.
#include "IGZUnknown.h"

class cFlagSet {  // guess
public:
    bool Get(uint32 index) const { return (mBits >> index) & 1; }  // guess

    uint32 mBits;  // guess
};

class cTSPolygon {  // guess
public:
    virtual void Polygon00();  // guess
    virtual void Polygon01();  // guess
    virtual void Polygon02();  // guess
    virtual void Polygon03();  // guess
    virtual void Polygon04();  // guess
    virtual void Polygon05();  // guess
    virtual void Polygon06();  // guess
    virtual void Polygon07();  // guess
    virtual void Polygon08();  // guess
    virtual void Polygon09();  // guess
    virtual void Polygon10();  // guess
    virtual void Polygon11();  // guess
    virtual void Polygon12();  // guess
    virtual void Polygon13();  // guess
    virtual void Polygon14();  // guess
    virtual void Polygon15();  // guess
    virtual void Polygon16();  // guess
    virtual void Polygon17();  // guess
    virtual void Polygon18();  // guess
    virtual void Polygon19();  // guess
    virtual void Polygon20();  // guess
    virtual void Polygon21();  // guess
    virtual void Polygon22();  // guess
    virtual void Polygon23();  // guess
    virtual void Polygon24();  // guess
    virtual void Polygon25();  // guess
    virtual void Polygon26();  // guess
    virtual void Polygon27();  // guess
    virtual void Polygon28();  // guess
    virtual void Polygon29();  // guess
    virtual void Polygon30();  // guess
    virtual void Polygon31();  // guess
    virtual void Polygon32();  // guess
    virtual void Polygon33();  // guess
    virtual void Polygon34();  // guess
    virtual void Polygon35();  // guess
    virtual void Polygon36();  // guess
    virtual void AddTexCoordIndex(long index, int unknown);  // guess
};

namespace nTSSG {

class cBasePolygon {
public:
    virtual void Polygon00() = 0;  // guess

    long TexCoordIndex(long corner, bool flip);  // guess

    uint32 mUnknown04;       // guess
    cTSPolygon* mPolygon;    // guess
    uint32 mUnknown0c[10];   // guess
    long mBaseTextureIndex;  // 0x34, guess
    bool mbFlip;             // 0x38, guess
};

class cEvenTriangleFirstGable : public cBasePolygon {
public:
    virtual void TexCoordIndicesForNormalPositiveY();
    virtual void TextureForNormalNegativeX(int shape, int diagonal, bool edge);  // guess
    virtual void TextureForNormalPositiveY(int shape, int diagonal, bool edge);  // guess

    uint32 mUnknown3c;       // guess
    cFlagSet mFlags[6];      // 0x40, guess
    int mEvenPeaks;          // 0x58, guess
    int mOddPeaks;           // 0x5c, guess
};

class cOddTriangleFirstGable : public cBasePolygon {
public:
    virtual void TexCoordIndicesForNormalNegativeX();
    virtual void TextureForNormalNegativeX(int shape, int diagonal, bool edge);  // guess
    virtual void TextureForNormalNegativeY(int shape, int diagonal, bool edge);  // guess

    uint32 mUnknown3c;       // guess
    cFlagSet mFlags[6];      // 0x40, guess
    int mEvenPeaks;          // 0x58, guess
    int mOddPeaks;           // 0x5c, guess
};

class cEvenTriangleSecondGable : public cBasePolygon {
public:
    virtual void TexCoordIndicesForNormalNegativeY();
    virtual void TextureForNormalPositiveX(int shape, int diagonal, bool edge);  // guess
    virtual void TextureForNormalNegativeY(int shape, int diagonal, bool edge);  // guess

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

// Not matching yet
long cBasePolygon::TexCoordIndex(long corner, bool flip) {
    if (flip) {
        switch (corner) {
            case 10:
                return 11;
            case 11:
                return 10;
            case 1:
            default:
                return 0;
            case 0:
                return 1;
        }
    }
    return corner;
}

void cEvenTriangleFirstGable::TexCoordIndicesForNormalPositiveY() {
    mPolygon->AddTexCoordIndex(TexCoordIndex(1, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(10, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(11, mbFlip) + mBaseTextureIndex, 0);
}

void cOddTriangleFirstGable::TexCoordIndicesForNormalNegativeX() {
    mPolygon->AddTexCoordIndex(TexCoordIndex(11, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(1, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(10, mbFlip) + mBaseTextureIndex, 0);
}

void cEvenTriangleSecondGable::TexCoordIndicesForNormalNegativeY() {
    mPolygon->AddTexCoordIndex(TexCoordIndex(10, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(11, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(1, mbFlip) + mBaseTextureIndex, 0);
}

}  // namespace nTSSG
