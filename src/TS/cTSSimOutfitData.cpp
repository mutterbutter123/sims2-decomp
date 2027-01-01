// nTSCASCore::cTSSimOutfitData: the parts, colours and options a Sim wears.
#include <stdlib.h>
#include <map>
#include "cGZDBSegmentDirectoryFiles.h"
#include "cRZAutoRefCount.h"
#include "cRZString.h"

extern const cGZPersistResourceKey kDefaultPetBodyOption;  // guess

namespace nTSCASCore {

const cGZPersistResourceKey& GetZeroResourceKey();  // guess
uint32 PartsOfSpecies(uint32 species, const cGZPersistResourceKey* options);  // guess

class cITSSimOutfitData : public cIGZUnknown {};  // guess
class cITSBinableResource : public cIGZUnknown {};  // guess
class cIGZSelfDescribing : public cIGZUnknown {};  // guess

typedef std::map<uint32, tKeyList, std::less<uint32>, cRZAllocator<std::pair<const uint32, tKeyList> > >
    tPartKeyMap;  // guess

void AddKey(tPartKeyMap* map, uint32 parts, uint32 category, const cGZPersistResourceKey& key);  // guess

struct cCoatLayer {  // guess
    cRZString mName;   // guess
    cRZString mValue;  // guess
    uint32 mColour;    // guess
};

struct cCoatShapeMod {  // guess
    cRZString mName;  // guess
    uint32 mValue;    // guess
};

class cITSKeptSkin : public virtual cIGZUnknown {  // guess
public:
    virtual void Skin00();
};

struct cKeptSkin {  // guess
    uint32 mValue;                          // guess
    cRZAutoRefCount<cITSKeptSkin> mSkin;    // guess
    std::vector<std::pair<uint32, uint32> > mParts;  // guess
};

class cTSSimOutfitData : public cITSSimOutfitData, public cITSBinableResource, public cIGZSelfDescribing {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cGZPersistResourceKey GetKey();                  // guess
    virtual bool SetKey(const cGZPersistResourceKey& key);   // guess
    virtual uint32 GetType();                                 // guess
    virtual uint32 GetGroup();                               // guess
    virtual uint32 GetInstance();                            // guess
    virtual bool SetType(uint32 type);                       // guess
    virtual bool SetGroup(uint32 group);                     // guess
    virtual bool SetInstance(uint32 instance);               // guess
    virtual void Unknown11();
    virtual void CopyFrom(cTSSimOutfitData* source, uint32 flags);  // guess
    virtual void CopyAllFrom(cTSSimOutfitData* source);      // guess
    virtual bool FillMissingHair();                          // guess
    virtual void Unknown15(); virtual void Unknown16();
    virtual const cGZPersistResourceKey& GetCreator();       // guess
    virtual void Unknown18(); virtual void Unknown19();
    virtual bool HasAllValidParts();                         // guess
    virtual uint32 GetValidFlags();                          // guess
    virtual void Unknown22(); virtual void Unknown23();
    virtual uint32 GetSpecies();                             // guess
    virtual uint32 GetAge();                                 // guess
    virtual uint32 GetHeadParts();                           // guess
    virtual void Unknown27(); virtual void Unknown28(); virtual void Unknown29(); virtual void Unknown30();
    virtual void Unknown31();
    virtual const cGZPersistResourceKey& GetPetBodyOption(uint32 index);  // guess
    virtual void Unknown33(); virtual void Unknown34();
    virtual void Unknown35(); virtual void Unknown36(); virtual void Unknown37(); virtual void Unknown38();
    virtual void Unknown39(); virtual void Unknown40(); virtual void Unknown41();
    virtual tKeyList* FindPartKeys(uint32 parts, uint32 category);          // guess
    virtual tKeyList* FindOverridePartKeys(uint32 parts, uint32 category);  // guess
    virtual bool HasPartKeys(uint32 parts, uint32 category, bool overrides);  // guess
    virtual void Unknown45(); virtual void Unknown46(); virtual void Unknown47();
    virtual void SetCreator(const cGZPersistResourceKey& creator);  // guess
    virtual void SetProduct(uint16 product);                 // guess
    virtual void Unknown50(); virtual void Unknown51();
    virtual void SetSpecies(uint32 species);  // guess
    virtual void UpdateAllowedParts();                       // guess
    virtual void Unknown54();
    virtual void SetSkinTone(const cGZPersistResourceKey& tone);  // guess
    virtual void Unknown56(); virtual void Unknown57(); virtual void Unknown58();
    virtual void SetPetBodyOption(uint32 index, const cGZPersistResourceKey& option);  // guess
    virtual void Unknown60();
    virtual void SetCoatLayers(const std::vector<cCoatLayer, cRZAllocator<cCoatLayer> >& layers);  // guess
    virtual void SetPsdNames(const std::vector<cRZString, cRZAllocator<cRZString> >& names);      // guess
    virtual void SetPbdNames(const std::vector<cRZString, cRZAllocator<cRZString> >& names);      // guess
    virtual void SetPaccNames(const std::vector<cRZString, cRZAllocator<cRZString> >& names);     // guess
    virtual void SetCoatShapeMod(const cCoatShapeMod& mod);             // guess
    virtual void Unknown66(); virtual void Unknown67();
    virtual void SetValidFlags(uint32 flags);                // guess
    virtual void Unknown69();
    virtual void AddPartKey(uint32 parts, uint32 category, const cGZPersistResourceKey& key);          // guess
    virtual void AddOverridePartKey(uint32 parts, uint32 category, const cGZPersistResourceKey& key);  // guess
    virtual void AddPartKeys(uint32 parts, uint32 category, const tKeyList* keys);                     // guess
    virtual void SetPartKey(uint32 parts, uint32 category, const cGZPersistResourceKey& key);          // guess
    virtual void SetOverridePartKey(uint32 parts, uint32 category, const cGZPersistResourceKey& key);  // guess
    virtual void SetPartKeys(uint32 parts, uint32 category, const tKeyList* keys);                     // guess
    virtual void CopyCategory(uint32 from, uint32 to, bool onlyAvailable, uint32 parts);               // guess
    virtual void CopyPartsFrom(cTSSimOutfitData* source, uint32 sourceCategory, uint32 category,
                               uint32 parts, bool keepExisting);  // guess
    virtual void CopyCategoriesFrom(cTSSimOutfitData* source, uint32 categories, uint32 parts,
                                    bool keepExisting);  // guess
    virtual bool RemovePartKey(uint32 parts, uint32 category, const cGZPersistResourceKey& key);  // guess
    virtual void Unknown80();
    virtual void ClearCategory(uint32 category);  // guess
    virtual void ClearPartKeys(uint32 parts, uint32 category);  // guess
    virtual void ClearOverridePartKeys(uint32 parts, uint32 category);  // guess
    virtual void ClearAllPartKeys();                         // guess
    virtual void ResetPetBodyOptions();                      // guess
    virtual void Unknown86(); virtual void Unknown87(); virtual void Unknown88(); virtual void Unknown89();
    virtual void Unknown90(); virtual void Unknown91(); virtual void Unknown92(); virtual void Unknown93();
    virtual void Unknown94();
    virtual void MergeFrom(cTSSimOutfitData* source);         // guess
    virtual void Unknown96(); virtual void Unknown97();
    virtual void Apply(void* first, void* second);           // guess
    virtual void Unknown99(); virtual void Unknown100();
    virtual bool IsCategoryAvailable(tKeyList* keys);        // guess
    virtual void SetKeepSkins(bool keep);                    // guess
    virtual void SetKeptSkinsModel(cIGZUnknown* model);      // guess
    virtual void Unknown104();
    virtual void CopyKeptSkinsFrom(cIGZUnknown* source);     // guess
    virtual void Unknown106(); virtual void Unknown107(); virtual void Unknown108();
    virtual void SetSortGroup(uint32 group);                 // guess
    virtual void SetPartValues(uint32 parts, uint32 value);  // guess
    virtual void SetPartFlags(uint32 parts, bool on);        // guess
    virtual void ClearVariantCache();                        // guess

