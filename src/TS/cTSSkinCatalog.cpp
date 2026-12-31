#include "cTSSkinCatalog.h"

namespace nTSCASCore {

void cTSSkinCatalog::FindTextureOverlays(std::vector<cITSTextureOverlay*, cRZAllocator<cITSTextureOverlay*> >& found,
                                    cITSSkinFilter* filter, bool append, uint32 limit) {
    if (!append) found.clear();
    EnsureLoaded();
    if (mTextureOverlays.empty()) return;
    for (std::map<cGZPersistResourceKey, cSkinEntryRef<cITSTextureOverlay> >::iterator it = mTextureOverlays.begin(); it != mTextureOverlays.end() && limit; ++it) {
        cITSTextureOverlay* entry = it->second;
        if (filter->Matches(entry->GetResource())) {
            found.push_back(entry);
            limit--;
        }
    }
}

void cTSSkinCatalog::FindMeshOverlays(std::vector<cITSMeshOverlay*, cRZAllocator<cITSMeshOverlay*> >& found,
                                    cITSSkinFilter* filter, bool append, uint32 limit) {
    if (!append) found.clear();
    EnsureLoaded();
    if (mMeshOverlays.empty()) return;
    for (std::map<cGZPersistResourceKey, cSkinEntryRef<cITSMeshOverlay> >::iterator it = mMeshOverlays.begin(); it != mMeshOverlays.end() && limit; ++it) {
        cITSMeshOverlay* entry = it->second;
        if (filter->Matches(entry->GetResource())) {
            found.push_back(entry);
            limit--;
        }
    }
}

void cTSSkinCatalog::FindSkinTones(std::vector<cITSSkinTone*, cRZAllocator<cITSSkinTone*> >& found,
                                    cITSSkinFilter* filter, bool append, uint32 limit) {
    if (!append) found.clear();
    EnsureLoaded();
    if (mSkinTones.empty()) return;
    for (std::map<cGZPersistResourceKey, cSkinEntryRef<cITSSkinTone> >::iterator it = mSkinTones.begin(); it != mSkinTones.end() && limit; ++it) {
        cITSSkinTone* entry = it->second;
        if (filter->Matches(entry->GetResource())) {
            found.push_back(entry);
            limit--;
        }
    }
}

void cTSSkinCatalog::FindHairTones(std::vector<cITSHairTone*, cRZAllocator<cITSHairTone*> >& found,
                                    cITSSkinFilter* filter, bool append, uint32 limit) {
    if (!append) found.clear();
    EnsureLoaded();
    if (mHairTones.empty()) return;
    for (std::map<cGZPersistResourceKey, cSkinEntryRef<cITSHairTone> >::iterator it = mHairTones.begin(); it != mHairTones.end() && limit; ++it) {
        cITSHairTone* entry = it->second;
        if (filter->Matches(entry->GetResource())) {
            found.push_back(entry);
            limit--;
        }
    }
}

void cTSSkinCatalog::FindNeutralParts(std::vector<cITSNeutralPart*, cRZAllocator<cITSNeutralPart*> >& found,
                                    cITSSkinFilter* filter, bool append, uint32 limit) {
    if (!append) found.clear();
    EnsureLoaded();
    if (mNeutralParts.empty()) return;
    for (std::map<cGZPersistResourceKey, cSkinEntryRef<cITSNeutralPart> >::iterator it = mNeutralParts.begin(); it != mNeutralParts.end() && limit; ++it) {
        cITSNeutralPart* entry = it->second;
        if (filter->Matches(entry->GetResource())) {
            found.push_back(entry);
            limit--;
        }
    }
}

void cTSSkinCatalog::FindPartRegionMasks(std::vector<cITSPartRegionMask*, cRZAllocator<cITSPartRegionMask*> >& found,
                                    cITSSkinFilter* filter, bool append, uint32 limit) {
    if (!append) found.clear();
    EnsureLoaded();
    if (mPartRegionMasks.empty()) return;
    for (std::map<cGZPersistResourceKey, cSkinEntryRef<cITSPartRegionMask> >::iterator it = mPartRegionMasks.begin(); it != mPartRegionMasks.end() && limit; ++it) {
        cITSPartRegionMask* entry = it->second;
        if (filter->Matches(entry->GetResource())) {
            found.push_back(entry);
            limit--;
        }
    }
}

void cTSSkinCatalog::FindPartArchetypes(std::vector<cITSPartArchetype*, cRZAllocator<cITSPartArchetype*> >& found,
                                    cITSSkinFilter* filter, bool append, uint32 limit) {
    if (!append) found.clear();
    EnsureLoaded();
    if (mPartArchetypes.empty()) return;
    for (std::map<cGZPersistResourceKey, cSkinEntryRef<cITSPartArchetype> >::iterator it = mPartArchetypes.begin(); it != mPartArchetypes.end() && limit; ++it) {
        cITSPartArchetype* entry = it->second;
        if (filter->Matches(entry->GetResource())) {
            found.push_back(entry);
            limit--;
        }
    }
}

void cTSSkinCatalog::FindPartModifiers(std::vector<cITSPartModifier*, cRZAllocator<cITSPartModifier*> >& found,
                                    cITSSkinFilter* filter, bool append, uint32 limit) {
    if (!append) found.clear();
    EnsureLoaded();
    if (mPartModifiers.empty()) return;
    for (std::map<cGZPersistResourceKey, cSkinEntryRef<cITSPartModifier> >::iterator it = mPartModifiers.begin(); it != mPartModifiers.end() && limit; ++it) {
        cITSPartModifier* entry = it->second;
        if (filter->Matches(entry->GetResource())) {
            found.push_back(entry);
            limit--;
        }
    }
}

void cTSSkinCatalog::FindBodyOptions(std::vector<cITSBodyOption*, cRZAllocator<cITSBodyOption*> >& found,
                                    cITSSkinFilter* filter, bool append, uint32 limit) {
    if (!append) found.clear();
    EnsureLoaded();
    if (mBodyOptions.empty()) return;
    for (std::map<cGZPersistResourceKey, cSkinEntryRef<cITSBodyOption> >::iterator it = mBodyOptions.begin(); it != mBodyOptions.end() && limit; ++it) {
        cITSBodyOption* entry = it->second;
        if (filter->Matches(entry->GetResource())) {
            found.push_back(entry);
            limit--;
        }
    }
}

void cTSSkinCatalog::QueryNeutralParts(std::vector<cITSNeutralPart*, cRZAllocator<cITSNeutralPart*> >& found, unsigned char ages, unsigned char genders, unsigned char species,
                               uint16 parts) {
    found.clear();
    EnsureLoaded();
    if (mNeutralParts.empty()) return;
    for (std::map<cGZPersistResourceKey, cSkinEntryRef<cITSNeutralPart> >::iterator it = mNeutralParts.begin(); it != mNeutralParts.end(); ++it) {
        cITSNeutralPart* entry = it->second;
        if ((ages & entry->GetResource()->GetAges()) && (genders & entry->GetResource()->GetGenders())
            && (!species || !entry->GetResource()->GetSpecies() || (species & entry->GetResource()->GetSpecies()))
            && (!parts || !entry->GetResource()->GetParts() || (parts & entry->GetResource()->GetParts()))) {
            found.push_back(entry);
        }
    }
}

void cTSSkinCatalog::QuerySkinTones(std::vector<cITSSkinTone*, cRZAllocator<cITSSkinTone*> >& found, unsigned char ages, unsigned char genders, unsigned char species,
                               uint32 products, const cSkinID* family) {
    found.clear();
    EnsureLoaded();
    if (mSkinTones.empty()) return;
    for (std::map<cGZPersistResourceKey, cSkinEntryRef<cITSSkinTone> >::iterator it = mSkinTones.begin(); it != mSkinTones.end(); ++it) {
        cITSSkinTone* entry = it->second;
        if ((ages & entry->GetResource()->GetAges()) && (genders & entry->GetResource()->GetGenders())
            && (!species || !entry->GetResource()->GetSpecies() || (species & entry->GetResource()->GetSpecies()))
            && (!products || !entry->GetResource()->GetProducts() || (products & entry->GetResource()->GetProducts()))
            && (!family || *family == entry->GetResource()->GetFamily())) {
            found.push_back(entry);
        }
    }
}

void cTSSkinCatalog::QueryHairTones(std::vector<cITSHairTone*, cRZAllocator<cITSHairTone*> >& found, unsigned char ages, unsigned char genders, unsigned char species,
                               uint32 products, const cSkinID* family) {
    found.clear();
    EnsureLoaded();
    if (mHairTones.empty()) return;
    for (std::map<cGZPersistResourceKey, cSkinEntryRef<cITSHairTone> >::iterator it = mHairTones.begin(); it != mHairTones.end(); ++it) {
        cITSHairTone* entry = it->second;
        if ((ages & entry->GetResource()->GetAges()) && (genders & entry->GetResource()->GetGenders())
            && (!species || !entry->GetResource()->GetSpecies() || (species & entry->GetResource()->GetSpecies()))
            && (!products || !entry->GetResource()->GetProducts() || (products & entry->GetResource()->GetProducts()))
            && (!family || *family == entry->GetResource()->GetFamily())) {
            found.push_back(entry);
        }
    }
}

void cTSSkinCatalog::QueryPartRegionMasks(std::vector<cITSPartRegionMask*, cRZAllocator<cITSPartRegionMask*> >& found, unsigned char ages, unsigned char genders, unsigned char species,
                               uint16 parts, const cSkinID* family) {
    found.clear();
    EnsureLoaded();
    if (mPartRegionMasks.empty()) return;
    for (std::map<cGZPersistResourceKey, cSkinEntryRef<cITSPartRegionMask> >::iterator it = mPartRegionMasks.begin(); it != mPartRegionMasks.end(); ++it) {
        cITSPartRegionMask* entry = it->second;
        if ((ages & entry->GetResource()->GetAges()) && (genders & entry->GetResource()->GetGenders())
            && (!species || !entry->GetResource()->GetSpecies() || (species & entry->GetResource()->GetSpecies()))
            && (!parts || !entry->GetResource()->GetParts() || (parts & entry->GetResource()->GetParts()))
            && (!family || entry->GetFamily() == *family)) {
            found.push_back(entry);
        }
    }
}

void cTSSkinCatalog::QueryPartArchetypes(std::vector<cITSPartArchetype*, cRZAllocator<cITSPartArchetype*> >& found, unsigned char ages, unsigned char genders, unsigned char species,
                               uint16 parts, const cSkinID* family) {
    found.clear();
    EnsureLoaded();
    if (mPartArchetypes.empty()) return;
    for (std::map<cGZPersistResourceKey, cSkinEntryRef<cITSPartArchetype> >::iterator it = mPartArchetypes.begin(); it != mPartArchetypes.end(); ++it) {
        cITSPartArchetype* entry = it->second;
        if ((ages & entry->GetResource()->GetAges()) && (genders & entry->GetResource()->GetGenders())
            && (!species || !entry->GetResource()->GetSpecies() || (species & entry->GetResource()->GetSpecies()))
            && (!parts || !entry->GetResource()->GetParts() || (parts & entry->GetResource()->GetParts()))
            && (!family || entry->GetFamily() == *family)) {
            found.push_back(entry);
        }
    }
}

void cTSSkinCatalog::QueryPartModifiers(std::vector<cITSPartModifier*, cRZAllocator<cITSPartModifier*> >& found, unsigned char ages, unsigned char genders, unsigned char species,
                               uint16 parts, const cSkinID* family) {
    found.clear();
    EnsureLoaded();
    if (mPartModifiers.empty()) return;
    for (std::map<cGZPersistResourceKey, cSkinEntryRef<cITSPartModifier> >::iterator it = mPartModifiers.begin(); it != mPartModifiers.end(); ++it) {
        cITSPartModifier* entry = it->second;
        if ((ages & entry->GetResource()->GetAges()) && (genders & entry->GetResource()->GetGenders())
            && (!species || !entry->GetResource()->GetSpecies() || (species & entry->GetResource()->GetSpecies()))
            && (!parts || !entry->GetResource()->GetParts() || (parts & entry->GetResource()->GetParts()))
            && (!family || entry->GetFamily() == *family)) {
            found.push_back(entry);
        }
    }
}

void cTSSkinCatalog::QueryBodyOptions(std::vector<cITSBodyOption*, cRZAllocator<cITSBodyOption*> >& found, unsigned char ages, unsigned char genders, unsigned char species,
                               uint16 parts, const cSkinID* family) {
    found.clear();
    EnsureLoaded();
    if (mBodyOptions.empty()) return;
    for (std::map<cGZPersistResourceKey, cSkinEntryRef<cITSBodyOption> >::iterator it = mBodyOptions.begin(); it != mBodyOptions.end(); ++it) {
        cITSBodyOption* entry = it->second;
        if ((ages & entry->GetResource()->GetAges()) && (genders & entry->GetResource()->GetGenders())
            && (!species || !entry->GetResource()->GetSpecies() || (species & entry->GetResource()->GetSpecies()))
            && (!parts || !entry->GetResource()->GetParts() || (parts & entry->GetResource()->GetParts()))
            && (!family || entry->GetFamily() == *family)) {
            found.push_back(entry);
        }
    }
}

bool cTSSkinCatalog::HasSkinTone(const cSkinID& id) {
    EnsureLoaded();
    std::map<cGZPersistResourceKey, cSkinEntryRef<cITSSkinTone> >::iterator it, end;
    for (it = mSkinTones.begin(), end = mSkinTones.end(); it != end; ++it) {
        cITSSkinTone* entry = it->second;
        if (entry && entry->GetID() == id) return true;
    }
    return false;
}

bool cTSSkinCatalog::HasHairTone(const cSkinID& id) {
    EnsureLoaded();
    std::map<cGZPersistResourceKey, cSkinEntryRef<cITSHairTone> >::iterator it, end;
    for (it = mHairTones.begin(), end = mHairTones.end(); it != end; ++it) {
        cITSHairTone* entry = it->second;
        if (entry && entry->GetID() == id) return true;
    }
    return false;
}

// Not matching yet
bool cTSSkinCatalog::RemoveResource(cITSSkinResource* resource) {
    EnsureLoaded();
    cSkinEntryRef<cITSSkinResource> hold(resource);
    cGZPersistResourceKey key = resource->GetKey();
    if (!key.mInstance || !key.mGroup) return false;
    if (resource->GetType() == 1) return false;
    cITSStateRegistry* registry = GetStateRegistry();
    cIStateRecord* record = 0;
    registry->GetStore()->FindRecord(key, &record);
    bool removed = registry->RemoveKey(key);
    ReportRemoval(record, key);
    if (!removed) return false;
    if (record) record->Close();
    // Type 1 (body parts, kept in groups) is not written yet.
    switch (resource->GetType()) {
    case 2:
        if (mSkinTones.find(key) != mSkinTones.end()) mSkinTones.erase(mSkinTones.find(key));
        break;
    case 3:
        if (mHairTones.find(key) != mHairTones.end()) mHairTones.erase(mHairTones.find(key));
        break;
    case 4:
        if (mTextureOverlays.find(key) != mTextureOverlays.end()) mTextureOverlays.erase(mTextureOverlays.find(key));
        break;
    case 5:
        if (mMeshOverlays.find(key) != mMeshOverlays.end()) mMeshOverlays.erase(mMeshOverlays.find(key));
        break;
    case 6:
        if (mNeutralParts.find(key) != mNeutralParts.end()) mNeutralParts.erase(mNeutralParts.find(key));
        break;
    case 7:
        if (mPartRegionMasks.find(key) != mPartRegionMasks.end()) mPartRegionMasks.erase(mPartRegionMasks.find(key));
        break;
    case 8:
        if (mPartArchetypes.find(key) != mPartArchetypes.end()) mPartArchetypes.erase(mPartArchetypes.find(key));
        break;
    case 9:
        if (mPartModifiers.find(key) != mPartModifiers.end()) mPartModifiers.erase(mPartModifiers.find(key));
        break;
    case 10:
        if (mBodyOptions.find(key) != mBodyOptions.end()) mBodyOptions.erase(mBodyOptions.find(key));
        break;
    }
    return true;
}

}  // namespace nTSCASCore
