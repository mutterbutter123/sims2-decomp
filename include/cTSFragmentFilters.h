#pragma once

// Create-a-Sim fragment filters. Class, member and method names are inferred from the code.  // guess

#include "IGZUnknown.h"

namespace nTSCASCore {

struct cGZPersistResourceKey {  // guess
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cITSProperties {  // guess
public:
    virtual void Property00(); virtual void Property01(); virtual void Property02(); virtual void Property03();
    virtual void Property04(); virtual void Property05(); virtual void Property06(); virtual void Property07();
    virtual void Property08(); virtual void Property09(); virtual void Property10(); virtual void Property11();
    virtual void Property12(); virtual void Property13(); virtual void Property14(); virtual void Property15();
    virtual void Property16(); virtual void Property17(); virtual void Property18();
    virtual uint32 GetAges();      // guess: slot 19
    virtual uint32 GetGenders();   // guess: slot 20
    virtual uint32 GetSpecies();   // guess: slot 21
    virtual void Property22(); virtual void Property23(); virtual void Property24();
    virtual uint32 GetExtra();     // guess: slot 25
};

class cITSFragment {  // guess
public:
    virtual void Fragment00(); virtual void Fragment01(); virtual void Fragment02(); virtual void Fragment03();
    virtual void Fragment04(); virtual void Fragment05(); virtual void Fragment06(); virtual void Fragment07();
    virtual void Fragment08(); virtual void Fragment09(); virtual void Fragment10(); virtual void Fragment11();
    virtual void Fragment12(); virtual void Fragment13(); virtual void Fragment14(); virtual void Fragment15();
    virtual void Fragment16(); virtual void Fragment17(); virtual void Fragment18();
    virtual cGZPersistResourceKey* GetKey();        // slot 19
    virtual void Fragment20();
    virtual cGZPersistResourceKey* GetSomething();  // slot 21, guess
};

class cITSFragmentValue {  // guess
public:
    virtual void Value00();
    virtual void Value01();
    virtual void Value02();
    virtual cITSProperties* GetValue();  // slot 3
};

struct cFragFilterItem {  // guess
    cITSFragment* mFragment;         // +0x00
    cITSFragmentValue* mField04;     // +0x04
    cITSProperties* mField08;        // +0x08
    cITSFragmentValue* mField0c;     // +0x0c
    cITSFragmentValue* mField10;     // +0x10
    cITSFragmentValue* mField14;     // +0x14
    cITSFragmentValue* mField18;     // +0x18
    cITSFragmentValue* mField1c;     // +0x1c
    cITSFragmentValue* mField20;     // +0x20
    bool mField24;                   // +0x24
};

class cITSFragEntryFilter {  // guess
public:
    virtual void Entry00();               // slot 0
    virtual bool AcceptItem(void* item);  // slot 1
};

class cTSSimFragmentFilterBase : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Accept(cITSFragment* fragment);  // slot 3
    virtual ~cTSSimFragmentFilterBase();

    bool CheckFragment(void* value);  // guess


    char mBase04[0x10];  // guess
};

class cTSAGSFragFilter : public cTSSimFragmentFilterBase, public cITSFragEntryFilter {
public:
    virtual bool AcceptProperties(cITSProperties* properties);  // slot 5

    bool AcceptFragment(cITSFragment* fragment);  // guess

    uint32 mAges;     // +0x18, guess
    uint32 mGenders;  // +0x1c, guess
    uint32 mSpecies;  // +0x20, guess
    uint32 mExtra;    // +0x24, guess
    bool mSpecial;    // +0x28, guess
};

class cTSSpecialOutfitFragFilter : public cTSAGSFragFilter {
public:
    cTSSpecialOutfitFragFilter();
    virtual bool Accept(cITSFragment* fragment);
    virtual bool AcceptItem(void* item);

    cGZPersistResourceKey mKey;  // +0x2c, guess
    char mPad3c[0x28];           // guess
};

}  // namespace nTSCASCore
