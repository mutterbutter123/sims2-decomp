// Factory functions of classes that are only constructed here: allocate and construct one object.
// Class names come from the vtable each constructor writes, sizes from the operator new argument.

#include "IGZUnknown.h"
#include "cIGZMessage2.h"

namespace nTSSG {

class cFloor : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cFloor();
    static cFloor* Create();  // guess

    char mUnknown04[0x90];  // guess: only the size is known
};

class cSceneManager {
public:
    cSceneManager();
    static cSceneManager* Create();  // guess

    char mUnknown00[0x528];  // guess: only the size is known
};

class cQueryStrategyManager : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cQueryStrategyManager();  // guess: only declared so the compiler emits ??_G
    cQueryStrategyManager();
    static cQueryStrategyManager* Create();  // guess

    char mUnknown04[0x4c];  // guess: only the size is known
};

// guess: stands in for the constructor, so the vtable and ??_G are emitted here.
// Not matching yet
cQueryStrategyManager::cQueryStrategyManager() {}

class cLightRigManager : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cLightRigManager();
    static cLightRigManager* Create();  // guess

    char mUnknown04[0x30];  // guess: only the size is known
};

class cLightMapManager {
public:
    cLightMapManager();
    static cLightMapManager* Create();  // guess

    char mUnknown00[0x1a0];  // guess: only the size is known
};

class cILightingManager : public cIGZUnknown {};  // guess

class cLightingManager : public cILightingManager, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cLightingManager();
    static cLightingManager* Create();  // guess

    char mUnknown08[0x540];  // guess: only the size is known
};

bool cLightingManager::QueryInterface(uint32 id, void** out) {
    if (out) {
        switch (id) {
        case 0x452294aa:
            *out = static_cast<cIGZMessageTarget2*>(this);
            AddRef();
            return true;
        case 1:
        case 0x6b390bfe:
            *out = static_cast<cILightingManager*>(this);
            AddRef();
            return true;
        }
    }
    return false;
}

class cIShadowManager : public cIGZUnknown {};  // guess

class cShadowManager : public cIShadowManager, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cShadowManager();
    static cShadowManager* Create();  // guess

    char mUnknown08[0xcc];  // guess: only the size is known
};

bool cShadowManager::QueryInterface(uint32 id, void** out) {
    if (out) {
        switch (id) {
        case 0x452294aa:
            *out = static_cast<cIGZMessageTarget2*>(this);
            AddRef();
            return true;
        case 1:
        case 0xcbf9c006:
            *out = static_cast<cIShadowManager*>(this);
            AddRef();
            return true;
        }
    }
    return false;
}

class cIWallManager : public cIGZUnknown {};  // guess

class cWallManager : public cIWallManager {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cWallManager();
    static cWallManager* Create();  // guess

    char mUnknown04[0x68];  // guess: only the size is known
};

class cIFenceManager : public cIGZUnknown {};  // guess

class cFenceManager : public cIFenceManager {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cFenceManager();
    static cFenceManager* Create();  // guess

    char mUnknown04[0x74];  // guess: only the size is known
};

class cIPoolManager : public cIGZUnknown {};  // guess

class cPoolManager : public cIPoolManager, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cPoolManager();
    static cPoolManager* Create();  // guess

    char mUnknown08[0x3c];  // guess: only the size is known
};

bool cPoolManager::QueryInterface(uint32 id, void** out) {
    if (out) {
        switch (id) {
        case 0x452294aa:
            *out = static_cast<cIGZMessageTarget2*>(this);
            AddRef();
            return true;
        case 1:
        case 0x8c748697:
            *out = static_cast<cIPoolManager*>(this);
            AddRef();
            return true;
        }
    }
    return false;
}

class cIFloorManager : public cIGZUnknown {};  // guess

class cFloorManager : public cIFloorManager, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cFloorManager();
    static cFloorManager* Create();  // guess

    char mUnknown08[0x70];  // guess: only the size is known
};

bool cFloorManager::QueryInterface(uint32 id, void** out) {
    if (out) {
        switch (id) {
        case 0x452294aa:
            *out = static_cast<cIGZMessageTarget2*>(this);
            AddRef();
            return true;
        case 1:
        case 0xe9945f87:
            *out = static_cast<cIFloorManager*>(this);
            AddRef();
            return true;
        }
    }
    return false;
}

class cRoofManager : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cRoofManager();
    static cRoofManager* Create();  // guess

    char mUnknown04[0x68];  // guess: only the size is known
};

class cIRugManager : public cIGZUnknown {};  // guess

class cRugManager : public cIRugManager, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cRugManager();
    static cRugManager* Create();  // guess

    char mUnknown08[0x40];  // guess: only the size is known
};

