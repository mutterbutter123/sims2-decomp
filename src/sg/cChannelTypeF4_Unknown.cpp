// cChannelTypeF4::InstanceUnknown lives in its own translation unit so that /O2
// does not inline cChannelTypeF4::Instance() into it. Instance() is defined and
// registered in src/sg/cChannelTypes.cpp; in the game's build InstanceUnknown
// makes Instance() a real call, but with the body visible in the same TU
// MSVC 14.40 inlines it. Same pattern as src/TS/cTSConfigChangeManager_dtor.cpp.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and RTTI.
// The declarations mirror src/sg/cChannelTypes.cpp so the layout matches.

class cIGZPersistSerializable2 : public cIGZUnknown {  // guess
public:
    virtual void Serializable03();  // guess
};

namespace nGZSceneDBAnim {

class cIChannelType : public virtual cIGZPersistSerializable2 {
public:
    virtual void ChannelType00();  // guess
};

class cIChannelTypeF4 : public virtual cIChannelType {};

class cChannelTypeF4 : public virtual cIChannelTypeF4 {
public:
    cChannelTypeF4();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIChannelTypeF4* Instance();
    static cIGZUnknown* InstanceUnknown();  // guess

    virtual void Channel00();  // guess
    uint32 mUnknown08;         // guess
    uint32 mUnknown0c;         // guess
    uint32 mUnknown10;         // guess
    static cRZAutoRefCount<cIChannelTypeF4> sInstance;  // guess
};

cIGZUnknown* cChannelTypeF4::InstanceUnknown() {
    return Instance();
}

// Not matching yet
uint32 CubicKeysTypeId() {  // guess: returns a constant type id
    return 0x5d35d710;
}

// Not matching yet
uint32 FunctionHairFace2Id() {  // guess: returns a constant type id
    return 0xcc1e854c;
}

// Not matching yet
uint32 FunctionHairTypeId() {  // guess: returns a constant type id
    return 0x8c1eb8dc;
}

}  // namespace nGZSceneDBAnim