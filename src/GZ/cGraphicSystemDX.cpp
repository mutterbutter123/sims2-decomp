// cGraphicSystemDX: the Direct3D graphics system service.
#include <vector>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"
#include "cAbstractBehaviorTypeT.h"

namespace nGZGraphic4 {

class cITSObject : public cIGZUnknown {  // guess
};

class IDirect3D9 : public cIGZUnknown {  // guess
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual uint32 GetServiceID();                 // guess
    virtual void SetServiceID(uint32 id);          // guess
    virtual long GetServicePriority();             // guess
    virtual bool IsServiceRunning();               // guess
    virtual void SetServiceRunning(bool running);  // guess
    virtual bool Init();                           // guess
    virtual bool Shutdown();                       // guess
    virtual bool OnTick(uint32 time);              // guess
    virtual bool OnIdle(uint32 count);             // guess
    virtual long GetServiceTickPriority();         // guess
};

class cIGraphicSystemDX : public nGZEvent::cIAbstractBehaviorType {
public:
    virtual void GraphicSystemDX15();  // guess
    virtual void GraphicSystemDX16();  // guess
    virtual void GraphicSystemDX17();  // guess
    virtual void GraphicSystemDX18();  // guess
    virtual void GraphicSystemDX19();  // guess
    virtual void GraphicSystemDX20();  // guess
    virtual void GraphicSystemDX21();  // guess
    virtual void GraphicSystemDX22();  // guess
    virtual uint32 GetDeviceCount();   // guess
    virtual cITSObject* GetDevice(uint32 index);  // guess
    virtual IDirect3D9* GetDirect3D(uint32 kind); // guess
    virtual bool HasDirect3D(uint32 kind);        // guess
    virtual void GraphicSystemDX27();  // guess
    virtual void GraphicSystemDX28();  // guess
    virtual void GraphicSystemDX29();  // guess
    virtual void GraphicSystemDX30();  // guess
    virtual void GraphicSystemDX31();  // guess
    virtual void GraphicSystemDX32();  // guess
    virtual void GraphicSystemDX33();  // guess
};

class cGraphicSystemDX : public nGZEvent::cAbstractBehaviorTypeT<cIGraphicSystemDX, nGZEvent::cRefMultiThreaded>,
                         public cIGZSystemService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 GetDeviceCount();
    virtual cITSObject* GetDevice(uint32 index);
    virtual IDirect3D9* GetDirect3D(uint32 kind);
    virtual bool HasDirect3D(uint32 kind);
    virtual ~cGraphicSystemDX();

    uint32 mServiceId;                // 0x0c  guess
    bool mRunning;                    // 0x10  guess
    bool mHasReferenceDevice;         // 0x11  guess
    char mPad12[2];                   // guess
    IDirect3D9* mDirect3D;            // 0x14  guess
    uint32 mPalette[256];             // 0x18  guess
    std::vector<cRZAutoRefCount<cITSObject> > mDevices;  // 0x418  guess
    bool mRestorePending;             // 0x424  guess
    char mPad425[3];                  // guess
    uint32 mSavedSettings[11];        // 0x428  guess
    int mCurrentDevice;               // 0x454  guess
};

// Not matching yet
bool cGraphicSystemDX::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id == 0x287fb697) {
        *out = static_cast<cIGZSystemService*>(this);
    } else if (id == 0xa55227bb || id == 0xc55289ba || id == 1 || id == 0x3b253dc7) {
        *out = this;
    } else if (id == 0xfb859324) {
        *out = this;
        return true;
    } else {
        return false;
    }
    static_cast<nGZEvent::cAbstractBehaviorTypeT<cIGraphicSystemDX, nGZEvent::cRefMultiThreaded>*>(this)->AddRef();
    return true;
}

// Not matching yet
cGraphicSystemDX::~cGraphicSystemDX() {
    if (mDirect3D) {
        mDirect3D->Release();
        mDirect3D = 0;
    }
}

uint32 cGraphicSystemDX::GetDeviceCount() {
    return mDevices.size();
}

cITSObject* cGraphicSystemDX::GetDevice(uint32 index) {
    return mDevices[index];
}

// Not matching yet
IDirect3D9* cGraphicSystemDX::GetDirect3D(uint32 kind) {
    if (!HasDirect3D(kind))
        return 0;
    switch (kind) {
    case 1:
    case 2:
        return mDirect3D;
    }
    return 0;
}

// Not matching yet
bool cGraphicSystemDX::HasDirect3D(uint32 kind) {
    switch (kind) {
    case 1:
        return mDirect3D != 0;
    case 2:
        return mDirect3D != 0 && mHasReferenceDevice;
    default:
        return false;
    }
}

}
