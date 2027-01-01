// Special outfit fragment filter.
#include "IGZUnknown.h"

// guess: class, member and method names are inferred from the code.

namespace nTSCASCore {

struct cGZPersistResourceKey {  // guess
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cITSFragment {  // guess
public:
    virtual void Fragment00();
    virtual void Fragment01();
    virtual void Fragment02();
    virtual void Fragment03();
    virtual void Fragment04();
    virtual void Fragment05();
    virtual void Fragment06();
    virtual void Fragment07();
    virtual void Fragment08();
    virtual void Fragment09();
    virtual void Fragment10();
    virtual void Fragment11();
    virtual void Fragment12();
    virtual void Fragment13();
    virtual void Fragment14();
    virtual void Fragment15();
    virtual void Fragment16();
    virtual void Fragment17();
    virtual void Fragment18();
    virtual cGZPersistResourceKey* GetKey();  // slot 19
    virtual void Fragment20();
    virtual void* GetSomething();  // slot 21
};

class cITSFragmentValue {  // guess
public:
    virtual void Value00();
    virtual void Value01();
    virtual void Value02();
    virtual void* GetValue();  // slot 3
};

struct cFragFilterItem {  // guess
    cITSFragment* mFragment;         // +0x00
    cITSFragmentValue* mField04;     // +0x04
    void* mField08;                  // +0x08
    cITSFragmentValue* mField0c;     // +0x0c
    cITSFragmentValue* mField10;     // +0x10
    cITSFragmentValue* mField14;     // +0x14
    cITSFragmentValue* mField18;     // +0x18
    cITSFragmentValue* mField1c;     // +0x1c
    cITSFragmentValue* mField20;     // +0x20
    bool mField24;                   // +0x24
};

class cITSFragEntryFilter {
public:
    virtual void Entry00();               // slot 0
    virtual bool AcceptItem(void* item);  // slot 1
};

class cTSSimFragmentFilterBase : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSSimFragmentFilterBase();

    char mBase04[0x10];  // guess
};

class cTSAGSFragFilter : public cTSSimFragmentFilterBase, public cITSFragEntryFilter {
public:
    bool CheckFragment(void* value);    // guess

    char mPad18[0x10];  // guess
};

class cTSSpecialOutfitFragFilter : public cTSAGSFragFilter {
public:
    cTSSpecialOutfitFragFilter();
    virtual bool Accept(void* fragment);
    virtual bool Handle(void* value);
    virtual bool AcceptItem(void* item);

    bool mSpecial;               // +0x28, guess
    char mPad29[3];              // guess
    cGZPersistResourceKey mKey;  // +0x2c, guess
    char mPad3c[0x28];           // guess
};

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
        return Handle(entry->mField0c->GetValue());
    if (entry->mField20)
        return Handle(entry->mField20->GetValue());
    if (entry->mField1c)
        return Handle(entry->mField1c->GetValue());
    if (entry->mField10)
        return Handle(entry->mField10->GetValue());
    if (entry->mField08)
        return Handle(entry->mField08);
    if (entry->mField04)
        return Handle(entry->mField04->GetValue());
    if (entry->mField18)
        return Handle(entry->mField18->GetValue());
    return false;
}

// Not matching yet
cTSSpecialOutfitFragFilter::cTSSpecialOutfitFragFilter() {}

}  // namespace nTSCASCore
