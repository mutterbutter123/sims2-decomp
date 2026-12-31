// cTSSkinCatalog: the catalog of skin tones, hair tones, overlays and body part data for Create-a-Sim.
#pragma once

#include <string.h>
#include <map>
#include <vector>
#include "cGZDBSegmentDirectoryFiles.h"

inline bool operator<(const cGZPersistResourceKey& a, const cGZPersistResourceKey& b) {
    if (a.mType != b.mType) return a.mType < b.mType;
    if (a.mGroup != b.mGroup) return a.mGroup < b.mGroup;
    if (a.mInstanceHigh != b.mInstanceHigh) return a.mInstanceHigh < b.mInstanceHigh;
    return a.mInstance < b.mInstance;
}

class cIStateRecord : public cIGZUnknown {  // guess
public:
    virtual void Record03();
    virtual void Record04();
    virtual void Record05();
    virtual void Record06();
    virtual void Record07();
    virtual void Record08();
    virtual void Record09();
    virtual void Close();  // guess
};

class cIStateStore : public cIGZUnknown {  // guess
public:
    virtual void Store03();
    virtual void Store04();
    virtual void Store05();
    virtual void Store06();
    virtual void Store07();
    virtual void Store08();
    virtual void Store09();
    virtual void Store10();
    virtual void Store11();
    virtual void Store12();
    virtual void Store13();
    virtual void Store14();
    virtual void Store15();
    virtual void Store16();
    virtual void Store17();
    virtual void Store18();
    virtual void Store19();
    virtual void Store20();
    virtual void Store21();
    virtual void Store22();
    virtual void Store23();
    virtual void Store24();
    virtual void Store25();
    virtual void Store26();
    virtual void Store27();
    virtual void Store28();
    virtual void Store29();
    virtual void Store30();
    virtual void Store31();
    virtual void Store32();
    virtual void Store33();
    virtual bool FindRecord(const cGZPersistResourceKey& key, cIStateRecord** record);  // guess
};

class cITSStateRegistry : public cIGZUnknown {  // guess
public:
    virtual cIStateStore* GetStore();  // guess
    virtual void Registry04();
    virtual void Registry05();
    virtual void Registry06();
    virtual void Registry07();
    virtual void Registry08();
    virtual void Registry09();
    virtual void Registry10();
    virtual void Registry11();
    virtual void Registry12();
    virtual void Registry13();
    virtual void Registry14();
    virtual void Registry15();
    virtual void Registry16();
    virtual bool RemoveKey(const cGZPersistResourceKey& key);  // guess
};

cITSStateRegistry* GetStateRegistry();  // guess
void ReportRemoval(cIStateRecord* record, const cGZPersistResourceKey& key);  // guess

