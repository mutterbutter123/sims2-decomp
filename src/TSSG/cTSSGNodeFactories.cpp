// Factory functions of classes with virtual base classes: allocate one object and return its interface.
// The classes are only sized here, and the constructors stay external calls as in the game. Where the game goes
// through the class's own interface to cIGZUnknown, the source has a cast to that interface.
#include "cSGStream.h"
#include "cTSCameraControllers.h"

namespace nTSSG {

class cIPerson : public virtual cILocomotable {
public:
    virtual void PersonMethod();  // guess: it has methods of its own
};

class cPerson : public cLocomotable, public virtual cIPerson {
public:
    cPerson();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIObject* Create();  // guess

    char mUnknown[0x38];  // guess: only the size is known
};

class cIFloorGeometryNode : public cIGZUnknown {};

class cITerrainData : public cIGZUnknown {};

class cFloorGeometryNode :
    public virtual cIFloorGeometryNode,
    public nGZSceneGraph::cGeometryNode,
    public cITerrainData {
public:
    cFloorGeometryNode();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIFloorGeometryNode* Create();  // guess

    char mUnknown[0x60];  // guess: only the size is known
};

class cIFloorThicknessGeometryNode : public cIGZUnknown {};

class cFloorThicknessGeometryNode : public virtual cIFloorThicknessGeometryNode, public nGZSceneGraph::cGeometryNode {
public:
    cFloorThicknessGeometryNode();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIFloorThicknessGeometryNode* Create();  // guess

    char mUnknown[0x24];  // guess: only the size is known
};

class cITerrainSnowGeometryNode : public cIGZUnknown {};

class cTerrainSnowGeometryNode : public virtual cITerrainSnowGeometryNode, public nGZSceneGraph::cGeometryNode {
public:
    cTerrainSnowGeometryNode();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cITerrainSnowGeometryNode* Create();  // guess

    char mUnknown[0x48];  // guess: only the size is known
};

class cILightSnowGeometryNode : public cIGeometryNode {};

class cLightSnowGeometryNode : public virtual cILightSnowGeometryNode, public nGZSceneGraph::cGeometryNode {
public:
    cLightSnowGeometryNode();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cILightSnowGeometryNode* Create();  // guess

    char mUnknown[0x2c];  // guess: only the size is known
};

class cIWallGeometryNode : public cIGZUnknown {};

class cWallGeometryNode : public virtual cIWallGeometryNode, public nGZSceneGraph::cGeometryNode {
public:
    cWallGeometryNode();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIWallGeometryNode* Create();  // guess

    char mUnknown[0x84];  // guess: only the size is known
};

class cIFenceGeometryNode : public cIGeometryNode {};

class cFenceGeometryNode : public virtual cIFenceGeometryNode, public cBaseGeometryNode {
public:
    cFenceGeometryNode();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cIFenceGeometryNode* Create();  // guess

    char mUnknown[0xb8];  // guess: only the size is known
};

class cINHoodFloraGeometryNode : public cIGeometryNode {};

class cNHoodFloraGeometryNode : public virtual cINHoodFloraGeometryNode, public cBaseGeometryNode {
public:
    cNHoodFloraGeometryNode();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cINHoodFloraGeometryNode* Create();  // guess

    char mUnknown[0x1c];  // guess: only the size is known
};

class cIMergedGeometryNode : public cIGeometryNode {};

class cMergedGeometryNode : public virtual cIMergedGeometryNode, public cBaseGeometryNode {
public:
    cMergedGeometryNode();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cIMergedGeometryNode* Create();  // guess

    char mUnknown[0x18];  // guess: only the size is known
};

class cIPoolGeometryNode : public cIGeometryNode {};

class cPoolGeometryNode : public virtual cIPoolGeometryNode, public cBaseGeometryNode {
public:
    cPoolGeometryNode();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cIPoolGeometryNode* Create();  // guess

    char mUnknown[0x38];  // guess: only the size is known
};

class cCameraParserState : public cTSCameraParserState {
public:
    cCameraParserState();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSCameraParserState* Create();  // guess
};

class cCameraLive : public cTSCameraSmoothSims1Controller {
public:
    cCameraLive();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    static cIGZMessageTarget2* Create();  // guess

    char mUnknown[0x54];  // guess: only the size is known
};

class cCameraNeighborhood : public cTSCameraSmoothSims1Controller {
public:
    cCameraNeighborhood();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    static cIGZMessageTarget2* Create();  // guess

    char mUnknown[0x1c];  // guess: only the size is known
};

class cCameraBuild : public cTSCameraSmoothSims1Controller {
public:
    cCameraBuild();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    static cIGZUnknown* Create();  // guess
};

cIObject* cObject::Create() {
    return new cObject;
}

cIObject* cAnimatable::Create() {
    return new cAnimatable;
}

cIObject* cLocomotable::Create() {
    return new cLocomotable;
}

cIObject* cPerson::Create() {
    return new cPerson;
}

cIFloorGeometryNode* cFloorGeometryNode::Create() {
    return new cFloorGeometryNode;
}

cIFloorThicknessGeometryNode* cFloorThicknessGeometryNode::Create() {
    return new cFloorThicknessGeometryNode;
}

cITerrainSnowGeometryNode* cTerrainSnowGeometryNode::Create() {
    return new cTerrainSnowGeometryNode;
}

cILightSnowGeometryNode* cLightSnowGeometryNode::Create() {
    return new cLightSnowGeometryNode;
}

cIWallGeometryNode* cWallGeometryNode::Create() {
    return new cWallGeometryNode;
}

cIFenceGeometryNode* cFenceGeometryNode::Create() {
    return new cFenceGeometryNode;
}

cINHoodFloraGeometryNode* cNHoodFloraGeometryNode::Create() {
    return new cNHoodFloraGeometryNode;
}

cIMergedGeometryNode* cMergedGeometryNode::Create() {
    return new cMergedGeometryNode;
}

cIPoolGeometryNode* cPoolGeometryNode::Create() {
    return new cPoolGeometryNode;
}

cITSCameraParserState* cCameraParserState::Create() {
    return new cCameraParserState;
}

cIGZMessageTarget2* cCameraLive::Create() {
    return new cCameraLive;
}

cIGZMessageTarget2* cCameraNeighborhood::Create() {
    return new cCameraNeighborhood;
}

cIGZUnknown* cCameraBuild::Create() {
    return static_cast<cITSCameraSmoothSims1Controller*>(new cCameraBuild);
}

}  // namespace nTSSG

// Type records: each class returns its name, resource ID and version.
namespace nTSSG {

cResourceTypeInfo cTerrainSnowGeometryNode::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cTerrainSnowGeometryNode"), 0xb224ec22, 1);
}

cResourceTypeInfo cLightSnowGeometryNode::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cLightSnowGeometryNode"), 0xb230f32e, 1);
}

cResourceTypeInfo cFenceGeometryNode::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cFenceGeometryNode"), 0xcc2a8ea9, 1);
}

cResourceTypeInfo cNHoodFloraGeometryNode::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cNHoodFloraGeometryNode"), 0x4ef8f0c0, 1);
}

cResourceTypeInfo cMergedGeometryNode::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cMergedGeometryNode"), 0xafd79c10, 1);
}

cResourceTypeInfo cPoolGeometryNode::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cPoolGeometryNode"), 0x4f46c335, 1);
}

}  // namespace nTSSG
