// cScriptValue: a value passed to and from SimAntics scripts.

class cScriptStringManager {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void ReleaseString(const char* text);  // vtable +0x1c
};

cScriptStringManager* GetScriptStringManager();  // guess

class cScriptArray {  // guess
public:
    void Helper1();  // guess
    void Helper2();  // guess
};

void FreeHelper(void* ptr);  // guess

class cScriptValue {  // guess
public:
    cScriptValue(const char* text);
    int ToInt() const;
    void SetType(int type);
    void SetString(const char* text);
    void Clear();  // guess

    unsigned char mType;  // guess
    union {       // guess
        int mInt;
        float mFloat;
        const char* mString;
        cScriptArray* mArray;
    } mValue;
};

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
