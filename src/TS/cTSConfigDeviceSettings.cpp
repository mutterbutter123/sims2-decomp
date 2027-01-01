// cTSConfigDeviceSettings: the settings that follow the graphics device.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cIEventHeader;

class cIAbstractBehaviorType : public cIGZUnknown {};

class cAbstractBehaviorTypeBase : public cIAbstractBehaviorType {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void HandleNotification(uint32 id, uint32 sender, const cIEventHeader& header,
                                    cIAbstractBehaviorType* behaviorType);
    virtual bool HandleRequest(uint32 id, uint32 sender, uint32 header);
};

class cITSDeviceSettingsListener {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Invalidate();  // guess
};

class cTSConfigDeviceSettings : public cAbstractBehaviorTypeBase {
public:
    cTSConfigDeviceSettings();
    virtual void HandleNotification(uint32 id, uint32 sender, const cIEventHeader& header,
                                    cIAbstractBehaviorType* behaviorType);
    virtual ~cTSConfigDeviceSettings();

    uint32 mRefCount;                       // guess
    cITSDeviceSettingsListener* mListener;  // guess
    char mUnknown0C[0x10];                  // guess
};

// guess: stub, needed so that the vtable and deleting destructor are emitted
// Not matching yet
cTSConfigDeviceSettings::cTSConfigDeviceSettings() {}

void cTSConfigDeviceSettings::HandleNotification(uint32 id, uint32 sender, const cIEventHeader& header,
                                                 cIAbstractBehaviorType* behaviorType) {
    cAbstractBehaviorTypeBase::HandleNotification(id, sender, header, behaviorType);
    if (id == 0x1bf6e8a1 && mListener) {
        mListener->Invalidate();
    }
}
