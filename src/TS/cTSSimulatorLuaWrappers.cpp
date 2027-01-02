// Lua wrappers of simulator objects: deleting destructors.
#include "cRZAutoRefCount.h"
#include "cRZAutoRefCountAssign.h"

// guess: class layouts and member names are inferred from behaviour.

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

class cTSLuaFamily : public nTSLua::cTSLuaWrapper {
public:
    cTSLuaFamily();
    // Not matching yet
    virtual ~cTSLuaFamily() {}

    cRZAutoRefCount<cIGZUnknown> mObject;  // guess
};

class cTSLuaLightingManager : public nTSLua::cTSLuaWrapper {
public:
    cTSLuaLightingManager();
    // Not matching yet
    virtual ~cTSLuaLightingManager() {}

    cRZAutoRefCount<cIGZUnknown> mObject;  // guess
};

class cTSLuaNeighbor : public nTSLua::cTSLuaWrapper {
public:
    cTSLuaNeighbor();
    // Not matching yet
    virtual ~cTSLuaNeighbor() {}

    cRZAutoRefCount<cIGZUnknown> mObject;  // guess
};

class cTSLuaObjectDefinition : public nTSLua::cTSLuaWrapper {
public:
    cTSLuaObjectDefinition();
    // Not matching yet
    virtual ~cTSLuaObjectDefinition() {}

    cRZAutoRefCount<cIGZUnknown> mObject;  // guess
};

class cTSLuaPerson : public nTSLua::cTSLuaWrapper {
public:
    cTSLuaPerson();
    // Not matching yet
    virtual ~cTSLuaPerson() {}

    cRZAutoRefCount<cIGZUnknown> mObject;  // guess
};

class cTSLuaWeatherInfo : public nTSLua::cTSLuaWrapper {
public:
    cTSLuaWeatherInfo();
    // Not matching yet
    virtual ~cTSLuaWeatherInfo() {}

    cRZAutoRefCount<cIGZUnknown> mObject;  // guess
};

class cTSLuaBusinessInfo : public nTSLua::cTSLuaWrapper {
public:
    class cTSLuaCustomerData;
    class cTSLuaEmployeeData;
    class cTSLuaProfitandLossData;
    cTSLuaBusinessInfo();
    // Not matching yet
    virtual ~cTSLuaBusinessInfo() {}

    cRZAutoRefCount<cIGZUnknown> mObject;  // guess
};

class cTSLuaNeighborhood : public nTSLua::cTSLuaWrapper {
public:
    virtual bool Shutdown(void* state);  // guess

    cRZAutoRefCount<cIGZUnknown> mUnknown08;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown0c;  // guess
};

class cTSLuaInventory : public nTSLua::cTSLuaWrapper {
public:
    class cTSLuaInventoryToken;
    cTSLuaInventory();
    // Not matching yet
    virtual ~cTSLuaInventory() {}

    cRZAutoRefCount<cIGZUnknown> mUnknown08;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown0c;  // guess
};

bool cTSLuaNeighborhood::Shutdown(void*) {
    mUnknown08 = 0;
    mUnknown0c = 0;
    return true;
}

class cTSLuaBusinessInfo::cTSLuaCustomerData : public nTSLua::cTSLuaWrapper {
public:
    cTSLuaCustomerData();
    // Not matching yet
    virtual ~cTSLuaCustomerData() {}

    cRZAutoRefCount<cIGZUnknown> mObject;  // guess
    uint32 mUnknown[2];  // guess
};

class cTSLuaBusinessInfo::cTSLuaEmployeeData : public nTSLua::cTSLuaWrapper {
public:
    cTSLuaEmployeeData();
    // Not matching yet
    virtual ~cTSLuaEmployeeData() {}

    cRZAutoRefCount<cIGZUnknown> mObject;  // guess
    uint32 mUnknown[2];  // guess
};

class cTSLuaBusinessInfo::cTSLuaProfitandLossData : public nTSLua::cTSLuaWrapper {
public:
    cTSLuaProfitandLossData();
    // Not matching yet
    virtual ~cTSLuaProfitandLossData() {}

    uint32 mUnknown;  // guess
    cRZAutoRefCount<cIGZUnknown> mObject;  // guess
};

class cTSLuaInventory::cTSLuaInventoryToken : public nTSLua::cTSLuaWrapper {
public:
    cTSLuaInventoryToken();
    // Not matching yet
    virtual ~cTSLuaInventoryToken() {}

    cRZAutoRefCount<cIGZUnknown> mObject;  // guess
};

// guess: stand in for the constructors, so that the vtables and ??_G are emitted
// Not matching yet
cTSLuaFamily::cTSLuaFamily() {}

// Not matching yet
cTSLuaLightingManager::cTSLuaLightingManager() {}

// Not matching yet
cTSLuaNeighbor::cTSLuaNeighbor() {}

// Not matching yet
cTSLuaObjectDefinition::cTSLuaObjectDefinition() {}

// Not matching yet
cTSLuaPerson::cTSLuaPerson() {}

// Not matching yet
cTSLuaWeatherInfo::cTSLuaWeatherInfo() {}

// Not matching yet
cTSLuaBusinessInfo::cTSLuaBusinessInfo() {}

// Not matching yet
cTSLuaBusinessInfo::cTSLuaCustomerData::cTSLuaCustomerData() {}

// Not matching yet
cTSLuaBusinessInfo::cTSLuaEmployeeData::cTSLuaEmployeeData() {}

// Not matching yet
cTSLuaBusinessInfo::cTSLuaProfitandLossData::cTSLuaProfitandLossData() {}

// Not matching yet
cTSLuaInventory::cTSLuaInventory() {}

// Not matching yet
cTSLuaInventory::cTSLuaInventoryToken::cTSLuaInventoryToken() {}

}  // namespace nTSSimulatorLua
