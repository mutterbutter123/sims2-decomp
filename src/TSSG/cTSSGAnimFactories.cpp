// Factory functions of classes with virtual base classes: allocate one object and return its interface.
// The classes are only sized here, and the constructors stay external calls as in the game. Where the game goes
// through the class's own interface to cIGZUnknown, the source has a cast to that interface.
#include "cSceneClassBases.h"
#include "cSGStream.h"

namespace nTSSG {

class cICustomAnimTimer2 : public virtual nGZSceneDBAnim::cIAnimTimer {
public:
    virtual void CustomAnimTimer2Method();  // guess: it has methods of its own
};

class cCustomAnimTimer2 : public virtual cICustomAnimTimer2 {
public:
    cCustomAnimTimer2();
    virtual ~cCustomAnimTimer2();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIGZUnknown* Create();  // guess

    double mUnknown[13];  // guess: only the size and the alignment are known
};

class cIChannelFunction : public virtual nGZSceneDBAnim::cIChannelFunction {};

class cChannelFunction : public nGZSceneDBAnim::cChannelFunction, public virtual cIChannelFunction {
public:
    cChannelFunction();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static void* operator new(size_t size);  // allocates from the pool of this class
    static void operator delete(void* object);
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x34];  // guess: only the size is known
};

}  // namespace nTSSG

class cIEdithObjectModuleAggregate : public cIGZUnknown {};

namespace nTSSG {

class cIObjectModule : public virtual cIEdithObjectModuleAggregate {
public:
    virtual void ObjectModuleMethod();  // guess: it has methods of its own
};

class cObjectModule : public virtual cIObjectModule, public cIGZMessageTarget2 {
public:
    cObjectModule();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x2c];  // guess: only the size is known
};

class cIAnimRequest : public virtual cIGZUnknown {
public:
    virtual void AnimRequestMethod();  // guess: it has methods of its own
};

class cAnimRequest : public virtual cIAnimRequest {
public:
    cAnimRequest();
    virtual ~cAnimRequest();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIGZUnknown* Create();  // guess

    char mUnknown[0xe8];  // guess: only the size is known
};

class cICustomChoreoQueue : public virtual nGZSceneDBAnim::cIChoreoQueue {
public:
    virtual void CustomChoreoQueueMethod();  // guess: it has methods of its own
};

class cCustomChoreoQueue : public virtual cICustomChoreoQueue, public nGZSceneDBAnim::cChoreoQueue {
public:
    cCustomChoreoQueue();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x10];  // guess: only the size is known
};

class cISharedChannelFunction : public virtual nGZSceneDBAnim::cISharedChannelFunction {
public:
    virtual void SharedChannelFunctionMethod2();  // guess: it has methods of its own
};

class cSharedChannelFunction : public nGZSceneDBAnim::cSharedChannel, public virtual cISharedChannelFunction {
public:
    cSharedChannelFunction();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x88];  // guess: only the size is known
};

class cIDiffusionLightExtension : public virtual nGZSceneGraph::cIExtension {
public:
    virtual void DiffusionLightExtensionMethod();  // guess: it has methods of its own
};

class cDiffusionLightExtension : public virtual cIDiffusionLightExtension, public nGZSceneGraph::cExtension {
public:
    cDiffusionLightExtension();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x9c];  // guess: only the size is known
};

cIGZUnknown* cCustomAnimTimer2::Create() {
    return new cCustomAnimTimer2;
}

cIGZUnknown* cCustomEventHandler::Create() {
    return new cCustomEventHandler;
}

cIGZUnknown* cCustomEventHandler2::Create() {
    return new cCustomEventHandler2;
}

cIGZUnknown* cEventHandlerReach::Create() {
    return new cEventHandlerReach;
}

cIGZUnknown* cEventHandlerCinematics::Create() {
    return new cEventHandlerCinematics;
}

cIGZUnknown* cChannelFunction::Create() {
    return new cChannelFunction;
}

cIGZUnknown* cObjectModule::Create() {
    return static_cast<cIObjectModule*>(new cObjectModule);
}

cIGZUnknown* cAnimRequest::Create() {
    return static_cast<cIAnimRequest*>(new cAnimRequest);
}

cIGZUnknown* cCustomChoreoQueue::Create() {
    return static_cast<cICustomChoreoQueue*>(new cCustomChoreoQueue);
}

cIGZUnknown* cSharedChannelFunction::Create() {
    return static_cast<cISharedChannelFunction*>(new cSharedChannelFunction);
}

cIGZUnknown* cDiffusionLightExtension::Create() {
    return static_cast<cIDiffusionLightExtension*>(new cDiffusionLightExtension);
}

}  // namespace nTSSG

namespace nTSSG {

bool cCustomChoreoQueue::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0xfb87c2b9)
        return nGZSceneDBAnim::cChoreoQueue::QueryInterface(id, out);
    *out = static_cast<cICustomChoreoQueue*>(this);
    AddRef();
    return true;
}

}  // namespace nTSSG

// Type records: each class returns its name, resource ID and version.
namespace nTSSG {

cResourceTypeInfo cSharedChannelFunction::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cSharedChannelFunction"), 0xcc3504e1, 1);
}

cResourceTypeInfo cDiffusionLightExtension::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cDiffusionLightExtension"), 0xaa561e2e, 1);
}

}  // namespace nTSSG
