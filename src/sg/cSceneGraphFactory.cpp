// cSceneGraphFactory: the scene graph's resource factory.
#include "IGZUnknown.h"

// guess: class layouts and interface names are inferred from behaviour.

class cGZPersistResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData04[0x0c];  // guess
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool GetClassObject(uint32 classID, uint32 id, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();

namespace nGZSceneGraph {

class cITSSceneGraphShared : public cIGZUnknown {  // guess
public:
    virtual void Shared00();  // guess
};

class cITSSceneGraphFactory : public virtual cITSSceneGraphShared {  // guess
public:
    virtual bool Factory00();  // guess
};

class cSceneGraphFactory : public cGZPersistResourceFactory,
                           public virtual cITSSceneGraphFactory,
                           public virtual cITSSceneGraphShared {
public:
    cSceneGraphFactory();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cSceneGraphFactory();
    virtual bool CreateResource(uint32 classID, uint32 id, void** out);
    static cIGZUnknown* Create();

    char mUnknown[0x1c];  // guess: only the size is known
};

// guess: the lazily-created singleton factory instance.
cSceneGraphFactory* GetSceneGraphFactoryInstance();  // guess

// guess: stub, needed so that the vtable and deleting destructor are emitted
// Not matching yet
cSceneGraphFactory::cSceneGraphFactory() {}

bool cSceneGraphFactory::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x85259c23)
        return cGZPersistResourceFactory::QueryInterface(id, out);
    *out = static_cast<cITSSceneGraphFactory*>(this);
    static_cast<cITSSceneGraphShared&>(*this).AddRef();
    return true;
}

bool cSceneGraphFactory::CreateResource(uint32 classID, uint32 id, void** out) {
    if (!out)
        return false;
    *out = 0;
    return GetResourceFactory()->GetClassObject(classID, id, out);
}

cIGZUnknown* cSceneGraphFactory::Create() {
    cSceneGraphFactory* factory = GetSceneGraphFactoryInstance();
    if (!factory)
        return 0;
    cITSSceneGraphFactory* shared = static_cast<cITSSceneGraphFactory*>(factory);
    if (!shared)
        return 0;
    return static_cast<cIGZUnknown*>(shared);
}

}  // namespace nGZSceneGraph