// nGZSceneGraph::cSkinExtension: the scene graph extension that holds a model's skinning data.
#include <vector>

#include "IGZUnknown.h"
#include "cAbstractBehaviorTypeT.h"
#include "cSGStream.h"

// guess: class, member and method names are inferred from behaviour.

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
    cExtension();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Read(cSGReader& reader);
    virtual void Write(cSGStream& stream);
    virtual ~cExtension();

    char mUnknown10[8];  // guess
};

class cISkinExtension : public virtual cIExtension {
public:
    virtual void SkinExtensionMethod();  // guess: it has methods of its own
};

class cSkinExtension : public cExtension, public virtual cISkinExtension {
public:
    cSkinExtension();
    virtual ~cSkinExtension();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Read(cSGReader& reader);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void SkinExtensionMethod();  // guess

    cRZString mName;                  // 0x18, guess
    uint32 mUnknown38;                // 0x38, guess
    std::vector<uint32> mUnknown3c;  // 0x3c, guess
    std::vector<uint32> mUnknown48;  // 0x48, guess
    std::vector<uint32> mUnknown54;  // 0x54, guess
};

cSkinExtension::cSkinExtension() : mUnknown38(0) {}

void cSkinExtension::Read(cSGReader& reader) {
    cResourceTypeInfo info = reader.ReadTypeInfo();
    cExtension::Read(reader);
    reader.SReadString(&mName);
    mUnknown38 = reader.SReadUint32();
}

cResourceTypeInfo cSkinExtension::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cSkinExtension"), 0xfca0e8b3, 1);
}

}  // namespace nGZSceneGraph
