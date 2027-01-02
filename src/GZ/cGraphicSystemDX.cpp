// cGraphicSystemDX: the Direct3D graphics system service.
#include <vector>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"
#include "cAbstractBehaviorTypeT.h"
#include "cAbstractBehaviorTypeTEntries.h"
#include "cAbstractBehaviorTypeTImpl.h"
#include "cIDeviceDX.h"

struct PALETTEENTRY;

namespace nGZGraphic4 {

class cITSObject : public cIGZUnknown {  // guess
};

class IDirect3D9 {  // guess
public:
    virtual long __stdcall Method00() = 0;
    virtual long __stdcall Method01() = 0;
    virtual long __stdcall Release() = 0;
    virtual long __stdcall Method03() = 0;
    virtual uint32 __stdcall GetAdapterCount() = 0;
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
    virtual const PALETTEENTRY* GetPalette();  // guess
    virtual void GraphicSystemDX29();  // guess
    virtual void GraphicSystemDX30();  // guess
    virtual void GraphicSystemDX31();  // guess
    virtual void GraphicSystemDX32();  // guess
    virtual void GraphicSystemDX33();  // guess
};

class cError {  // guess
public:
    // Not matching yet
    cError(int code) : mCode(code) {}
    virtual void Error00();  // guess

    int mCode;
};

// A window service, while the graphic system's events are connected to it or taken off.
class cWindowServiceRef {  // guess
public:
    // Not matching yet
    cWindowServiceRef(uint32 riid) : mPtr(0) {
        if (cIGZServiceManager* manager = GetServiceManager()) {
            manager->GetService(0xfb6372ee, riid, reinterpret_cast<void**>(&mPtr));
        }
    }
    ~cWindowServiceRef();

    nGZEvent::cIAbstractBehaviorType* mPtr;  // guess
};

class cGraphicSystemDX : public nGZEvent::cAbstractBehaviorTypeT<cIGraphicSystemDX, nGZEvent::cRefMultiThreaded>,
                         public cIGZSystemService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Init();
    virtual bool Shutdown();
    virtual uint32 GetDeviceCount();
    virtual cITSObject* GetDevice(uint32 index);
    virtual IDirect3D9* GetDirect3D(uint32 kind);
    virtual bool HasDirect3D(uint32 kind);
    virtual ~cGraphicSystemDX();

    void CreateDevices();   // guess
    void DestroyDevices();  // guess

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

bool cGraphicSystemDX::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    switch (id) {
        case 0x287fb697:
            *out = static_cast<cIGZSystemService*>(this);
            static_cast<nGZEvent::cAbstractBehaviorTypeT<cIGraphicSystemDX, nGZEvent::cRefMultiThreaded>*>(this)->AddRef();
            return true;
    }
    if (id == 0xa55227bb || id == 0xc55289ba || id == 1 || id == 0x3b253dc7) {
        *out = this;
        static_cast<nGZEvent::cAbstractBehaviorTypeT<cIGraphicSystemDX, nGZEvent::cRefMultiThreaded>*>(this)->AddRef();
        return true;
    }
    if (id == 0xfb859324) {
        *out = this;
        return true;
    }
    return false;
}

// Not matching yet
bool cGraphicSystemDX::Init() {
    cWindowServiceRef window(0xbb6377fa);
    if (window.mPtr) {
        window.mPtr->Connect(0x3b6decd1, this, 0x3b6decd1);
        window.mPtr->Connect(0x1b637474, this, 0x1b637474);
    }
    CreateDevices();
    if (!mDirect3D) throw cError(1);
    if (!mDirect3D->GetAdapterCount() || mDevices.empty() || mCurrentDevice < 0) throw cError(2);
    return true;
}

