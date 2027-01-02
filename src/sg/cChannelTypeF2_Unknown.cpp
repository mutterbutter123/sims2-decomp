// cChannelTypeF2::InstanceUnknown lives in its own translation unit so that /O2
// does not inline cChannelTypeF2::Instance() into it. Instance() is defined and
// registered in src/sg/cChannelTypes.cpp; in the game's build InstanceUnknown
// makes Instance() a real call, but with the body visible in the same TU
// MSVC 14.40 inlines it. Same pattern as src/sg/cChannelTypeF4_Unknown.cpp.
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

class cIChannelTypeF2 : public virtual cIChannelType {};

class cChannelTypeF2 : public virtual cIChannelTypeF2 {
public:
    cChannelTypeF2();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIChannelTypeF2* Instance();
    static cIGZUnknown* InstanceUnknown();  // guess

    virtual void Channel00();  // guess
    uint32 mUnknown08;         // guess
    uint32 mUnknown0c;         // guess
    uint32 mUnknown10;         // guess
    static cRZAutoRefCount<cIChannelTypeF2> sInstance;  // guess
};

cIGZUnknown* cChannelTypeF2::InstanceUnknown() {
    return Instance();
}

}  // namespace nGZSceneDBAnim