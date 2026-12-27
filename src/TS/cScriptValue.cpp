// cScriptValue: a value passed to and from SimAntics scripts.

class cScriptValue {  // guess
public:
    int ToInt() const;
    void SetType(int type);
    void Clear();  // guess

    unsigned char mType;  // guess
    union {       // guess
        int mInt;
        float mFloat;
        const char* mString;
    } mValue;
};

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
    Clear();
    mType = 1;
    mValue.mInt = type;
}
