// Create-a-Sim skin filters that accept one hair or skin colour.
#include <string.h>

#include "IGZUnknown.h"

// guess: class, member and method names are inferred from behaviour.

class cIGZOStream;

class cITSSkinResource : public cIGZUnknown {  // guess
public:
    virtual uint32 Method03(); virtual uint32 Method04(); virtual uint32 Method05();
    virtual uint32 Method06(); virtual uint32 Method07(); virtual uint32 Method08();
    virtual uint32 Method09(); virtual uint32 Method10(); virtual uint32 Method11();
    virtual uint32 Method12(); virtual uint32 Method13(); virtual uint32 Method14();
    virtual uint32 Method15(); virtual uint32 Method16(); virtual uint32 Method17();
    virtual uint32 Method18(); virtual uint32 Method19(); virtual uint32 Method20();
    virtual uint32 Method21(); virtual uint32 Method22(); virtual uint32 Method23();
    virtual uint32 Method24(); virtual uint32 Method25();
};

namespace nTSCASCore {

class cITSSkinBaseFilter : public cIGZUnknown {  // guess
public:
    virtual bool Accept(void* entry);
    virtual bool SaveToStream(cIGZOStream* stream);
};

class cTSCommonSkinFilterBase : public cIGZUnknown {  // guess: as in cTSOutfitMatchSkinFilter.cpp
public:
    char mPad04[0x50];          // guess
};

class cTSSkinBaseFilter : public cTSCommonSkinFilterBase, public cITSSkinBaseFilter {
public:
    virtual bool Accept(void* entry);
};

}  // namespace nTSCASCore

namespace cTSUnnamed {  // guess: unnamed in the game

class cHairColorFilter : public nTSCASCore::cITSSkinBaseFilter {
public:
    cHairColorFilter();
    virtual bool Accept(void* entry);

    uint32 mColor[4];  // +0x04, guess
};

// Not matching yet
cHairColorFilter::cHairColorFilter() {}

bool cHairColorFilter::Accept(void* entry) {
    cITSSkinResource* resource = static_cast<cITSSkinResource*>(entry);
    if (resource) {
        const void* color = reinterpret_cast<const void*>(resource->Method17());
        if (memcmp(color, mColor, sizeof(mColor)) == 0)
            return true;
    }
    return false;
}

}  // namespace cTSUnnamed

namespace cTSUnnamed {  // guess: unnamed in the game

class cMatchSkinToneFilter : public nTSCASCore::cTSSkinBaseFilter {
public:
    cMatchSkinToneFilter();
    virtual bool Accept(void* entry);

    uint32 mColor[4];  // +0x58, guess
};

class cMatchHairColorFilter : public nTSCASCore::cTSSkinBaseFilter {
public:
    cMatchHairColorFilter();
    virtual bool Accept(void* entry);

    uint32 mColor[4];  // +0x58, guess
};

// Not matching yet
cMatchSkinToneFilter::cMatchSkinToneFilter() {}

bool cMatchSkinToneFilter::Accept(void* entry) {
    if (!nTSCASCore::cTSSkinBaseFilter::Accept(entry))
        return false;
    const void* color = reinterpret_cast<const void*>(static_cast<cITSSkinResource*>(entry)->Method17());
    if (memcmp(color, mColor, sizeof(mColor)) != 0)
        return false;
    return true;
}

bool cMatchHairColorFilter::Accept(void* entry) {
    cITSSkinResource* resource = static_cast<cITSSkinResource*>(entry);
    if (resource && resource->Method21() == 1) {
        const void* color = reinterpret_cast<const void*>(resource->Method17());
        if (memcmp(color, mColor, sizeof(mColor)) == 0)
            return true;
    }
    return false;
}

}  // namespace cTSUnnamed
