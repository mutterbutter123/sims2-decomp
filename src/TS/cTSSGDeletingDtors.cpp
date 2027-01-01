// Deleting destructors for the nTSSG factory classes. Each class here is a
// redeclaration whose only purpose is to make the compiler emit the scalar
// deleting destructor ??_G for it, in the same shape the game uses: a call to
// the class destructor (left external, declared but not defined) followed by a
// conditional operator delete of the whole object. The real constructors and
// destructors live in the game; the constructors below are stubs that only make
// the compiler emit each vtable. The class layouts and member sizes are inferred
// from the sizes the game's ??_G passes to operator delete.
//
// This is the nTSSG counterpart of src/TS/cTSDeletingDtors.cpp, which does the
// same for the TS/RZ classes.
#include "IGZUnknown.h"
#include "cIGZMessage2.h"

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    long mUnknown04;  // guess
};

class cISeasonManager : public cIGZUnknown {};  // guess: methods not declared

namespace nTSSG {

class cSeasonManager : public cRZUnknown, public cISeasonManager {
public:
    cSeasonManager();
    virtual ~cSeasonManager();  // declared but not defined: ??_G calls the external ??1

    char mUnknown0c[0x20];  // guess
};

// guess: constructor stub, emits the vtable only
// Not matching yet
cSeasonManager::cSeasonManager() {}

// cQueryStrategyManager and cDisplayListDynamicRenderStrategyState derive only
// from cIGZUnknown, which has no virtual destructor; the game still has a
// deleting destructor for them, so the destructor is declared here.
class cQueryStrategyManager : public cIGZUnknown {
public:
    cQueryStrategyManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cQueryStrategyManager();  // declared but not defined: ??_G calls the external ??1

    char mUnknown04[0x4c];  // guess
};

// guess: constructor stub, emits the vtable only
// Not matching yet
cQueryStrategyManager::cQueryStrategyManager() {}

class cDisplayListDynamicRenderStrategyState : public cIGZUnknown {
public:
    cDisplayListDynamicRenderStrategyState();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cDisplayListDynamicRenderStrategyState();  // declared but not defined

    char mUnknown04[0x60];  // guess
};

// guess: constructor stub, emits the vtable only
// Not matching yet
cDisplayListDynamicRenderStrategyState::cDisplayListDynamicRenderStrategyState() {}

class cITSDisplayListRenderStrategy : public cIGZUnknown {};  // guess: methods not declared

class cDisplayListCensorRenderStrategy : public cRZUnknown, public cITSDisplayListRenderStrategy {
public:
    cDisplayListCensorRenderStrategy();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cDisplayListCensorRenderStrategy();  // declared but not defined

    char mUnknown0c[0x2c];  // guess
};

// guess: constructor stub, emits the vtable only
// Not matching yet
cDisplayListCensorRenderStrategy::cDisplayListCensorRenderStrategy() {}

class cDisplayListDynamicRenderStrategy : public cRZUnknown, public cITSDisplayListRenderStrategy {
public:
    cDisplayListDynamicRenderStrategy();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cDisplayListDynamicRenderStrategy();  // declared but not defined

    char mUnknown0c[0x188];  // guess
};

// guess: constructor stub, emits the vtable only
// Not matching yet
cDisplayListDynamicRenderStrategy::cDisplayListDynamicRenderStrategy() {}

}  // namespace nTSSG