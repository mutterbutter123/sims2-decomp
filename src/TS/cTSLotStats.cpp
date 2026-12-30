// cTSLotStats: the figures shown for a lot.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cITSLotStats : public cIGZUnknown {
public:
    virtual void Stats03();  // guess
    virtual void Stats04();  // guess
    virtual void Stats05();  // guess
    virtual void Stats06();  // guess
    virtual void Stats07();  // guess
    virtual void Stats08();  // guess
    virtual void Stats09();  // guess
    virtual void Stats10();  // guess
    virtual void Stats11();  // guess
    virtual void Stats12();  // guess
    virtual void Stats13();  // guess
    virtual void Stats14();  // guess
    virtual void Stats15();  // guess
    virtual void Stats16();  // guess
    virtual void Stats17();  // guess
    virtual void Stats18();  // guess
};

class cTSLotStats : public cITSLotStats {
public:
    cTSLotStats();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSLotStats();

    uint32 mRefCount;         // guess
    uint32 mUnidentified08;   // guess
    uint32 mMemberCount;      // guess
    uint32 mUnidentified10;   // guess
    uint32 mUnidentified14;   // guess
    uint32 mLevelCount;       // guess
    uint32 mSizeClass;        // guess
    uint32 mObjectScore;      // guess
    uint32 mObjectCount;      // guess
};

// guess
cTSLotStats::cTSLotStats() {}

// Not matching yet
cTSLotStats::~cTSLotStats() {}

bool cTSLotStats::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    case 0x1aa13888:
        *out = static_cast<cITSLotStats*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSLotStats::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}
