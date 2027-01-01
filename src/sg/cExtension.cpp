// nGZSceneGraph::cExtension: base of the data extensions kept on a scene graph node.
#include "IGZUnknown.h"
#include "cAbstractBehaviorTypeT.h"
#include "cSGResource.h"
#include "cRZAutoRefCount.h"

// guess: member names are inferred from the code.

namespace nGZSceneGraph {

class cIExtension : public nGZEvent::cIAbstractBehaviorType {};

class cExtensionV : public virtual cIExtension {};

class cExtension : public nGZEvent::cAbstractBehaviorTypeT<cExtensionV, nGZEvent::cRefSingleThreaded>,
                   public cIGZPersistSerializableReferent {
public:
    cExtension();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Read(cSGReader& reader);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
    virtual ~cExtension();

    uint32 mUnknown10;                    // guess
    cRZAutoRefCount<cIGZUnknown> mOwner;  // guess
};

cExtension::~cExtension() {}

void cExtension::Read(cSGReader& reader) {
    cResourceTypeInfo info = reader.ReadTypeInfo();
}

void cExtension::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cExtension::GetTypeInfo());
}

}  // namespace nGZSceneGraph
