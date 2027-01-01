#include <time.h>

#include "IGZUnknown.h"

typedef unsigned long long uint64;

extern const double kRoundHalf;  // guess: 0.5, the engine's rounding constant

class cRZRandom {
public:
    cRZRandom(uint32 seed);
    void Seed(uint32 seed);
    uint32 RandomUint32Uniform();
    uint32 RandomUint32Uniform(uint32 range);
    long RandomSint32RangeUniform(long low, long high);
    double RandomDoubleUniform();
    double RandomDoubleRangeUniform(double low, double high);

    uint32 mState;     // +0, guess
    uint32 mState2;    // +4, guess
    uint32 mUnknown8;  // +8, guess
};

void cRZRandom::Seed(uint32 seed) {
    if (seed == 0xffffffff) {
        uint32 t = (uint32)_time64(0);
        uint32 c = (uint32)clock();
        seed = t ^ ((c << 16) | c);
    }
    mState = seed;
    mState2 = seed;
}

cRZRandom::cRZRandom(uint32 seed) {
    Seed(seed);
    mUnknown8 = 0;
}

uint32 cRZRandom::RandomUint32Uniform() {
    uint64 v = (uint64)mState * 0x41c64e6d + 0x3039;
    mState = (uint32)v;
    return (uint32)(v >> 16);
}

uint32 cRZRandom::RandomUint32Uniform(uint32 range) {
    if (range == 0) {
        return 0;
    }
    uint32 value = RandomUint32Uniform();
    return (uint32)(((uint64)value * range) >> 32);
}

long cRZRandom::RandomSint32RangeUniform(long low, long high) {
    return RandomUint32Uniform(high - low) + low;
}

double cRZRandom::RandomDoubleUniform() {
    if (mState2 == 0) {
        mState2 = (uint32)clock();
    }
    mState2 *= 0x278dde6d;
    // The game scales in single precision and converts through a signed int, so the
    // top half of the state wraps negative; keep that behaviour.
    return (double)((float)(int)mState2 * 2.3283064365386963e-10f) + kRoundHalf;
}

double cRZRandom::RandomDoubleRangeUniform(double low, double high) {
    return RandomDoubleUniform() * (high - low) + low;
}
