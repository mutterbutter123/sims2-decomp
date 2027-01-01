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

class cITSSceneGraphShared {  // guess
public:
    virtual void Shared00();  // guess
    virtual uint32 AddRef();
};

class cITSSceneGraphFactory : public cIGZUnknown {};  // guess

class cSceneGraphFactory : public cGZPersistResourceFactory,
                           public virtual cITSSceneGraphShared,
                           public virtual cITSSceneGraphFactory {
public:
    cSceneGraphFactory();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cSceneGraphFactory();
    virtual bool CreateResource(uint32 classID, uint32 id, void** out);

    char mUnknown[0x20];  // guess: only the size is known
};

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

}  // namespace nGZSceneGraph
