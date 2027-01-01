// Create-a-Sim bin filters: which clothing bins a list may show.
#include "cTSBinCatalog.h"

// guess: class, member and method names are inferred from behaviour.

namespace nTSCASCore {

class cTSBinNameFilter : public cITSBinFilter {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Matches(cITSBin* bin);

    uint32 mRefCount;  // guess
};

uint32 cTSBinNameFilter::Release() {
    if (mRefCount > 1) {
        --mRefCount;
        return mRefCount;
    }
    delete this;
    return 0;
}

}  // namespace nTSCASCore
