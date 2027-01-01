// Lua neighborhood manager: shutdown.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

namespace nTSLua {

class cTSLuaWrapper : public cRZUnknown {
public:
    virtual ~cTSLuaWrapper();
};

}  // namespace nTSLua

namespace nTSSimulatorLua {

class cTSLuaNeighborhoodManager : public nTSLua::cTSLuaWrapper {
public:
    virtual bool Shutdown(bool release);

    char mUnknown[0x20];   // +0x08, guess
    cIGZUnknown* mObject;  // +0x28, guess
};

bool cTSLuaNeighborhoodManager::Shutdown(bool) {
    if (mObject) {
        cIGZUnknown* object = mObject;
        mObject = 0;
        object->Release();
    }
    return true;
}

}  // namespace nTSSimulatorLua
