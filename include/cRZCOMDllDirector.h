// Base class of the COM directors: a library's director registers a class ID and a factory for every class it creates.
#pragma once

#include <unordered_map>
#include <vector>

#include "cRZString.h"

// guess: member and method names here are inferred from behaviour; the class names are the game's own.

class cIGZCOM : public cIGZUnknown {  // guess
public:
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out);  // guess
    virtual uint32 GetVersion();  // guess
};

class cIGZCOMDirector : public cIGZUnknown {  // guess
public:
    virtual bool InitializeCOM(cIGZCOM* com, const cIGZString& libraryPath);  // guess
    virtual bool OnStart(cIGZCOM* com);                                       // guess
    virtual void EnumClassObjects(bool (*callback)(uint32, uint32, void*), void* context);  // guess
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out);
    virtual bool CanUnloadNow();  // guess
};

class cIGZFrameWorkHooks : public cIGZUnknown {  // guess
};

typedef cIGZUnknown* (*tFactory1)();                       // guess
typedef bool (*tFactory2)(uint32 interfaceID, void** out);  // guess

struct cClassObjectEntry {  // guess
    union {
        tFactory1 mpCreate;  // guess
        tFactory2 mpQuery;   // guess
    };
    long mType;  // guess
};

class cRZCOMDllDirector : public cIGZCOMDirector, public cIGZFrameWorkHooks {
public:
    cRZCOMDllDirector();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool InitializeCOM(cIGZCOM* com, const cIGZString& libraryPath);
    virtual void EnumClassObjects(bool (*callback)(uint32, uint32, void*), void* context);
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out);
    virtual bool CanUnloadNow();
    virtual void Dll08();  // guess
    virtual void Dll09();  // guess
    virtual void Dll10();  // guess
    virtual void Dll11();  // guess
    virtual cIGZCOM* GetCOM();  // guess
    virtual bool GetLibraryPath(cIGZString& path);  // guess
    virtual ~cRZCOMDllDirector();
    void RegisterClassObject(uint32 classID, void (*factory)());  // guess
    void AddDirector(cIGZCOMDirector* director);  // guess

    uint32 mRefCount;                                        // guess
    uint32 mUnknown0C;                                       // guess
    cRZString mLibraryPath;                                  // guess
    cIGZCOM* mpCOM;                                          // guess
    uint32 mCOMVersion;                                      // guess
    std::vector<cIGZCOMDirector*> mDirectors;                // guess
    std::unordered_map<uint32, cClassObjectEntry> mClasses;  // guess
};
