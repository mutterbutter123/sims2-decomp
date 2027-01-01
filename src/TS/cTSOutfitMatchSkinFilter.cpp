// cTSOutfitMatchSkinFilter: outfit matching skin filter.
#include "IGZUnknown.h"
#include "cTSSkinCatalog.h"

namespace nTSCASCore {

class cTSCommonSkinFilterBase : public cIGZUnknown {  // guess: layout from matched access
public:
    char mPad04[0x24];          // guess
    unsigned char mField28;     // guess
    char mPad29[0x54 - 0x29];   // guess
};

class cTSSkinFilter : public cTSCommonSkinFilterBase {
public:
    virtual ~cTSSkinFilter();  // guess
    virtual void Filter04();   // guess
    virtual void Filter05();   // guess
    virtual void Filter06();   // guess
    virtual void Filter07();   // guess
    virtual bool Accept(void* skin);  // guess
};

class cTSOutfitMatchSkinFilter : public cTSSkinFilter {
public:
    cTSOutfitMatchSkinFilter();
    virtual ~cTSOutfitMatchSkinFilter();
    virtual bool Accept(void* skin);

    char mUnknown54[0x80 - 0x54];  // guess: only the size is known
};

// Not matching yet
cTSOutfitMatchSkinFilter::cTSOutfitMatchSkinFilter() {}

bool cTSOutfitMatchSkinFilter::Accept(void* skin) {
    if (cTSSkinFilter::Accept(skin)) {
        cITSSkinResource* resource = static_cast<cITSSkinEntry*>(skin)->GetResource();
        uint32 products = resource->GetProducts();
        if (products & 9)
            return false;
        if (mField28)
            return (products >> 2) & 1;
        return true;
    }
    return false;
}

}  // namespace nTSCASCore
