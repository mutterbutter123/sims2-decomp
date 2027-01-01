// nTSSG::cLotSkirtOverlayGeometry: the lot skirt geometry drawn by the overlay system.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

namespace nTSSG {

class cOverlayCheck : public cIGZUnknown {  // guess: an object that filters overlay records
public:
    virtual bool Check(const void* record) = 0;  // guess
};

class cTerrainOverlayGeometryBase : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Detach();  // guess, slot 10
    virtual ~cTerrainOverlayGeometryBase();

    char mPad04[0x98];  // guess, total base size 0x9c
};

class cLotSkirtOverlayGeometry : public cTerrainOverlayGeometryBase {
public:
    virtual void Detach();
    // Not matching yet
    virtual ~cLotSkirtOverlayGeometry() {}

    cRZAutoRefCount<cOverlayCheck> mCheck;  // 0x9c, guess
};

void cLotSkirtOverlayGeometry::Detach() {
    if (mCheck.mPtr) {
        cOverlayCheck* old = mCheck.mPtr;
        mCheck.mPtr = 0;
        old->Release();
    }
    cTerrainOverlayGeometryBase::Detach();
}

}  // namespace nTSSG
