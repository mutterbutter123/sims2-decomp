// nGZSceneDBAnim::cAnimManager: the scene graph extension that keeps a model's animations.
#include <vector>

#include "IGZUnknown.h"
#include "cAbstractBehaviorTypeT.h"
#include "cRZAutoRefCount.h"
#include "cSGStream.h"

// guess: member and method names are inferred from the code.

class cSGReader;

class cIGZPersistSerializable2 : public cIGZUnknown {  // guess
public:
    virtual void Read(cSGReader& reader);     // guess
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    virtual void Write(cSGStream& stream);    // guess
};

class cIGZPersistSerializableReferent : public cIGZPersistSerializable2 {};

namespace nGZSceneGraph {

class cIExtension : public nGZEvent::cIAbstractBehaviorType {};

class cExtensionV : public virtual cIExtension {};

class cExtension : public nGZEvent::cAbstractBehaviorTypeT<cExtensionV, nGZEvent::cRefSingleThreaded>,
                   public cIGZPersistSerializableReferent {
public:
    cExtension();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Read(cSGReader& reader);
    virtual void Write(cSGStream& stream);
    virtual ~cExtension();

    uint32 mUnknown10;                    // guess
    cRZAutoRefCount<cIGZUnknown> mOwner;  // guess
};

}  // namespace nGZSceneGraph

namespace nGZSceneDBAnim {

class cIAnimManager : public virtual nGZSceneGraph::cIExtension {
public:
    virtual void AnimManagerMethod();  // guess: it has methods of its own
};

class cAnimManager : public nGZSceneGraph::cExtension, public virtual cIAnimManager {
public:
    cAnimManager();
    virtual ~cAnimManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
    virtual void AnimManagerMethod();  // guess

    std::vector<int> mUnknown18;           // guess
    std::vector<int> mUnknown24;           // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown30;  // guess
    std::vector<int> mUnknown34[2];        // guess
    std::vector<int> mUnknown4c[2];        // guess
};

cAnimManager::cAnimManager() {}

cResourceTypeInfo cAnimManager::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cAnimManager"), 0x5afeef66, 2);
}

}  // namespace nGZSceneDBAnim
