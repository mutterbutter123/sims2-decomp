// Lua 5 COM director: deleting destructor.
#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour.

class cIGZCOM;

class cIGZFrameWorkHooks : public cIGZUnknown {  // guess
public:
    virtual bool PreFrameWorkInit();  // guess
};

class cIGZCOMDirector : public cIGZUnknown {
public:
    virtual void Director3();
    virtual bool OnStart(cIGZCOM* com);  // guess
    virtual void Director5();
    virtual void Director6();
    virtual void Director7();
};

class cRZCOMDllDirector : public cIGZCOMDirector, public cIGZFrameWorkHooks {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
public:
    virtual void Dll08();
    virtual void Dll09();
    virtual void Dll10();
    virtual void Dll11();
    virtual cIGZCOM* GetCOM();  // guess
    virtual ~cRZCOMDllDirector();
    unsigned char mUnknown[92];  // guess
};

class cGZLua5COMDirector : public cRZCOMDllDirector {
public:
    cGZLua5COMDirector();
    // Not matching yet
    virtual ~cGZLua5COMDirector() {}
};

// Not matching yet
cGZLua5COMDirector::cGZLua5COMDirector() {}
