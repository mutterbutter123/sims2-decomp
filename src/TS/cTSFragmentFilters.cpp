// Create-a-Sim fragment filters: which texture and model parts a sim may use.
#include "cTSFragmentFilters.h"

// guess: class, member and method names are inferred from behaviour.

namespace nTSCASCore {

class cTSDuplicateObjectFragmentFilter : public cTSSimFragmentFilterBase {
public:
    cTSDuplicateObjectFragmentFilter();
    virtual bool Accept(cITSFragment* fragment);
};

class cTSArchetypesFragFilter : public cTSAGSFragFilter {
public:
    cTSArchetypesFragFilter();
    virtual bool Accept(cITSFragment* fragment);
    virtual bool AcceptItem(void* item);
};

class cTSModifierFragFilter : public cTSAGSFragFilter {
public:
    virtual bool Accept(cITSFragment* fragment);
    virtual bool AcceptItem(void* item);
};

class cTSSkinTonesFragFilter : public cTSAGSFragFilter {
public:
    virtual bool Accept(cITSFragment* fragment);
    virtual bool AcceptItem(void* item);
};

class cTSBodyOptionsFragFilter : public cTSAGSFragFilter {
public:
    virtual bool Accept(cITSFragment* fragment);
    virtual bool AcceptItem(void* item);
};

class cTSTextureOverlayFragmentFilter : public cTSSimFragmentFilterBase {
public:
    cTSTextureOverlayFragmentFilter();

    char mUnknown14[0x38];  // guess
};

class cTSOverlayFragmentFilter : public cTSTextureOverlayFragmentFilter {
public:
    cTSOverlayFragmentFilter();
    virtual bool Accept(cITSFragment* fragment);
    void Prepare();  // guess

    cTSTextureOverlayFragmentFilter mMakeup;   // +0x4c, guess
    cTSTextureOverlayFragmentFilter mClothes;  // +0x98, guess
    bool mPrepared;                            // +0xe4, guess
};

class cTSCosmeticsEntryFilter : public cITSFragEntryFilter {  // guess
public:
    uint32 mUnknown04[4];  // guess
    bool mSpecial;         // +0x14, guess
};

class cTSCosmeticsFragFilter : public cTSOverlayFragmentFilter, public cTSCosmeticsEntryFilter {
public:
    cTSCosmeticsFragFilter();
    virtual bool AcceptItem(void* item);
    bool MatchesProperties(cITSProperties* properties);  // guess
};

// Not matching yet
cTSDuplicateObjectFragmentFilter::cTSDuplicateObjectFragmentFilter() {}

// Not matching yet
cTSArchetypesFragFilter::cTSArchetypesFragFilter() {}

// Not matching yet
cTSTextureOverlayFragmentFilter::cTSTextureOverlayFragmentFilter() {}

// Not matching yet
cTSOverlayFragmentFilter::cTSOverlayFragmentFilter() {}

// Not matching yet
cTSCosmeticsFragFilter::cTSCosmeticsFragFilter() {}

bool cTSSimFragmentFilterBase::QueryInterface(uint32 id, void** out) {
    if (id == 1 || id == 0xcec03a70) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cTSDuplicateObjectFragmentFilter::Accept(cITSFragment* fragment) {
    return !CheckFragment(fragment->GetSomething());
}

bool cTSArchetypesFragFilter::Accept(cITSFragment* fragment) {
    if (!fragment || fragment->GetSomething()->mType != 0x8c93e35c)
        return false;
    if (!AcceptFragment(fragment))
        return false;
    return true;
}

bool cTSModifierFragFilter::Accept(cITSFragment* fragment) {
    if (!fragment || fragment->GetSomething()->mType != 0x0c93e3de)
        return false;
    if (!AcceptFragment(fragment))
        return false;
    return true;
}

bool cTSSkinTonesFragFilter::Accept(cITSFragment* fragment) {
    if (!fragment || fragment->GetSomething()->mType != 0x4c158081)
        return false;
    if (!AcceptFragment(fragment))
        return false;
    return true;
}

bool cTSBodyOptionsFragFilter::Accept(cITSFragment* fragment) {
    if (!fragment || fragment->GetSomething()->mType != 0xd1954460)
        return false;
    if (!AcceptFragment(fragment))
        return false;
    return true;
}

bool cTSCosmeticsFragFilter::AcceptItem(void* item) {
    cFragFilterItem* entry = static_cast<cFragFilterItem*>(item);
    if (entry->mFragment && entry->mField08 && (cTSCosmeticsEntryFilter::mSpecial || !entry->mField24) &&
        !CheckFragment(entry->mFragment->GetSomething()))
        return MatchesProperties(entry->mField08);
    return false;
}

bool cTSAGSFragFilter::AcceptProperties(cITSProperties* properties) {
    if (!properties || !(properties->GetAges() & mAges) || !(properties->GetGenders() & mGenders) ||
        !(properties->GetSpecies() & mSpecies))
        return false;
    if (mExtra && properties->GetExtra() && !(properties->GetExtra() & mExtra))
        return false;
    return true;
}

bool cTSOverlayFragmentFilter::Accept(cITSFragment* fragment) {
    if (!mPrepared) {
        Prepare();
        mPrepared = true;
    }
    cGZPersistResourceKey* key = fragment->GetSomething();
    if (CheckFragment(key))
        return false;
    switch (key->mType) {
    case 0x2c1fd8a1:
        return mMakeup.Accept(fragment);
    case 0x0c1fe246:
        return mClothes.Accept(fragment);
    }
    return false;
}

}  // namespace nTSCASCore

namespace cTSUnnamed {  // guess: unnamed in the game

class MatchObjKeyFilter : public nTSCASCore::cTSSimFragmentFilterBase {
public:
    virtual bool Accept(nTSCASCore::cITSFragment* fragment);

    nTSCASCore::cGZPersistResourceKey mKey;  // +0x14, guess
};

// Not matching yet
bool MatchObjKeyFilter::Accept(nTSCASCore::cITSFragment* fragment) {
    if (!fragment)
        return false;
    nTSCASCore::cGZPersistResourceKey* key = fragment->GetSomething();
    if (mKey.mType != key->mType || mKey.mGroup != key->mGroup)
        return false;
    if (mKey.mInstance != key->mInstance)
        return false;
    if (mKey.mInstanceHigh != key->mInstanceHigh)
        return false;
    return true;
}

}  // namespace cTSUnnamed
