// SimEditorData: the Sim that the Sim editor is changing.
#include <map>
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"
#include "cRZRect.h"

// guess: class, member and method names are inferred from behaviour.

class cOutfit : public cIGZUnknown {  // guess
public:
    virtual void Unknown03(); virtual void Unknown04(); virtual void Unknown05(); virtual void Unknown06();
    virtual void Unknown07(); virtual void Unknown08(); virtual void Unknown09(); virtual void Unknown10();
    virtual void Unknown11(); virtual void Unknown12(); virtual void Unknown13(); virtual void Unknown14();
    virtual void Unknown15(); virtual void Unknown16(); virtual void Unknown17(); virtual void Unknown18();
    virtual void Unknown19(); virtual void Unknown20(); virtual void Unknown21(); virtual void Unknown22();
    virtual uint32 GetGender();                 // guess
    virtual uint32 GetSpecies();                // guess
    virtual void Unknown25(); virtual void Unknown26(); virtual void Unknown27(); virtual void Unknown28();
    virtual void Unknown29(); virtual void Unknown30(); virtual void Unknown31(); virtual void Unknown32();
    virtual void Unknown33(); virtual void Unknown34(); virtual void Unknown35(); virtual void Unknown36();
    virtual void Unknown37(); virtual void Unknown38(); virtual void Unknown39(); virtual void Unknown40();
    virtual void Unknown41(); virtual void Unknown42(); virtual void Unknown43(); virtual void Unknown44();
    virtual void Unknown45(); virtual void Unknown46(); virtual void Unknown47(); virtual void Unknown48();
    virtual void Unknown49(); virtual void Unknown50();
    virtual void SetGender(uint32 gender);      // guess
    virtual void SetSpecies(uint32 species);    // guess
};

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Unknown03(); virtual void Unknown04(); virtual void Unknown05(); virtual void Unknown06();
    virtual void Unknown07();
    virtual unsigned short GetID();                          // guess
    virtual void Unknown09(); virtual void Unknown10(); virtual void Unknown11(); virtual void Unknown12();
    virtual void Unknown13(); virtual void Unknown14(); virtual void Unknown15();
    virtual unsigned short GetPersonData(int index);                  // guess
    virtual void SetPersonData(int index, short value);      // guess
};

class cITSNeighborListener {  // guess
public:
    virtual void Unknown00(); virtual void Unknown01(); virtual void Unknown02(); virtual void Unknown03();
    virtual void Unknown04(); virtual void Unknown05(); virtual void Unknown06(); virtual void Unknown07();
    virtual void PersonChanged(int id);  // guess
};

class cIGZSimManager : public cIGZUnknown {  // guess
public:
    virtual void Unknown03(); virtual void Unknown04(); virtual void Unknown05(); virtual void Unknown06();
    virtual void Unknown07(); virtual void Unknown08(); virtual void Unknown09(); virtual void Unknown10();
    virtual void Unknown11(); virtual void Unknown12(); virtual void Unknown13(); virtual void Unknown14();
    virtual void Unknown15(); virtual void Unknown16(); virtual void Unknown17(); virtual void Unknown18();
    virtual void Unknown19(); virtual void Unknown20(); virtual void Unknown21(); virtual void Unknown22();
    virtual void Unknown23(); virtual void Unknown24(); virtual void Unknown25(); virtual void Unknown26();
    virtual cITSNeighborListener* GetNeighborListener();  // guess
};

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool CreateInstance(uint32 id, uint32 riid, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();
cIGZSimManager* GetSimManager();
cITSPerson* LookupSimHandle(int id);
uint32 SpeciesCodeToFlags(uint32 code);

class SimEditorData {  // guess
public:
    void SetNeighborById(long id);
    void SetSim(cITSPerson* person);  // guess
    cOutfit* OutfitFor(uint32 age, uint32 gender, uint32 create);
    bool SetSpecies(uint32 species);
    void SetHairKey(uint32 slot, const cRZRect* rect, uint32 kind);
    bool SetGenderCode(uint32 code);

    char mUnknown00[0x28];                     // guess
    cRZAutoRefCount<cITSPerson> mPerson;       // 0x28, guess
    uint32 mUnknown2c;                         // guess
    cRZAutoRefCount<cOutfit> mOutfit;          // 0x30, guess
    char mUnknown34[0x200];                    // guess
    std::map<uint32, cRZRect> mHairKeys[2];    // 0x234, guess
    uint32 mUnknown244;                        // guess
    uint32 mUnknown248;                        // guess
    uint32 mGender;                            // 0x24c, guess
    char mUnknown250[0x48];                    // guess
    cRZAutoRefCount<cOutfit> mOutfits[8][2];   // 0x298, guess
};

void SimEditorData::SetNeighborById(long id) {
    cRZAutoRefCount<cITSPerson> person(LookupSimHandle(id));
    if (person) SetSim(person);
}

// Not matching yet
cOutfit* SimEditorData::OutfitFor(uint32 age, uint32 gender, uint32 create) {
    if (age < 8 && gender < 2) {
        cRZAutoRefCount<cOutfit>& outfit = mOutfits[age][gender];
        if (!outfit && static_cast<unsigned char>(create)) {
            cITSResourceFactory* factory = GetResourceFactory();
            if (outfit) {
                cOutfit* old = outfit.mPtr;
                outfit.mPtr = 0;
                old->Release();
            }
            factory->CreateInstance(0xac598eac, 0xac598ea8, reinterpret_cast<void**>(&outfit.mPtr));
            if (mOutfit) outfit->SetSpecies(mOutfit->GetSpecies());
        }
        return outfit;
    }
    return 0;
}

bool SimEditorData::SetSpecies(uint32 species) {
    bool changed = false;
    if (mOutfit) {
        uint32 flags = SpeciesCodeToFlags(species);
        changed = flags != mOutfit->GetSpecies();
        mOutfit->SetSpecies(flags);
    }
    return changed;
}

void SimEditorData::SetHairKey(uint32 slot, const cRZRect* rect, uint32 kind) {
    int index = kind == 3 ? mGender != 0 : kind != 2;
    if (slot == 0xd) {
        for (int i = 0; i < 0xd; i++) mHairKeys[index][i] = *rect;
    } else {
        mHairKeys[index][slot] = *rect;
    }
}

bool SimEditorData::SetGenderCode(uint32 code) {
    bool changed = mGender != code;
    mGender = code;
    if (mOutfit) {
        uint32 gender = (code != 1) + 1;
        if (mOutfit->GetGender() != gender) {
            mOutfit->SetGender(gender);
            changed = true;
        }
    }
    if (mPerson) {
        unsigned short male = code == 1;
        if (mPerson->GetPersonData(0x41) != male) {
            mPerson->SetPersonData(0x41, male);
            changed = true;
        }
        cITSNeighborListener* listener = GetSimManager()->GetNeighborListener();
        if (listener) listener->PersonChanged(mPerson->GetID());
    }
    return changed;
}
