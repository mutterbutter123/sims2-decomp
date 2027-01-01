// nGZSceneGraph::cSGResource: loading and saving of the name that every scene graph resource has.
#include "cSGResource.h"
#include "cSGStream.h"

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cIGZPersistResourceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03(); virtual void Manager04(); virtual void Manager05(); virtual void Manager06();
    virtual void Manager07(); virtual void Manager08(); virtual void Manager09(); virtual void Manager10();
    virtual void Manager11(); virtual void Manager12(); virtual void Manager13(); virtual void Manager14();
    virtual void Manager15(); virtual void Manager16(); virtual void Manager17(); virtual void Manager18();
    virtual void Manager19(); virtual void Manager20(); virtual void Manager21(); virtual void Manager22();
    virtual void Manager23(); virtual void Manager24(); virtual void Manager25(); virtual void Manager26();
    virtual void Manager27(); virtual void Manager28(); virtual void Manager29(); virtual void Manager30();
    virtual void Manager31(); virtual void Manager32(); virtual void Manager33();
    virtual void FindSource(const cGZPersistResourceKey& key, void** source);  // guess
};

class cIGZServiceManager : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool GetService(uint32 serviceID, uint32 iid, void** out);
};
cIGZServiceManager* GetServiceManager();

class cResourceManagerPtr {  // guess
public:
    // Not matching yet
    cResourceManagerPtr() : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(0x56b906e, 0x656b8efc, reinterpret_cast<void**>(&mPtr));
    }
    ~cResourceManagerPtr();
    cIGZPersistResourceManager* operator->() const { return mPtr; }

    cIGZPersistResourceManager* mPtr;
};

namespace nGZSceneGraph {

cResourceTypeInfo cSGResource::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cSGResource"), 0, 2);
}

void cSGResource::Read(cSGReader& reader) {
    cResourceTypeInfo info = reader.ReadTypeInfo();
    cRZString name;
    reader.SReadString(&name);
    mName = cMaterialName(name.c_str(), true);
    mUnknown28 = true;
    cResourceManagerPtr()->FindSource(GetKey(), mSource.AsPPVoid());
}

void cSGResource::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cSGResource::GetTypeInfo());
    const char* name = GetResourceName();
    stream.SWriteString(name);
}

}  // namespace nGZSceneGraph
