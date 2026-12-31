// Global accessors of the graphics services: each one asks its service once and keeps the object.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour.

class cIGZGraphicSystem2;
class cGeometryManager;
class cVertexDeclarations;  // guess
class cIShaderFragments;
class cImageManipulator;  // guess
class cDraw2DRenderer;  // guess

// The service that hands out the managers of the graphics library.
class cGraphicManagers : public cIGZUnknown {  // guess
public:
    virtual void Managers03();
    virtual void Managers04();
    virtual void Managers05();
    virtual void Managers06();
    virtual void Managers07();
    virtual void Managers08();
    virtual void Managers09();
    virtual void Managers10();
    virtual void Managers11();
    virtual void Managers12();
    virtual void Managers13();
    virtual void Managers14();
    virtual void Managers15();
    virtual cIGZGraphicSystem2* GetGraphicSystem2();  // guess
    virtual cGeometryManager* GetGeometryManager();  // guess
    virtual cVertexDeclarations* GetVertexDeclarations();  // guess
    virtual cIShaderFragments* GetShaderFragments();  // guess
    virtual cImageManipulator* GetImageManipulator();  // guess
};

class cDraw2DService : public cIGZUnknown {  // guess
public:
    virtual void Draw03();
    virtual void Draw04();
    virtual void Draw05();
    virtual void Draw06();
    virtual void Draw07();
    virtual void Draw08();
    virtual void Draw09();
    virtual void Draw10();
    virtual void Draw11();
    virtual void Draw12();
    virtual cDraw2DRenderer* GetRenderer();  // guess
};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();  // guess
    virtual void Manager04();  // guess
    virtual bool GetService(uint32 serviceID, uint32 interfaceID, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

class cServiceRef {  // guess
public:
    void Release();  // guess
    void* mPtr;  // guess
};

class cGraphicManagersRef : public cServiceRef {  // guess
public:
    // Not matching yet
    cGraphicManagersRef() {
        mPtr = 0;
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(0x85522803, 0xa55227bb, &mPtr);
    }
    ~cGraphicManagersRef();
};

class cDraw2DServiceRef : public cServiceRef {  // guess
public:
    // Not matching yet
    cDraw2DServiceRef() {
        mPtr = 0;
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(0x89027355, 0x4c9282f2, &mPtr);
    }
    ~cDraw2DServiceRef();
};

cIGZGraphicSystem2* gGraphicSystem;  // guess

cIGZGraphicSystem2* GetGraphicSystem() {
    if (!gGraphicSystem) {
        cGraphicManagersRef ref;
        gGraphicSystem = static_cast<cGraphicManagers*>(ref.mPtr)->GetGraphicSystem2();
    }
    return gGraphicSystem;
}

cGeometryManager* gGeometryManager;  // guess

cGeometryManager* GeometryManager() {
    if (!gGeometryManager) {
        cGraphicManagersRef ref;
        gGeometryManager = static_cast<cGraphicManagers*>(ref.mPtr)->GetGeometryManager();
    }
    return gGeometryManager;
}

cVertexDeclarations* gVertexDeclarations;  // guess

cVertexDeclarations* GetVertexDeclarations() {  // guess
    if (!gVertexDeclarations) {
        cGraphicManagersRef ref;
        gVertexDeclarations = static_cast<cGraphicManagers*>(ref.mPtr)->GetVertexDeclarations();
    }
    return gVertexDeclarations;
}

cIShaderFragments* gShaderFragments;  // guess

cIShaderFragments* GetShaderFragments() {
    if (!gShaderFragments) {
        cGraphicManagersRef ref;
        gShaderFragments = static_cast<cGraphicManagers*>(ref.mPtr)->GetShaderFragments();
    }
    return gShaderFragments;
}

cImageManipulator* gImageManipulator;  // guess

cImageManipulator* GetImageManipulator() {  // guess
    if (!gImageManipulator) {
        cGraphicManagersRef ref;
        gImageManipulator = static_cast<cGraphicManagers*>(ref.mPtr)->GetImageManipulator();
    }
    return gImageManipulator;
}

cDraw2DRenderer* gDraw2DRenderer;  // guess

cDraw2DRenderer* GetDraw2DRenderer() {  // guess
    if (!gDraw2DRenderer) {
        cDraw2DServiceRef ref;
        gDraw2DRenderer = static_cast<cDraw2DService*>(ref.mPtr)->GetRenderer();
    }
    return gDraw2DRenderer;
}
