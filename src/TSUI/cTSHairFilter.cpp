// cTSHairFilter: filters CAS hair items by colour key.
#include "IGZUnknown.h"

// guess: class, member and method names are inferred from behaviour.

namespace nTSUICAS {

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cITSFragmentFilter : public cIGZUnknown {
public:
    virtual void Filter03();  // guess
    virtual void Filter04();  // guess
    virtual void Filter05();  // guess
    virtual void Filter06();  // guess
};

class cTSFragmentFilterBase : public cRZUnknown, public cITSFragmentFilter {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Filter07();  // guess
    virtual void Filter08();  // guess

    uint32 mBase0c;  // guess
};

class cTSHairFilter : public cTSFragmentFilterBase {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cTSHairFilter();

    char mUnknown10[0x0c];  // guess
};

bool cTSHairFilter::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xd0b524cc) return cTSFragmentFilterBase::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

// Not matching yet
cTSHairFilter::~cTSHairFilter() {}

}  // namespace nTSUICAS
