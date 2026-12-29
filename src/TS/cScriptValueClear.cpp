// cScriptValue::Clear is kept in its own translation unit because the game's
// SetType calls it out-of-line; defining it in the same TU as SetType lets
// the compiler inline it into SetType and breaks the match.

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
    void SetType(int type);
    void Clear();  // guess

    unsigned char mType;  // guess
    union {       // guess
        int mInt;
        float mFloat;
        const char* mString;
        cScriptArray* mArray;
    } mValue;
};

void cScriptValue::Clear() {
    if (mType == 4) {
        if (mValue.mString != 0) {
            GetScriptStringManager()->ReleaseString(mValue.mString);
            mType = 2;
            mValue.mInt = 0;
            return;
        }
    } else if (mType == 5) {
        if (mValue.mArray != 0) {
            mValue.mArray->Helper1();
            // The member is re-read after the helper call because the helper
            // may have cleared it.
            cScriptArray* arr = mValue.mArray;
            if (arr != 0) {
                arr->Helper2();
                FreeHelper(arr);
            }
        }
    }
    mType = 2;
    mValue.mInt = 0;
}