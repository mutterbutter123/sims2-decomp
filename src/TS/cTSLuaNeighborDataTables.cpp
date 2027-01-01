// Neighbor data tables exposed to Lua: teardown and released references.
#include "IGZUnknown.h"
#include "cRZAutoRefCountAssign.h"
#include "cRZString.h"

// guess: class and member names are inferred from behaviour.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mRefCount;  // guess
};

namespace nTSLua {
class cTSLuaWrapper : public cRZUnknown {
public:
    virtual ~cTSLuaWrapper();
};
}  // namespace nTSLua

namespace nTSSimulatorLua {

class cTSLuaDataTables : public nTSLua::cTSLuaWrapper {
public:
    virtual void DataTable04();
    virtual void DataTable05();
    virtual void DataTable06();
};

class cTSLuaNeighborDataTables : public cTSLuaDataTables {
public:
    virtual ~cTSLuaNeighborDataTables();
    virtual bool Shutdown(void* state);  // guess

    cRZAutoRefCount<cIGZUnknown> mUnknown08;  // 0x08  guess
    cRZAutoRefCount<cIGZUnknown> mUnknown0c;  // 0x0c  guess
    cRZString mUnknown10;                     // 0x10  guess
};

// Not matching yet
cTSLuaNeighborDataTables::~cTSLuaNeighborDataTables() {}

bool cTSLuaNeighborDataTables::Shutdown(void* state) {
    mUnknown0c = 0;
    mUnknown08 = 0;
    return true;
}

}  // namespace nTSSimulatorLua
