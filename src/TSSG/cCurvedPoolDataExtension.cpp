// Curved pool data extension: stores one curved pool description on a scene graph extension.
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

struct cCurvedPoolData {  // guess
    uint32 mFields[6];
};

class cICurvedPoolDataExtension : public cIGZUnknown {
public:
    virtual uint32 GetData(cCurvedPoolData* data) = 0;       // guess
    virtual void SetData(const cCurvedPoolData& data, uint32 value) = 0;  // guess
};

class cCurvedPoolDataExtension : public nGZSceneGraph::cExtension, public cICurvedPoolDataExtension {
public:
    using nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cExtensionV, nGZEvent::cRefSingleThreaded>::AddRef;
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 GetData(cCurvedPoolData* data);
    virtual void SetData(const cCurvedPoolData& data, uint32 value);
    virtual ~cCurvedPoolDataExtension();

    cCurvedPoolData mData;  // guess
    uint32 mValue;          // guess
};

uint32 cCurvedPoolDataExtension::GetData(cCurvedPoolData* data) {
    *data = mData;
    return mValue;
}

void cCurvedPoolDataExtension::SetData(const cCurvedPoolData& data, uint32 value) {
    mData = data;
    mValue = value;
}

bool cCurvedPoolDataExtension::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0xd181a9c0)
        return nGZSceneGraph::cExtension::QueryInterface(id, out);
    *out = static_cast<cICurvedPoolDataExtension*>(this);
    AddRef();
    return true;
}

// Not matching yet
cCurvedPoolDataExtension::~cCurvedPoolDataExtension() {}

}  // namespace nTSSG
