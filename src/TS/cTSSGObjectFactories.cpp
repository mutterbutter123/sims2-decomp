// The class factories of the neighborhood and world directors' objects: each
// allocates its class and returns the interface. Class and interface names are
// from RTTI; the members are only sized.
#include "IGZUnknown.h"
#include "cIGZMessage2.h"

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    int mUnknown04;
};

namespace nTSSG {

class cINHoodTerrain : public cIGZUnknown {};  // guess: methods not declared

class cNHoodTerrain : public cRZUnknown, public cINHoodTerrain {
public:
    cNHoodTerrain();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cINHoodTerrain* Create();  // guess: name

    char mUnknown0c[0x200];  // guess
};

cINHoodTerrain* cNHoodTerrain::Create() {
    return new cNHoodTerrain;
}

class cINHoodOccupantManager : public cIGZUnknown {};  // guess: methods not declared

class cNHoodOccupantManager : public cRZUnknown, public cINHoodOccupantManager, public cIGZMessageTarget2 {
public:
    cNHoodOccupantManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cINHoodOccupantManager* Create();  // guess: name

    char mUnknown10[0xc4];  // guess
};

bool cNHoodOccupantManager::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x452294aa:
            *out = static_cast<cIGZMessageTarget2*>(this);
            AddRef();
            return true;
        case 0xebd4927b:
            *out = static_cast<cINHoodOccupantManager*>(this);
            AddRef();
            return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

cINHoodOccupantManager* cNHoodOccupantManager::Create() {
    return new cNHoodOccupantManager;
}

class cIVideoBroadcastManager : public cIGZUnknown {};  // guess: methods not declared

class cVideoBroadcastManager : public cRZUnknown, public cIVideoBroadcastManager {
public:
    cVideoBroadcastManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIVideoBroadcastManager* Create();  // guess: name

    char mUnknown0c[0x48];  // guess
};

cIVideoBroadcastManager* cVideoBroadcastManager::Create() {
    return new cVideoBroadcastManager;
}

class cILotImposterDisplay : public cIGZUnknown {};  // guess: methods not declared

class cLotImposterDisplay : public cRZUnknown, public cILotImposterDisplay, public cIGZMessageTarget2 {
public:
    cLotImposterDisplay();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cILotImposterDisplay* Create();  // guess: name

    char mUnknown10[0x50];  // guess
};

bool cLotImposterDisplay::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x452294aa:
            *out = static_cast<cIGZMessageTarget2*>(this);
            AddRef();
            return true;
        case 0x6c360cec:
            *out = static_cast<cILotImposterDisplay*>(this);
            AddRef();
            return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

cILotImposterDisplay* cLotImposterDisplay::Create() {
    return new cLotImposterDisplay;
}

class cINHoodAutomata : public cIGZUnknown {};  // guess: methods not declared

class cNHoodAutomata : public cRZUnknown, public cINHoodAutomata, public cIGZMessageTarget2 {
public:
    cNHoodAutomata();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cINHoodAutomata* Create();  // guess: name

    char mUnknown10[0x6c];  // guess
};

bool cNHoodAutomata::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x452294aa:
            *out = static_cast<cIGZMessageTarget2*>(this);
            AddRef();
            return true;
        case 0x4c9d07be:
            *out = static_cast<cINHoodAutomata*>(this);
            AddRef();
            return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

cINHoodAutomata* cNHoodAutomata::Create() {
    return new cNHoodAutomata;
}

class cILotSkirt : public cIGZUnknown {};  // guess: methods not declared

class cLotSkirt : public cRZUnknown, public cILotSkirt {
public:
    cLotSkirt();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cILotSkirt* Create();  // guess: name

    char mUnknown0c[0x130];  // guess
};

bool cLotSkirt::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0xec439389:
            *out = static_cast<cILotSkirt*>(this);
            AddRef();
            return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

cILotSkirt* cLotSkirt::Create() {
    return new cLotSkirt;
}

class cISeasonManager : public cIGZUnknown {};  // guess: methods not declared

class cSeasonManager : public cRZUnknown, public cISeasonManager {
public:
    cSeasonManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cSeasonManager();  // guess: only declared so the compiler emits ??_G
    static cISeasonManager* Create();  // guess: name

    char mUnknown0c[0x20];  // guess
};

bool cSeasonManager::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x124e335c:
            *out = static_cast<cISeasonManager*>(this);
            AddRef();
            return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

// guess: stands in for the constructor, so the vtable and ??_G are emitted here.
// Not matching yet
cSeasonManager::cSeasonManager() {}

cISeasonManager* cSeasonManager::Create() {
    return new cSeasonManager;
}

}  // namespace nTSSG

namespace nTSSG {

class cCameraEffectsSupport : public cRZUnknown, public cIGZMessageTarget2 {
public:
    cCameraEffectsSupport();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIGZMessageTarget2* Create();  // guess: name

    char mUnknown0c[0x2c];  // guess
};

cIGZMessageTarget2* cCameraEffectsSupport::Create() {
    return new cCameraEffectsSupport;
}

class cILotImposter : public cIGZUnknown {};  // guess: methods not declared

class cLotImposter : public cRZUnknown, public cILotImposter {
public:
    cLotImposter();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cILotImposter* Create();  // guess: name

