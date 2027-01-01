// Texture choice of the roof triangles that meet a gable. Class names come from the game's type information.
// These nTSSG classes are not the global roof triangles of the same names in src/TS.
#include "IGZUnknown.h"
#include "cVector3.h"

bool IsNormalNegativeX(const cVector3& normal);
bool IsNormalNegativeY(const cVector3& normal);
bool IsNormalPositiveX(const cVector3& normal);
bool IsNormalPositiveY(const cVector3& normal);

class cFlagSet {  // guess
public:
    void Set(unsigned int index, bool value);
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
    virtual void SetTexture(uint32 texture);  // guess
    virtual void AddTexCoordIndex(long index, int unknown);  // guess
};

namespace nTSSG {

class cBasePolygon {
public:
    virtual void ApplyTexture();  // guess

    long TexCoordIndex(long corner, bool flip);  // guess

    uint32 mTexture;         // guess
    cTSPolygon* mPolygon;    // guess
    int mMode;               // 0x0c, guess
    uint32 mWidth;           // 0x10, guess
    uint32 mHeight;          // 0x14, guess
    uint32 mUnknown18[4];    // guess
    float mSlopeX;           // 0x28, guess
    float mSlopeY;           // 0x2c, guess
    uint32 mUnknown30;       // guess
    long mBaseTextureIndex;  // 0x34, guess
    bool mbFlip;             // 0x38, guess
};

class cEvenTriangleFirstGable : public cBasePolygon {
public:
    virtual void Polygon01();  // guess
    virtual void AddTexCoordIndicesToPolygon();  // guess
    virtual void Polygon03();  // guess
    virtual void ComputeBaseTextureIndex();  // guess
    virtual void TextureForNormalNegativeX(int shape, int diagonal, bool edge);  // guess
    virtual void TextureForNormalPositiveX(int shape, int diagonal, bool edge);  // guess
    virtual void TextureForNormalNegativeY(int shape, int diagonal, bool edge);  // guess
    virtual void TextureForNormalPositiveY(int shape, int diagonal, bool edge);  // guess
    virtual void TexCoordIndicesForNormalNegativeX();  // guess
    virtual void TexCoordIndicesForNormalPositiveX();  // guess
    virtual void TexCoordIndicesForNormalNegativeY();  // guess
    virtual void TexCoordIndicesForNormalPositiveY();
    virtual int CountPeaks();  // guess
    virtual int CountRaisedPeaks();  // guess
    virtual bool IsEdge();  // guess
    virtual float GetMaxElevation();  // guess
    virtual int CountEdgePeaks();  // guess

    uint32 mUnknown3c;       // guess
    cFlagSet mFlags[6];      // 0x40, guess
    int mEvenPeaks;          // 0x58, guess
    cVector3 mNormal;        // 0x5c, guess
};

class cOddTriangleFirstGable : public cBasePolygon {
public:
    virtual void Polygon01();  // guess
    virtual void AddTexCoordIndicesToPolygon();  // guess
    virtual void Polygon03();  // guess
    virtual void ComputeBaseTextureIndex();  // guess
    virtual void TextureForNormalNegativeX(int shape, int diagonal, bool edge);  // guess
    virtual void TextureForNormalPositiveX(int shape, int diagonal, bool edge);  // guess
    virtual void TextureForNormalNegativeY(int shape, int diagonal, bool edge);  // guess
    virtual void TextureForNormalPositiveY(int shape, int diagonal, bool edge);  // guess
    virtual void TexCoordIndicesForNormalNegativeX();  // guess
    virtual void TexCoordIndicesForNormalPositiveX();  // guess
    virtual void TexCoordIndicesForNormalNegativeY();  // guess
    virtual void TexCoordIndicesForNormalPositiveY();
    virtual int CountPeaks();  // guess
    virtual int CountRaisedPeaks();  // guess
    virtual bool IsEdge();  // guess
    virtual float GetMaxElevation();  // guess
    virtual int CountEdgePeaks();  // guess

