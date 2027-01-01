// cRZStopwatch: adds up the time between Start and Stop.
#include "IGZUnknown.h"

typedef unsigned __int64 uint64;

void ReadCycleCounter(uint64* out);  // guess
void ReadTimer(uint64* out);         // guess
extern uint64 gStopwatchOverhead;    // guess

class cRZStopwatch {
public:
    cRZStopwatch(uint32 mode);
    void Start();
    void Stop();
    void Restart();
    uint32 GetElapsed() const;
    void GetElapsedSeconds(float& result);  // guess

    uint32 mUnits;   // guess, 0 counts processor cycles
    uint64 mStart;   // guess, 0 while stopped
    uint64 mTotal;   // guess
};

cRZStopwatch::cRZStopwatch(uint32 mode) : mUnits(mode), mStart(0), mTotal(0) {}

void cRZStopwatch::Restart() {
    if (mUnits == 0) ReadCycleCounter(&mStart);
    else ReadTimer(&mStart);
    mTotal = 0;
}

void cRZStopwatch::Start() {
    if (mUnits == 0) ReadCycleCounter(&mStart);
    else ReadTimer(&mStart);
}

void cRZStopwatch::Stop() {
    if (mStart) {
        uint64 now;
        ReadTimer(&now);
        uint64 elapsed = now - mStart;
        if (elapsed > gStopwatchOverhead) mTotal += elapsed - gStopwatchOverhead;
        else mTotal++;
        mStart = 0;
    }
}

extern float gStopwatchScale[5];  // guess, factors for units 2 through 6

uint32 cRZStopwatch::GetElapsed() const {
    uint64 total = mTotal;
    if (mStart) {
        uint64 now;
        if (mUnits == 0) ReadCycleCounter(&now);
        else ReadTimer(&now);
        uint64 elapsed = now - mStart;
        if (elapsed > gStopwatchOverhead) total += elapsed - gStopwatchOverhead;
        else ++total;
    }
    switch (mUnits) {
    case 0:
    case 1: return (uint32)total;
    case 2: return (uint32)((float)(__int64)total * gStopwatchScale[0]);
    case 3: return (uint32)((float)(__int64)total * gStopwatchScale[1]);
    case 4: return (uint32)((float)(__int64)total * gStopwatchScale[2]);
    case 5: return (uint32)((float)(__int64)total * gStopwatchScale[3]);
    case 6: return (uint32)((float)(__int64)total * gStopwatchScale[4]);
    default: return 0;
    }
}

void cRZStopwatch::GetElapsedSeconds(float& result) {
    uint64 total = mTotal;
    if (mStart) {
        uint64 now;
        if (mUnits == 0) ReadCycleCounter(&now);
        else ReadTimer(&now);
        uint64 elapsed = now - mStart;
        if (elapsed > gStopwatchOverhead) total += elapsed - gStopwatchOverhead;
        else ++total;
    }
    switch (mUnits) {
    case 0:
    case 1: result = (float)(__int64)total; break;
    case 2: result = (float)(__int64)total * gStopwatchScale[0]; break;
    case 3: result = (float)(__int64)total * gStopwatchScale[1]; break;
    case 4: result = (float)(__int64)total * gStopwatchScale[2]; break;
    case 5: result = (float)(__int64)total * gStopwatchScale[3]; break;
    case 6: result = (float)(__int64)total * gStopwatchScale[4]; break;
    default: result = 0.0f;
    }
}
