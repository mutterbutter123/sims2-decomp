// Factory functions of classes with virtual base classes: allocate one object and return its interface.
// The classes are only sized here, and the constructors stay external calls as in the game. Where the game goes
// through the class's own interface to cIGZUnknown, the source has a cast to that interface.
#include "cSceneClassBases.h"
#include "cSGStream.h"

namespace nGZSceneDBAnim {

class cIChannelData : public virtual cIGZPersistSerializable2 {
public:
    virtual void ChannelDataMethod();  // guess: it has methods of its own
};

class cChannelData : public virtual cIChannelData {
public:
    cChannelData();
    virtual ~cChannelData();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static void* operator new(size_t size);  // allocates from the pool of this class
    static void operator delete(void* object);
    static cIGZPersistSerializable2* Create();  // guess

    char mUnknown[0x14];  // guess: only the size is known
};

class cIEventKeyList : public cIGZPersistSerializable2 {};

class cIEventChannel : public cIEventKeyList {};

class cEventKeyList : public virtual cIEventKeyList {
public:
    virtual ~cEventKeyList();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
};

class cEventChannel :
    public virtual cIGZPersistSerializableReferent,
    public virtual cIEventChannel,
    public cEventKeyList {
public:
    cEventChannel();
    virtual ~cEventChannel();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cIEventChannel* Create();  // guess

    char mUnknown[0x14];  // guess: only the size is known
};

class cISharedChannelCubicKeys : public cISharedChannel {};

class cSharedChannelCubicKeys : public virtual cISharedChannelCubicKeys, public cSharedChannel {
public:
    cSharedChannelCubicKeys();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cISharedChannelCubicKeys* Create();  // guess
    static uint32 ClassId();  // guess

    char mUnknown[0x90];  // guess: only the size is known
};

class cISharedChannelUniformFrames : public virtual cISharedChannel {
public:
    virtual void SharedChannelUniformFramesMethod();  // guess: it has methods of its own
};

class cSharedChannelUniformFrames : public cSharedChannel, public virtual cISharedChannelUniformFrames {
public:
    cSharedChannelUniformFrames();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cISharedChannel* Create();  // guess

    char mUnknown[0x8c];  // guess: only the size is known
};

class cISharedChannelFunctionHair : public virtual cISharedChannelFunction {
public:
    virtual void SharedChannelFunctionHairMethod();  // guess: it has methods of its own
};

class cSharedChannelFunctionHair : public cSharedChannel, public virtual cISharedChannelFunctionHair {
public:
    cSharedChannelFunctionHair();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cISharedChannel* Create();  // guess
    static uint32 ClassId();  // guess

    char mUnknown[0xe8];  // guess: only the size is known
};

class cIIKChain : public cIGZPersistSerializableReferent {};

class cIKChain : public virtual cIIKChain {
public:
    cIKChain();
    virtual ~cIKChain();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIIKChain* Create();  // guess

    char mUnknown[0x160];  // guess: only the size is known
};

class cIChannelFunctionHair : public virtual cIChannelFunction {};

class cChannelFunctionHair : public cChannelFunction, public virtual cIChannelFunctionHair {
public:
    cChannelFunctionHair();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static void* operator new(size_t size);  // allocates from the pool of this class
    static void operator delete(void* object);
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess

    char mUnknown[0x90];  // guess: only the size is known
};

class cILocoCycle : public virtual cIGZUnknown {
public:
    virtual void LocoCycleMethod();  // guess: it has methods of its own
};

class cLocoCycle : public virtual cILocoCycle {
public:
    cLocoCycle();
    virtual ~cLocoCycle();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static void* operator new(size_t size);  // allocates from the pool of this class
    static void operator delete(void* object);
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x90];  // guess: only the size is known
};

class cIChoreoHandlerLoco : public virtual cIChoreoHandler {
public:
    virtual void ChoreoHandlerLocoMethod();  // guess: it has methods of its own
};

class cChoreoHandlerLoco : public virtual cIChoreoHandlerLoco, public cChoreoHandler {
public:
    cChoreoHandlerLoco();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x14];  // guess: only the size is known
};

class cAnimTimer : public virtual cIAnimTimer {
public:
    cAnimTimer();
    virtual ~cAnimTimer();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void AnimTimerMethod();
    static cIGZUnknown* Create();  // guess

    double mUnknown[9];  // guess: only the size and the alignment are known
};

class cIChannelUberOutletQ : public virtual cIChannelUberOutlet {
public:
    virtual void ChannelUberOutletQMethod();  // guess: it has methods of its own
};

class cChannelUberOutletQ : public virtual cIChannelUberOutletQ, public cChannelUberOutlet {
public:
    cChannelUberOutletQ();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static void* operator new(size_t size);  // allocates from the pool of this class
    static void operator delete(void* object);
    static cIGZUnknown* Create();  // guess

    char mUnknown[0xec];  // guess: only the size is known
};

