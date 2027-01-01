// cDraw2DSystemService: the Direct2D system service.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

namespace nGZGraphic4 {

class cDraw2D : public cIGZUnknown {  // guess
public:
    virtual void Draw03();
    virtual void Draw04();
    virtual void Draw05();
    virtual void Draw06();
    virtual void Draw07();
    virtual void Draw08();
    virtual void Draw09();
    virtual void Draw10();
    virtual void Draw11();
    virtual void Draw12();
    virtual void Draw13();
    virtual void Draw14();
    virtual void Draw15();
    virtual void Draw16();
    virtual void Draw17();
    virtual void Draw18();
    virtual void Draw19();
    virtual void Draw20();
    virtual void Draw21();
    virtual void Draw22();
    virtual void Draw23();
    virtual void Draw24();
    virtual void Draw25();
    virtual void Draw26();
    virtual void Draw27();
    virtual void Draw28();
    virtual void Draw29();
    virtual void Draw30();
    virtual void Draw31();
    virtual void Tick();
};

class cIGZSystemService : public cIGZUnknown {  // guess
public:
    virtual uint32 GetServiceID();
    virtual void SetServiceID(uint32 id);
    virtual long GetServicePriority();
    virtual bool IsServiceRunning();
    virtual void SetServiceRunning(bool running);
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 time);
    virtual bool OnIdle(uint32 count);
    virtual long GetServiceTickPriority();
};

class cIDraw2DSystemService : public cIGZSystemService {  // guess
public:
    virtual cDraw2D* GetDraw2D();
};

class cDraw2DSystemService : public cIDraw2DSystemService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 Release();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 time);
    virtual ~cDraw2DSystemService();

    uint32 mRefCount;                    // +0x04, guess
    cRZAutoRefCount<cDraw2D> mDraw2D;    // +0x08, guess
    uint32 mUnknown0C;                   // +0x0c, guess
    uint32 mUnknown10;                   // +0x10, guess
};

bool cDraw2DSystemService::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    switch (id) {
    case 1:
    case 0x287fb697:
    case 0x4c9282f2:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cDraw2DSystemService::Release() {
    uint32 result = mRefCount - 1;
    mRefCount = result;
    if (result == 0) {
        delete this;
        return 0;
    }
    return result;
}

bool cDraw2DSystemService::Shutdown() {
    if (mDraw2D) {
        cDraw2D* old = mDraw2D;
        mDraw2D.mPtr = 0;
        old->Release();
    }
    return true;
}

bool cDraw2DSystemService::OnTick(uint32 time) {
    if (mDraw2D)
        mDraw2D->Tick();
    return true;
}

// Not matching yet
cDraw2DSystemService::~cDraw2DSystemService() {}

}  // namespace nGZGraphic4
