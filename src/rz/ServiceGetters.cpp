// Cached getters for engine services.
#include "IGZUnknown.h"

// guess: names and signatures here are inferred from behaviour.

class cIGZRealtimeDebugDisplay : public cIGZUnknown {};

class cIGZServiceManager : public cIGZUnknown {
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetService(uint32 serviceID, uint32 interfaceID, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();

// guess: reference-counted holder that looks the service up through the
// service manager. Its destructor lives in another unit, so it stays out of
// line here.
class cRealtimeDebugDisplayRef {
public:
    cRealtimeDebugDisplayRef();
    ~cRealtimeDebugDisplayRef();

    cIGZRealtimeDebugDisplay* mPtr;
};

cRealtimeDebugDisplayRef::cRealtimeDebugDisplayRef() {
    mPtr = 0;
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) manager->GetService(0x8414a2c2, 0x6054a2fb, reinterpret_cast<void**>(&mPtr));
}

cIGZRealtimeDebugDisplay* GetRealtimeDebugDisplay() {
    static cIGZRealtimeDebugDisplay* sDisplay;  // guess
    if (!sDisplay) {
        cRealtimeDebugDisplayRef ref;
        sDisplay = ref.mPtr;
    }
    return sDisplay;
}
