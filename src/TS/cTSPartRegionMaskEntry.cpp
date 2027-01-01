// cTSPartRegionMaskEntry: a Create-a-Sim catalog entry for a face shape.
#include <string>
#include <vector>

#include "IGZUnknown.h"
#include "cRZString.h"
#include "cRZAutoRefCount.h"
#include "cRZAllocator.h"

// guess: class, member and method names here are inferred from behaviour.

struct cGZPersistResourceKey {
    cGZPersistResourceKey() : mType(0), mGroup(0), mInstance(0), mInstanceHigh(0) {}

    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

namespace nTSCASCore {

typedef std::vector<cGZPersistResourceKey, cRZAllocator<cGZPersistResourceKey> > tKeyList;  // guess
typedef std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > tEntryName;  // guess

class cITSPropertySet;

// guess: the entry that CopyFrom reads from; only the getters it calls are named
class cTSSimOutfitData {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Data01();
    virtual void Data02();
    virtual cGZPersistResourceKey GetKey();  // guess
    virtual void Data04(); virtual void Data05(); virtual void Data06(); virtual void Data07();
    virtual void Data08(); virtual void Data09(); virtual void Data10(); virtual void Data11();
    virtual uint32 GetType();                            // guess
    virtual const char* GetName();                       // guess
    virtual uint32 GetUnknown10();                            // guess
    virtual uint16 GetProduct();                         // guess
    virtual const cGZPersistResourceKey& GetCreator();   // guess
    virtual const cGZPersistResourceKey& GetFamily();    // guess
    virtual void Data18();
    virtual uint32 GetAge();                              // guess
    virtual uint32 GetGender();                           // guess
    virtual uint32 GetUnknownFlag();                          // guess
    virtual uint32 GetUnknownValue22();                  // guess
    virtual uint32 GetUnknownValue23();                  // guess
    virtual float GetGenetic();                          // guess
    virtual uint32 GetUnknownValue25();                  // guess
    virtual uint16 GetPriority();                        // guess
};

class cITSSkinEntryBase : public cIGZUnknown {};  // guess
class cITSBinableResource : public cIGZUnknown {};  // guess

class cIGZSelfDescribing : public cIGZUnknown {  // guess
public:
    virtual bool GetDescription(cIGZString& out);  // guess
};

class cTSSkinBase : public cITSSkinEntryBase, public cITSBinableResource, public cIGZSelfDescribing {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cGZPersistResourceKey GetKey();                 // guess
    virtual void SetKey(const cGZPersistResourceKey& key);  // guess
    virtual void Skin05(); virtual void Skin06(); virtual void Skin07(); virtual void Skin08();
    virtual void Skin09(); virtual void Skin10(); virtual void Skin11();
    virtual uint32 GetType();                               // guess
    virtual const char* GetName();                          // guess
    virtual void Skin14();
    virtual void Skin15();
    virtual const cGZPersistResourceKey& GetCreator();      // guess
    virtual void Skin17(); virtual void Skin18(); virtual void Skin19(); virtual void Skin20();
    virtual void Skin21(); virtual void Skin22(); virtual void Skin23(); virtual void Skin24();
    virtual void Skin25(); virtual void Skin26();
    virtual void SetProduct(uint16 product);                // guess
    virtual void WriteToPropertySet(cITSPropertySet* properties, tKeyList& keys);  // guess
    virtual void Skin29();
    virtual ~cTSSkinBase();
    virtual void CopyFrom(cTSSimOutfitData* data);  // guess
    virtual bool GetDescription(cIGZString& out);   // guess

    void SetAge(uint32 age);                                  // guess
    void SetGender(uint32 gender);                            // guess
    void SetUnknownFlag(uint32 flag);                          // guess
    void SetUnknownValue22(uint32 value);                    // guess
    void SetUnknownValue23(uint32 value);                    // guess
    void SetUnknownValue25(uint32 value);                    // guess
    void SetGenetic(float genetic);                          // guess
    void SetName(const char* name);                          // guess
    void SetUnknownType(uint32 type);                        // guess
    void SetCreator(const cGZPersistResourceKey& creator);   // guess
    void SetFamily(const cGZPersistResourceKey& family);     // guess
    void SetUnknown10(uint32 value);                         // guess
    void SetPriority(uint16 priority);                       // guess

    uint32 mUnknown0c;        // guess
    uint16 mUnknown10;        // guess
    uint16 mPriority;         // guess
    uint16 mProduct;          // guess
    char mUnknown16[0x16];    // guess
    tEntryName mName;         // guess: +0x2c
    char mUnknown44[0x34];    // guess
};

class cITSPartRegionMaskEntry : public cIGZUnknown {  // guess
public:
    virtual void Entry03();                              // guess
    virtual const cGZPersistResourceKey& GetShapeKey();  // guess
};

class cTSPartRegionMaskEntry : public cTSSkinBase, public cITSPartRegionMaskEntry {
public:
    virtual ~cTSPartRegionMaskEntry();
    virtual void WriteToPropertySet(cITSPropertySet* properties, tKeyList& keys);  // guess
    virtual void CopyFrom(cTSSimOutfitData* data);                                 // guess

    void SetShapeKey(const cGZPersistResourceKey& key);  // guess

    cGZPersistResourceKey mShapeKey;  // guess: +0x7c
};

// Not matching yet
cTSPartRegionMaskEntry::~cTSPartRegionMaskEntry() {}

void cTSPartRegionMaskEntry::CopyFrom(cTSSimOutfitData* data) {
    cTSSkinBase::CopyFrom(data);
    cRZAutoRefCount<cITSPartRegionMaskEntry> entry;
    data->QueryInterface(0x6c93bf64, reinterpret_cast<void**>(&entry.mPtr));
    if (entry.mPtr) {
        SetShapeKey(entry->GetShapeKey());
    }
}

}  // namespace nTSCASCore