class cIChannelUberOutletXYZ : public virtual cIChannelUberOutlet {
public:
    virtual void ChannelUberOutletXYZMethod();  // guess: it has methods of its own
};

class cChannelUberOutletXYZ : public virtual cIChannelUberOutletXYZ, public cChannelUberOutlet {
public:
    cChannelUberOutletXYZ();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static void* operator new(size_t size);  // allocates from the pool of this class
    static void operator delete(void* object);
    static cIGZUnknown* Create();  // guess

    char mUnknown[0xe4];  // guess: only the size is known
};

class cIChannelUberOutletAttribute : public virtual cIChannelUberOutlet {
public:
    virtual void ChannelUberOutletAttributeMethod();  // guess: it has methods of its own
};

class cChannelUberOutletAttribute : public virtual cIChannelUberOutletAttribute, public cChannelUberOutlet {
public:
    cChannelUberOutletAttribute();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static void* operator new(size_t size);  // allocates from the pool of this class
    static void operator delete(void* object);
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x130];  // guess: only the size is known
};

class cIPath : public virtual cIGZUnknown {
public:
    virtual void PathMethod();  // guess: it has methods of its own
};

class cPath : public virtual cIPath {
public:
    cPath();
    virtual ~cPath();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x1c];  // guess: only the size is known
};

class cIActiveAnimLoco : public virtual cIActiveAnim {
public:
    virtual void ActiveAnimLocoMethod();  // guess: it has methods of its own
};

class cActiveAnimLoco : public virtual cIActiveAnimLoco, public cActiveAnim {
public:
    cActiveAnimLoco();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIGZUnknown* Create();  // guess

    char mUnknown[0xf4];  // guess: only the size is known
};

class cIActiveAnimLookAt : public virtual cIActiveAnimIK {
public:
    virtual void ActiveAnimLookAtMethod();  // guess: it has methods of its own
};

class cActiveAnimLookAt : public cActiveAnimIK, public virtual cIActiveAnimLookAt {
public:
    cActiveAnimLookAt();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x88];  // guess: only the size is known
};

class cIAnimResource : public virtual nGZSceneGraph::cISGResource {
public:
    virtual void AnimResourceMethod();  // guess: it has methods of its own
};

class cAnimResource : public nGZSceneGraph::cSGResource, public virtual cIAnimResource {
public:
    cAnimResource();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x98];  // guess: only the size is known
};

class cIAnimScene : public virtual nGZSceneGraph::cISGResource {
public:
    virtual void AnimSceneMethod();  // guess: it has methods of its own
};

class cAnimScene : public nGZSceneGraph::cSGResource, public virtual cIAnimScene {
public:
    cAnimScene();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x30];  // guess: only the size is known
};

class cICinematicScene : public virtual nGZSceneGraph::cISGResource {
public:
    virtual void CinematicSceneMethod();  // guess: it has methods of its own
};

class cCinematicScene : public nGZSceneGraph::cSGResource, public virtual cICinematicScene {
public:
    cCinematicScene();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x38];  // guess: only the size is known
};

class cIChoreoRequestLoco : public virtual cIChoreoRequest {
public:
    virtual void ChoreoRequestLocoMethod();  // guess: it has methods of its own
};

class cChoreoRequestLoco : public virtual cIChoreoRequestLoco, public cChoreoRequest {
public:
    cChoreoRequestLoco();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x16c];  // guess: only the size is known
};

class cIChoreoRequestLookAt : public virtual cIChoreoRequestAnim {
public:
    virtual void ChoreoRequestLookAtMethod();  // guess: it has methods of its own
};

class cChoreoRequestLookAt : public cChoreoRequestAnim, public virtual cIChoreoRequestLookAt {
public:
    cChoreoRequestLookAt();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x40];  // guess: only the size is known
};

class cIAnimManager : public virtual nGZSceneGraph::cIExtension {
public:
    virtual void AnimManagerMethod();  // guess: it has methods of its own
};

class cAnimManager : public nGZSceneGraph::cExtension, public virtual cIAnimManager {
public:
    cAnimManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x58];  // guess: only the size is known
};

cIGZPersistSerializable2* cChannelData::Create() {
    return new cChannelData;
}

cIEventChannel* cEventChannel::Create() {
    return new cEventChannel;
}

cISharedChannelCubicKeys* cSharedChannelCubicKeys::Create() {
    return new cSharedChannelCubicKeys;
}

cISharedChannel* cSharedChannelUniformFrames::Create() {
    return new cSharedChannelUniformFrames;
}

cISharedChannel* cSharedChannelFunctionHair::Create() {
    return new cSharedChannelFunctionHair;
}

cIIKChain* cIKChain::Create() {
    return new cIKChain;
}

cIGZUnknown* cChannelFunctionHair::Create() {
    return new cChannelFunctionHair;
}

cIGZUnknown* cPathDataLinear::Create() {
    return new cPathDataLinear;
}

cIGZUnknown* cPathDataCubic::Create() {
    return new cPathDataCubic;
}

cIGZUnknown* cLocoCycle::Create() {
    return new cLocoCycle;
}