    uint32 mUnknown3c;       // guess
    cFlagSet mFlags[6];      // 0x40, guess
    int mEvenPeaks;          // 0x58, guess
    int mOddPeaks;           // 0x5c, guess
    cVector3 mNormal;        // 0x60, guess
};

class cEvenTriangleSecondGable : public cBasePolygon {
public:
    virtual void Polygon01();  // guess
    virtual void AddTexCoordIndicesToPolygon();  // guess
    virtual void Polygon03();  // guess
    virtual void ComputeBaseTextureIndex();  // guess
    virtual void TextureForNormalNegativeX(int shape, int diagonal, bool edge);  // guess
    virtual void TextureForNormalPositiveX(int shape, int diagonal, bool edge);  // guess
    virtual void TextureForNormalNegativeY(int shape, int diagonal, bool edge);  // guess
    virtual void TextureForNormalPositiveY(int shape, int diagonal, bool edge);  // guess
    virtual void TexCoordIndicesForNormalNegativeX();  // guess
    virtual void TexCoordIndicesForNormalPositiveX();  // guess
    virtual void TexCoordIndicesForNormalNegativeY();  // guess
    virtual void TexCoordIndicesForNormalPositiveY();
    virtual int CountPeaks();  // guess
    virtual int CountRaisedPeaks();  // guess
    virtual bool IsEdge();  // guess
    virtual float GetMaxElevation();  // guess
    virtual int CountEdgePeaks();  // guess

    uint32 mUnknown3c;       // guess
    cFlagSet mFlags[6];      // 0x40, guess
    int mEvenPeaks;          // 0x58, guess
    int mOddPeaks;           // 0x5c, guess
    cVector3 mNormal;        // 0x60, guess
};

class cOddTriangleSecondGable : public cBasePolygon {
public:
    virtual void Polygon01();  // guess
    virtual void AddTexCoordIndicesToPolygon();  // guess
    virtual void Polygon03();  // guess
    virtual void ComputeBaseTextureIndex();  // guess
    virtual void TextureForNormalNegativeX(int shape, int diagonal, bool edge);  // guess
    virtual void TextureForNormalPositiveX(int shape, int diagonal, bool edge);  // guess
    virtual void TextureForNormalNegativeY(int shape, int diagonal, bool edge);  // guess
    virtual void TextureForNormalPositiveY(int shape, int diagonal, bool edge);  // guess
    virtual void TexCoordIndicesForNormalNegativeX();  // guess
    virtual void TexCoordIndicesForNormalPositiveX();  // guess
    virtual void TexCoordIndicesForNormalNegativeY();  // guess
    virtual void TexCoordIndicesForNormalPositiveY();
    virtual int CountPeaks();  // guess
    virtual int CountRaisedPeaks();  // guess
    virtual bool IsEdge();  // guess
    virtual float GetMaxElevation();  // guess
    virtual int CountEdgePeaks();  // guess

