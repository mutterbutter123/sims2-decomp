// cTSCustomStationLoader: loads the player's own radio stations.
#include <vector>
#include <utility>
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// The game's destructor has no base-class vftable reset, so the class
// declares its own virtuals instead of inheriting from cIGZUnknown.
class cTSCustomStationLoader {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    long mRefCount;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown08;  // 0x08  guess
    std::vector<std::pair<uint32, uint32> > mStations;  // 0x0c  guess
    cRZAutoRefCount<cIGZUnknown> mUnknown18;  // 0x18  guess
};

// The destructor is implicit (no vftable reset in the game's code);
// it is emitted because Release() does `delete this`.

bool cTSCustomStationLoader::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x4b6b9c9b:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSCustomStationLoader::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}
