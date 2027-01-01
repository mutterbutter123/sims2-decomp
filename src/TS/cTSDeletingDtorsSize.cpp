// Size-optimised classes whose only function here is the deleting destructor.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: class layouts are inferred from the object sizes; member names are placeholders.
// guess: the constructors are stubs that only make the compiler emit each vtable.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    long mRefCount;
};

class cTSSceneDimensionsIndicator : public cRZUnknown {
public:
    cTSSceneDimensionsIndicator();
    virtual ~cTSSceneDimensionsIndicator();
    void ShowLength(float length);  // guess
    void Redraw();                  // guess
    void ShowWindow();              // guess

    uint32 mState08;       // guess
    float mLength0c;       // guess
    char mUnknown10[0xc];  // guess
    uint32 mShown1c;       // guess
    uint32 mUnknown20;     // guess
    char mUnknown24[8];    // guess
    cRZAutoRefCount<cIGZUnknown> mFirst;   // guess
    cRZAutoRefCount<cIGZUnknown> mSecond;  // guess
    uint32 mUnknown34;     // guess
};

// guess
cTSSceneDimensionsIndicator::cTSSceneDimensionsIndicator() {}

cTSSceneDimensionsIndicator::~cTSSceneDimensionsIndicator() {}

void cTSSceneDimensionsIndicator::ShowLength(float length) {
    mState08 = 1;
    if (mShown1c != 1 || mUnknown20 != 0 || mLength0c != length) {
        mUnknown20 = 0;
        mShown1c = 1;
        mLength0c = length;
        Redraw();
        ShowWindow();
    }
}

class cTSSceneCostIndicator : public cRZUnknown {
public:
    cTSSceneCostIndicator();
    virtual ~cTSSceneCostIndicator();

    char mUnknown08[0x1c];  // guess
    cRZAutoRefCount<cIGZUnknown> mFirst;   // guess
    cRZAutoRefCount<cIGZUnknown> mSecond;  // guess
    uint32 mUnknown2c;     // guess
};

// guess
cTSSceneCostIndicator::cTSSceneCostIndicator() {}

cTSSceneCostIndicator::~cTSSceneCostIndicator() {}

class cTSRampGenerator {
public:
    cTSRampGenerator();
    virtual ~cTSRampGenerator();

    char mUnknown04[0x10];  // guess
};

// guess
cTSRampGenerator::cTSRampGenerator() {}
