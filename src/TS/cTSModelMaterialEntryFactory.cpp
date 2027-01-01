#include "IGZUnknown.h"
#include "cRZString.h"
#include "cRZAutoRefCount.h"

// guess: class and member names are inferred from behaviour.

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void Resource03();
    virtual void Resource04();
    virtual void Resource05();
    virtual void Resource06();
    virtual void Resource07();
    virtual void SetType(uint32 type);
};

class cIGZPersistResourceFactory : public cIGZUnknown {
public:
    virtual void Factory03();
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown);
    virtual void Factory05();
    virtual void Factory06();
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();
};

class cITSModelMaterialEntry : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Entry03();
};

class cTSMaterialBase : public cIGZPersistResource {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mUnknown04[0x94];  // guess
};

class cTSModelMaterialEntry : public cITSModelMaterialEntry, public cTSMaterialBase {
public:
    cTSModelMaterialEntry();
};

class cTSModelMaterialEntryFactory : public cIGZPersistResourceFactory, public cRZUnknown {
public:
    virtual bool CreateInstanceByType(uint32 type, uint32 riid, void** out, uint32 a4, cIGZUnknown* a5);
};

bool cTSModelMaterialEntryFactory::CreateInstanceByType(uint32 type, uint32 riid, void** out, uint32 a4, cIGZUnknown* a5) {
    cRZAutoRefCount<cIGZPersistResource> resource;
    if (type == 0x4c697e5a) {
        cIGZPersistResource* created = new cTSModelMaterialEntry;
        if (created) {
            created->AddRef();
            resource.mPtr = created;
            resource->SetType(0x4c697e5a);
            return resource->QueryInterface(riid, out);
        }
    }
    return false;
}
