#include "cRZString.h"
#include "IGZUnknown.h"

// Test: single class, scalar fields as member initializers declared before cRZString members.
class cTestRel : public cIGZUnknown {
public:
    cTestRel()
        : mField28(0xffffffff)
        , mField04(0)
        , mField08(0)
        , mField0c(0)
        , mField10(0)
        , mField24(0)
        , mField2c(0)
        , mField30(0x01000000)
        , mField34(0) {
    }
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mField28;
    uint32 mField04;
    uint32 mField08;
    uint32 mField0c;
    uint32 mField10;
    uint32 mField14;
    uint32 mField18;
    uint32 mField1c;
    uint32 mField20;
    uint32 mField24;
    uint32 mField2c;
    uint32 mField30;
    uint16 mField34;
    uint16 mPad36;
    cRZString mText1;
    cRZString mText2;
    cRZString mText3;
};

bool cTestRel::QueryInterface(uint32 id, void** out) { return false; }
uint32 cTestRel::AddRef() { return 0; }
uint32 cTestRel::Release() { return 0; }

cTestRel g_testRel;