namespace nTSCASCore {

struct cSkinID {  // guess
    bool operator==(const cSkinID& other) const { return memcmp(this, &other, sizeof(*this)) == 0; }
    uint32 mData[4];  // guess
};

class cITSSkinResource : public cIGZUnknown {  // guess
public:
    virtual const cGZPersistResourceKey GetKey();  // guess
    virtual void Resource04();
    virtual void Resource05();
    virtual void Resource06();
    virtual void Resource07();
    virtual void Resource08();
    virtual void Resource09();
    virtual void Resource10();
    virtual void Resource11();
    virtual uint32 GetType();  // guess
    virtual void Resource13();
    virtual void Resource14();
    virtual void Resource15();
    virtual const cSkinID& GetFamily();  // guess
    virtual void Resource17();
    virtual void Resource18();
    virtual uint32 GetAges();          // guess
    virtual uint32 GetGenders();       // guess
    virtual uint32 GetSpecies();       // guess
    virtual uint32 GetParts();         // guess
    virtual void Resource23();
    virtual void Resource24();
    virtual uint32 GetProducts();  // guess
};

class cITSSkinEntry : public cIGZUnknown {  // guess
public:
    virtual cITSSkinResource* GetResource();  // guess
    virtual const cSkinID& GetID();           // guess
};

class cITSTextureOverlay : public cITSSkinEntry {};  // guess
class cITSMeshOverlay : public cITSSkinEntry {};  // guess
class cITSSkinTone : public cITSSkinEntry {};  // guess
class cITSHairTone : public cITSSkinEntry {};  // guess
class cITSNeutralPart : public cITSSkinEntry {};  // guess
class cITSPartRegionMask : public cITSSkinEntry {  // guess
public:
    virtual const cSkinID& GetFamily();  // guess
};
class cITSPartArchetype : public cITSSkinEntry {  // guess
public:
    virtual void Entry05();
    virtual const cSkinID& GetFamily();  // guess
};
class cITSPartModifier : public cITSSkinEntry {  // guess
public:
    virtual void Entry05();
    virtual void Entry06();
    virtual void Entry07();
    virtual void Entry08();
    virtual void Entry09();
    virtual const cSkinID& GetFamily();  // guess
};
class cITSBodyOption : public cITSSkinEntry {  // guess
public:
    virtual void Entry05();
    virtual const cSkinID& GetFamily();  // guess
};

class cITSSkinFilter : public cIGZUnknown {  // guess
public:
    virtual bool Matches(cITSSkinResource* resource);  // guess
};

// Owning pointer to a catalog entry.
template <class T>
class cSkinEntryRef {  // guess
public:
    cSkinEntryRef() : mPtr(0) {}
    cSkinEntryRef(T* other) : mPtr(other) {
        if (mPtr) mPtr->AddRef();
    }
    ~cSkinEntryRef() {
        if (mPtr) mPtr->Release();
    }
    cSkinEntryRef& operator=(T* other) {
        T* old = mPtr;
        if (other != old) {
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSSkinCatalog : public cIGZUnknown {  // guess
public:
    virtual void Catalog03();
    virtual void Catalog04();
    virtual void Catalog05();
    virtual void Catalog06();
    virtual void Catalog07();
    virtual bool RemoveResource(cITSSkinResource* resource);  // guess
    virtual void Catalog09();
    virtual void Catalog10();
    virtual void Catalog11();
    virtual void Catalog12();
    virtual void Catalog13();
    virtual void QuerySkinTones(std::vector<cITSSkinTone*, cRZAllocator<cITSSkinTone*> >& found, unsigned char ages, unsigned char genders, unsigned char species,
                               uint32 products, const cSkinID* family);  // guess
    virtual void FindSkinTones(std::vector<cITSSkinTone*, cRZAllocator<cITSSkinTone*> >& found,
            cITSSkinFilter* filter, bool append, uint32 limit);  // guess
    virtual bool HasSkinTone(const cSkinID& id);  // guess
    virtual void QueryHairTones(std::vector<cITSHairTone*, cRZAllocator<cITSHairTone*> >& found, unsigned char ages, unsigned char genders, unsigned char species,
                               uint32 products, const cSkinID* family);  // guess
    virtual void FindHairTones(std::vector<cITSHairTone*, cRZAllocator<cITSHairTone*> >& found,
            cITSSkinFilter* filter, bool append, uint32 limit);  // guess
    virtual bool HasHairTone(const cSkinID& id);  // guess
    virtual void Catalog20();
    virtual void Catalog21();
    virtual void Catalog22();
    virtual void Catalog23();
    virtual void FindMeshOverlays(std::vector<cITSMeshOverlay*, cRZAllocator<cITSMeshOverlay*> >& found,
            cITSSkinFilter* filter, bool append, uint32 limit);  // guess
    virtual void Catalog25();
    virtual void FindTextureOverlays(std::vector<cITSTextureOverlay*, cRZAllocator<cITSTextureOverlay*> >& found,
            cITSSkinFilter* filter, bool append, uint32 limit);  // guess
    virtual void QueryNeutralParts(std::vector<cITSNeutralPart*, cRZAllocator<cITSNeutralPart*> >& found, unsigned char ages, unsigned char genders, unsigned char species,
                               uint16 parts);  // guess
    virtual void FindNeutralParts(std::vector<cITSNeutralPart*, cRZAllocator<cITSNeutralPart*> >& found,
            cITSSkinFilter* filter, bool append, uint32 limit);  // guess
    virtual void QueryPartRegionMasks(std::vector<cITSPartRegionMask*, cRZAllocator<cITSPartRegionMask*> >& found, unsigned char ages, unsigned char genders, unsigned char species,
                               uint16 parts, const cSkinID* family);  // guess
    virtual void FindPartRegionMasks(std::vector<cITSPartRegionMask*, cRZAllocator<cITSPartRegionMask*> >& found,
            cITSSkinFilter* filter, bool append, uint32 limit);  // guess
    virtual void QueryPartArchetypes(std::vector<cITSPartArchetype*, cRZAllocator<cITSPartArchetype*> >& found, unsigned char ages, unsigned char genders, unsigned char species,
                               uint16 parts, const cSkinID* family);  // guess
    virtual void FindPartArchetypes(std::vector<cITSPartArchetype*, cRZAllocator<cITSPartArchetype*> >& found,
            cITSSkinFilter* filter, bool append, uint32 limit);  // guess
    virtual void QueryPartModifiers(std::vector<cITSPartModifier*, cRZAllocator<cITSPartModifier*> >& found, unsigned char ages, unsigned char genders, unsigned char species,
                               uint16 parts, const cSkinID* family);  // guess
    virtual void FindPartModifiers(std::vector<cITSPartModifier*, cRZAllocator<cITSPartModifier*> >& found,
            cITSSkinFilter* filter, bool append, uint32 limit);  // guess
    virtual void QueryBodyOptions(std::vector<cITSBodyOption*, cRZAllocator<cITSBodyOption*> >& found, unsigned char ages, unsigned char genders, unsigned char species,
                               uint16 parts, const cSkinID* family);  // guess
    virtual void FindBodyOptions(std::vector<cITSBodyOption*, cRZAllocator<cITSBodyOption*> >& found,
            cITSSkinFilter* filter, bool append, uint32 limit);  // guess
};

class cTSSkinCatalogService {  // guess
public:
    virtual void Service00();
};

class cTSSkinCatalogTarget {  // guess
public:
    virtual void Target00();
    uint32 mUnknown08[5];  // guess
};

class cTSSkinCatalog : public cTSSkinCatalogService, public cTSSkinCatalogTarget, public cITSSkinCatalog {
public:
    cTSSkinCatalog();
    static cTSSkinCatalog* Create();  // guess

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    virtual void FindTextureOverlays(std::vector<cITSTextureOverlay*, cRZAllocator<cITSTextureOverlay*> >& found,
            cITSSkinFilter* filter, bool append, uint32 limit);
    virtual void FindMeshOverlays(std::vector<cITSMeshOverlay*, cRZAllocator<cITSMeshOverlay*> >& found,
            cITSSkinFilter* filter, bool append, uint32 limit);
    virtual void FindSkinTones(std::vector<cITSSkinTone*, cRZAllocator<cITSSkinTone*> >& found,
            cITSSkinFilter* filter, bool append, uint32 limit);
    virtual void FindHairTones(std::vector<cITSHairTone*, cRZAllocator<cITSHairTone*> >& found,
            cITSSkinFilter* filter, bool append, uint32 limit);
    virtual void FindNeutralParts(std::vector<cITSNeutralPart*, cRZAllocator<cITSNeutralPart*> >& found,
            cITSSkinFilter* filter, bool append, uint32 limit);
    virtual void FindPartRegionMasks(std::vector<cITSPartRegionMask*, cRZAllocator<cITSPartRegionMask*> >& found,
            cITSSkinFilter* filter, bool append, uint32 limit);
    virtual void FindPartArchetypes(std::vector<cITSPartArchetype*, cRZAllocator<cITSPartArchetype*> >& found,
            cITSSkinFilter* filter, bool append, uint32 limit);
    virtual void FindPartModifiers(std::vector<cITSPartModifier*, cRZAllocator<cITSPartModifier*> >& found,
            cITSSkinFilter* filter, bool append, uint32 limit);
    virtual void FindBodyOptions(std::vector<cITSBodyOption*, cRZAllocator<cITSBodyOption*> >& found,
            cITSSkinFilter* filter, bool append, uint32 limit);
    virtual void QueryNeutralParts(std::vector<cITSNeutralPart*, cRZAllocator<cITSNeutralPart*> >& found, unsigned char ages, unsigned char genders, unsigned char species,
                               uint16 parts);
    virtual void QuerySkinTones(std::vector<cITSSkinTone*, cRZAllocator<cITSSkinTone*> >& found, unsigned char ages, unsigned char genders, unsigned char species,
                               uint32 products, const cSkinID* family);
    virtual void QueryHairTones(std::vector<cITSHairTone*, cRZAllocator<cITSHairTone*> >& found, unsigned char ages, unsigned char genders, unsigned char species,
                               uint32 products, const cSkinID* family);
    virtual void QueryPartRegionMasks(std::vector<cITSPartRegionMask*, cRZAllocator<cITSPartRegionMask*> >& found, unsigned char ages, unsigned char genders, unsigned char species,
                               uint16 parts, const cSkinID* family);
    virtual void QueryPartArchetypes(std::vector<cITSPartArchetype*, cRZAllocator<cITSPartArchetype*> >& found, unsigned char ages, unsigned char genders, unsigned char species,
                               uint16 parts, const cSkinID* family);
    virtual void QueryPartModifiers(std::vector<cITSPartModifier*, cRZAllocator<cITSPartModifier*> >& found, unsigned char ages, unsigned char genders, unsigned char species,
                               uint16 parts, const cSkinID* family);
    virtual void QueryBodyOptions(std::vector<cITSBodyOption*, cRZAllocator<cITSBodyOption*> >& found, unsigned char ages, unsigned char genders, unsigned char species,
                               uint16 parts, const cSkinID* family);
    virtual bool HasSkinTone(const cSkinID& id);
    virtual bool HasHairTone(const cSkinID& id);
    virtual bool RemoveResource(cITSSkinResource* resource);

    void EnsureLoaded();  // guess

    bool mbLoaded;  // guess
    uint32 mLoadedCount;  // guess
    uint32 mUnknown28[5];  // guess
    std::map<cGZPersistResourceKey, cSkinEntryRef<cITSTextureOverlay> > mTextureOverlays;  // guess
    std::map<cGZPersistResourceKey, cSkinEntryRef<cITSMeshOverlay> > mMeshOverlays;  // guess
    std::map<cGZPersistResourceKey, cSkinEntryRef<cITSSkinTone> > mSkinTones;  // guess
    std::map<cGZPersistResourceKey, cSkinEntryRef<cITSHairTone> > mHairTones;  // guess
    uint32 mUnknown5c[4];  // guess
    std::map<cGZPersistResourceKey, cSkinEntryRef<cITSNeutralPart> > mNeutralParts;  // guess
    std::map<cGZPersistResourceKey, cSkinEntryRef<cITSPartRegionMask> > mPartRegionMasks;  // guess
    std::map<cGZPersistResourceKey, cSkinEntryRef<cITSPartArchetype> > mPartArchetypes;  // guess
    std::map<cGZPersistResourceKey, cSkinEntryRef<cITSPartModifier> > mPartModifiers;  // guess
    std::map<cGZPersistResourceKey, cSkinEntryRef<cITSBodyOption> > mBodyOptions;  // guess
    uint32 mUnknown94[13];  // guess
};

}  // namespace nTSCASCore