bool cRugManager::QueryInterface(uint32 id, void** out) {
    if (out) {
        switch (id) {
        case 0x452294aa:
            *out = static_cast<cIGZMessageTarget2*>(this);
            AddRef();
            return true;
        case 1:
        case 0xef5e4e95:
            *out = static_cast<cIRugManager*>(this);
            AddRef();
            return true;
        }
    }
    return false;
}

class cITerrainSnowManager : public cIGZUnknown {};  // guess

class cTerrainSnowManager : public cITerrainSnowManager, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cTerrainSnowManager();
    static cTerrainSnowManager* Create();  // guess

    char mUnknown08[0x3c];  // guess: only the size is known
};

bool cTerrainSnowManager::QueryInterface(uint32 id, void** out) {
    if (out) {
        switch (id) {
        case 0x452294aa:
            *out = static_cast<cIGZMessageTarget2*>(this);
            AddRef();
            return true;
        case 1:
        case 0x5224dfdb:
            *out = static_cast<cITerrainSnowManager*>(this);
            AddRef();
            return true;
        }
    }
    return false;
}

class cICurvedPoolManager : public cIGZUnknown {};  // guess

class cCurvedPoolManager : public cICurvedPoolManager, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cCurvedPoolManager();
    static cCurvedPoolManager* Create();  // guess

    char mUnknown08[0x58];  // guess: only the size is known
};

bool cCurvedPoolManager::QueryInterface(uint32 id, void** out) {
    if (out) {
        switch (id) {
        case 0x452294aa:
            *out = static_cast<cIGZMessageTarget2*>(this);
            AddRef();
            return true;
        case 1:
        case 0xd16de93f:
            *out = static_cast<cICurvedPoolManager*>(this);
            AddRef();
            return true;
        }
    }
    return false;
}

class cTerrainCutoutObjectManager {
public:
    cTerrainCutoutObjectManager();
    static cTerrainCutoutObjectManager* Create();  // guess

    char mUnknown00[0x3c];  // guess: only the size is known
};

class cIAwningManager : public cIGZUnknown {};  // guess

class cAwningManager : public cIAwningManager, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cAwningManager();
    static cAwningManager* Create();  // guess

    char mUnknown08[0x44];  // guess: only the size is known
};

bool cAwningManager::QueryInterface(uint32 id, void** out) {
    if (out) {
        switch (id) {
        case 0x452294aa:
            *out = static_cast<cIGZMessageTarget2*>(this);
            AddRef();
            return true;
        case 1:
        case 0x504d1930:
            *out = static_cast<cIAwningManager*>(this);
            AddRef();
            return true;
        }
    }
    return false;
}

class cShadow : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cShadow();
    static cShadow* Create();  // guess

    char mUnknown04[0x14c];  // guess: only the size is known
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

class cDisplayListDynamicRenderStrategyState : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cDisplayListDynamicRenderStrategyState();  // guess: only declared so the compiler emits ??_G
    cDisplayListDynamicRenderStrategyState();
    static cDisplayListDynamicRenderStrategyState* Create();  // guess

    char mUnknown04[0x60];  // guess: only the size is known
};

// guess: stands in for the constructor, so the vtable and ??_G are emitted here.
// Not matching yet
cDisplayListDynamicRenderStrategyState::cDisplayListDynamicRenderStrategyState() {}

class c3DUIManager : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    c3DUIManager();
    static c3DUIManager* Create();  // guess

    char mUnknown04[0x38];  // guess: only the size is known
};

class cAnimationRecorder {
public:
    virtual ~cAnimationRecorder();  // guess: only declared so the compiler emits ??_G
    cAnimationRecorder();
    static cAnimationRecorder* Create();  // guess

    char mUnknown00[0x1ac];  // guess: only the size is known (total object size is 0x1b0 including the vtable pointer)
};

// guess: stands in for the constructor, so the vtable and ??_G are emitted here.
// Not matching yet
cAnimationRecorder::cAnimationRecorder() {}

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

namespace nTSSG {

bool cWallManager::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0xe989cefc:
            *out = static_cast<cIWallManager*>(this);
            AddRef();
            return true;
    }
    return false;
}

bool cFenceManager::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0xeab6b591:
            *out = static_cast<cIFenceManager*>(this);
            AddRef();
            return true;
    }
    return false;
}

bool cFloor::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
        case 0x1aa2b685:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

bool cQueryStrategyManager::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
        case 0x6988a371:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

bool cLightRigManager::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
        case 0x696d3da9:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

bool cRoofManager::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
        case 0x0b940c0e:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

bool cShadow::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
        case 0x4aa7ec1a:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

bool cDisplayListDynamicRenderStrategyState::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
        case 0x6d548978:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

bool c3DUIManager::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
        case 0x2c9a6250:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

}  // namespace nTSSG
