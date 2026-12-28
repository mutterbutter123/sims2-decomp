// Cached getters for engine services.
#include "IGZUnknown.h"

// guess: names and signatures here are inferred from behaviour.

class cIGZRealtimeDebugDisplay : public cIGZUnknown {};

// guess: reference-counted holder that looks the service up through the
// service manager. Its constructor and destructor live in another unit, so
// they stay out of line here.
class cRealtimeDebugDisplayRef {
public:
    cRealtimeDebugDisplayRef();
    ~cRealtimeDebugDisplayRef();

    cIGZRealtimeDebugDisplay* mPtr;
};

cIGZRealtimeDebugDisplay* GetRealtimeDebugDisplay() {
    static cIGZRealtimeDebugDisplay* sDisplay;  // guess
    if (!sDisplay) {
        cRealtimeDebugDisplayRef ref;
        sDisplay = ref.mPtr;
    }
    return sDisplay;
}