    ~cTSSimOutfitData();
    bool IsPet();                                            // guess
    void ApplyPet(void* first, void* second);                // guess
    void ApplyPerson(void* first, void* second);             // guess
    void ErasePartKeys(uint32 parts, uint32 category, bool withConflicting, bool overrides);  // guess

    uint32 mUnknown0c[2];                        // guess
    std::map<uint32, uint32> mVariantCache;      // guess
    uint32 mRefCount;                            // guess
    cGZPersistResourceKey mKey;                  // guess
    char mUnknown30[0x20];                       // guess
    uint32 mSpecies;                             // guess
    uint32 mAllowedParts[2];                     // guess
    cGZPersistResourceKey mSkinTone;             // guess
    char mUnknown6c[0x30];                       // guess
    cGZPersistResourceKey mPetBodyOptions[2];    // guess
    uint32 mUnknownbc;                           // guess
    std::vector<cCoatLayer, cRZAllocator<cCoatLayer> > mCoatLayers;        // guess
    std::vector<cRZString, cRZAllocator<cRZString> > mPsdNames;            // guess
    std::vector<cRZString, cRZAllocator<cRZString> > mPbdNames;            // guess
    std::vector<cRZString, cRZAllocator<cRZString> > mPaccNames;           // guess
    cCoatShapeMod mCoatShapeMod;                 // guess
    tPartKeyMap mPartKeys;                       // guess
    tPartKeyMap mOverridePartKeys;               // guess
    cIGZUnknown* mKeptSkinsModel;                // guess
    std::map<cGZPersistResourceKey, cKeptSkin> mKeptSkins;                 // guess
    uint32 mUnknown130[2];                       // guess
    cGZPersistResourceKey mCreator;              // guess
    uint16 mProduct;                             // guess
    bool mUnknown14a;                            // guess
    bool mKeepSkins;                             // guess
    uint32 mUnknown14c;                          // guess
    uint32 mPartFlags;                           // guess
    uint32 mPartValues[14];                      // guess
};

bool cTSSimOutfitData::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x51f85085:
        *out = static_cast<cIGZSelfDescribing*>(this);
        static_cast<cITSSimOutfitData*>(this)->AddRef();
        return true;
    default:
        return false;
    case 0xb1096a8c:
        *out = static_cast<cITSBinableResource*>(this);
        static_cast<cITSSimOutfitData*>(this)->AddRef();
        return true;
    case 1:
    case 0x456b8f1d:
    case 0xac598ea8:
    case 0xac598eac:
        *out = this;
        static_cast<cITSSimOutfitData*>(this)->AddRef();
        return true;
    }
}

