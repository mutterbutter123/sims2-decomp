// Awning data extension: stores one awning description on a scene graph extension.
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

struct cAwningData {  // guess
    uint32 mField0;
    uint32 mField4;
    uint32 mField8;
};

class cIAwningDataExtension : public cIGZUnknown {
public:
    virtual nGZSceneGraph::cIExtension* GetExtension() = 0;  // guess
    virtual uint32 GetData(cAwningData* data) = 0;           // guess
    virtual void SetData(const cAwningData& data, uint32 value) = 0;  // guess
};

class cAwningDataExtension : public nGZSceneGraph::cExtension, public cIAwningDataExtension {
public:
    using nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cExtensionV, nGZEvent::cRefSingleThreaded>::AddRef;
    virtual bool QueryInterface(uint32 id, void** out);
    virtual nGZSceneGraph::cIExtension* GetExtension();
    virtual uint32 GetData(cAwningData* data);
    virtual void SetData(const cAwningData& data, uint32 value);
    virtual ~cAwningDataExtension();

    cAwningData mData;  // guess
    uint32 mValue;      // guess
};

nGZSceneGraph::cIExtension* cAwningDataExtension::GetExtension() {
    return this;
}

uint32 cAwningDataExtension::GetData(cAwningData* data) {
    *data = mData;
    return mValue;
}

void cAwningDataExtension::SetData(const cAwningData& data, uint32 value) {
    mData = data;
    mValue = value;
}

bool cAwningDataExtension::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0xf05242bc)
        return nGZSceneGraph::cExtension::QueryInterface(id, out);
    *out = static_cast<cIAwningDataExtension*>(this);
    AddRef();
    return true;
}

// Not matching yet
cAwningDataExtension::~cAwningDataExtension() {}

}  // namespace nTSSG
