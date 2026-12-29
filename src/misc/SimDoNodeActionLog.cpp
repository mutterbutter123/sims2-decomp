// SimDoNodeActionLog: node action log state and relationship lookup helpers.
// Method names below are guesses from the vtable reference.
typedef unsigned int uint32;

class cITSSimDoNodeActionLog {  // guess
public:
    virtual void vf0();
};

class cFieldObject {  // guess
public:
    virtual void F00();
    virtual void F01();
    virtual void F02();
    virtual void F03();
    virtual void F04();
    virtual void F05();
    virtual void F06();
    virtual void F07();
    virtual void F08();
    virtual void F09();
    virtual void F10();
    virtual void F11();
    virtual void F12();
    virtual void F13();
    virtual void F14();
    virtual void F15();
    virtual void F16();
    virtual void F17();
    virtual void F18();
    virtual void F19();
    virtual void F20();
    virtual void F21(int value);
    virtual void F22();
    virtual void F23();
};

class cActionMap {  // guess
public:
    unsigned char* Get(const uint32& key);
    unsigned char mUnknown[0x4c];
};

class SimDoNodeActionLog : public cITSSimDoNodeActionLog {
public:
    virtual void vf1();
    virtual void vf2(uint32 key);
    virtual void vf3(uint32 key);
    virtual bool vf6();

    void Reset();  // guess

    bool mFlag04;                     // guess
    unsigned char mUnknown05[4];      // guess
    bool mFlag09;                     // guess
    unsigned char mUnknown0a[6];      // guess
    cActionMap mMap;                  // guess
    cFieldObject* mObject;            // guess
};

void SimDoNodeActionLog::vf1() {
    if (mObject) {
        Reset();
        mObject->F03();
        mObject->F23();
        if (mObject) mObject->F21(1);
        mObject = 0;
    }
    mFlag04 = false;
}

void SimDoNodeActionLog::vf2(uint32 key) {
    *mMap.Get(key) = 1;
}

void SimDoNodeActionLog::vf3(uint32 key) {
    *mMap.Get(key) = 0;
}

bool SimDoNodeActionLog::vf6() {
    return mFlag09 && mFlag04;
}