cIGZUnknown* cChoreoHandlerAnim::Create() {
    return new cChoreoHandlerAnim;
}

cIGZUnknown* cChoreoHandlerLoco::Create() {
    return new cChoreoHandlerLoco;
}

cIGZUnknown* cChoreoHandlerIK::Create() {
    return new cChoreoHandlerIK;
}

cIGZUnknown* cChoreoHandlerEvent::Create() {
    return new cChoreoHandlerEvent;
}

cIGZUnknown* cAnimTimer::Create() {
    return new cAnimTimer;
}

cIGZUnknown* cChoreoQueue::Create() {
    return static_cast<cIChoreoQueue*>(new cChoreoQueue);
}

cIGZUnknown* cChoreoRequestAnim::Create() {
    return static_cast<cIChoreoRequestAnim*>(new cChoreoRequestAnim);
}

cIGZUnknown* cChannelUberOutletQ::Create() {
    return static_cast<cIChannelUberOutletQ*>(new cChannelUberOutletQ);
}

cIGZUnknown* cChannelUberOutletXYZ::Create() {
    return static_cast<cIChannelUberOutletXYZ*>(new cChannelUberOutletXYZ);
}

cIGZUnknown* cChannelUberOutletAttribute::Create() {
    return static_cast<cIChannelUberOutletAttribute*>(new cChannelUberOutletAttribute);
}

cIGZUnknown* cPath::Create() {
    return static_cast<cIPath*>(new cPath);
}

cIGZUnknown* cActiveAnimLoco::Create() {
    return static_cast<cIActiveAnimLoco*>(new cActiveAnimLoco);
}

cIGZUnknown* cActiveAnimIK::Create() {
    return static_cast<cIActiveAnimIK*>(new cActiveAnimIK);
}

cIGZUnknown* cActiveAnimLookAt::Create() {
    return static_cast<cIActiveAnimLookAt*>(new cActiveAnimLookAt);
}

cIGZUnknown* cAnimResource::Create() {
    return static_cast<cIAnimResource*>(new cAnimResource);
}

cIGZUnknown* cAnimScene::Create() {
    return static_cast<cIAnimScene*>(new cAnimScene);
}

cIGZUnknown* cCinematicScene::Create() {
    return static_cast<cICinematicScene*>(new cCinematicScene);
}

cIGZUnknown* cChoreoRequestLoco::Create() {
    return static_cast<cIChoreoRequestLoco*>(new cChoreoRequestLoco);
}

cIGZUnknown* cChoreoRequestLookAt::Create() {
    return static_cast<cIChoreoRequestLookAt*>(new cChoreoRequestLookAt);
}

cIGZUnknown* cAnimManager::Create() {
    return static_cast<cIAnimManager*>(new cAnimManager);
}

}  // namespace nGZSceneDBAnim

// Type records: each class returns its name, resource ID and version.
namespace nGZSceneDBAnim {

cResourceTypeInfo cEventKeyList::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cEventKeyList"), 0x9b427bf9, 1);
}

cResourceTypeInfo cEventChannel::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cEventChannel"), 0xbb426c5d, 1);
}

cResourceTypeInfo cAnimResource::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cAnimResource"), 0xfb00791d, 29);
}

cResourceTypeInfo cAnimScene::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cAnimScene"), 0x499743e5, 4);
}

cResourceTypeInfo cCinematicScene::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cCinematicScene"), 0x4d51f042, 4);
}

}  // namespace nGZSceneDBAnim

namespace nGZSceneDBAnim {

cEventChannel::~cEventChannel() {}

}  // namespace nGZSceneDBAnim

// Type records: each class returns its name, resource ID and version.
namespace nGZSceneDBAnim {

cResourceTypeInfo cSharedChannelCubicKeys::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cSharedChannelCubicKeys"), 0x5d35d710, 3);
}

cResourceTypeInfo cSharedChannelUniformFrames::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cSharedChannelUniformFrames"), 0x5b1aa574, 5);
}

cResourceTypeInfo cSharedChannelFunctionHair::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cSharedChannelFunctionHair"), 0x8c1eb8dc, 2);
}

cResourceTypeInfo cChannelUberOutletQ::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cChannelUberOutletQ"), 0x2bb6bfb3, 1);
}

cResourceTypeInfo cChannelUberOutletXYZ::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cChannelUberOutletXYZ"), 0x4bb92ff3, 1);
}

cResourceTypeInfo cChannelUberOutletAttribute::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cChannelUberOutletAttribute"), 0x6ce2f84c, 1);
}

// guess: the class IDs are FourCC constants baked into the code; the game returns them
// from standalone functions called by the COM director's class registration.
uint32 cSharedChannelCubicKeys::ClassId() { return 0x5d35d710; }

uint32 cSharedChannelFunctionHair::ClassId() { return 0x8c1eb8dc; }

uint32 cChannelFunctionHair::ClassId() { return 0xcc1e854c; }

}  // namespace nGZSceneDBAnim
