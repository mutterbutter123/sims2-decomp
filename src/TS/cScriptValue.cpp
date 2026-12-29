// cScriptValue: a value passed to and from SimAntics scripts.

#include "cScriptValue.h"

cScriptValue::cScriptValue(const char* text) {
    mType = 4;
    mValue.mInt = 0;
    SetString(text);
}

int cScriptValue::ToInt() const {
    switch (mType) {
    case 0: {
        union {
            float f;
            int i;
        } bits;
        bits.f = mValue.mFloat + 12582912.0f;
        return bits.i - 0x4b400000;
    }
    case 1:
    case 2:
        return mValue.mInt;
    default:
        return 0;
    }
}

void cScriptValue::SetType(int type) {
    // Clear is defined in cScriptValueClear.cpp so the compiler cannot inline
    // it into SetType; the game calls it out-of-line.
    Clear();
    mType = 1;
    mValue.mInt = type;
}
