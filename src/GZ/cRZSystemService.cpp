// cRZSystemService: the base class shared by all system services.
#include "IGZUnknown.h"

// guess: member names here are inferred from behaviour.

class cIGZSystemService : public cIGZUnknown {
public:
    virtual bool Init();
    virtual bool Shutdown();
};

class cRZUnknownMT : public cIGZUnknown {
public:
    cRZUnknownMT();
    virtual ~cRZUnknownMT();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mRefCount;  // guess
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    cRZSystemService(uint32 id, uint32 version);
    virtual ~cRZSystemService();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown0C;         // guess
    uint32 mUnknown10;         // guess
    uint32 mUnknown14;         // guess
    unsigned char mUnknown18;  // guess
};

cRZSystemService::cRZSystemService(uint32 id, uint32 version)
    : mUnknown0C(id), mUnknown10(version), mUnknown14(version) {
    mUnknown18 = 0;
}
