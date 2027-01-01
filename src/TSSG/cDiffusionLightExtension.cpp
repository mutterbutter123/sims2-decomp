// nTSSG::cDiffusionLightExtension: diffuse light settings kept on a scene graph node.
#include "IGZUnknown.h"
#include "cAbstractBehaviorTypeT.h"
#include "cRZAutoRefCount.h"
#include "cRZString.h"

// guess: class, member and method names are inferred from behaviour.

// guess: include/cSGStream.h with the writing slots this file uses named
struct cResourceTypeInfo {  // guess
    cResourceTypeInfo(cRZString* name, uint32 id, uint32 version) : mName(name), mID(id), mVersion(version) {}

    cRZAutoRefCount<cRZString> mName;
    uint32 mID;
    uint32 mVersion;
};

class cSGStream {  // guess
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual bool WriteBool(bool value);  // guess
    virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10();
    virtual bool WriteFloat(float value);  // guess
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual bool WriteFloats(const float* values, uint32 count);  // guess
    virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void WriteTypeInfo(const cResourceTypeInfo& info);  // guess
};

class cSGReader {  // guess
public:
    virtual void Reader00(); virtual void Reader01(); virtual void Reader02(); virtual void Reader03();
    virtual bool ReadBool();  // guess
    virtual void Reader05(); virtual void Reader06(); virtual void Reader07();
    virtual void Reader08(); virtual void Reader09();
    virtual uint32 ReadUint32();  // guess
    virtual float ReadFloat();    // guess
    virtual void Reader12(); virtual void Reader13(); virtual void Reader14(); virtual void Reader15();
    virtual void Reader16(); virtual void Reader17(); virtual void Reader18(); virtual void Reader19();
    virtual void ReadFloats(float* values, uint32 count);  // guess
    virtual void Reader21();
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

}  // namespace nGZSceneGraph

namespace nTSSG {

class cIDiffusionLightExtension : public virtual nGZSceneGraph::cIExtension {
public:
    virtual void DiffusionLightExtensionMethod();  // guess: it has methods of its own
};

class cDiffusionLightExtension : public virtual cIDiffusionLightExtension, public nGZSceneGraph::cExtension {
public:
    cDiffusionLightExtension();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Read(cSGReader& reader);
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    virtual bool Write(cSGStream& stream);
    static cIGZUnknown* Create();  // guess

    float mUnknown18[2];  // guess
    float mUnknown20[2];  // guess
    float mUnknown28;     // guess
    float mUnknown2c[3];  // guess
    bool mUnknown38;      // guess
    float mUnknown3c;     // guess
    float mUnknown40;     // guess
    float mUnknown44;     // guess
    float mUnknown48;     // guess
    float mUnknown4c;     // guess
    char mUnknown50[0x64];  // guess
};

bool cDiffusionLightExtension::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x8a561e23)
        return cExtension::QueryInterface(id, out);
    *out = static_cast<cIDiffusionLightExtension*>(this);
    static_cast<cIGZPersistSerializableReferent&>(*this).AddRef();
    return true;
}

void cDiffusionLightExtension::Read(cSGReader& reader) {
    cResourceTypeInfo info = reader.ReadTypeInfo();
    cExtension::Read(reader);
    reader.ReadFloats(mUnknown18, 2);
    reader.ReadFloats(mUnknown20, 2);
    mUnknown28 = reader.ReadFloat();
    reader.ReadFloats(mUnknown2c, 3);
    mUnknown38 = reader.ReadBool();
    mUnknown3c = reader.ReadFloat();
    mUnknown40 = reader.ReadFloat();
    mUnknown44 = reader.ReadFloat();
    mUnknown48 = reader.ReadFloat();
    mUnknown4c = reader.ReadFloat();
}

// Not matching yet
bool cDiffusionLightExtension::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cDiffusionLightExtension::GetTypeInfo());
    cExtension::Write(stream);
    stream.WriteFloats(mUnknown18, 2);
    stream.WriteFloats(mUnknown20, 2);
    stream.WriteFloat(mUnknown28);
    stream.WriteFloats(mUnknown2c, 3);
    stream.WriteBool(mUnknown38);
    stream.WriteFloat(mUnknown3c);
    stream.WriteFloat(mUnknown40);
    stream.WriteFloat(mUnknown44);
    stream.WriteFloat(mUnknown48);
    return stream.WriteFloat(mUnknown4c);
}

}  // namespace nTSSG
