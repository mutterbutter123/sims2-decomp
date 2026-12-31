// The class factories of the neighborhood and world directors' objects: each
// allocates its class and returns the interface. Class and interface names are
// from RTTI; the members are only sized.
#include "IGZUnknown.h"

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

class cNHoodOccupantManager : public cRZUnknown, public cINHoodOccupantManager {
public:
    cNHoodOccupantManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cINHoodOccupantManager* Create();  // guess: name

    char mUnknown0c[0xc8];  // guess
};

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

class cLotImposterDisplay : public cRZUnknown, public cILotImposterDisplay {
public:
    cLotImposterDisplay();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cILotImposterDisplay* Create();  // guess: name

    char mUnknown0c[0x54];  // guess
};

cILotImposterDisplay* cLotImposterDisplay::Create() {
    return new cLotImposterDisplay;
}

class cINHoodAutomata : public cIGZUnknown {};  // guess: methods not declared

class cNHoodAutomata : public cRZUnknown, public cINHoodAutomata {
public:
    cNHoodAutomata();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cINHoodAutomata* Create();  // guess: name

    char mUnknown0c[0x70];  // guess
};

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
    static cISeasonManager* Create();  // guess: name

    char mUnknown0c[0x20];  // guess
};

cISeasonManager* cSeasonManager::Create() {
    return new cSeasonManager;
}

}  // namespace nTSSG

class cIGZMessageTarget2 : public cIGZUnknown {};  // guess: methods not declared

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
    static cITSDisplayListRenderStrategy* Create();  // guess: name

    char mUnknown0c[0x188];  // guess
};

cITSDisplayListRenderStrategy* cDisplayListDynamicRenderStrategy::Create() {
    return new cDisplayListDynamicRenderStrategy;
}

class cDisplayListCensorRenderStrategy : public cRZUnknown, public cITSDisplayListRenderStrategy {
public:
    cDisplayListCensorRenderStrategy();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSDisplayListRenderStrategy* Create();  // guess: name

    char mUnknown0c[0x2c];  // guess
};

cITSDisplayListRenderStrategy* cDisplayListCensorRenderStrategy::Create() {
    return new cDisplayListCensorRenderStrategy;
}

}  // namespace nTSSG

namespace nTSWorld {

class cIWorldTerrain : public cIGZUnknown {};  // guess: methods not declared

class cWorldTerrain : public cRZUnknown, public cIWorldTerrain {
public:
    cWorldTerrain();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIWorldTerrain* Create();  // guess: name

    char mUnknown0c[0x104];  // guess
};

cIWorldTerrain* cWorldTerrain::Create() {
    return new cWorldTerrain;
}

class cIWorldRoof : public cIGZUnknown {};  // guess: methods not declared

class cWorldRoof : public cRZUnknown, public cIWorldRoof {
public:
    cWorldRoof();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIWorldRoof* Create();  // guess: name

    char mUnknown0c[0x44];  // guess
};

cIWorldRoof* cWorldRoof::Create() {
    return new cWorldRoof;
}

class cIWorldPool : public cIGZUnknown {};  // guess: methods not declared

class cWorldPool : public cRZUnknown, public cIWorldPool {
public:
    cWorldPool();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIWorldPool* Create();  // guess: name

    char mUnknown0c[0x2c];  // guess
};

cIWorldPool* cWorldPool::Create() {
    return new cWorldPool;
}

class cIWorldCurvedPool : public cIGZUnknown {};  // guess: methods not declared

class cWorldCurvedPool : public cRZUnknown, public cIWorldCurvedPool {
public:
    cWorldCurvedPool();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIWorldCurvedPool* Create();  // guess: name

    char mUnknown0c[0x2c];  // guess
};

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

cIWorldOutsideSupport* cWorldOutsideSupport::Create() {
    return new cWorldOutsideSupport;
}

}  // namespace nTSWorld
