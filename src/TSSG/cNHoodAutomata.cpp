// nTSSG::cNHoodAutomata: the cars driving around the neighborhood roads.
#include <string>
#include <vector>

#include "cIGZMessage2.h"
#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cRZUnknown : public cIGZUnknown {
public:
    cRZUnknown();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cTSMessageRegistration {
public:
    void Unregister(cIGZMessageTarget2* target, int priority);
};

class cTerrainMessageRegistration : public cTSMessageRegistration {  // guess: base
public:
    cTerrainMessageRegistration();
    ~cTerrainMessageRegistration();
    bool NeedsNotification(uint32 type);

    uint32 mData[2];  // guess
};

struct cNHoodMessageFlag {  // guess
    uint32 mUnidentified00;
    bool mValue;
};

class cIGZMessage2Standard : public cIGZMessage2 {  // guess
public:
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual void Standard08();
    virtual void Standard09();
    virtual void Standard10();
    virtual void Standard11();
    virtual void Standard12();
    virtual void Standard13();
    virtual void Standard14();
    virtual cNHoodMessageFlag* GetFlag();  // guess
    virtual void Standard16();
    virtual void Standard17();
    virtual void Standard18();
    virtual void Standard19();
    virtual void Standard20();
    virtual void Standard21();
    virtual void Standard22();
    virtual void Standard23();
    virtual void Standard24();
    virtual void Standard25();
    virtual void Standard26();
    virtual void Standard27();
    virtual void Standard28();
    virtual void Standard29();
    virtual void Standard30();
    virtual void Standard31();
    virtual cIGZUnknown* GetUnknown();  // guess
};

namespace nTSSG {

struct cNHoodPathPoint {  // guess
    float mPosition[3];
};

class cINHoodAutomata : public cIGZUnknown {  // guess
public:
    virtual bool Initialize() = 0;
    virtual bool Shutdown() = 0;
    virtual void Update() = 0;
    virtual void SetCarsOnRight(bool carsOnRight) = 0;
    virtual void Unidentified1C() = 0;
};

class cNHoodAutomata : public cRZUnknown, public cINHoodAutomata, public cIGZMessageTarget2 {
public:
    cNHoodAutomata();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cNHoodAutomata();

    virtual bool Initialize();
    virtual bool Shutdown();
    virtual void Update();
    virtual void SetCarsOnRight(bool carsOnRight);
    virtual void Unidentified1C();

    virtual bool DoMessage(cIGZMessage2* message);

    void StopEffects();
    void RebuildPaths();
    void StartEffects();

    bool mInitialized;                   // guess
    bool mUnidentified11;                // guess
    bool mPathsDirty;                    // guess
    std::vector<std::vector<cNHoodPathPoint> > mPaths;  // guess
    int mDriveSide;                      // guess
    cRZAutoRefCount<cIGZUnknown> mUnidentified24;
    cRZAutoRefCount<cIGZUnknown> mUnidentified28;
    cTerrainMessageRegistration mMessageRegistration;
    std::vector<cNHoodPathPoint> mEffects;  // guess
    cRZString mRoadPathName;             // guess
    std::vector<cNHoodPathPoint> mUnidentified60;
    std::vector<cNHoodPathPoint> mUnidentified6C;
    uint32 mUnidentified78;
};

// Not matching yet
cNHoodAutomata::cNHoodAutomata()
    : mInitialized(false), mUnidentified11(true), mPathsDirty(false), mDriveSide(0) {
    mMessageRegistration.NeedsNotification(0x4c095286);
    static_cast<std::string&>(mRoadPathName) = "nhoodRoadPath";
}

bool cNHoodAutomata::DoMessage(cIGZMessage2* message) {
    if (!message)
        return false;
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (!message->QueryInterface(0x65297976, reinterpret_cast<void**>(standard.AsPPObj())))
        return false;
    switch (standard->GetType()) {
        case 0xec3f4948: {
            cNHoodMessageFlag* flag = standard->GetFlag();
            if (flag && mInitialized)
                SetCarsOnRight(flag->mValue);
            break;
        }
        case 0x4c095286: {
            cIGZUnknown* object = standard->GetUnknown();
            cRZAutoRefCount<cIGZUnknown> terrain;
            if (object->QueryInterface(0xabd4c3f4, reinterpret_cast<void**>(terrain.AsPPObj())))
                mPathsDirty = true;
            break;
        }
    }
    return true;
}

}  // namespace nTSSG
