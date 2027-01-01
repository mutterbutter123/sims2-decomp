// Part body option entry.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

namespace nTSCASCore {

class cITSSkinEntryBase : public cIGZUnknown {};  // guess
class cITSBinableResource : public cIGZUnknown {};  // guess
class cIGZSelfDescribing : public cIGZUnknown {};  // guess

class cTSSimOutfitData {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cITSPartBodyOptionEntry : public cIGZUnknown {
public:
    virtual void Option03();     // slot 3, guess
    virtual uint32 GetSecond();  // slot 4, guess
    virtual uint32 GetFirst();   // slot 5, guess
    virtual void Option06();     // slot 6, guess
};

class cTSSkinBase : public cITSSkinEntryBase, public cITSBinableResource, public cIGZSelfDescribing {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void CopyFrom(cTSSimOutfitData* data);  // guess

    char mPad0c[0x6c];  // guess: +0x0c to +0x78
};

class cTSPartBodyOptionEntry : public cTSSkinBase, public cITSPartBodyOptionEntry {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void CopyFrom(cTSSimOutfitData* data);

    void SetFirst(uint32 value);   // guess
    void SetSecond(uint32 value);  // guess
};

bool cTSPartBodyOptionEntry::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xd1954459:
        *out = static_cast<cITSPartBodyOptionEntry*>(this);
        static_cast<cITSSkinEntryBase*>(this)->AddRef();
        return true;
    case 0xd1954460:
        *out = this;
        static_cast<cITSSkinEntryBase*>(this)->AddRef();
        return true;
    default:
        return cTSSkinBase::QueryInterface(id, out);
    }
}

void cTSPartBodyOptionEntry::CopyFrom(cTSSimOutfitData* data) {
    cTSSkinBase::CopyFrom(data);
    cRZAutoRefCount<cITSPartBodyOptionEntry> option;
    data->QueryInterface(0xd1954459, reinterpret_cast<void**>(&option.mPtr));
    if (option.mPtr) {
        SetFirst(option->GetFirst());
        SetSecond(option->GetSecond());
    }
}

}  // namespace nTSCASCore
