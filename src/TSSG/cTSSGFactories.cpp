// Factory functions of classes that are only constructed here: allocate and construct one object.
// Class names come from the vtable each constructor writes, sizes from the operator new argument.

#include "IGZUnknown.h"

namespace nTSSG {

class cFloor {
public:
    cFloor();
    static cFloor* Create();  // guess

    char mUnknown00[0x94];  // guess: only the size is known
};

class cSceneManager {
public:
    cSceneManager();
    static cSceneManager* Create();  // guess

    char mUnknown00[0x528];  // guess: only the size is known
};

class cQueryStrategyManager {
public:
    cQueryStrategyManager();
    static cQueryStrategyManager* Create();  // guess

    char mUnknown00[0x50];  // guess: only the size is known
};

class cLightRigManager {
public:
    cLightRigManager();
    static cLightRigManager* Create();  // guess

    char mUnknown00[0x34];  // guess: only the size is known
};

class cLightMapManager {
public:
    cLightMapManager();
    static cLightMapManager* Create();  // guess

    char mUnknown00[0x1a0];  // guess: only the size is known
};

class cLightingManager {
public:
    cLightingManager();
    static cLightingManager* Create();  // guess

    char mUnknown00[0x548];  // guess: only the size is known
};

class cShadowManager {
public:
    cShadowManager();
    static cShadowManager* Create();  // guess

    char mUnknown00[0xd4];  // guess: only the size is known
};

class cWallManager {
public:
    cWallManager();
    static cWallManager* Create();  // guess

    char mUnknown00[0x6c];  // guess: only the size is known
};

class cFenceManager {
public:
    cFenceManager();
    static cFenceManager* Create();  // guess

    char mUnknown00[0x78];  // guess: only the size is known
};

class cPoolManager {
public:
    cPoolManager();
    static cPoolManager* Create();  // guess

    char mUnknown00[0x44];  // guess: only the size is known
};

class cFloorManager {
public:
    cFloorManager();
    static cFloorManager* Create();  // guess

    char mUnknown00[0x78];  // guess: only the size is known
};

class cRoofManager {
public:
    cRoofManager();
    static cRoofManager* Create();  // guess

    char mUnknown00[0x6c];  // guess: only the size is known
};

class cRugManager {
public:
    cRugManager();
    static cRugManager* Create();  // guess

    char mUnknown00[0x48];  // guess: only the size is known
};

class cTerrainSnowManager {
public:
    cTerrainSnowManager();
    static cTerrainSnowManager* Create();  // guess

    char mUnknown00[0x44];  // guess: only the size is known
};

class cCurvedPoolManager {
public:
    cCurvedPoolManager();
    static cCurvedPoolManager* Create();  // guess

    char mUnknown00[0x60];  // guess: only the size is known
};

class cTerrainCutoutObjectManager {
public:
    cTerrainCutoutObjectManager();
    static cTerrainCutoutObjectManager* Create();  // guess

    char mUnknown00[0x3c];  // guess: only the size is known
};

class cAwningManager {
public:
    cAwningManager();
    static cAwningManager* Create();  // guess

    char mUnknown00[0x4c];  // guess: only the size is known
};

class cShadow {
public:
    cShadow();
    static cShadow* Create();  // guess

    char mUnknown00[0x150];  // guess: only the size is known
};

class cLotImposterManager {
public:
    cLotImposterManager();
    static cLotImposterManager* Create();  // guess

    char mUnknown00[0x1c4];  // guess: only the size is known
};

class cLotImposterDesc {
public:
    cLotImposterDesc();
    static cLotImposterDesc* Create();  // guess

    char mUnknown00[0x28];  // guess: only the size is known
};

class cDisplayListDynamicRenderStrategyState {
public:
    cDisplayListDynamicRenderStrategyState();
    static cDisplayListDynamicRenderStrategyState* Create();  // guess

    char mUnknown00[0x64];  // guess: only the size is known
};

class c3DUIManager {
public:
    c3DUIManager();
    static c3DUIManager* Create();  // guess

