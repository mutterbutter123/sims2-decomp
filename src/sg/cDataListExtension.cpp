// The scene graph's data list extension: its setters, construction, query and type record. A value that is already in the list is
// changed; otherwise a new one is made by the resource factory and added.
#include "IGZUnknown.h"
#include "cAbstractBehaviorTypeT.h"
#include "cSGStream.h"
#include "cWinPtr.h"

class cIGZString;
class cGZVector2;
class cGZVector3;
class cGZQuaternion;

// One named value of a data list.
class cIDataListValue : public cIGZUnknown {  // guess
public:
    virtual void Unknown0C();  // guess
    virtual void SetName(const cIGZString& name);  // guess
    virtual void Unknown14();  // guess
    virtual void Unknown18();  // guess
    virtual void Unknown1C();  // guess
    virtual void Unknown20();  // guess
    virtual void Unknown24();  // guess
    virtual void Unknown28();  // guess
    virtual void Unknown2C();  // guess
    virtual void SetBool(bool value);  // guess
    virtual void Unknown34();  // guess
    virtual void SetSint32(int value);  // guess
    virtual void Unknown3C();  // guess
    virtual void Unknown40();  // guess
    virtual void Unknown44();  // guess
    virtual void SetVector2(const cGZVector2& value);  // guess
    virtual void Unknown4C();  // guess
    virtual void SetVector3(const cGZVector3& value);  // guess
    virtual void Unknown54();  // guess
    virtual void SetQuaternion(const cGZQuaternion& value);  // guess
    virtual void Unknown5C();  // guess
    virtual void SetString(const cIGZString& value);  // guess
};

class cIDataList : public cIGZUnknown {  // guess
public:
    virtual void Unknown0C();  // guess
    virtual void Unknown10();  // guess
    virtual void Unknown14();  // guess
    virtual void Write(cSGStream& stream);  // guess
    virtual void Read(cSGReader& reader);  // guess
    virtual void Unknown20();  // guess
    virtual void Unknown24();  // guess
    virtual void Unknown28();  // guess
    virtual void Unknown2C();  // guess
    virtual void Unknown30();  // guess
    virtual void Unknown34();  // guess
    virtual void Unknown38();  // guess
    virtual void Unknown3C();  // guess
    virtual void Unknown40();  // guess
    virtual void Unknown44();  // guess
    virtual void Unknown48();  // guess
    virtual void Unknown4C();  // guess
    virtual void Unknown50();  // guess
    virtual void Unknown54();  // guess
    virtual void Unknown58();  // guess
    virtual void Unknown5C();  // guess
    virtual void Unknown60();  // guess
    virtual void Unknown64();  // guess
    virtual void Unknown68();  // guess
    virtual void Unknown6C();  // guess
    virtual void Initialize();  // guess
    virtual cIDataListValue* Value(int index);  // guess
    virtual void Unknown78();  // guess
    virtual void Unknown7C();  // guess
    virtual int IndexOf(const cIGZString& name);  // guess
    virtual void Add(cIDataListValue* value);  // guess
};

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool GetClassObject(uint32 classID, uint32 id, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

class cIGZPersistSerializable2 : public cIGZUnknown {  // guess
public:
    virtual void Read(cSGReader& reader);            // guess
    virtual cResourceTypeInfo GetTypeInfo();         // guess
    virtual void Write(cSGStream& stream);           // guess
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

class cIDataListExtension : public virtual cIExtension {
public:
    virtual void SetBool(const cIGZString& name, bool value) = 0;  // guess
    virtual void SetQuaternion(const cIGZString& name, const cGZQuaternion& value) = 0;  // guess
    virtual void SetSint32(const cIGZString& name, int value) = 0;  // guess
    virtual void SetString(const cIGZString& name, const cIGZString& value) = 0;  // guess
    virtual void SetVector2(const cIGZString& name, const cGZVector2& value) = 0;  // guess
    virtual void SetVector3(const cIGZString& name, const cGZVector3& value) = 0;  // guess
};

class cDataListExtension : public cExtension, public virtual cIDataListExtension {
public:
    static cIGZUnknown* Create();
    virtual uint32 AddRef();   // guess
    virtual uint32 Release();  // guess
    cDataListExtension();
    virtual ~cDataListExtension();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Read(cSGReader& reader);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
    virtual void SetBool(const cIGZString& name, bool value);  // guess
    virtual void SetQuaternion(const cIGZString& name, const cGZQuaternion& value);  // guess
    virtual void SetSint32(const cIGZString& name, int value);  // guess
    virtual void SetString(const cIGZString& name, const cIGZString& value);  // guess
    virtual void SetVector2(const cIGZString& name, const cGZVector2& value);  // guess
    virtual void SetVector3(const cIGZString& name, const cGZVector3& value);  // guess

    cWinPtr<cIDataList> mList;  // 0x18  guess
};

cDataListExtension::cDataListExtension() {
    GetResourceFactory()->GetClassObject(0x6a7b33c3, 0x6a7b33bb, mList.AsPPVoid());
    mList->Initialize();
}

// Not matching yet
cDataListExtension::~cDataListExtension() {}

cIGZUnknown* cDataListExtension::Create() {
    return static_cast<cIDataListExtension*>(new cDataListExtension);
}

bool cDataListExtension::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x6a836d51)
        return cExtension::QueryInterface(id, out);
    *out = static_cast<cIDataListExtension*>(this);
    static_cast<cIGZPersistSerializableReferent&>(*this).AddRef();
    return true;
}

