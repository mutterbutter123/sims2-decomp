// cNHoodOccupantExtension: scene graph extension that holds a neighbourhood occupant.
#include "IGZUnknown.h"
#include "cAbstractBehaviorTypeT.h"
#include "cRZAutoRefCount.h"
#include "cSGResource.h"

// guess: class, member and method names are inferred from behaviour.

namespace nGZSceneGraph {

class cIExtension : public nGZEvent::cIAbstractBehaviorType {};

class cExtensionV : public virtual cIExtension {};

class cExtension : public nGZEvent::cAbstractBehaviorTypeT<cExtensionV, nGZEvent::cRefSingleThreaded>,
                   public cIGZPersistSerializableReferent {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cExtension();

    char mUnknown10[8];  // guess
};

}  // namespace nGZSceneGraph

namespace nTSSG {

class cINHoodOccupantExtension : public cIGZUnknown {
public:
    virtual void OccupantMethod0();  // guess
    virtual void OccupantMethod1();  // guess
    virtual void OccupantMethod2();  // guess
    virtual void OccupantMethod3();  // guess
    virtual void OccupantMethod4();  // guess
    virtual void SetOccupant(cIGZUnknown* occupant);  // guess
};

class cNHoodOccupantExtension : public nGZSceneGraph::cExtension, public cINHoodOccupantExtension {
public:
    using nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cExtensionV, nGZEvent::cRefSingleThreaded>::AddRef;
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void SetOccupant(cIGZUnknown* occupant);
    virtual ~cNHoodOccupantExtension();

    cRZAutoRefCount<cIGZUnknown> mOccupant;  // 0x1c, guess
};

void cNHoodOccupantExtension::SetOccupant(cIGZUnknown* occupant) {
    if (occupant != mOccupant.mPtr) {
        cIGZUnknown* old = mOccupant.mPtr;
        if (occupant) occupant->AddRef();
        mOccupant.mPtr = occupant;
        if (old) old->Release();
    }
}

bool cNHoodOccupantExtension::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0xed4a00a8)
        return nGZSceneGraph::cExtension::QueryInterface(id, out);
    *out = static_cast<cINHoodOccupantExtension*>(this);
    AddRef();
    return true;
}

// Not matching yet
cNHoodOccupantExtension::~cNHoodOccupantExtension() {}

}  // namespace nTSSG