uint32 cTSSimOutfitData::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cTSSimOutfitData::SetType(uint32 type) {
    if (GetType() != type) mKey.mType = type;
    return true;
}

bool cTSSimOutfitData::SetInstance(uint32 instance) {
    if (GetInstance() != instance) mKey.mInstance = instance;
    return true;
}


bool cTSSimOutfitData::SetKey(const cGZPersistResourceKey& key) {
    if (mKey.mType != key.mType || mKey.mGroup != key.mGroup || mKey.mInstance != key.mInstance
        || mKey.mInstanceHigh != key.mInstanceHigh) {
        mKey = key;
    }
    if (mKey.mGroup) {
        SetSortGroup(mKey.mGroup);
    } else {
        SetSortGroup(0x1c0532fa);
    }
    return true;
}

bool cTSSimOutfitData::SetGroup(uint32 group) {
    if (GetGroup() != group) mKey.mGroup = group;
    if (mKey.mGroup) {
        SetSortGroup(mKey.mGroup);
    } else {
        SetSortGroup(0x1c0532fa);
    }
    return true;
}

void cTSSimOutfitData::CopyAllFrom(cTSSimOutfitData* source) {
    CopyFrom(source, source->GetValidFlags() | 0x4200);
}

bool cTSSimOutfitData::FillMissingHair() {
    bool filled = false;
    tKeyList* keys = FindPartKeys(1, 1);
    if (keys && !keys->empty()) {
        cGZPersistResourceKey key = (*keys)[(uint16)(keys->size() - 1)];
        uint32 part = 1;
        for (int i = 0; i < 13; i++) {
            if (part & 0x1378) {
                tKeyList* existing = FindPartKeys(1, part);
                if (!existing || existing->empty()) {
                    AddPartKey(1, part, key);
                    filled = true;
                }
            }
            part = _rotl(part, 1);
        }
    }
    return filled;
}

