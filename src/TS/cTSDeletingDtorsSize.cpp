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

    char mUnknown08[0x24];  // guess
    cRZAutoRefCount<cIGZUnknown> mFirst;   // guess
    cRZAutoRefCount<cIGZUnknown> mSecond;  // guess
    uint32 mUnknown34;     // guess
};

// guess
cTSSceneDimensionsIndicator::cTSSceneDimensionsIndicator() {}

cTSSceneDimensionsIndicator::~cTSSceneDimensionsIndicator() {}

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
