// nTSCASCore::cTSSkinToneEntry: a skin tone in the Create-a-Sim catalog.
#include <string>
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: class, member and method names are inferred from behaviour.

struct cMaterialCreator;
class cIGZPropertySet;

namespace nTSCASCore {

class cTSSimOutfitData {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cITSSkinEntryBase : public cIGZUnknown {  // guess
public:
    virtual void Base03(); virtual void Base04(); virtual void Base05(); virtual void Base06();
    virtual void Base07(); virtual void Base08(); virtual void Base09(); virtual void Base10();
    virtual void Base11();
    virtual int GetSkinType();                          // guess
    virtual void Base13(); virtual void Base14(); virtual void Base15(); virtual void Base16();
    virtual const cMaterialCreator& GetDefaultColor();  // guess
};

class cITSBinableResource : public cIGZUnknown {  // guess
};

class cIGZSelfDescribing : public cIGZUnknown {  // guess
};

class cTSSkinBase : public cITSSkinEntryBase, public cITSBinableResource, public cIGZSelfDescribing {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void CopyFrom(cTSSimOutfitData* data);                                  // guess
    virtual void WriteToPropertySet(cIGZPropertySet* properties, uint32 flags);     // guess
    virtual void ReadFromPropertySet(cIGZPropertySet* properties, uint32 flags, uint32 version);  // guess
    virtual ~cTSSkinBase();

    char mPad0c[0x6c];  // guess: +0x0c to +0x78
};

class cITSSkinToneEntry : public cIGZUnknown {  // guess
public:
    virtual void Tone03();                  // guess
    virtual void Tone04();                  // guess
    virtual const char* GetPreview();       // guess
};

class cTSSkinToneEntry : public cTSSkinBase, public cITSSkinToneEntry {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void CopyFrom(cTSSimOutfitData* data);
    virtual void WriteToPropertySet(cIGZPropertySet* properties, uint32 flags);
    virtual void ReadFromPropertySet(cIGZPropertySet* properties, uint32 flags, uint32 version);
    virtual const char* GetPreview();
    void SetPreview(const char* preview);  // guess

    std::string mPreview;  // 0x7c, guess
};

void cTSSkinToneEntry::CopyFrom(cTSSimOutfitData* data) {
    cTSSkinBase::CopyFrom(data);
    cRZAutoRefCount<cITSSkinToneEntry> tone;
    data->QueryInterface(0x4c15807c, reinterpret_cast<void**>(tone.AsPPObj()));
    if (tone) SetPreview(tone->GetPreview());
}

}  // namespace nTSCASCore