bool cGraphicSystemDX::Shutdown() {
    cWindowServiceRef window(0x5b637209);
    if (window.mPtr) {
        window.mPtr->Disconnect(0x3b6decd1, this, 0x3b6decd1);
        window.mPtr->Disconnect(0x1b637474, this, 0x1b637474);
    }
    DestroyDevices();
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

namespace nGZEvent {
template <>
cAbstractBehaviorTypeT<nGZGraphic4::cIGraphicSystemDX, cRefMultiThreaded>::tAttributeMap& cAbstractBehaviorTypeT<nGZGraphic4::cIGraphicSystemDX, cRefMultiThreaded>::Attributes(
    unsigned long id, const cAttributeInfo& info);

cEventBehaviorTraits::tAttributeMap& InheritedGraphicSystemDXAttributes();  // guess

extern const cAttributeInfo kGraphicSystemDXCurrentDeviceEvent;  // guess
extern const cAttributeInfo kGraphicSystemDXCurrentDeviceRenderSceneEvent;  // guess
extern const cAttributeInfo kGraphicSystemDXDevicesChanged;  // guess
extern const cAttributeInfo kGraphicSystemDXCanvasEvent;  // guess
extern const cAttributeInfo kGraphicSystemDXCanvasSizeMoveEvent;  // guess
extern const cAttributeInfo kGraphicSystemDXDeviceEvent;  // guess
extern const cAttributeInfo kGraphicSystemDXDeviceRenderSceneEvent;  // guess

struct cGraphicSystemDXAttributes : public nGZSceneGraph::cEventAttributes {  // guess
    nGZSceneGraph::cAttributeEntry<cAbstractBehaviorTypeT<nGZGraphic4::cIGraphicSystemDX, cRefMultiThreaded>, 0xca7ccbbc, kGraphicSystemDXCurrentDeviceEvent> mCurrentDeviceEvent;  // guess
    nGZSceneGraph::cAttributeEntry<cAbstractBehaviorTypeT<nGZGraphic4::cIGraphicSystemDX, cRefMultiThreaded>, 0x2b5745f8, kGraphicSystemDXCurrentDeviceRenderSceneEvent> mCurrentDeviceRenderSceneEvent;  // guess
    nGZSceneGraph::cAttributeEntry<cAbstractBehaviorTypeT<nGZGraphic4::cIGraphicSystemDX, cRefMultiThreaded>, 0x1bf6e8a1, kGraphicSystemDXDevicesChanged> mDevicesChanged;  // guess
    nGZSceneGraph::cObservedAttributeEntry<cAbstractBehaviorTypeT<nGZGraphic4::cIGraphicSystemDX, cRefMultiThreaded>, 0x1b637474, kGraphicSystemDXCanvasEvent> mCanvasEvent;  // guess
    nGZSceneGraph::cObservedAttributeEntry<cAbstractBehaviorTypeT<nGZGraphic4::cIGraphicSystemDX, cRefMultiThreaded>, 0x3b6decd1, kGraphicSystemDXCanvasSizeMoveEvent> mCanvasSizeMoveEvent;  // guess
    nGZSceneGraph::cObservedAttributeEntry<cAbstractBehaviorTypeT<nGZGraphic4::cIGraphicSystemDX, cRefMultiThreaded>, 0x9b6c3e15, kGraphicSystemDXDeviceEvent> mDeviceEvent;  // guess
    nGZSceneGraph::cObservedAttributeEntry<cAbstractBehaviorTypeT<nGZGraphic4::cIGraphicSystemDX, cRefMultiThreaded>, 0xeb573db7, kGraphicSystemDXDeviceRenderSceneEvent> mDeviceRenderSceneEvent;  // guess
};

template <>
cAbstractBehaviorTypeT<nGZGraphic4::cIGraphicSystemDX, cRefMultiThreaded>::tAttributeMap& cAbstractBehaviorTypeT<nGZGraphic4::cIGraphicSystemDX, cRefMultiThreaded>::Attributes(
    unsigned long id, const cAttributeInfo& info) {
    RegisterAttributes<cGraphicSystemDXAttributes>();
    static tAttributeMap sAttributes(InheritedGraphicSystemDXAttributes());
    if (id) sAttributes[id] = cAttributeInfo(info);
    return sAttributes;
}

template uint32 cAbstractBehaviorTypeT<nGZGraphic4::cIGraphicSystemDX, cRefMultiThreaded>::NumAttributes();
}

namespace nGZEvent {
template <>
cAbstractBehaviorTypeT<nGZGraphic4::cIDeviceDX, cRefMultiThreaded>::tAttributeMap& cAbstractBehaviorTypeT<nGZGraphic4::cIDeviceDX, cRefMultiThreaded>::Attributes(
    unsigned long id, const cAttributeInfo& info);

cEventBehaviorTraits::tAttributeMap& InheritedDeviceDXAttributes();  // guess

extern const cAttributeInfo kDeviceDXDeviceEvent;  // guess
extern const cAttributeInfo kDeviceDXDeviceRenderSceneEvent;  // guess
extern const cAttributeInfo kDeviceDXCanvasEvent;  // guess
extern const cAttributeInfo kDeviceDXCanvasSizeMoveEvent;  // guess

struct cDeviceDXAttributes : public nGZSceneGraph::cEventAttributes {  // guess
    nGZSceneGraph::cAttributeEntry<cAbstractBehaviorTypeT<nGZGraphic4::cIDeviceDX, cRefMultiThreaded>, 0x9b6c3e15, kDeviceDXDeviceEvent> mDeviceEvent;  // guess
    nGZSceneGraph::cAttributeEntry<cAbstractBehaviorTypeT<nGZGraphic4::cIDeviceDX, cRefMultiThreaded>, 0xeb573db7, kDeviceDXDeviceRenderSceneEvent> mDeviceRenderSceneEvent;  // guess
    nGZSceneGraph::cObservedAttributeEntry<cAbstractBehaviorTypeT<nGZGraphic4::cIDeviceDX, cRefMultiThreaded>, 0x1b637474, kDeviceDXCanvasEvent> mCanvasEvent;  // guess
    nGZSceneGraph::cObservedAttributeEntry<cAbstractBehaviorTypeT<nGZGraphic4::cIDeviceDX, cRefMultiThreaded>, 0x3b6decd1, kDeviceDXCanvasSizeMoveEvent> mCanvasSizeMoveEvent;  // guess
};

template <>
cAbstractBehaviorTypeT<nGZGraphic4::cIDeviceDX, cRefMultiThreaded>::tAttributeMap& cAbstractBehaviorTypeT<nGZGraphic4::cIDeviceDX, cRefMultiThreaded>::Attributes(
    unsigned long id, const cAttributeInfo& info) {
    RegisterAttributes<cDeviceDXAttributes>();
    static tAttributeMap sAttributes(InheritedDeviceDXAttributes());
    if (id) sAttributes[id] = cAttributeInfo(info);
    return sAttributes;
}
}
