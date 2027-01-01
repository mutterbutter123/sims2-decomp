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
    cSkinEntryRef(T* other = 0) : mPtr(other) {
        if (mPtr) mPtr->AddRef();
    }
    // Not matching yet for the entry types used here
    ~cSkinEntryRef() {
        if (mPtr) mPtr->Release();
    }
    cSkinEntryRef& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    operator T*() const { return mPtr; }
    T* mPtr;
};

// Owning pointer that takes its own reference when copied.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* other) : mPtr(other) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    T* mPtr;
};

// An object the catalog keeps a list of.
class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void Object03();
    virtual void Object04();
    virtual void Object05();
    virtual void Object06();
    virtual void Object07();
    virtual void Object08();
    virtual void Object09();
    virtual void Object10();
    virtual void Apply(uint32 value);  // guess
    virtual void Object12();
    virtual void Object13();
    virtual void Object14();
    virtual uint32 GetGUID();  // guess
};

class cITSSkinCatalog : public cIGZUnknown {  // guess
public:
    virtual uint32 GetResourceCount(uint32 type);  // guess
    virtual uint32 GetTotalResourceCount();        // guess
    virtual cITSSkinEntry* FindEntry94(uint32 key);  // guess
    virtual cITSSkinEntry* FindEntry9c(uint32 key);  // guess
    virtual void Catalog07();
    virtual bool RemoveResource(cITSSkinResource* resource);  // guess
    virtual void Catalog09();
    virtual void Catalog10();
    virtual void Catalog11();
    virtual void FindEntries(std::vector<cITSSkinEntry*, cRZAllocator<cITSSkinEntry*> >& found, cITSSkinFilter* filter, bool append, uint32 limit);  // guess
    virtual void FindResources(std::vector<cITSSkinResource*, cRZAllocator<cITSSkinResource*> >& found, cITSSkinFilter* filter, bool append, uint32 limit);  // guess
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
    virtual void FindOverlays(std::vector<cITSSkinResource*, cRZAllocator<cITSSkinResource*> >& found, cITSSkinFilter* filter, bool append, uint32 limit);  // guess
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
    virtual void Catalog37();
    virtual bool PickRandomEntry(cGZPersistResourceKey& key, cITSSkinFilter* filter);     // guess
    virtual bool PickRandomResource(cGZPersistResourceKey& key, cITSSkinFilter* filter);  // guess
    virtual bool AddObject(cITSObject* object, bool select);  // guess
    virtual bool RemoveObject(cITSObject* object);            // guess
    virtual bool HasObject(cITSObject* object);               // guess
    virtual void Catalog43();
    virtual bool ApplyToCurrentObject(uint32 value);  // guess
};

class cTSSkinCatalogService {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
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
    virtual uint32 GetResourceCount(uint32 type);
    virtual uint32 GetTotalResourceCount();
    virtual cITSSkinEntry* FindEntry94(uint32 key);
    virtual cITSSkinEntry* FindEntry9c(uint32 key);
    virtual void FindOverlays(std::vector<cITSSkinResource*, cRZAllocator<cITSSkinResource*> >& found, cITSSkinFilter* filter, bool append, uint32 limit);
    virtual bool PickRandomEntry(cGZPersistResourceKey& key, cITSSkinFilter* filter);
    virtual bool PickRandomResource(cGZPersistResourceKey& key, cITSSkinFilter* filter);
    virtual bool AddObject(cITSObject* object, bool select);
    virtual bool RemoveObject(cITSObject* object);
    virtual bool HasObject(cITSObject* object);
    virtual bool ApplyToCurrentObject(uint32 value);

    void SelectObject(cITSObject* object);  // guess
    void EnsureLoaded();  // guess
    void InsertTextureOverlay(cITSTextureOverlay* entry);  // guess
    void InsertMeshOverlay(cITSMeshOverlay* entry);  // guess
    void InsertSkinTone(cITSSkinTone* entry);  // guess
    void InsertHairTone(cITSHairTone* entry);  // guess
    void InsertNeutralPart(cITSNeutralPart* entry);  // guess
    void InsertPartRegionMask(cITSPartRegionMask* entry);  // guess
    void InsertPartArchetype(cITSPartArchetype* entry);  // guess
    void InsertPartModifier(cITSPartModifier* entry);  // guess
    void InsertBodyOption(cITSBodyOption* entry);  // guess

    bool mbLoaded;  // guess
    uint32 mLoadedCount;  // guess
    uint32 mUnknown28;  // guess
    std::vector<cRefHolder<cITSObject> > mObjects;  // 0x2c, guess
    int mCurrentObject;  // 0x38, guess
    std::map<cGZPersistResourceKey, cSkinEntryRef<cITSTextureOverlay> > mTextureOverlays;  // guess
    std::map<cGZPersistResourceKey, cSkinEntryRef<cITSMeshOverlay> > mMeshOverlays;  // guess
    std::map<cGZPersistResourceKey, cSkinEntryRef<cITSSkinTone> > mSkinTones;  // guess
    std::map<cGZPersistResourceKey, cSkinEntryRef<cITSHairTone> > mHairTones;  // guess
    std::map<cGZPersistResourceKey, cSkinEntryRef<cITSSkinEntry> > mBodyParts;  // 0x5c, guess
    uint32 mUnknown64[2];  // guess
    std::map<cGZPersistResourceKey, cSkinEntryRef<cITSNeutralPart> > mNeutralParts;  // guess
    std::map<cGZPersistResourceKey, cSkinEntryRef<cITSPartRegionMask> > mPartRegionMasks;  // guess
    std::map<cGZPersistResourceKey, cSkinEntryRef<cITSPartArchetype> > mPartArchetypes;  // guess
    std::map<cGZPersistResourceKey, cSkinEntryRef<cITSPartModifier> > mPartModifiers;  // guess
    std::map<cGZPersistResourceKey, cSkinEntryRef<cITSBodyOption> > mBodyOptions;  // guess
    std::map<uint32, cITSSkinEntry*> mEntries94;  // 0x94, guess
    std::map<uint32, cITSSkinEntry*> mEntries9c;  // 0x9c, guess
    uint32 mUnknownA4[3];  // guess
    cRZRandom mRandom;     // 0xb0, guess
    uint32 mUnknownBc[3];  // guess
};

}  // namespace nTSCASCore
