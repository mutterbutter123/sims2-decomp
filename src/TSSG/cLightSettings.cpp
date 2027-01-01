// cLightSettings: the scene light settings and their dispatch.
#include <map>

#include "IGZUnknown.h"
#include "cRZAllocator.h"

// guess: class and member names are inferred from behaviour.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

namespace nTSSG {

class cILightSettings : public cIGZUnknown {
public:
    virtual void Light03(); virtual void Light04();
    virtual void Light05();
    virtual void Light06(); virtual void Light07(); virtual void Light08();
    virtual void Light09(); virtual void Light10();
};

class cLightSettings : public cILightSettings, public cRZUnknown {
public:
    cLightSettings();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Clear();
    // The virtual destructor makes the compiler emit the scalar deleting
    // destructor ??_G for this class; it is declared but not defined here, so
    // ??_G just calls the game's real ??1 and then operator delete.
    virtual ~cLightSettings();  // declared but not defined: ??_G emits a call to the external ??1

    typedef std::map<int, int, std::less<int>, cRZAllocator<std::pair<const int, int> > > tValueMap;
    tValueMap mValues0c;  // 0x0c, guess
    tValueMap mValues14;  // 0x14, guess
    char mPadding0[0x2c];  // guess: only the size is known
};

// guess: constructor stub, emits the vtable only
// Not matching yet
cLightSettings::cLightSettings() {}

bool cLightSettings::QueryInterface(uint32 id, void** out) {
    if (id != 0xb902b18)
        return cRZUnknown::QueryInterface(id, out);
    *out = this;
    static_cast<cILightSettings*>(this)->AddRef();
    return true;
}

void cLightSettings::Clear() {
    mValues0c.clear();
    mValues14.clear();
}

}  // namespace nTSSG