cResourceTypeInfo cDataListExtension::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cDataListExtension"), 0x6a836d56, 1);
}

void cDataListExtension::Read(cSGReader& reader) {
    cResourceTypeInfo info = reader.ReadTypeInfo();
    cExtension::Read(reader);
    mList->Read(reader);
}

void cDataListExtension::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cDataListExtension::GetTypeInfo());
    cExtension::Write(stream);
    mList->Write(stream);
}

void cDataListExtension::SetBool(const cIGZString& name, bool value) {
    int index = mList->IndexOf(name);
    if (index != -1) {
        mList->Value(index)->SetBool(value);
    } else {
        cWinPtr<cIDataListValue> added;
        GetResourceFactory()->GetClassObject(0x6a7b33c3, 0x6a7b33bb, added.AsPPVoid());
        added->SetName(name);
        added->SetBool(value);
        mList->Add(added);
    }
}

void cDataListExtension::SetQuaternion(const cIGZString& name, const cGZQuaternion& value) {
    int index = mList->IndexOf(name);
    if (index != -1) {
        mList->Value(index)->SetQuaternion(value);
    } else {
        cWinPtr<cIDataListValue> added;
        GetResourceFactory()->GetClassObject(0x6a7b33c3, 0x6a7b33bb, added.AsPPVoid());
        added->SetName(name);
        added->SetQuaternion(value);
        mList->Add(added);
    }
}

void cDataListExtension::SetSint32(const cIGZString& name, int value) {
    int index = mList->IndexOf(name);
    if (index != -1) {
        mList->Value(index)->SetSint32(value);
    } else {
        cWinPtr<cIDataListValue> added;
        GetResourceFactory()->GetClassObject(0x6a7b33c3, 0x6a7b33bb, added.AsPPVoid());
        added->SetName(name);
        added->SetSint32(value);
        mList->Add(added);
    }
}

void cDataListExtension::SetString(const cIGZString& name, const cIGZString& value) {
    int index = mList->IndexOf(name);
    if (index != -1) {
        mList->Value(index)->SetString(value);
    } else {
        cWinPtr<cIDataListValue> added;
        GetResourceFactory()->GetClassObject(0x6a7b33c3, 0x6a7b33bb, added.AsPPVoid());
        added->SetName(name);
        added->SetString(value);
        mList->Add(added);
    }
}

void cDataListExtension::SetVector2(const cIGZString& name, const cGZVector2& value) {
    int index = mList->IndexOf(name);
    if (index != -1) {
        mList->Value(index)->SetVector2(value);
    } else {
        cWinPtr<cIDataListValue> added;
        GetResourceFactory()->GetClassObject(0x6a7b33c3, 0x6a7b33bb, added.AsPPVoid());
        added->SetName(name);
        added->SetVector2(value);
        mList->Add(added);
    }
}

void cDataListExtension::SetVector3(const cIGZString& name, const cGZVector3& value) {
    int index = mList->IndexOf(name);
    if (index != -1) {
        mList->Value(index)->SetVector3(value);
    } else {
        cWinPtr<cIDataListValue> added;
        GetResourceFactory()->GetClassObject(0x6a7b33c3, 0x6a7b33bb, added.AsPPVoid());
        added->SetName(name);
        added->SetVector3(value);
        mList->Add(added);
    }
}
}
