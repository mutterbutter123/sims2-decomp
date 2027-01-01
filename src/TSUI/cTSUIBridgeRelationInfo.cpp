// cTSUIBridgeRelationshipInfo: relationship data between two neighbours, as the UI sees it.
#include "IGZUnknown.h"
#include "cRZString.h"

// guess: member and method names are inferred from behaviour and the Mac version.

class cITSUIBridgeRelationshipInfo : public cIGZUnknown {  // guess
public:
    virtual void Info03();
    virtual void Info04();
    virtual void Info05();
    virtual void Info06();
    virtual void Info07();
    virtual void Info08();
    virtual void Info09();
    virtual void Info10();
    virtual void Info11();
    virtual void Info12();
    virtual void Info13();
    virtual void Info14();
    virtual void Info15();
    virtual void Info16();
    virtual void Info17();
    virtual void Info18();
    virtual void Info19();
    virtual void Info20();
    virtual void Info21();
    virtual void Info22();
    virtual void Info23();
    virtual void Info24();
    virtual void Info25();
    virtual void Info26();
    virtual void Info27();
    virtual void Info28();
    virtual void Info29();
    virtual void Info30();
    virtual void Info31();
    virtual void Info32();
    virtual void Info33();
    virtual void Info34();
};

class cTSUIBridgeRelationshipInfo : public cITSUIBridgeRelationshipInfo {
public:
    cTSUIBridgeRelationshipInfo();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUIBridgeRelationshipInfo();
    void Reset();  // guess

    uint32 mRefCount;  // guess
    uint32 mField08;  // guess
    uint32 mField0c;  // guess
    uint32 mField10;  // guess
    uint32 mField14;  // guess
    uint32 mField18;  // guess
    uint32 mField1c;  // guess
    uint32 mField20;  // guess
    uint32 mField24;  // guess
    uint32 mField28;  // guess
    uint32 mField2c;  // guess
    uint16 mField30;  // guess
    uint16 mField32;  // guess
    uint32 mField34;  // guess
    cRZString mStr38;  // guess
    cRZString mStr58;  // guess
    cRZString mStr78;  // guess
};

cTSUIBridgeRelationshipInfo::cTSUIBridgeRelationshipInfo() {}  // guess

cTSUIBridgeRelationshipInfo::~cTSUIBridgeRelationshipInfo() {}

bool cTSUIBridgeRelationshipInfo::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = this;
        AddRef();
        return true;
    case 0x37f2931f:
        if (!out) return false;
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSUIBridgeRelationshipInfo::Release() {
    if (--mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

// guess: field names and order follow the game's store order in Reset.
// Not matching yet
void cTSUIBridgeRelationshipInfo::Reset() {
    mField28 = 0xffffffff;
    mField1c = 0;
    mField20 = 0;
    mField08 = 0;
    mField0c = 0;
    mField10 = 0;
    mField24 = 0;
    mField2c = 0;
    mField30 = 0;
    mField32 = 0x100;
    mField34 = 0;
    mField14 = 0;
    mField18 = 0;
}
