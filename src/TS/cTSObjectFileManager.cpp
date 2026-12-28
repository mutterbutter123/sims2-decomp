#include "IGZUnknown.h"

// guess: names and the exact vtable layout are inferred from the call sites.

class cTSResourceCache {  // guess
public:
    virtual ~cTSResourceCache();  // guess
};

// Slots 0..2 come from cIGZUnknown (QueryInterface, AddRef, Release).
class ITSObjectFileManager : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();  // guess
    virtual void Unknown04();  // guess
    virtual void Purge();      // guess
};

extern cTSResourceCache* gResourceCache;          // guess
extern ITSObjectFileManager* gObjectFileManager;  // guess

void ShutdownObjectFiles() {
    if (gResourceCache) delete gResourceCache;
    gResourceCache = 0;
    gObjectFileManager->Purge();
    gObjectFileManager->Release();
    gObjectFileManager = 0;
}