uint32 cTSSimOutfitData::GetHeadParts() {
    if (GetSpecies() == 1) return 3;
    return GetAge() & 0x283;
}

void cTSSimOutfitData::SetCreator(const cGZPersistResourceKey& creator) {
    mCreator = creator;
    if (memcmp(&creator, &GetZeroResourceKey(), sizeof(creator)) != 0) {
        mProduct = 0;
        mUnknown14a = false;
    }
}

void cTSSimOutfitData::SetSkinTone(const cGZPersistResourceKey& tone) {
    if (memcmp(&mSkinTone, &tone, sizeof(tone)) != 0) {
        mSkinTone = tone;
        mKeptSkins.clear();
    }
}

void cTSSimOutfitData::SetPetBodyOption(uint32 index, const cGZPersistResourceKey& option) {
    if (index <= 1 && memcmp(&mPetBodyOptions[index], &option, sizeof(option)) != 0) {
        mPetBodyOptions[index] = option;
        UpdateAllowedParts();
    }
}

const cGZPersistResourceKey& cTSSimOutfitData::GetPetBodyOption(uint32 index) {
    if (index <= 1) return mPetBodyOptions[index];
    return GetZeroResourceKey();
}

void cTSSimOutfitData::SetSpecies(uint32 species) {
    if (species != mSpecies) {
        mSpecies = species;
        UpdateAllowedParts();
    }
}

void cTSSimOutfitData::ClearCategory(uint32 category) {
    ClearPartKeys(0x3fff, category);
}

void cTSSimOutfitData::AddPartKey(uint32 parts, uint32 category, const cGZPersistResourceKey& key) {
    AddKey(&mPartKeys, parts, category, key);
}

void cTSSimOutfitData::AddOverridePartKey(uint32 parts, uint32 category, const cGZPersistResourceKey& key) {
    AddKey(&mOverridePartKeys, parts, category, key);
}

void cTSSimOutfitData::UpdateAllowedParts() {
    mAllowedParts[0] = PartsOfSpecies(GetSpecies(), mPetBodyOptions);
}

void cTSSimOutfitData::SetCoatLayers(const std::vector<cCoatLayer, cRZAllocator<cCoatLayer> >& layers) {
    mCoatLayers = layers;
}

void cTSSimOutfitData::SetPsdNames(const std::vector<cRZString, cRZAllocator<cRZString> >& names) {
    mPsdNames = names;
}

void cTSSimOutfitData::SetPbdNames(const std::vector<cRZString, cRZAllocator<cRZString> >& names) {
    mPbdNames = names;
}

void cTSSimOutfitData::SetPaccNames(const std::vector<cRZString, cRZAllocator<cRZString> >& names) {
    mPaccNames = names;
}

void cTSSimOutfitData::SetPartKey(uint32 parts, uint32 category, const cGZPersistResourceKey& key) {
    if (parts && !(parts & (parts - 1))) {
        ErasePartKeys(parts, category, true, false);
        AddPartKey(parts, category, key);
    }
}

void cTSSimOutfitData::SetOverridePartKey(uint32 parts, uint32 category, const cGZPersistResourceKey& key) {
    if (parts && !(parts & (parts - 1))) {
        ErasePartKeys(parts, category, true, true);
        AddOverridePartKey(parts, category, key);
    }
}

void cTSSimOutfitData::CopyCategory(uint32 from, uint32 to, bool onlyAvailable, uint32 parts) {
    if (from == to) return;
    uint32 part = 1;
    for (int i = 0; i < 14; i++) {
        if (!parts || (parts & part)) {
            ClearPartKeys(part, to);
            tKeyList* keys = FindPartKeys(part, from);
            if (keys && (!onlyAvailable || IsCategoryAvailable(keys))) {
                for (tKeyList::iterator it = keys->begin(); it != keys->end(); ++it) AddPartKey(part, to, *it);
            }
        }
        part = _rotl(part, 1);
    }
}

