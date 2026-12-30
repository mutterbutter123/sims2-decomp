// cTSUserToolMoveLotToCatalog: the neighborhood tool that moves a lot into the catalog.
#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour.

class cIGZVariant;

class cIGZSimManager;

class cNghSub : public cIGZUnknown {
public:
    virtual void Sub03();
    virtual void Sub04();
    virtual void Sub05();
    virtual void Sub06();
    virtual void Sub07();
    virtual void Sub08();
    virtual void Sub09();
    virtual void Sub10();
    virtual void Sub11();
    virtual void Sub12();
    virtual void Sub13();
    virtual void Sub14();
    virtual void Sub15();
    virtual void Sub16();
    virtual void Sub17();
    virtual int GetState();  // guess
};

class cNghInfo : public cIGZUnknown {
public:
    virtual void Info03();
    virtual void Info04();
    virtual void Info05();
    virtual cNghSub* GetSub();  // guess
};

class cIGZSimManager : public cIGZUnknown {
public:
    virtual void M03();
    virtual void M04();
    virtual void M05();
    virtual cIGZUnknown* GetCatalog();  // guess
    virtual void M07();
    virtual void M08();
    virtual void M09();
    virtual void M10();
    virtual void M11();
    virtual void M12();
    virtual void M13();
    virtual void M14();
    virtual void M15();
    virtual void M16();
    virtual void M17();
    virtual void M18();
    virtual void M19();
    virtual void M20();
    virtual void M21();
    virtual void M22();
    virtual cNghInfo* GetNghInfo();  // guess
};
cIGZSimManager* GetSimManager();

class cTSToolOwner : public cIGZUnknown {
public:
    virtual void Owner03();
    virtual void Owner04();
    virtual void Owner05();
    virtual void Owner06();
    virtual void Owner07();
    virtual void Owner08();
    virtual void Owner09();
    virtual void Owner10();
    virtual void Owner11();
    virtual void Owner12();
    virtual void Owner13();
    virtual void Owner14();
    virtual void Owner15();
    virtual void Owner16();
    virtual void Owner17();
    virtual void SetStatus(int a, int b);  // guess
};

class cTSNHoodUserToolBase : public cIGZUnknown {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual ~cTSNHoodUserToolBase();

    cTSToolOwner* mOwner;       // guess
    char mUnknown08[0x74];      // guess
};

class cVariantRef {
public:
    // Not matching yet
    ~cVariantRef() {
        if (mPtr) mPtr->Release();
    }
    cVariantRef& operator=(cIGZUnknown* other);

    cIGZUnknown* mPtr;
};

class cTSUserToolMoveLotToCatalog : public cTSNHoodUserToolBase {
public:
    cTSUserToolMoveLotToCatalog();  // guess
    virtual bool Init(cIGZVariant* args);
    virtual ~cTSUserToolMoveLotToCatalog() throw();

    char mUnknown7c;          // guess
    bool mbFlag7d;            // guess
    char mPad7e[2];           // guess
    cVariantRef mVariant80;   // guess
};

// guess: stub, needed so that the vtable and ??_G are emitted
// Not matching yet
cTSUserToolMoveLotToCatalog::cTSUserToolMoveLotToCatalog() {}

cTSUserToolMoveLotToCatalog::~cTSUserToolMoveLotToCatalog() throw() {}

bool cTSUserToolMoveLotToCatalog::Init(cIGZVariant* args) {
    cTSNHoodUserToolBase::Init(args);
    cIGZSimManager* sim = GetSimManager();
    if (sim->GetNghInfo()) {
        cNghSub* sub = sim->GetNghInfo()->GetSub();
        if (sub) {
            mbFlag7d = sub->GetState() == 2;
        }
    }
    mVariant80 = sim->GetCatalog();
    mOwner->SetStatus(0x34, 0);
    return true;
}
