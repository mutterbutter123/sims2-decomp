#include "IGZUnknown.h"

namespace nTSCASCore {

class cITSBinInfo : public cIGZUnknown {
public:
    virtual void BinInfoUnknown();  // guess
};

class cTSBinInfo : public cITSBinInfo {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    ~cTSBinInfo();
    uint32 mRefCount;  // guess
    char mUnknown08[0x54];  // guess
};

bool cTSBinInfo::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x456b8f1d:
    case 0x6c4f3599:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSBinInfo::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    --mRefCount;
    return mRefCount;
}

}  // namespace nTSCASCore
