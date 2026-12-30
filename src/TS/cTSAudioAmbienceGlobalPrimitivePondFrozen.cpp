// cTSAudioAmbienceGlobalPrimitivePondFrozen: reports whether the pond is frozen.
#include "IGZUnknown.h"

// guess: class, member and method names are inferred from behaviour.

class cITSPond : public cIGZUnknown {
public:
    virtual void Pond00(); virtual void Pond01(); virtual void Pond02(); virtual void Pond03();
    virtual void Pond04(); virtual void Pond05(); virtual void Pond06(); virtual void Pond07();
    virtual void Pond08(); virtual void Pond09(); virtual void Pond10(); virtual void Pond11();
    virtual void Pond12(); virtual void Pond13(); virtual void Pond14(); virtual void Pond15();
    virtual void Pond16(); virtual void Pond17(); virtual void Pond18(); virtual void Pond19();
    virtual void Pond20(); virtual void Pond21(); virtual void Pond22(); virtual void Pond23();
    virtual void Pond24(); virtual void Pond25(); virtual void Pond26(); virtual void Pond27();
    virtual void Pond28(); virtual void Pond29(); virtual void Pond30(); virtual void Pond31();
    virtual void Pond32(); virtual void Pond33();
    virtual long GetState();  // guess, offset 0x94
};

class cIGZSimManager : public cIGZUnknown {
public:
    virtual void Manager00(); virtual void Manager01(); virtual void Manager02(); virtual void Manager03();
    virtual void Manager04(); virtual void Manager05(); virtual void Manager06(); virtual void Manager07();
    virtual void Manager08(); virtual void Manager09(); virtual void Manager10(); virtual void Manager11();
    virtual void Manager12(); virtual void Manager13(); virtual void Manager14(); virtual void Manager15();
    virtual void Manager16(); virtual void Manager17(); virtual void Manager18(); virtual void Manager19();
    virtual void Manager20(); virtual void Manager21(); virtual void Manager22(); virtual void Manager23();
    virtual void Manager24(); virtual void Manager25(); virtual void Manager26(); virtual void Manager27();
    virtual void Manager28(); virtual void Manager29();
    virtual cITSPond* GetPond();  // guess, offset 0x84
};
cIGZSimManager* GetSimManager();

class cITSAudioAmbiencePrimitive : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
};

class cITSAudioAmbienceGlobalPrimitive : public cITSAudioAmbiencePrimitive {
public:
    virtual uint32 GetClassId() = 0;
    virtual void Tick(uint32 time) = 0;
    virtual float GetValue() = 0;
};

class cTSAudioAmbienceGlobalPrimitiveBase : public cITSAudioAmbienceGlobalPrimitive {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSAudioAmbienceGlobalPrimitiveBase();

    uint32 mRefCount;  // guess
};

class cTSAudioAmbienceGlobalPrimitivePondFrozen : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    virtual ~cTSAudioAmbienceGlobalPrimitivePondFrozen();
    virtual float GetValue();

    uint32 mUnknown08;  // guess
};

// Not matching yet
cTSAudioAmbienceGlobalPrimitivePondFrozen::~cTSAudioAmbienceGlobalPrimitivePondFrozen() {}

float cTSAudioAmbienceGlobalPrimitivePondFrozen::GetValue() {
    cITSPond* pond = GetSimManager()->GetPond();
    if (pond && pond->GetState() == 1)
        return 1.0f;
    return 0.0f;
}
