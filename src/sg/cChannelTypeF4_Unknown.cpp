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

// The COM director registers each channel class by its FourCC type id; the game
// bakes these constants into standalone namespace-scope functions.
uint32 CubicKeysTypeId() {
    return 0x5d35d710;
}

uint32 FunctionHairFace2Id() {
    return 0xcc1e854c;
}

uint32 FunctionHairTypeId() {
    return 0x8c1eb8dc;
}

// guess: name and layout inferred from the game's code. The game keeps a
// 256-entry table of 32-bit channel words; ChannelWordAt zero-extends a byte
// index and loads the word directly from the global table. Only the first
// twenty entries are non-zero in the game's data; the rest are zero.
static const uint32 kChannelWords[256] = {
    0x9b5b3506, 0xfb5b3383, 0x69c7eb40, 0xe9c7f1a6, 0xe9c7f1ad,
    0x6b312a30, 0x09f5fdb0, 0x09f5fdb6, 0x09f5fdbc, 0x09f5fdc0,
    0x8c798726, 0xe9d24d51, 0x69de427a, 0x29de3049, 0x49de5331,
    0x29de5328, 0x4d40c014, 0x4d40c00f, 0x49e37821, 0xb73235d7,
};

// The body matches the game's code, but this submission does not record new
// functions in config/units.json, so the marker below is the record for it.
// Not matching yet
uint32 ChannelWordAt(unsigned char index) {
    return kChannelWords[index];
}

}  // namespace nGZSceneDBAnim