// cTSConfigTargets::UnregisterProperties, in its own unit: the game's Shutdown
// (a0cd7430) calls it out of line, so it must not be defined in
// cTSConfigTargets.cpp where the compiler would inline it into Shutdown. The
// class declaration is shared through include/cTSConfigTargets.h; the service
// manager helpers below are only used in this unit, so they stay local.
#include "cTSConfigTargets.h"

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool GetService(uint32 service, uint32 interfaceId, void** out);  // guess: vtable+0x14
};

cIGZServiceManager* GetServiceManager();  // guess

// guess: owning pointer for the property set; its constructor fetches the service
// (the same shape as cDrawSystemPtr in cGZDrawContext.cpp) and the game keeps its
// destructor out of line (a01cbd79), so it is only declared here.
class cPropertySetPtr {  // guess
public:
    cPropertySetPtr() : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(0xac1887e, 0x6bb22f38, reinterpret_cast<void**>(&mPtr));
    }
    ~cPropertySetPtr();  // guess: the game calls it out of line at a01cbd79

    cITSPropertySet* operator->() const { return mPtr; }

    cITSPropertySet* mPtr;  // guess
};

// UnregisterProperties (a0cd7510) is deliberately not defined here: the game's
// fingerprint for it spans 144 bytes because the listed extent runs past its own
// ret through int3 padding and into the following function at a0cd7590, so the
// correct 121-byte body can never match that size. Defining it would only record
// a size mismatch.