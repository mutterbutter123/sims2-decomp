// cTSEffectsCollection: the effect descriptions loaded from one effects file.
#include <string>
#include <unordered_map>
#include <vector>

#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

struct cTSMessageTriggerDescription {
    uint32 mMessageID;        // guess
    std::string mEffectName;  // guess
};

struct cTSEffectBinding {  // guess
    cTSEffectBinding(const char* name, uint32 first, uint32 second) : mName(name), mFirst(first), mSecond(second) {}

    std::string mName;  // guess
    uint32 mFirst;  // guess
    uint32 mSecond;  // guess
};

struct cTSEffectDescription {  // guess
    uint32 mUnknown00;
    unsigned short mLOD;  // guess
    char mUnknown06[0x22];
};

typedef std::unordered_multimap<std::string, int> tEffectNameMap;  // guess

class cITSEffectSource;  // guess

struct cTSEffectGroup {  // guess
    std::unordered_map<std::string, uint32> mIndices;  // guess
    std::vector<cITSEffectSource*> mSources;           // guess
};

class cITSEffectsCollection : public cIGZUnknown {
public:
    virtual void ShutdownCollection() = 0;                                                    // guess
    virtual void Collection04() = 0;
    virtual void Collection05() = 0;
    virtual void Collection06() = 0;
    virtual void Collection07() = 0;
    virtual void Collection08() = 0;
    virtual void AddEffectBinding(const char* name, uint32 first, uint32 second) = 0;  // guess
    virtual void AddMessageTrigger(const cTSMessageTriggerDescription& description) = 0;  // guess
    virtual void Collection11() = 0;
};

class cTSEffectsCollection : public cITSEffectsCollection {
public:
    cTSEffectsCollection();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void ShutdownCollection();  // guess
    virtual void Collection04();
    virtual void Collection05();
    virtual void Collection06();
    virtual void Collection07();
    virtual void Collection08();
    virtual void AddEffectBinding(const char* name, uint32 first, uint32 second);  // guess
    virtual void AddMessageTrigger(const cTSMessageTriggerDescription& description);  // guess
    virtual void Collection11();
    virtual ~cTSEffectsCollection();

    uint32 mUnknown04;                                     // guess
    tEffectNameMap mEffectNames;                           // guess, 0x08
    std::vector<cTSEffectDescription> mDescriptions;       // guess, 0x28
    std::vector<cTSEffectGroup> mGroups;                   // guess, 0x34
    std::vector<cTSEffectBinding> mBindings;               // guess
    std::vector<cTSMessageTriggerDescription> mTriggers;   // guess
    uint32 mUnknown58;                                     // guess
    std::string mNameBuffer;                               // guess
};

// Not matching yet
// guess: stub, needed so that the vtable and ??_G are emitted
cTSEffectsCollection::cTSEffectsCollection() {}

// Not matching yet
bool cTSEffectsCollection::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 1:
    case 0xc97cf5ce:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

// Not matching yet
void cTSEffectsCollection::AddEffectBinding(const char* name, uint32 first, uint32 second) {
    mBindings.push_back(cTSEffectBinding(name, first, second));
}

// Not matching yet
void cTSEffectsCollection::AddMessageTrigger(const cTSMessageTriggerDescription& description) {
    mTriggers.push_back(description);
}

cTSEffectsCollection::~cTSEffectsCollection() {}
