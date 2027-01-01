// COM directors of the engine's libraries: each creates its services when the framework starts.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: member and method names here are inferred from behaviour.

class cIGZSystemService : public cIGZUnknown {};

class cIGZFrameWorkHooks : public cIGZUnknown {
public:
    virtual bool PreFrameWorkInit();  // guess
};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual bool RegisterService(cIGZSystemService* service);  // guess
    virtual void Manager4();
    virtual void Manager5();
    virtual void Manager6();
    virtual bool AddHook(cIGZFrameWorkHooks* hooks);  // guess
    virtual void Manager8();
    virtual void Manager9();
    virtual void Manager10();
    virtual void StartService(cIGZSystemService* service);  // guess
};

cIGZServiceManager* GetServiceManager();

class cIGZCOM : public cIGZUnknown {  // guess
public:
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out);  // guess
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
    cRZCOMDllDirector();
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
    void RegisterClassObject(uint32 classID, void (*factory)());  // guess

    unsigned char mUnknown[92];  // guess
};

cIGZUnknown* CreateUIScriptClassA();
cIGZUnknown* CreateUIScriptClassB();
cIGZUnknown* CreateUIScriptClassC();
cIGZUnknown* CreateUIScriptClassD();

class cServiceHolder : public cRZAutoRefCount<cIGZSystemService> {  // guess
public:
    cIGZSystemService** AsPPObj() {
        if (mPtr) {
            cIGZSystemService* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
};

class cFontCOMDirector : public cRZCOMDllDirector {
public:
    cFontCOMDirector();
    ~cFontCOMDirector();
    virtual bool OnStart(cIGZCOM* com);
};

class cGZUIScriptCOMDirector : public cRZCOMDllDirector {
public:
    cGZUIScriptCOMDirector();
    // Not matching yet
    virtual ~cGZUIScriptCOMDirector() {}
    virtual bool OnStart(cIGZCOM* com);
};

class cGZSndEaCOMDirector : public cRZCOMDllDirector {
public:
    cGZSndEaCOMDirector();
    ~cGZSndEaCOMDirector();
    virtual bool OnStart(cIGZCOM* com);
};

bool cFontCOMDirector::OnStart(cIGZCOM*) {
    cIGZSystemService* service = 0;
    GetCOM()->GetClassObject(0x20673960, 0x287fb697, reinterpret_cast<void**>(&service));
    if (service) {
        GetServiceManager()->RegisterService(service);
        service->Release();
    }
    return true;
}

cGZUIScriptCOMDirector::cGZUIScriptCOMDirector() {
    RegisterClassObject(0xfa3562fb, reinterpret_cast<void (*)()>(CreateUIScriptClassA));
    RegisterClassObject(0x5a354595, reinterpret_cast<void (*)()>(CreateUIScriptClassB));
    RegisterClassObject(0xfa450242, reinterpret_cast<void (*)()>(CreateUIScriptClassC));
    RegisterClassObject(0x478d1e6f, reinterpret_cast<void (*)()>(CreateUIScriptClassD));
}

bool cGZUIScriptCOMDirector::OnStart(cIGZCOM*) {
    cIGZSystemService* service = 0;
    GetCOM()->GetClassObject(0xfa3562fb, 0x287fb697, reinterpret_cast<void**>(&service));
    if (service) {
        GetServiceManager()->RegisterService(service);
        service->Release();
    }
    return true;
}

bool cGZSndEaCOMDirector::OnStart(cIGZCOM*) {
    GetServiceManager()->AddHook(this);
    cServiceHolder service;
    if (GetCOM()->GetClassObject(0x499b183a, 0x287fb697, reinterpret_cast<void**>(service.AsPPObj())) && service) {
        GetServiceManager()->RegisterService(service);
        return true;
    }
    return false;
}

// The directors below are only constructed here; each getter owns the one instance.

class cGZScriptCOMDirector : public cRZCOMDllDirector {
public:
    cGZScriptCOMDirector();
    ~cGZScriptCOMDirector();
};

class cGZExpatCOMDirector : public cRZCOMDllDirector {
public:
    cGZExpatCOMDirector();
    ~cGZExpatCOMDirector();
};

class cGZWin32COMDirector : public cRZCOMDllDirector {
public:
    cGZWin32COMDirector();
    ~cGZWin32COMDirector();
};

class cFreshnessCOMDirector : public cRZCOMDllDirector {
public:
    cFreshnessCOMDirector();
    ~cFreshnessCOMDirector();
};

class cRZMessageCOMDirector : public cRZCOMDllDirector {
public:
    cRZMessageCOMDirector();
    ~cRZMessageCOMDirector();
};

class cGZCOMDirector : public cRZCOMDllDirector {
public:
    cGZCOMDirector();
    ~cGZCOMDirector();
};

namespace nGZEvent {

class cEventCOMDirector : public cRZCOMDllDirector {
public:
    cEventCOMDirector();
    ~cEventCOMDirector();
};

class cConnectionManager {
public:
    cConnectionManager();
    ~cConnectionManager();
};

// guess: name
cRZCOMDllDirector* GetEventCOMDirector() {
    static cEventCOMDirector sDirector;
    return &sDirector;
}

// guess: name
cConnectionManager* GetConnectionManagerStatic() {
    static cConnectionManager sManager;
    return &sManager;
}

}  // namespace nGZEvent

class cGZSystemThing;  // guess

// guess: name
cRZCOMDllDirector* GetScriptCOMDirector() {
    static cGZScriptCOMDirector sDirector;
    return &sDirector;
}

// guess: name
cRZCOMDllDirector* GetUIScriptCOMDirector() {
    static cGZUIScriptCOMDirector sDirector;
    return &sDirector;
}

// guess: name
cRZCOMDllDirector* GetExpatCOMDirector() {
    static cGZExpatCOMDirector sDirector;
    return &sDirector;
}

// guess: name
cRZCOMDllDirector* GetWin32COMDirector() {
    static cGZWin32COMDirector sDirector;
    return &sDirector;
}

// guess: name
cRZCOMDllDirector* GetFreshnessCOMDirector() {
    static cFreshnessCOMDirector sDirector;
    return &sDirector;
}

// guess: name
cRZCOMDllDirector* GetMessageCOMDirector() {
    static cRZMessageCOMDirector sDirector;
    return &sDirector;
}

// guess: name
cRZCOMDllDirector* GetFontCOMDirector() {
    static cFontCOMDirector sDirector;
    return &sDirector;
}

cIGZCOMDirector* GetAudioDirector3() {  // guess
    static cGZSndEaCOMDirector sDirector;
    return &sDirector;
}

cGZSystemThing* GetGZSystemThing() {  // guess
    static cGZCOMDirector sDirector;
    return reinterpret_cast<cGZSystemThing*>(&sDirector);
}
