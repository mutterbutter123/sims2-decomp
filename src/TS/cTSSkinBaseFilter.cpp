// cTSSkinBaseFilter: skin filter query interface and acceptance test.
// Class and method names are inferred from behaviour.  // guess
#include "IGZUnknown.h"
#include "cTSConfigTargets.h"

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

class cTSCommonSkinFilterBase : public cRZUnknown {
public:
    bool HasNoExcludedFlags(uint32 value);  // guess
    bool MatchesFamily(uint32 value);       // guess
    bool HasRequiredFlags(uint32 value);    // guess
    bool CheckExtra(uint32 value);          // guess
    bool CheckExtra2(uint32 value);         // guess

    unsigned char mFlags;    // +0x8, guess
    char mPad09[3];          // guess
    uint32 mField0c;         // +0xc, guess
    uint32 mField10;         // +0x10, guess
    uint32 mField14;         // +0x14, guess
    char mPad18[0x54 - 0x18];  // guess
};

class cTSSkinBaseFilter : public cTSCommonSkinFilterBase, public cITSSkinBaseFilter {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual bool Accept(void* entry);
};

bool cTSSkinBaseFilter::QueryInterface(uint32 id, void** out) {
    if (out && id == 0xaf9d7c41) {
        *out = static_cast<cITSSkinBaseFilter*>(this);
        AddRef();
        return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

// Not matching yet
bool cTSSkinBaseFilter::Accept(void* entry) {
    if (!entry) return false;
    cITSSkinResource* resource = static_cast<cITSSkinResource*>(entry);

    uint32 value = resource->Method21();
    if (mFlags & 1) {
        if (!(mField0c & value)) return false;
    }
    value = resource->Method19();
    if (mFlags & 2) {
        if (!(mField10 & value)) return false;
    }
    value = resource->Method20();
    if (mFlags & 4) {
        if (!(mField14 & value)) return false;
    }
    if (!CheckExtra2(resource->Method22())) return false;
    if (!HasRequiredFlags(resource->Method25())) return false;
    if (!HasNoExcludedFlags(resource->Method25())) return false;
    if (!MatchesFamily(resource->Method17())) return false;
    return CheckExtra(resource->Method13());
}

}  // namespace nTSCASCore
