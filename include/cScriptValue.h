// Shared declaration of cScriptValue, used by src/TS/cScriptValue.cpp and
// src/TS/cScriptValueClear.cpp so both translation units see one class.

#pragma once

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