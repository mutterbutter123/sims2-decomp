// cTSCommonSkinFilterBase: shared criteria for matching skin assets.
#include <string>
#include "IGZUnknown.h"

namespace nTSCASCore {

struct cGZPersistResourceKey {  // guess
    uint32 mData[4];  // guess
};

const cGZPersistResourceKey& GetZeroResourceKey();  // guess

class cOutfit {  // guess
public:
    virtual void Outfit00();
    virtual void Outfit01();
    virtual void Outfit02();
    virtual void Outfit03();
    virtual void Outfit04();
    virtual void Outfit05();
    virtual void Outfit06();
    virtual void Outfit07();
    virtual void Outfit08();
    virtual void Outfit09();
    virtual void Outfit10();
    virtual void Outfit11();
    virtual void Outfit12();
    virtual void Outfit13();
    virtual void Outfit14();
    virtual void Outfit15();
    virtual void Outfit16();
    virtual void Outfit17();
    virtual void Outfit18();
    virtual void Outfit19();
    virtual void Outfit20();
    virtual void Outfit21();
    virtual uint32 GetAges();     // guess: slot 22
    virtual uint32 GetGenders();  // guess: slot 23
    virtual uint32 GetSpecies();  // guess: slot 24
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    long mRefCount;  // guess
};

class cTSCommonSkinFilterBase : public cRZUnknown {
public:
    cTSCommonSkinFilterBase();  // guess: stub, emits the vtable and deleting destructor
    virtual ~cTSCommonSkinFilterBase();
    virtual void MatchOutfit(cOutfit* outfit);  // guess
    virtual void Reset();

    void SetSpecies(uint32 species);   // guess
    void SetAges(uint32 ages);         // guess
    void SetGenders(uint32 genders);   // guess

    uint32 mField08;  // guess
    uint32 mField0c;  // guess
    uint32 mField10;  // guess
    uint32 mField14;  // guess
    uint32 mField18;  // guess
    uint32 mField1c;  // guess
    uint32 mField20;  // guess
    cGZPersistResourceKey mKey;  // guess: +0x24
    char mPad34[4];  // guess
    std::string mName;  // guess: +0x38
    char mPad50[4];  // guess
};

// Not matching yet
cTSCommonSkinFilterBase::cTSCommonSkinFilterBase() {}

void cTSCommonSkinFilterBase::Reset() {
    mField08 = 0;
    mField0c = 0;
    mField10 = 0;
    mField14 = 0;
    mField18 = 0;
    mField1c = 0;
    mField20 = 0;
    mKey = GetZeroResourceKey();
    mName.clear();
}

void cTSCommonSkinFilterBase::MatchOutfit(cOutfit* outfit) {
    if (outfit) {
        SetSpecies(outfit->GetSpecies());
        SetAges(outfit->GetAges());
        SetGenders(outfit->GetGenders());
    }
}

}  // namespace nTSCASCore
