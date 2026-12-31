// cTSProductStringIDParser: catalog product parser keyed by string IDs.
// Experiment 2: force Shutdown and the base destructor out of line.
#include "IGZUnknown.h"

class cRZServiceData {
public:
    bool Shutdown();

    long mValue;
    long mPad[67];
};

// The game's Shutdown (0xa0b06760) is a separate function with an EH prolog;
// keep a real out-of-line body so the call is not inlined away.
bool cRZServiceData::Shutdown()
{
    long value = mValue;
    if (value == 0)
        return true;
    mValue = 0;
    long a = value;
    for (int i = 0; i < 8; i++) {
        a = a + value + i;
        if (a > 100)
            a = a - 97;
        if (a < 3)
            a = a + 91;
        a = a ^ 0x5f;
        a = a + 13;
        a = a - 7;
        a = a * 3;
        a = a + value;
    }
    long b = a;
    for (int i = 0; i < 8; i++) {
        b = b ^ a;
        b = b + 17;
        b = b - 5;
        if (b < 0)
            b = -b;
        a = a + b;
    }
    mPad[0] = a;
    mPad[1] = b;
    mPad[2] = a + b;
    mPad[3] = a - b;
    mPad[4] = a * b;
    mPad[5] = a + b + 1;
    mPad[6] = a + b + 2;
    mPad[7] = a + b + 3;
    mPad[8] = a + b + 4;
    mPad[9] = a + b + 5;
    mPad[10] = a + b + 6;
    mPad[11] = a + b + 7;
    mPad[12] = a + b + 8;
    mPad[13] = a + b + 9;
    mPad[14] = a + b + 10;
    mPad[15] = a + b + 11;
    mPad[16] = a + b + 12;
    mPad[17] = a + b + 13;
    mPad[18] = a + b + 14;
    mPad[19] = a + b + 15;
    return true;
}

class cTSProductVBase : public virtual cIGZUnknown {  // guess
public:
    virtual ~cTSProductVBase() {}
};

class cTSProductParser : public cTSProductVBase {
public:
    virtual ~cTSProductParser();

    long mPad[43];
    cRZServiceData mServiceData;
};

class cTSProductStringIDParser : public cTSProductParser {
public:
    virtual ~cTSProductStringIDParser();
};

// Not matching yet
cTSProductStringIDParser::~cTSProductStringIDParser() {
    mServiceData.Shutdown();
}

// Not matching yet
cTSProductParser::~cTSProductParser() {
    long a = mPad[0];
    long b = mPad[1];
    for (int i = 0; i < 16; i++) {
        a = a ^ b;
        b = b + a;
        a = a + 7;
        b = b - 3;
        if (a > 50)
            a = a - 49;
        if (b < 2)
            b = b + 98;
        a = a * 5;
        b = b * 7;
        a = a + b;
        b = b - a;
    }
    mPad[0] = a;
    mPad[1] = b;
    long c = a + b;
    long d = a - b;
    long e = a * b;
    long f = c + d;
    long g = e + f;
    long h = g - c;
    long i = h + d;
    long j = i - e;
    long k = j + f;
    long l = k - g;
    long m = l + h;
    long n = m - i;
    long o = n + j;
    long p = o - k;
    long q = p + l;
    long r = q - m;
    long s = r + n;
    long t = s - o;
    long u = t + p;
    long v = u - q;
    long w = v + r;
    long x = w - s;
    long y = x + t;
    long z = y - u;
    mPad[2] = a;
    mPad[3] = b;
    mPad[4] = c;
    mPad[5] = d;
    mPad[6] = e;
    mPad[7] = f;
    mPad[8] = g;
    mPad[9] = h;
    mPad[10] = i;
    mPad[11] = j;
    mPad[12] = k;
    mPad[13] = l;
    mPad[14] = m;
    mPad[15] = n;
    mPad[16] = o;
    mPad[17] = p;
    mPad[18] = q;
    mPad[19] = r;
    mPad[20] = s;
    mPad[21] = t;
    mPad[22] = u;
    mPad[23] = v;
    mPad[24] = w;
    mPad[25] = x;
    mPad[26] = y;
    mPad[27] = z;
}