    uint32 mUnknown3c;       // guess
    cFlagSet mFlags[6];      // 0x40, guess
    int mEvenPeaks;          // 0x58, guess
    int mOddPeaks;           // 0x5c, guess
    cVector3 mNormal;        // 0x60, guess
};

class cEvenTriangleFirstHipped : public cEvenTriangleFirstGable {
public:
    virtual void ComputeBaseTextureIndex();  // guess
    virtual void ComputeHipEdgeTexture();  // guess
    virtual void ComputeHipCornerTexture();  // guess
};

class cEvenTriangleSecondHipped : public cEvenTriangleSecondGable {
public:
    virtual void AddTexCoordIndicesToPolygon();  // guess
    virtual void ComputeHipEdgeTexture();  // guess
    virtual void ComputeHipCornerTexture();  // guess
};

class cOddTriangleFirstHipped : public cOddTriangleFirstGable {
public:
    virtual void AddTexCoordIndicesToPolygon();  // guess
    virtual void ComputeHipEdgeTexture();  // guess
    virtual void ComputeHipCornerTexture();  // guess
};

class cOddTriangleSecondHipped : public cOddTriangleSecondGable {
public:
    virtual void AddTexCoordIndicesToPolygon();  // guess
    virtual void ComputeHipEdgeTexture();  // guess
    virtual void ComputeHipCornerTexture();  // guess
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

void cEvenTriangleFirstGable::AddTexCoordIndicesToPolygon() {
    if (mMode == 1) {
        mPolygon->AddTexCoordIndex(0, 0);
        mPolygon->AddTexCoordIndex(9, 0);
        mPolygon->AddTexCoordIndex(90, 0);
        return;
    }
    ComputeBaseTextureIndex();
    if (mNormal.x < -0.1f) {
        TexCoordIndicesForNormalNegativeX();
    } else if (mNormal.x > 0.1f) {
        TexCoordIndicesForNormalPositiveX();
    } else if (mNormal.y < -0.1f) {
        TexCoordIndicesForNormalNegativeY();
    } else if (mNormal.y > 0.1f) {
        TexCoordIndicesForNormalPositiveY();
    } else {
        mPolygon->AddTexCoordIndex(60, 0);
        mPolygon->AddTexCoordIndex(60, 0);
        mPolygon->AddTexCoordIndex(60, 0);
    }
}

void cEvenTriangleFirstGable::ComputeBaseTextureIndex() {
    int shape = CountPeaks();
    int diagonal = CountRaisedPeaks();
    bool edge = IsEdge();
    if (shape) {
        mbFlip = false;
        mBaseTextureIndex = 4;
    } else {
        mBaseTextureIndex = 60;
    }
    if (diagonal >= 1 && diagonal <= 2) {
        if (mSlopeX < -0.1f) {
            TextureForNormalPositiveX(shape, diagonal, edge);
        } else if (mSlopeX > 0.1f) {
            TextureForNormalNegativeX(shape, diagonal, edge);
        } else if (mSlopeY < -0.1f) {
            TextureForNormalPositiveY(shape, diagonal, edge);
        } else if (mSlopeY > 0.1f) {
            TextureForNormalNegativeY(shape, diagonal, edge);
        }
    }
}

void cEvenTriangleFirstGable::TextureForNormalPositiveX(int shape, int diagonal, bool edge) {
    if (diagonal == 1) {
        if (mEvenPeaks == 1 && mFlags[0].Get(2)) {
            mbFlip = true;
            mBaseTextureIndex = shape == 1 ? 26 : 20;
        }
    } else if (diagonal == 2) {
        if (mFlags[0].Get(2) && mFlags[4].Get(2)) {
            mbFlip = false;
            mBaseTextureIndex = shape == 1 ? 6 : 46;
        }
    }
}

void cEvenTriangleFirstGable::TextureForNormalNegativeY(int shape, int diagonal, bool edge) {
    if (diagonal == 1) {
        if (mEvenPeaks == 1 && mFlags[2].Get(2)) {
            mbFlip = false;
            mBaseTextureIndex = shape == 1 ? 26 : 20;
        }
    } else if (diagonal == 2) {
        if (mFlags[2].Get(2) && mFlags[4].Get(2)) {
            mbFlip = false;
            mBaseTextureIndex = shape == 1 ? 6 : 46;
        }
    }
}

void cEvenTriangleFirstGable::TexCoordIndicesForNormalNegativeX() {
    mPolygon->AddTexCoordIndex(TexCoordIndex(11, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(0, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(10, mbFlip) + mBaseTextureIndex, 0);
}

void cEvenTriangleFirstGable::TexCoordIndicesForNormalPositiveX() {
    mPolygon->AddTexCoordIndex(TexCoordIndex(0, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(11, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(1, mbFlip) + mBaseTextureIndex, 0);
}

void cEvenTriangleFirstGable::TexCoordIndicesForNormalNegativeY() {
    mPolygon->AddTexCoordIndex(TexCoordIndex(10, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(1, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(0, mbFlip) + mBaseTextureIndex, 0);
}

int cEvenTriangleFirstGable::CountPeaks() {
    GetMaxElevation();
    int count = 0;
    if (mFlags[0].Get(0))
        count++;
    if (mFlags[2].Get(0))
        count++;
    if (mFlags[4].Get(0))
        count++;
    return count;
}

int cEvenTriangleFirstGable::CountRaisedPeaks() {
    int count = 0;
    if (mFlags[0].Get(2))
        count++;
    if (mFlags[2].Get(2))
        count++;
    if (mFlags[4].Get(2))
        count++;
    return count;
}

float cEvenTriangleFirstGable::GetMaxElevation() {
    float width = (float)(mWidth / 2);
    float height = (float)(mHeight / 2);
    return width < height ? width : height;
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

void cBasePolygon::ApplyTexture() {
    mPolygon->SetTexture(mTexture);
    mPolygon->SetTexture(mTexture);
    mPolygon->SetTexture(mTexture);
}

void cEvenTriangleSecondGable::TextureForNormalNegativeX(int shape, int diagonal, bool edge) {
    if (diagonal == 1) {
        if (mOddPeaks == 1 && mFlags[5].Get(2)) {
            mbFlip = true;
            mBaseTextureIndex = shape == 1 ? 26 : 20;
        }
    } else if (diagonal == 2) {
        if (mFlags[3].Get(2) && mFlags[5].Get(2)) {
            mbFlip = false;
            mBaseTextureIndex = shape == 1 ? 6 : 46;
        }
    }
}

void cEvenTriangleSecondGable::TextureForNormalPositiveY(int shape, int diagonal, bool edge) {
    if (diagonal == 1) {
        if (mOddPeaks == 1 && mFlags[1].Get(2)) {
            mbFlip = false;
            mBaseTextureIndex = shape == 1 ? 26 : 20;
        }
    } else if (diagonal == 2) {
        if (mFlags[1].Get(2) && mFlags[3].Get(2)) {
            mbFlip = false;
            mBaseTextureIndex = shape == 1 ? 6 : 46;
        }
    }
}

void cOddTriangleFirstGable::TextureForNormalPositiveX(int shape, int diagonal, bool edge) {
    if (diagonal == 1) {
        if (mOddPeaks == 1 && mFlags[5].Get(2)) {
            mbFlip = false;
            mBaseTextureIndex = shape == 1 ? 26 : 20;
        }
    } else if (diagonal == 2) {
        if (mFlags[1].Get(2) && mFlags[5].Get(2)) {
            mbFlip = false;
            mBaseTextureIndex = shape == 1 ? 6 : 46;
        }
    }
}

void cOddTriangleFirstGable::TextureForNormalPositiveY(int shape, int diagonal, bool edge) {
    if (diagonal == 1) {
        if (mOddPeaks == 1 && mFlags[3].Get(2)) {
            mbFlip = true;
            mBaseTextureIndex = shape == 1 ? 26 : 20;
        }
    } else if (diagonal == 2) {
        if (mFlags[1].Get(2) && mFlags[3].Get(2)) {
            mbFlip = false;
            mBaseTextureIndex = shape == 1 ? 6 : 46;
        }
    }
}

void cEvenTriangleSecondGable::TexCoordIndicesForNormalNegativeX() {
    mPolygon->AddTexCoordIndex(TexCoordIndex(11, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(1, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(0, mbFlip) + mBaseTextureIndex, 0);
}

void cEvenTriangleSecondGable::TexCoordIndicesForNormalPositiveX() {
    mPolygon->AddTexCoordIndex(TexCoordIndex(0, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(10, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(11, mbFlip) + mBaseTextureIndex, 0);
}

void cEvenTriangleSecondGable::TexCoordIndicesForNormalPositiveY() {
    mPolygon->AddTexCoordIndex(TexCoordIndex(1, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(0, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(10, mbFlip) + mBaseTextureIndex, 0);
}

void cOddTriangleFirstGable::TexCoordIndicesForNormalPositiveX() {
    mPolygon->AddTexCoordIndex(TexCoordIndex(0, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(10, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(1, mbFlip) + mBaseTextureIndex, 0);
}

void cOddTriangleFirstGable::TexCoordIndicesForNormalNegativeY() {
    mPolygon->AddTexCoordIndex(TexCoordIndex(10, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(11, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(0, mbFlip) + mBaseTextureIndex, 0);
}

void cOddTriangleFirstGable::TexCoordIndicesForNormalPositiveY() {
    mPolygon->AddTexCoordIndex(TexCoordIndex(1, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(0, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(11, mbFlip) + mBaseTextureIndex, 0);
}

int cEvenTriangleFirstGable::CountEdgePeaks() {
    int count = 0;
    if (mFlags[0].Get(1))
        count++;
    if (mFlags[2].Get(1))
        count++;
    if (mFlags[4].Get(1))
        count++;
    return count;
}

int cEvenTriangleSecondGable::CountEdgePeaks() {
    int count = 0;
    if (mFlags[1].Get(1))
        count++;
    if (mFlags[3].Get(1))
        count++;
    if (mFlags[5].Get(1))
        count++;
    return count;
}

int cEvenTriangleSecondGable::CountPeaks() {
    GetMaxElevation();
    int count = 0;
    if (mFlags[1].Get(0))
        count++;
    if (mFlags[3].Get(0))
        count++;
    if (mFlags[5].Get(0))
        count++;
    return count;
}

void cOddTriangleFirstHipped::AddTexCoordIndicesToPolygon() {
    if (mMode == 1) {
        mPolygon->AddTexCoordIndex(0, 0);
        mPolygon->AddTexCoordIndex(99, 0);
        mPolygon->AddTexCoordIndex(90, 0);
        return;
    }
    ComputeBaseTextureIndex();
    if (mNormal.x < -0.1f) {
        TexCoordIndicesForNormalNegativeX();
    } else if (mNormal.x > 0.1f) {
        TexCoordIndicesForNormalPositiveX();
    } else if (mNormal.y < -0.1f) {
        TexCoordIndicesForNormalNegativeY();
    } else if (mNormal.y > 0.1f) {
        TexCoordIndicesForNormalPositiveY();
    } else {
        mPolygon->AddTexCoordIndex(mBaseTextureIndex, 0);
        mPolygon->AddTexCoordIndex(mBaseTextureIndex, 0);
        mPolygon->AddTexCoordIndex(mBaseTextureIndex, 0);
    }
}

void cOddTriangleSecondHipped::AddTexCoordIndicesToPolygon() {
    if (mMode == 1) {
        mPolygon->AddTexCoordIndex(0, 0);
        mPolygon->AddTexCoordIndex(9, 0);
        mPolygon->AddTexCoordIndex(99, 0);
        return;
    }
    ComputeBaseTextureIndex();
    if (mNormal.x < -0.1f) {
        TexCoordIndicesForNormalNegativeX();
    } else if (mNormal.x > 0.1f) {
        TexCoordIndicesForNormalPositiveX();
    } else if (mNormal.y < -0.1f) {
        TexCoordIndicesForNormalNegativeY();
    } else if (mNormal.y > 0.1f) {
        TexCoordIndicesForNormalPositiveY();
    } else {
        mPolygon->AddTexCoordIndex(mBaseTextureIndex, 0);
        mPolygon->AddTexCoordIndex(mBaseTextureIndex, 0);
        mPolygon->AddTexCoordIndex(mBaseTextureIndex, 0);
    }
}

void cEvenTriangleSecondHipped::AddTexCoordIndicesToPolygon() {
    if (mMode == 1) {
        mPolygon->AddTexCoordIndex(9, 0);
        mPolygon->AddTexCoordIndex(99, 0);
        mPolygon->AddTexCoordIndex(90, 0);
        return;
    }
    ComputeBaseTextureIndex();
    if (mNormal.x < -0.1f) {
        TexCoordIndicesForNormalNegativeX();
    } else if (mNormal.x > 0.1f) {
        TexCoordIndicesForNormalPositiveX();
    } else if (mNormal.y < -0.1f) {
        TexCoordIndicesForNormalNegativeY();
    } else if (mNormal.y > 0.1f) {
        TexCoordIndicesForNormalPositiveY();
    } else {
        mPolygon->AddTexCoordIndex(60, 0);
        mPolygon->AddTexCoordIndex(60, 0);
        mPolygon->AddTexCoordIndex(60, 0);
    }
}

void cEvenTriangleFirstHipped::ComputeBaseTextureIndex() {
    int edges = CountEdgePeaks();
    if (edges == 2) {
        ComputeHipCornerTexture();
    } else if (edges == 1) {
        ComputeHipEdgeTexture();
    } else {
        cEvenTriangleFirstGable::ComputeBaseTextureIndex();
    }
}

void cEvenTriangleFirstHipped::ComputeHipCornerTexture() {
    CountPeaks();
    int peaks = CountRaisedPeaks();
    mBaseTextureIndex = 0;
    if (IsNormalNegativeX(mNormal)) {
        if (peaks == 1 && mFlags[0].Get(2)) {
            mbFlip = false;
            mBaseTextureIndex = 8;
        } else if (peaks == 2 && mFlags[0].Get(2) && mFlags[4].Get(2)) {
            mBaseTextureIndex = 44;
            mbFlip = true;
        } else {
            mBaseTextureIndex = 82;
            mbFlip = false;
        }
    } else if (IsNormalPositiveY(mNormal)) {
        if (peaks == 2 && mFlags[2].Get(2) && mFlags[4].Get(2)) {
            mBaseTextureIndex = 44;
            mbFlip = false;
        } else if (peaks == 1 && mFlags[2].Get(2)) {
            mbFlip = true;
            mBaseTextureIndex = 8;
        }
    }
}

void cOddTriangleFirstHipped::ComputeHipCornerTexture() {
    CountPeaks();
    int peaks = CountRaisedPeaks();
    mBaseTextureIndex = 0;
    if (IsNormalNegativeY(mNormal)) {
        if (peaks == 1 && mFlags[3].Get(2)) {
            mbFlip = false;
            mBaseTextureIndex = 8;
        } else if (peaks == 2 && mFlags[1].Get(2) && mFlags[3].Get(2)) {
            mBaseTextureIndex = 44;
            mbFlip = true;
        } else {
            mbFlip = false;
            mBaseTextureIndex = 82;
        }
    } else if (IsNormalNegativeX(mNormal)) {
        if (peaks == 2 && mFlags[1].Get(2) && mFlags[5].Get(2)) {
            mBaseTextureIndex = 44;
            mbFlip = false;
        } else if (peaks == 1 && mFlags[5].Get(2)) {
            mbFlip = true;
            mBaseTextureIndex = 8;
        }
    }
}

void cEvenTriangleSecondHipped::ComputeHipCornerTexture() {
    CountPeaks();
    int peaks = CountRaisedPeaks();
    mBaseTextureIndex = 0;
    if (IsNormalNegativeY(mNormal)) {
        if (peaks == 2 && mFlags[1].Get(2) && mFlags[3].Get(2)) {
            mBaseTextureIndex = 44;
            mbFlip = false;
        } else if (peaks == 1 && mFlags[1].Get(2)) {
            mBaseTextureIndex = 8;
            mbFlip = true;
        }
    } else if (IsNormalPositiveX(mNormal)) {
        if (peaks == 1 && mFlags[5].Get(2)) {
            mBaseTextureIndex = 8;
            mbFlip = false;
        } else if (peaks == 2 && mFlags[3].Get(2) && mFlags[5].Get(2)) {
            mBaseTextureIndex = 44;
            mbFlip = true;
        } else {
            mBaseTextureIndex = 82;
            mbFlip = false;
        }
    }
}

void cOddTriangleSecondHipped::ComputeHipCornerTexture() {
    CountPeaks();
    int peaks = CountRaisedPeaks();
    mBaseTextureIndex = 0;
    if (IsNormalPositiveX(mNormal)) {
        if (peaks == 2 && mFlags[1].Get(2) && mFlags[3].Get(2)) {
            mBaseTextureIndex = 44;
            mbFlip = false;
        } else if (peaks == 1 && mFlags[1].Get(2)) {
            mBaseTextureIndex = 8;
            mbFlip = true;
        }
    } else if (IsNormalPositiveY(mNormal)) {
        if (peaks == 1 && mFlags[5].Get(2)) {
            mBaseTextureIndex = 8;
            mbFlip = false;
        } else if (peaks == 2 && mFlags[3].Get(2) && mFlags[5].Get(2)) {
            mBaseTextureIndex = 44;
            mbFlip = true;
        } else {
            mBaseTextureIndex = 82;
            mbFlip = false;
        }
    }
}

}  // namespace nTSSG
