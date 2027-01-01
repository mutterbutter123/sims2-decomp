#pragma once

#include "cRZAutoRefCount.h"
#include "cRZString.h"

// guess: the class name record a scene graph object writes ahead of its data, and the stream's method for it.
struct cResourceTypeInfo {  // guess
    cResourceTypeInfo(cRZString* name, uint32 id, uint32 version) : mName(name), mID(id), mVersion(version) {}

    cRZAutoRefCount<cRZString> mName;
    uint32 mID;
    uint32 mVersion;
};

class cSGStream {  // guess
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void WriteTypeInfo(const cResourceTypeInfo& info);  // guess
};
