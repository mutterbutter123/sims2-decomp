// Special outfit fragment filter.
#include "cTSFragmentFilters.h"

// guess: class, member and method names are inferred from the code.

namespace nTSCASCore {

bool cTSSpecialOutfitFragFilter::AcceptItem(void* item) {
    cFragFilterItem* entry = static_cast<cFragFilterItem*>(item);
    if (!entry->mFragment)
        return false;
    cGZPersistResourceKey* key = entry->mFragment->GetKey();
    if (key->mType != mKey.mType || key->mGroup != mKey.mGroup ||
        key->mInstance != mKey.mInstance || key->mInstanceHigh != mKey.mInstanceHigh)
        return false;
    if (!mSpecial && entry->mField24)
        return false;
    void* value = entry->mFragment->GetSomething();
    if (CheckFragment(value))
        return false;
    if (entry->mField0c)
        return AcceptProperties(entry->mField0c->GetValue());
    if (entry->mField20)
        return AcceptProperties(entry->mField20->GetValue());
    if (entry->mField1c)
        return AcceptProperties(entry->mField1c->GetValue());
    if (entry->mField10)
        return AcceptProperties(entry->mField10->GetValue());
    if (entry->mField08)
        return AcceptProperties(entry->mField08);
    if (entry->mField04)
        return AcceptProperties(entry->mField04->GetValue());
    if (entry->mField18)
        return AcceptProperties(entry->mField18->GetValue());
    return false;
}
// Not matching yet
cTSSpecialOutfitFragFilter::cTSSpecialOutfitFragFilter() {}

// Not matching yet
bool cTSSpecialOutfitFragFilter::Accept(cITSFragment* fragment) {
    cGZPersistResourceKey* key = fragment->GetKey();
    if (key->mType == mKey.mType && key->mGroup == mKey.mGroup &&
        key->mInstance == mKey.mInstance && key->mInstanceHigh == mKey.mInstanceHigh)
        return AcceptFragment(fragment);
    return false;
}

}  // namespace nTSCASCore
