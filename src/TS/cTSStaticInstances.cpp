// The accessors of the managers and DLL directors that live in a function-local
// static. Class names are from RTTI; only construction and destruction are declared.
#include "IGZUnknown.h"

namespace nGZGraphic4 {

class cNullDevice {
public:
    cNullDevice();
    ~cNullDevice();
    static cNullDevice* Instance();  // guess: name
};

cNullDevice* cNullDevice::Instance() {
    static cNullDevice instance;
    return &instance;
}

class cIPixelFormatsManagerDX : public cIGZUnknown {};  // guess

class cPixelFormatsManagerDX : public cIPixelFormatsManagerDX {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cPixelFormatsManagerDX();
    ~cPixelFormatsManagerDX();
    static cPixelFormatsManagerDX* Instance();  // guess: name
};

cPixelFormatsManagerDX* cPixelFormatsManagerDX::Instance() {
    static cPixelFormatsManagerDX instance;
    return &instance;
}

}  // namespace nGZGraphic4

namespace nGZCompGeom {

class cDllCOMDirector {
public:
    cDllCOMDirector();
    ~cDllCOMDirector();
    static cDllCOMDirector* Instance();  // guess: name
};

cDllCOMDirector* cDllCOMDirector::Instance() {
    static cDllCOMDirector instance;
    return &instance;
}

}  // namespace nGZCompGeom

namespace nPathPlanner {

class cPathPlanCOMDirector {
public:
    cPathPlanCOMDirector();
    ~cPathPlanCOMDirector();
    static cPathPlanCOMDirector* Instance();  // guess: name
};

cPathPlanCOMDirector* cPathPlanCOMDirector::Instance() {
    static cPathPlanCOMDirector instance;
    return &instance;
}

}  // namespace nPathPlanner

namespace nTSSG {

class cDllCOMDirector {
public:
    cDllCOMDirector();
    ~cDllCOMDirector();
    static cDllCOMDirector* Instance();  // guess: name
};

cDllCOMDirector* cDllCOMDirector::Instance() {
    static cDllCOMDirector instance;
    return &instance;
}

}  // namespace nTSSG

namespace nTSWorld {

class cDllCOMDirector {
public:
    cDllCOMDirector();
    ~cDllCOMDirector();
    static cDllCOMDirector* Instance();  // guess: name
};

cDllCOMDirector* cDllCOMDirector::Instance() {
    static cDllCOMDirector instance;
    return &instance;
}

}  // namespace nTSWorld

namespace nGZNumerics {

class cDllCOMDirector {
public:
    cDllCOMDirector();
    ~cDllCOMDirector();
    static cDllCOMDirector* Instance();  // guess: name
};

cDllCOMDirector* cDllCOMDirector::Instance() {
    static cDllCOMDirector instance;
    return &instance;
}

}  // namespace nGZNumerics

namespace nGZSceneDBAnim {

class cDllCOMDirector {
public:
    cDllCOMDirector();
    ~cDllCOMDirector();
    static cDllCOMDirector* Instance();  // guess: name
};

cDllCOMDirector* cDllCOMDirector::Instance() {
    static cDllCOMDirector instance;
    return &instance;
}

}  // namespace nGZSceneDBAnim

namespace nGZSceneGraph {

class cDllCOMDirector {
public:
    cDllCOMDirector();
    ~cDllCOMDirector();
    static cDllCOMDirector* Instance();  // guess: name
};

cDllCOMDirector* cDllCOMDirector::Instance() {
    static cDllCOMDirector instance;
    return &instance;
}

class cIMaterialManager : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void OnEvent(uint32 a1, uint32 a2, uint32 a3, uint32 a4);  // guess
};

class cMaterialManager : public cIMaterialManager {
public:
    cMaterialManager();
    ~cMaterialManager();
    static cMaterialManager* Instance();  // guess: name
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void OnEvent(uint32 a1, uint32 a2, uint32 a3, uint32 a4);
    void OnDeviceEvent(uint32 data);  // guess
};

cMaterialManager* cMaterialManager::Instance() {
    static cMaterialManager instance;
    return &instance;
}

bool cMaterialManager::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xdbf985f7) return cIMaterialManager::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

void cMaterialManager::OnEvent(uint32 a1, uint32 a2, uint32 a3, uint32 a4) {
    cIMaterialManager::OnEvent(a1, a2, a3, a4);
    if (a1 == 0xca7ccbbc)
        OnDeviceEvent(a3);
}

class cTextureManager {
public:
    cTextureManager();
    ~cTextureManager();
    static cTextureManager* Instance();  // guess: name
};

cTextureManager* cTextureManager::Instance() {
    static cTextureManager instance;
    return &instance;
}

class cStringPool : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cStringPool();
    ~cStringPool();
    static cStringPool* Instance();  // guess: name
};

cStringPool* cStringPool::Instance() {
    static cStringPool instance;
    return &instance;
}

}  // namespace nGZSceneGraph

class cTSEffectsCOMDirector {
public:
    cTSEffectsCOMDirector();
    ~cTSEffectsCOMDirector();
    static cTSEffectsCOMDirector* Instance();  // guess: name
};

cTSEffectsCOMDirector* cTSEffectsCOMDirector::Instance() {
    static cTSEffectsCOMDirector instance;
    return &instance;
}

class cTSCASCOMDirector {
public:
    cTSCASCOMDirector();
    ~cTSCASCOMDirector();
    static cTSCASCOMDirector* Instance();  // guess: name
};

cTSCASCOMDirector* cTSCASCOMDirector::Instance() {
    static cTSCASCOMDirector instance;
    return &instance;
}

class cTSUICommonCOMDirector {
public:
    cTSUICommonCOMDirector();
    ~cTSUICommonCOMDirector();
    static cTSUICommonCOMDirector* Instance();  // guess: name
};

cTSUICommonCOMDirector* cTSUICommonCOMDirector::Instance() {
    static cTSUICommonCOMDirector instance;
    return &instance;
}

namespace nGZGraphic4 {

bool cPixelFormatsManagerDX::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0xdac38a6f:
            *out = static_cast<cIPixelFormatsManagerDX*>(this);
            AddRef();
            return true;
    }
    return false;
}

}  // namespace nGZGraphic4

namespace nGZSceneGraph {

bool cStringPool::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
        case 0x4caa9810:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

}  // namespace nGZSceneGraph
