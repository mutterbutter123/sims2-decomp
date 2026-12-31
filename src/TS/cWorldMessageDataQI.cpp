// QueryInterface of three world message data classes.
#include "IGZUnknown.h"

// guess: class layouts are inferred from behaviour.

namespace nTSWorld {

class cWorldDBMessageData : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mRefCount;  // guess (+0x4)
};

class cWaterElevationChange : public cWorldDBMessageData {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cRoofAddSpec : public cWorldDBMessageData {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cRoofRemoveSpec : public cWorldDBMessageData {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cWaterElevationChange::QueryInterface(uint32 id, void** out) {
    if (id == 0x4b70433e) {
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

bool cRoofAddSpec::QueryInterface(uint32 id, void** out) {
    if (id == 0xcb994ee1) {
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

bool cRoofRemoveSpec::QueryInterface(uint32 id, void** out) {
    if (id == 0xcb994ef3) {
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
