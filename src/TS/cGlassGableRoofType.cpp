// Glass gable roof type: a gable roof with a glass surface.
#include "IGZUnknown.h"

// guess: the class layout, member names and method names come from the code.

namespace nTSWorld {

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;
};

// Secondary interface at offset 8 in the roof classes.
class tRoofObject {
public:
    virtual int GetExtentX();  // guess, slot 0
    virtual int GetExtentY();  // guess, slot 1

    char mUnknown04[0x21];  // guess, up to 0x25
    bool mUseLength;        // guess, at object +0x2d
    char mUnknown26[2];     // guess
    float mTileSize;        // guess, at object +0x30
    char mUnknown2c[0xc];   // guess
    float* mHeights;        // guess, at object +0x40
    char mUnknown3c[8];     // guess
    float mBaseHeight;      // guess, at object +0x4c
};

float RoofEavesDrop(float size);  // guess

class cBaseRoofType : public cRZUnknown, public tRoofObject {
public:
    virtual void vf4();   // guess
    virtual void vf5();   // guess
    virtual void vf6();   // guess
    virtual void vf7();   // guess
    virtual void vf8();   // guess
    virtual void vf9();   // guess
    virtual void vf10();  // guess
    virtual void vf11();  // guess
    virtual void vf12();  // guess
    virtual void vf13();  // guess
    virtual float vf14(); // guess
    virtual void vf15();  // guess
    virtual void vf16();  // guess
    virtual void vf17();  // guess
    virtual void vf18();  // guess
    virtual void vf19();  // guess
};

class cGableRoofType : public cBaseRoofType {
public:
    virtual void vf6();  // guess
};

class cGlassGableRoofType : public cGableRoofType {
public:
    cGlassGableRoofType();
    virtual ~cGlassGableRoofType();
    virtual float vf14();                // guess
    virtual float vf20(int x, int y);    // guess
};

// Not matching yet
cGlassGableRoofType::cGlassGableRoofType() {}

float cGlassGableRoofType::vf20(int x, int y) {
    if (static_cast<uint32>(x) >= static_cast<uint32>(GetExtentX())) return 0.0f;
    if (static_cast<uint32>(y) >= static_cast<uint32>(GetExtentY())) return 0.0f;
    int index = GetExtentX() * y + x;
    float product = mTileSize * mHeights[index];
    float eaves = RoofEavesDrop(mTileSize);
    return eaves + mBaseHeight + 0.1f + product;
}

// Not matching yet
float cGlassGableRoofType::vf14() {
    uint32 count = mUseLength ? static_cast<uint32>(GetExtentY())
                              : static_cast<uint32>(GetExtentX());
    return RoofEavesDrop(mTileSize) + mBaseHeight + 0.1f +
           mTileSize * static_cast<float>(count / 2);
}

}  // namespace nTSWorld