    char mUnknown00[0x3c];  // guess: only the size is known
};

class cAnimationRecorder {
public:
    cAnimationRecorder();
    static cAnimationRecorder* Create();  // guess

    char mUnknown00[0x1b0];  // guess: only the size is known
};

}  // namespace nTSSG

namespace nTSSG {

cFloor* cFloor::Create() {
    return new cFloor;
}

cSceneManager* cSceneManager::Create() {
    return new cSceneManager;
}

cQueryStrategyManager* cQueryStrategyManager::Create() {
    return new cQueryStrategyManager;
}

cLightRigManager* cLightRigManager::Create() {
    return new cLightRigManager;
}

cLightMapManager* cLightMapManager::Create() {
    return new cLightMapManager;
}

cLightingManager* cLightingManager::Create() {
    return new cLightingManager;
}

cShadowManager* cShadowManager::Create() {
    return new cShadowManager;
}

cWallManager* cWallManager::Create() {
    return new cWallManager;
}

cFenceManager* cFenceManager::Create() {
    return new cFenceManager;
}

cPoolManager* cPoolManager::Create() {
    return new cPoolManager;
}

cFloorManager* cFloorManager::Create() {
    return new cFloorManager;
}

cRoofManager* cRoofManager::Create() {
    return new cRoofManager;
}

cRugManager* cRugManager::Create() {
    return new cRugManager;
}

cTerrainSnowManager* cTerrainSnowManager::Create() {
    return new cTerrainSnowManager;
}

cCurvedPoolManager* cCurvedPoolManager::Create() {
    return new cCurvedPoolManager;
}

cTerrainCutoutObjectManager* cTerrainCutoutObjectManager::Create() {
    return new cTerrainCutoutObjectManager;
}

cAwningManager* cAwningManager::Create() {
    return new cAwningManager;
}

cShadow* cShadow::Create() {
    return new cShadow;
}

cLotImposterManager* cLotImposterManager::Create() {
    return new cLotImposterManager;
}

cLotImposterDesc* cLotImposterDesc::Create() {
    return new cLotImposterDesc;
}

cDisplayListDynamicRenderStrategyState* cDisplayListDynamicRenderStrategyState::Create() {
    return new cDisplayListDynamicRenderStrategyState;
}

c3DUIManager* c3DUIManager::Create() {
    return new c3DUIManager;
}

cAnimationRecorder* cAnimationRecorder::Create() {
    return new cAnimationRecorder;
}

}  // namespace nTSSG

namespace nTSSG {

class cCameraFirstPersonController : public virtual cIGZUnknown {  // guess: other bases not declared
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cCameraFirstPersonController();
    static cCameraFirstPersonController* Create();  // guess

    char mUnknown00[0x2ec];  // guess: only the size is known
};

cCameraFirstPersonController* cCameraFirstPersonController::Create() {
    return new cCameraFirstPersonController;
}

class cCameraCameraManController : public virtual cIGZUnknown {  // guess: other bases not declared
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cCameraCameraManController();
    static cCameraCameraManController* Create();  // guess

    char mUnknown00[0x350];  // guess: only the size is known
};

cCameraCameraManController* cCameraCameraManController::Create() {
    return new cCameraCameraManController;
}

class cCameraCreateASimController : public virtual cIGZUnknown {  // guess: other bases not declared
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cCameraCreateASimController();
    static cCameraCreateASimController* Create();  // guess

    char mUnknown00[0x388];  // guess: only the size is known
};

cCameraCreateASimController* cCameraCreateASimController::Create() {
    return new cCameraCreateASimController;
}

}  // namespace nTSSG

// Classes whose real declaration is in their own source: only sized here, so that the constructor stays an
// external call as in the game.

namespace nTSSG {

class cTerrain {
public:
    cTerrain();
    static cTerrain* Create();  // guess

    char mUnknown00[0x114];  // guess: only the size is known
};

cTerrain* cTerrain::Create() {
    return new cTerrain;
}

}  // namespace nTSSG