    char mUnknown0c[0x8];  // guess
};

bool cLotImposter::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0xad892b02:
            *out = static_cast<cILotImposter*>(this);
            AddRef();
            return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

cILotImposter* cLotImposter::Create() {
    return new cLotImposter;
}

}  // namespace nTSSG

class cITSDisplayListRenderStrategy : public cIGZUnknown {};  // guess: methods not declared

namespace nTSSG {

class cDisplayListDynamicRenderStrategy : public cRZUnknown, public cITSDisplayListRenderStrategy {
public:
    cDisplayListDynamicRenderStrategy();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cDisplayListDynamicRenderStrategy();  // guess: only declared so the compiler emits ??_G
    static cITSDisplayListRenderStrategy* Create();  // guess: name

    char mUnknown0c[0x188];  // guess
};

// guess: stands in for the constructor, so the vtable and ??_G are emitted here.
// Not matching yet
cDisplayListDynamicRenderStrategy::cDisplayListDynamicRenderStrategy() {}

cITSDisplayListRenderStrategy* cDisplayListDynamicRenderStrategy::Create() {
    return new cDisplayListDynamicRenderStrategy;
}

class cDisplayListCensorRenderStrategy : public cRZUnknown, public cITSDisplayListRenderStrategy {
public:
    cDisplayListCensorRenderStrategy();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cDisplayListCensorRenderStrategy();  // guess: only declared so the compiler emits ??_G
    static cITSDisplayListRenderStrategy* Create();  // guess: name

    char mUnknown0c[0x2c];  // guess
};

// guess: stands in for the constructor, so the vtable and ??_G are emitted here.
// Not matching yet
cDisplayListCensorRenderStrategy::cDisplayListCensorRenderStrategy() {}

cITSDisplayListRenderStrategy* cDisplayListCensorRenderStrategy::Create() {
    return new cDisplayListCensorRenderStrategy;
}

}  // namespace nTSSG

namespace nTSWorld {

class cIWorldTerrain : public cIGZUnknown {};  // guess: methods not declared

class cIWorldPersistent : public cIGZUnknown {};  // guess: methods not declared

class cWorldTerrain : public cRZUnknown, public cIWorldTerrain, public cIWorldPersistent {
public:
    cWorldTerrain();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIWorldTerrain* Create();  // guess: name

    char mUnknown10[0x100];  // guess
};

bool cWorldTerrain::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0xe4fda3d4:
            *out = static_cast<cIWorldPersistent*>(this);
            AddRef();
            return true;
        case 0xeb589762:
            *out = static_cast<cIWorldTerrain*>(this);
            AddRef();
            return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

cIWorldTerrain* cWorldTerrain::Create() {
    return new cWorldTerrain;
}

class cIWorldRoof : public cIGZUnknown {};  // guess: methods not declared

class cWorldRoof : public cRZUnknown, public cIWorldRoof, public cIWorldPersistent {
public:
    cWorldRoof();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIWorldRoof* Create();  // guess: name

    char mUnknown10[0x40];  // guess
};

bool cWorldRoof::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0xab9406b1:
            *out = static_cast<cIWorldRoof*>(this);
            AddRef();
            return true;
        case 0xe4fda3d4:
            *out = static_cast<cIWorldPersistent*>(this);
            AddRef();
            return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

cIWorldRoof* cWorldRoof::Create() {
    return new cWorldRoof;
}

class cIWorldPool : public cIGZUnknown {};  // guess: methods not declared

class cWorldPool : public cRZUnknown, public cIWorldPool, public cIWorldPersistent {
public:
    cWorldPool();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIWorldPool* Create();  // guess: name

    char mUnknown10[0x28];  // guess
};

bool cWorldPool::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x2c900fe6:
            *out = static_cast<cIWorldPool*>(this);
            AddRef();
            return true;
        case 0xe4fda3d4:
            *out = static_cast<cIWorldPersistent*>(this);
            AddRef();
            return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

cIWorldPool* cWorldPool::Create() {
    return new cWorldPool;
}

class cIWorldCurvedPool : public cIGZUnknown {};  // guess: methods not declared

class cWorldCurvedPool : public cRZUnknown, public cIWorldCurvedPool, public cIWorldPersistent {
public:
    cWorldCurvedPool();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIWorldCurvedPool* Create();  // guess: name

    char mUnknown10[0x28];  // guess
};

bool cWorldCurvedPool::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x916da151:
            *out = static_cast<cIWorldCurvedPool*>(this);
            AddRef();
            return true;
        case 0xe4fda3d4:
            *out = static_cast<cIWorldPersistent*>(this);
            AddRef();
            return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

cIWorldCurvedPool* cWorldCurvedPool::Create() {
    return new cWorldCurvedPool;
}

class cIWorldOutsideSupport : public cIGZUnknown {};  // guess: methods not declared

class cWorldOutsideSupport : public cRZUnknown, public cIWorldOutsideSupport {
public:
    cWorldOutsideSupport();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIWorldOutsideSupport* Create();  // guess: name

    char mUnknown0c[0x54];  // guess
};

bool cWorldOutsideSupport::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0xb21f9b25:
            *out = static_cast<cIWorldOutsideSupport*>(this);
            AddRef();
            return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

cIWorldOutsideSupport* cWorldOutsideSupport::Create() {
    return new cWorldOutsideSupport;
}

}  // namespace nTSWorld
