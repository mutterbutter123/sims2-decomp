// cTSSimDNA: a simulation DNA object.
#include "IGZUnknown.h"

// guess: class and method names are inferred from behaviour.
namespace nTSGenetics {

class cTSSimDNAUnknownPtr {  // guess
public:
    // Not matching yet
    ~cTSSimDNAUnknownPtr() {
        if (mPtr) mPtr->Release();
    }
    cIGZUnknown* mPtr;
};

class cITSSimDNA : public cIGZUnknown {
public:
    virtual void SimDNA03();
    virtual void SimDNA04();
    virtual void SimDNA05();
    virtual void SimDNA06();
    virtual void SimDNA07();
    virtual void SimDNA08();
    virtual void SimDNA09();
    virtual void SimDNA10();
    virtual void SimDNA11();
    virtual void SimDNA12();
    virtual void SimDNA13();
    virtual void SimDNA14();
    virtual void SimDNA15();
    virtual void SimDNA16();
};

class cTSSimDNA : public cITSSimDNA {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 Release();
    virtual ~cTSSimDNA();

    uint32 mRefCount;              // +0x4, guess
    cTSSimDNAUnknownPtr mUnknown;  // +0x8, guess
};

bool cTSSimDNA::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    case 0xc7aad39:
        *out = static_cast<cITSSimDNA*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSSimDNA::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}

// Not matching yet
cTSSimDNA::~cTSSimDNA() {}

}  // namespace nTSGenetics
