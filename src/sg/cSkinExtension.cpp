// nGZSceneGraph::cSkinExtension: the scene graph extension that holds a model's skinning data.
#include <vector>

#include "IGZUnknown.h"
#include "cAbstractBehaviorTypeT.h"
#include "cSGStream.h"

// guess: class, member and method names are inferred from behaviour.

class cSGReader {  // guess
public:
    virtual void Reader00(); virtual void Reader01(); virtual void Reader02(); virtual void Reader03();
    virtual void Reader04(); virtual void Reader05(); virtual void Reader06(); virtual void Reader07();
    virtual void Reader08(); virtual void Reader09();
    virtual uint32 ReadUint32();  // guess
    virtual float ReadFloat();    // guess
    virtual void Reader12(); virtual void Reader13(); virtual void Reader14(); virtual void Reader15();
    virtual void Reader16(); virtual void Reader17(); virtual void Reader18(); virtual void Reader19();
    virtual void Reader20(); virtual void Reader21();
    virtual void ReadString(cIGZString& text);  // guess
    virtual void Reader23(); virtual void Reader24(); virtual void Reader25();
    virtual cResourceTypeInfo ReadTypeInfo();  // guess
};

class cIGZPersistSerializable2 : public cIGZUnknown {  // guess
public:
    virtual void Read(cSGReader& reader);     // guess
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    virtual bool Write(cSGStream& stream);    // guess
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
    virtual bool Write(cSGStream& stream);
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
    reader.ReadString(mName);
    mUnknown38 = reader.ReadUint32();
}

cResourceTypeInfo cSkinExtension::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cSkinExtension"), 0xfca0e8b3, 1);
}

}  // namespace nGZSceneGraph
