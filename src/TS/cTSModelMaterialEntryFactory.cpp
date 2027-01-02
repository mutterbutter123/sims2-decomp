#include "IGZUnknown.h"
#include "cRZString.h"
#include "cRZAutoRefCount.h"

// guess: class and member names are inferred from behaviour.

struct cGZPersistResourceKey {
    uint32 type;        // guess
    uint32 group;       // guess
    uint32 instance;    // guess
    uint32 instanceHi;  // guess
};

class cIGZPersistDBSerialRecord : public cIGZUnknown {};  // guess

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual const cGZPersistResourceKey* GetKey();  // guess
};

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
    virtual bool CreateInstanceByType(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown);
    virtual bool Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record);
    virtual void Factory06();
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();
};

class cITSWantTreeParser;  // guess

class cITSModelMaterialEntry : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Entry03();
    virtual void Entry04();
    virtual void Entry05();
    virtual void Entry06();
    virtual void Entry07();
    virtual void Entry08();
    virtual void Entry09();
    virtual void Entry10();
    virtual void Entry11();
    virtual void Entry12();
    virtual void Load(cITSWantTreeParser* parser);  // guess
};

class cITSWantTreeParser : public cIGZUnknown {};  // guess

class cITSWantTreeSerializer : public cIGZUnknown {  // guess
public:
    virtual bool Read(cIGZPersistDBSerialRecord* record, cIGZUnknown* parser);  // guess
    virtual bool Write(cIGZPersistDBSerialRecord* record, cIGZUnknown* parser, int flags);  // guess
};

class cTSWantTreeParserBase {  // guess
public:
    virtual void Base00();
    char mData[0x18];
};

class cTSWantTreeParser : public cTSWantTreeParserBase, public cITSWantTreeParser {  // guess
public:
    cTSWantTreeParser();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData2[0x30];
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
    virtual bool Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record);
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

bool cTSModelMaterialEntryFactory::Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record) {
    cRZAutoRefCount<cIGZPersistDBSerialRecord> serial;
    if (!record.QueryInterface(0x51b11bd, reinterpret_cast<void**>(serial.AsPPObj()))) return false;
    cRZAutoRefCount<cITSWantTreeParser> parser(new cTSWantTreeParser);
    cRZAutoRefCount<cITSWantTreeSerializer> serializer;
    if (parser->QueryInterface(0xebe701f3, reinterpret_cast<void**>(serializer.AsPPObj()))) {
        if (!serializer->Read(serial, parser)) return false;
        if (record.GetKey()->type != 0x4c697e5a) return false;
        cRZAutoRefCount<cITSModelMaterialEntry> entry;
        if (!resource.QueryInterface(0x4c697e55, reinterpret_cast<void**>(entry.AsPPObj()))) return false;
        entry->Load(parser);
        return true;
    }
    return false;
}