void cTSSimOutfitData::CopyPartsFrom(cTSSimOutfitData* source, uint32 sourceCategory, uint32 category,
                                     uint32 parts, bool keepExisting) {
    for (uint32 bit; (bit = parts & (0 - parts)) != 0; parts &= ~bit) {
        if (!keepExisting) ClearPartKeys(bit, category);
        tKeyList* keys = source->FindPartKeys(bit, sourceCategory);
        if (keys && !keys->empty()) {
            for (tKeyList::iterator it = keys->begin(); it != keys->end(); ++it) AddPartKey(bit, category, *it);
        }
    }
}

void cTSSimOutfitData::CopyCategoriesFrom(cTSSimOutfitData* source, uint32 categories, uint32 parts,
                                          bool keepExisting) {
    for (uint32 bit; (bit = categories & (0 - categories)) != 0; categories &= ~bit) {
        CopyPartsFrom(source, bit, bit, parts, keepExisting);
    }
}

void cTSSimOutfitData::ClearAllPartKeys() {
    mPartKeys.clear();
    mOverridePartKeys.clear();
}

void cTSSimOutfitData::ResetPetBodyOptions() {
    for (int i = 0; i < 2; i++) {
        static const cGZPersistResourceKey sDefault = kDefaultPetBodyOption;
        SetPetBodyOption(i, sDefault);
    }
}

void cTSSimOutfitData::MergeFrom(cTSSimOutfitData* source) {
    uint32 flags = GetValidFlags();
    cGZPersistResourceKey key = GetKey();
    CopyAllFrom(source);
    flags |= source->GetValidFlags();
    SetValidFlags(flags);
    SetKey(key);
}

void cTSSimOutfitData::Apply(void* first, void* second) {
    if (IsPet()) {
        ApplyPet(first, second);
    } else {
        ApplyPerson(first, second);
    }
}

void cTSSimOutfitData::SetKeepSkins(bool keep) {
    mKeepSkins = keep;
    if (!keep) mKeptSkins.clear();
}

void cTSSimOutfitData::SetKeptSkinsModel(cIGZUnknown* model) {
    cIGZUnknown* old = mKeptSkinsModel;
    if (model != old) {
        if (model) model->AddRef();
        mKeptSkinsModel = model;
        if (old) old->Release();
        mKeptSkins.clear();
    }
}

// Not matching yet
void cTSSimOutfitData::CopyKeptSkinsFrom(cIGZUnknown* source) {
    cRZAutoRefCount<cTSSimOutfitData> data;
    if (source->QueryInterface(0xac598eac, reinterpret_cast<void**>(&data.mPtr))) {
        if (&mKeptSkins != &data.mPtr->mKeptSkins) mKeptSkins = data.mPtr->mKeptSkins;
    }
}

void cTSSimOutfitData::ClearPartKeys(uint32 parts, uint32 category) {
    ErasePartKeys(parts, category, false, false);
}

void cTSSimOutfitData::ClearOverridePartKeys(uint32 parts, uint32 category) {
    ErasePartKeys(parts, category, false, true);
}

// Not matching yet
void cTSSimOutfitData::SetPartValues(uint32 parts, uint32 value) {
    uint32 mask = parts ? parts : 0x3fff;
    uint32 applied = value != 0xffffffff ? value : 0x80;
    for (uint32 part = 1, i = 0; i < 14; i++, part = _rotl(part, 1)) {
        if (mask & part) mPartValues[i] = applied;
    }
}

void cTSSimOutfitData::SetPartFlags(uint32 parts, bool on) {
    if (!parts) parts = 0x3fff;
    if (on) {
        mPartFlags |= parts;
    } else {
        mPartFlags &= ~parts;
    }
}

void cTSSimOutfitData::ClearVariantCache() {
    mVariantCache.clear();
}

}  // namespace nTSCASCore
