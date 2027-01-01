// Fence data extension: attaches fence data to a scene graph extension.
#include "IGZUnknown.h"
#include "cAbstractBehaviorTypeT.h"
#include "cSGResource.h"

// guess: class, member and method names are inferred from the code.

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

struct cFenceData {  // guess
    uint32 mFields[7];
};

class cIFenceDataExtension : public cIGZUnknown {
public:
    virtual void Interface00();              // guess
    virtual uint32 GetData(cFenceData* data);  // guess
};

class cFenceDataExtension : public nGZSceneGraph::cExtension, public cIFenceDataExtension {
public:
    using nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cExtensionV, nGZEvent::cRefSingleThreaded>::AddRef;
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cFenceDataExtension();

    cFenceData mData;  // guess
};

// Not matching yet
cFenceDataExtension::~cFenceDataExtension() {}

bool cFenceDataExtension::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0xef273056)
        return nGZSceneGraph::cExtension::QueryInterface(id, out);
    *out = static_cast<cIFenceDataExtension*>(this);
    AddRef();
    return true;
}

}  // namespace nTSSG
