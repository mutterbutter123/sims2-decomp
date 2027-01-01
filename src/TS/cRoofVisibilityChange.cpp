// cRoofVisibilityChange: a world message data object about roof visibility.
#include "IGZUnknown.h"

// guess: class and method names are inferred from behaviour.
namespace nTSWorld {

class cWorldDBMessageData : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mRefCount;  // +0x4, guess
};

class cRoofVisibilityChange : public cWorldDBMessageData {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cRoofVisibilityChange::QueryInterface(uint32 id, void** out) {
    if (id == 0x8c6c2fb4) {
        *out = this;
        AddRef();
        return true;
    }
    if (!out) return false;
    switch (id) {
    case 1:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

}  // namespace nTSWorld
