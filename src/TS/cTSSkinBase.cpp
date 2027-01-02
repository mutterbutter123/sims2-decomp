// cTSSkinBase: the shared base of the Create-a-Sim skin catalog entries.
#include <cstring>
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

const cGZPersistResourceKey& GetZeroResourceKey();  // guess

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
    virtual void Skin21();
    virtual void Skin22(); virtual void Skin23(); virtual void Skin24();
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
    char mUnknown44[0x4];     // guess: +0x44
    cGZPersistResourceKey mCreator;  // guess: +0x48
    char mUnknown58[0x20];    // guess: +0x58
};

bool cTSSkinBase::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x51f85085:
        *out = static_cast<cIGZSelfDescribing*>(this);
        AddRef();
        return true;
    case 0xb1096a8c:
        *out = static_cast<cITSBinableResource*>(this);
        AddRef();
        return true;
    case 1:
    case 0x456b8f1d:
    case 0x8c1571d6:
        *out = this;
        AddRef();
        return true;
    default:
        return false;
    }
}

uint32 cTSSkinBase::Release() {
    if (mUnknown0c <= 1) {
        delete this;
        return 0;
    }
    return --mUnknown0c;
}

void cTSSkinBase::SetProduct(uint16 product) {
    const cGZPersistResourceKey& creator = GetCreator();
    const cGZPersistResourceKey& zero = GetZeroResourceKey();
    if (memcmp(&creator, &zero, sizeof(cGZPersistResourceKey)) == 0)
        mProduct = product;
    else
        mProduct = 0;
}

void cTSSkinBase::SetCreator(const cGZPersistResourceKey& creator) {
    mCreator = creator;
    if (memcmp(&creator, &GetZeroResourceKey(), sizeof(creator)) != 0)
        mProduct = 0;
}

// Not matching yet
cTSSkinBase::~cTSSkinBase() {}

bool cTSSkinBase::GetDescription(cIGZString& out) {
    cRZString text;
    text.FromChar(GetName());
    out.Append(text);
    return true;
}

void cTSSkinBase::CopyFrom(cTSSimOutfitData* data) {
    SetAge(data->GetAge());
    SetGender(data->GetGender());
    SetUnknownFlag(data->GetUnknownFlag());
    SetUnknownValue22(data->GetUnknownValue22());
    SetUnknownValue23(data->GetUnknownValue23());
    SetUnknownValue25(data->GetUnknownValue25());
    SetGenetic(data->GetGenetic());
    SetName(data->GetName());
    SetUnknownType(data->GetType());
    SetCreator(data->GetCreator());
    SetFamily(data->GetFamily());
    SetKey(data->GetKey());
    SetUnknown10(data->GetUnknown10());
    SetProduct(data->GetProduct());
    SetPriority(data->GetPriority());
}

}  // namespace nTSCASCore
