#include <vector>

#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

class cIEdithObjectTypeAttribute : public cIGZUnknown {};

class cEdithObjectTypeAttribute : public cIEdithObjectTypeAttribute {
public:
    cEdithObjectTypeAttribute();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(uint32 id, uint32 count);  // guess
    virtual long GetNumAttr();                   // guess
    virtual short GetAttr(long index);           // guess
    virtual void SetValue(long index, short value);  // guess
    virtual void ZeroValues();                       // guess
    virtual ~cEdithObjectTypeAttribute();

    uint32 mRefCount;            // 0x04
    uint32 mGUID;                // 0x08  guess
    std::vector<short> mAttrs;   // 0x0c  guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cEdithObjectTypeAttribute::cEdithObjectTypeAttribute() {}

bool cEdithObjectTypeAttribute::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x5a69d324:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cEdithObjectTypeAttribute::Init(uint32 id, uint32 count) {
    mGUID = id;
    mAttrs.assign(count, 0);
    return true;
}

long cEdithObjectTypeAttribute::GetNumAttr() {
    return mAttrs.size();
}

short cEdithObjectTypeAttribute::GetAttr(long index) {
    if (index >= 0 && index < mAttrs.size())
        return mAttrs[index];
    return 0;
}

void cEdithObjectTypeAttribute::SetValue(long index, short value) {
    if (index >= 0 && index < mAttrs.size())
        mAttrs[index] = value;
}

void cEdithObjectTypeAttribute::ZeroValues() {
    mAttrs.assign(mAttrs.size(), 0);
}

// Not matching yet
cEdithObjectTypeAttribute::~cEdithObjectTypeAttribute() {}
