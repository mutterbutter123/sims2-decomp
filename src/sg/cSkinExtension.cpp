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
    cExtension();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Read(cSGReader& reader);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
    virtual ~cExtension();

    uint32 mUnknown10;                    // guess
    cRZAutoRefCount<cIGZUnknown> mOwner;  // guess
};

class cISkinExtension : public virtual cIExtension {
public:
    virtual void SkinExtension00();  // guess
    virtual void SkinExtension01();  // guess
    virtual void SkinExtension02();  // guess
    virtual void SkinExtension03();  // guess
    virtual void SkinExtension04();  // guess
    virtual void SkinExtension05();  // guess
    virtual void SkinExtension06();  // guess
    virtual void SkinExtension07();  // guess
    virtual void SkinExtension08();  // guess
    virtual void SkinExtension09();  // guess
    virtual void SkinExtension10();  // guess
    virtual void SkinExtension11();  // guess
    virtual void SkinExtension12();  // guess
    virtual const char* GetName();   // guess
    virtual uint32 GetUnknown38();   // guess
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
    virtual void Write(cSGStream& stream);
    virtual const char* GetName();  // guess
    virtual uint32 GetUnknown38();  // guess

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

void cSkinExtension::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cSkinExtension::GetTypeInfo());
    cExtension::Write(stream);
    const char* name = GetName();
    stream.SWriteString(name);
    uint32 unknown38 = GetUnknown38();
    stream.SWriteUint32(unknown38);
}

}  // namespace nGZSceneGraph
