// nGZSceneGraph::cTagExtension: loading and saving of the name tag kept on a scene graph node.
#include "cMaterialName.h"
#include "cSGResource.h"
#include "cSGStream.h"

#include <string.h>

// guess: member, method and interface names are inferred from the code.

uint32 HashNameHigh(const char* name, bool ignoreCase);  // guess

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

class cITagExtension : public virtual cIExtension {
public:
    virtual void SetTag(const char* tag);  // guess
    virtual const char* GetTag();          // guess
};

class cTagExtension : public cExtension, public virtual cITagExtension {
public:
    cTagExtension();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Read(cSGReader& reader);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
    virtual ~cTagExtension();
    virtual void SetTag(const char* tag);  // guess
    virtual const char* GetTag();          // guess

    cMaterialName mTag;  // 0x18, guess
    uint32 mTagHash;     // 0x1c, guess
};

void cTagExtension::Read(cSGReader& reader) {
    cResourceTypeInfo info = reader.ReadTypeInfo();
    cExtension::Read(reader);
    cRZString tag;
    reader.SReadString(&tag);
    mTag = cMaterialName(tag.ToChar(), true);
    const char* text = tag.ToChar();
    if (text && strlen(text))
        mTagHash = HashNameHigh(text, true);
    else
        mTagHash = 0;
}

// Not matching yet
cTagExtension::~cTagExtension() {}

void cTagExtension::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cTagExtension::GetTypeInfo());
    cExtension::Write(stream);
    const char* tag = GetTag();
    stream.SWriteString(tag);
}

}  // namespace nGZSceneGraph
