// The ambience primitives the audio system can create by class id, and their factory functions.
// Class names come from the game's type information. The constructors only pass the class id on.
#include "IGZUnknown.h"

class cITSAudioAmbiencePrimitive : public cIGZUnknown {
public:
    virtual bool Init() = 0;      // guess
    virtual bool Shutdown() = 0;  // guess
};

class cITSAudioAmbienceGlobalPrimitive : public cITSAudioAmbiencePrimitive {
public:
    virtual uint32 GetClassId() = 0;
    virtual void Tick(uint32 time) = 0;
    virtual float GetValue() = 0;
};

class cTSAudioAmbienceGlobalPrimitiveBase : public cITSAudioAmbienceGlobalPrimitive {
public:
    explicit cTSAudioAmbienceGlobalPrimitiveBase(uint32 classId);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual uint32 GetClassId();
    virtual void Tick(uint32 time);
    virtual ~cTSAudioAmbienceGlobalPrimitiveBase();

    uint32 mRefCount;  // guess
    uint32 mClassId;   // guess
};

class cITSAudioAmbienceScenePartition;

class cITSAudioAmbiencePartitionPrimitive : public cITSAudioAmbiencePrimitive {
public:
    virtual uint32 GetClassId() = 0;
    virtual void Tick(uint32 time) = 0;
    virtual bool Test(cITSAudioAmbienceScenePartition* partition, const uint32* points) = 0;
};

class cTSAudioAmbiencePartitionPrimitiveBase : public cITSAudioAmbiencePartitionPrimitive {
public:
    explicit cTSAudioAmbiencePartitionPrimitiveBase(uint32 classId);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual uint32 GetClassId();
    virtual void Tick(uint32 time);
    virtual ~cTSAudioAmbiencePartitionPrimitiveBase();
    bool AddMiddleOfNodes(cITSAudioAmbienceScenePartition* partition, uint32 type, const uint32* points);  // guess

    uint32 mRefCount;  // guess
    uint32 mClassId;   // guess
};

// guess: class and method names are inferred from behaviour.
class cITSPrimitiveState : public cIGZUnknown {
public:
    virtual void State03(); virtual void State04(); virtual void State05(); virtual void State06();
    virtual void State07(); virtual void State08(); virtual void State09(); virtual void State10();
    virtual void State11(); virtual void State12(); virtual void State13(); virtual void State14();
    virtual void State15(); virtual void State16(); virtual void State17();
    virtual long State18();  // guess, slot 18 (+0x48)
};

class cITSGlobals : public cIGZUnknown {
public:
    virtual void Globals03();
    virtual void Globals04();
    virtual void Globals05();
    virtual cITSPrimitiveState* Globals06();  // guess, slot 6 (+0x18)
};
cITSGlobals* GetTSGlobals();
class cITSWeather : public cIGZUnknown {
public:
    virtual void Weather03(); virtual void Weather04(); virtual void Weather05(); virtual void Weather06();
    virtual void Weather07(); virtual void Weather08(); virtual void Weather09(); virtual void Weather10();
    virtual void Weather11(); virtual void Weather12(); virtual void Weather13(); virtual void Weather14();
    virtual void Weather15(); virtual void Weather16();
    virtual int GetSeason();  // guess
    virtual void Weather18();
    virtual void Weather19(); virtual void Weather20(); virtual void Weather21(); virtual void Weather22();
    virtual void Weather23(); virtual void Weather24();
    virtual long PrecipitationType();  // guess
    virtual void Weather26();
    virtual long PrecipitationIntensity();  // guess
};

class cIGZSimManager : public cIGZUnknown {
public:
    virtual void Sim03(); virtual void Sim04(); virtual void Sim05(); virtual void Sim06();
    virtual void Sim07(); virtual void Sim08(); virtual void Sim09(); virtual void Sim10();
    virtual void Sim11(); virtual void Sim12(); virtual void Sim13(); virtual void Sim14();
    virtual void Sim15(); virtual void Sim16(); virtual void Sim17(); virtual void Sim18();
    virtual void Sim19(); virtual void Sim20(); virtual void Sim21(); virtual void Sim22();
    virtual void Sim23(); virtual void Sim24(); virtual void Sim25(); virtual void Sim26();
    virtual void Sim27(); virtual void Sim28(); virtual void Sim29(); virtual void Sim30();
    virtual void Sim31(); virtual void Sim32();
    virtual cITSWeather* GetWeather();  // guess
};
cIGZSimManager* GetSimManager();

class cTSAudioAmbiencePartitionPrimitiveIsBeach : public cTSAudioAmbiencePartitionPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbiencePartitionPrimitiveIsBeach() : cTSAudioAmbiencePartitionPrimitiveBase(0x732a0d5f) {}
    virtual bool Test(cITSAudioAmbienceScenePartition* partition, const uint32* points);
    virtual ~cTSAudioAmbiencePartitionPrimitiveIsBeach();
    static cTSAudioAmbiencePartitionPrimitiveIsBeach* Create();  // guess
};

class cTSAudioAmbiencePartitionPrimitiveIsFlora : public cTSAudioAmbiencePartitionPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbiencePartitionPrimitiveIsFlora() : cTSAudioAmbiencePartitionPrimitiveBase(0x2c228a82) {}
    virtual bool Test(cITSAudioAmbienceScenePartition* partition, const uint32* points);
    virtual ~cTSAudioAmbiencePartitionPrimitiveIsFlora();
    static cTSAudioAmbiencePartitionPrimitiveIsFlora* Create();  // guess
};

class cTSAudioAmbiencePartitionPrimitiveIsImposter : public cTSAudioAmbiencePartitionPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbiencePartitionPrimitiveIsImposter() : cTSAudioAmbiencePartitionPrimitiveBase(0xcccc9f34) {}
    virtual bool Test(cITSAudioAmbienceScenePartition* partition, const uint32* points);
    virtual ~cTSAudioAmbiencePartitionPrimitiveIsImposter();
    static cTSAudioAmbiencePartitionPrimitiveIsImposter* Create();  // guess
};

class cTSAudioAmbiencePartitionPrimitiveIsInside : public cTSAudioAmbiencePartitionPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbiencePartitionPrimitiveIsInside() : cTSAudioAmbiencePartitionPrimitiveBase(0x2c55f0bf) {}
    virtual bool Test(cITSAudioAmbienceScenePartition* partition, const uint32* points);
    virtual ~cTSAudioAmbiencePartitionPrimitiveIsInside();
    static cTSAudioAmbiencePartitionPrimitiveIsInside* Create();  // guess
};

class cTSAudioAmbiencePartitionPrimitiveIsOutside : public cTSAudioAmbiencePartitionPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbiencePartitionPrimitiveIsOutside() : cTSAudioAmbiencePartitionPrimitiveBase(0x2c55f0bb) {}
    virtual bool Test(cITSAudioAmbienceScenePartition* partition, const uint32* points);
    virtual ~cTSAudioAmbiencePartitionPrimitiveIsOutside();
    static cTSAudioAmbiencePartitionPrimitiveIsOutside* Create();  // guess
};

class cTSAudioAmbiencePartitionPrimitiveIsTombstone : public cTSAudioAmbiencePartitionPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbiencePartitionPrimitiveIsTombstone() : cTSAudioAmbiencePartitionPrimitiveBase(0x6dcad834) {}
    virtual bool Test(cITSAudioAmbienceScenePartition* partition, const uint32* points);
    virtual ~cTSAudioAmbiencePartitionPrimitiveIsTombstone();
    static cTSAudioAmbiencePartitionPrimitiveIsTombstone* Create();  // guess
};

class cTSAudioAmbiencePartitionPrimitiveIsWater : public cTSAudioAmbiencePartitionPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbiencePartitionPrimitiveIsWater() : cTSAudioAmbiencePartitionPrimitiveBase(0x6c4ce78d) {}
    virtual bool Test(cITSAudioAmbienceScenePartition* partition, const uint32* points);
    virtual ~cTSAudioAmbiencePartitionPrimitiveIsWater();
    static cTSAudioAmbiencePartitionPrimitiveIsWater* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveInCAS : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveInCAS() : cTSAudioAmbienceGlobalPrimitiveBase(0xecf429a9) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveInCAS();
    static cTSAudioAmbienceGlobalPrimitiveInCAS* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveInLot : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveInLot() : cTSAudioAmbienceGlobalPrimitiveBase(0xac49d4d8) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveInLot();
    static cTSAudioAmbienceGlobalPrimitiveInLot* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveInNeighborhood : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveInNeighborhood() : cTSAudioAmbienceGlobalPrimitiveBase(0xac49d4d4) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveInNeighborhood();
    static cTSAudioAmbienceGlobalPrimitiveInNeighborhood* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveIsFall : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveIsFall() : cTSAudioAmbienceGlobalPrimitiveBase(0x92252309) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsFall();
    static cTSAudioAmbienceGlobalPrimitiveIsFall* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveIsHailingHeavy : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveIsHailingHeavy() : cTSAudioAmbienceGlobalPrimitiveBase(0x72250302) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsHailingHeavy();
    static cTSAudioAmbienceGlobalPrimitiveIsHailingHeavy* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveIsHailingLight : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveIsHailingLight() : cTSAudioAmbienceGlobalPrimitiveBase(0x522502eb) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsHailingLight();
    static cTSAudioAmbienceGlobalPrimitiveIsHailingLight* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveIsLiveMode : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveIsLiveMode() : cTSAudioAmbienceGlobalPrimitiveBase(0xc4ce618) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsLiveMode();
    static cTSAudioAmbienceGlobalPrimitiveIsLiveMode* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveIsNotFall : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveIsNotFall() : cTSAudioAmbienceGlobalPrimitiveBase(0xf2826160) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsNotFall();
    static cTSAudioAmbienceGlobalPrimitiveIsNotFall* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveIsNotSpring : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveIsNotSpring() : cTSAudioAmbienceGlobalPrimitiveBase(0xd2826136) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsNotSpring();
    static cTSAudioAmbienceGlobalPrimitiveIsNotSpring* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveIsNotSummer : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveIsNotSummer() : cTSAudioAmbienceGlobalPrimitiveBase(0xd282614a) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsNotSummer();
    static cTSAudioAmbienceGlobalPrimitiveIsNotSummer* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveIsNotTropicalNHD : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveIsNotTropicalNHD() : cTSAudioAmbienceGlobalPrimitiveBase(0x5355707b) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsNotTropicalNHD();
    static cTSAudioAmbienceGlobalPrimitiveIsNotTropicalNHD* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveIsNotWinter : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveIsNotWinter() : cTSAudioAmbienceGlobalPrimitiveBase(0xb282611b) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsNotWinter();
    static cTSAudioAmbienceGlobalPrimitiveIsNotWinter* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveIsRainingHeavy : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveIsRainingHeavy() : cTSAudioAmbienceGlobalPrimitiveBase(0xf224ff79) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsRainingHeavy();
    static cTSAudioAmbienceGlobalPrimitiveIsRainingHeavy* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveIsRainingLight : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveIsRainingLight() : cTSAudioAmbienceGlobalPrimitiveBase(0x5214fed4) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsRainingLight();
    static cTSAudioAmbienceGlobalPrimitiveIsRainingLight* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveIsRainingTorrential : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveIsRainingTorrential() : cTSAudioAmbienceGlobalPrimitiveBase(0x522501dc) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsRainingTorrential();
    static cTSAudioAmbienceGlobalPrimitiveIsRainingTorrential* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveIsSimSpeed1 : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveIsSimSpeed1() : cTSAudioAmbienceGlobalPrimitiveBase(0xccc8e75) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsSimSpeed1();
    static cTSAudioAmbienceGlobalPrimitiveIsSimSpeed1* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveIsSimSpeed2 : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveIsSimSpeed2() : cTSAudioAmbienceGlobalPrimitiveBase(0xccc8e79) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsSimSpeed2();
    static cTSAudioAmbienceGlobalPrimitiveIsSimSpeed2* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveIsSimSpeed3 : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveIsSimSpeed3() : cTSAudioAmbienceGlobalPrimitiveBase(0xccc8e7d) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsSimSpeed3();
    static cTSAudioAmbienceGlobalPrimitiveIsSimSpeed3* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveIsSimSpeedPaused : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveIsSimSpeedPaused() : cTSAudioAmbienceGlobalPrimitiveBase(0xccc8e71) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsSimSpeedPaused();
    static cTSAudioAmbienceGlobalPrimitiveIsSimSpeedPaused* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveIsSnowingHeavy : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveIsSnowingHeavy() : cTSAudioAmbienceGlobalPrimitiveBase(0xb2250347) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsSnowingHeavy();
    static cTSAudioAmbienceGlobalPrimitiveIsSnowingHeavy* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveIsSnowingLight : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveIsSnowingLight() : cTSAudioAmbienceGlobalPrimitiveBase(0xb2250331) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsSnowingLight();
    static cTSAudioAmbienceGlobalPrimitiveIsSnowingLight* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveIsSpring : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveIsSpring() : cTSAudioAmbienceGlobalPrimitiveBase(0x922522f5) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsSpring();
    static cTSAudioAmbienceGlobalPrimitiveIsSpring* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveIsSummer : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveIsSummer() : cTSAudioAmbienceGlobalPrimitiveBase(0x92252300) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsSummer();
    static cTSAudioAmbienceGlobalPrimitiveIsSummer* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveIsTropicalNHD : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveIsTropicalNHD() : cTSAudioAmbienceGlobalPrimitiveBase(0x33557056) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsTropicalNHD();
    static cTSAudioAmbienceGlobalPrimitiveIsTropicalNHD* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveIsWinter : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveIsWinter() : cTSAudioAmbienceGlobalPrimitiveBase(0x722522ed) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsWinter();
    static cTSAudioAmbienceGlobalPrimitiveIsWinter* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveLightOfDay : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveLightOfDay() : cTSAudioAmbienceGlobalPrimitiveBase(0xed7962f9) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveLightOfDay();
    static cTSAudioAmbienceGlobalPrimitiveLightOfDay* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveNoPrecipitation : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveNoPrecipitation() : cTSAudioAmbienceGlobalPrimitiveBase(0xb225202d) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveNoPrecipitation();
    static cTSAudioAmbienceGlobalPrimitiveNoPrecipitation* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitivePondFrozen : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitivePondFrozen() : cTSAudioAmbienceGlobalPrimitiveBase(0x32851917) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitivePondFrozen();
    static cTSAudioAmbienceGlobalPrimitivePondFrozen* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitivePondNotFrozen : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitivePondNotFrozen() : cTSAudioAmbienceGlobalPrimitiveBase(0xb2852f94) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitivePondNotFrozen();
    static cTSAudioAmbienceGlobalPrimitivePondNotFrozen* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveTimeOfDay : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveTimeOfDay() : cTSAudioAmbienceGlobalPrimitiveBase(0xabbba732) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveTimeOfDay();
    static cTSAudioAmbienceGlobalPrimitiveTimeOfDay* Create();  // guess
};

class cTSAudioAmbienceGlobalPrimitiveZoom : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    // Not matching yet
    cTSAudioAmbienceGlobalPrimitiveZoom() : cTSAudioAmbienceGlobalPrimitiveBase(0xac4da0f7) {}
    virtual float GetValue();
    virtual ~cTSAudioAmbienceGlobalPrimitiveZoom();
    static cTSAudioAmbienceGlobalPrimitiveZoom* Create();  // guess
};

cTSAudioAmbiencePartitionPrimitiveIsBeach* cTSAudioAmbiencePartitionPrimitiveIsBeach::Create() {
    return new cTSAudioAmbiencePartitionPrimitiveIsBeach;
}

cTSAudioAmbiencePartitionPrimitiveIsFlora* cTSAudioAmbiencePartitionPrimitiveIsFlora::Create() {
    return new cTSAudioAmbiencePartitionPrimitiveIsFlora;
}

cTSAudioAmbiencePartitionPrimitiveIsImposter* cTSAudioAmbiencePartitionPrimitiveIsImposter::Create() {
    return new cTSAudioAmbiencePartitionPrimitiveIsImposter;
}

cTSAudioAmbiencePartitionPrimitiveIsInside* cTSAudioAmbiencePartitionPrimitiveIsInside::Create() {
    return new cTSAudioAmbiencePartitionPrimitiveIsInside;
}

cTSAudioAmbiencePartitionPrimitiveIsOutside* cTSAudioAmbiencePartitionPrimitiveIsOutside::Create() {
    return new cTSAudioAmbiencePartitionPrimitiveIsOutside;
}

cTSAudioAmbiencePartitionPrimitiveIsTombstone* cTSAudioAmbiencePartitionPrimitiveIsTombstone::Create() {
    return new cTSAudioAmbiencePartitionPrimitiveIsTombstone;
}

cTSAudioAmbiencePartitionPrimitiveIsWater* cTSAudioAmbiencePartitionPrimitiveIsWater::Create() {
    return new cTSAudioAmbiencePartitionPrimitiveIsWater;
}

// Not matching yet
cTSAudioAmbiencePartitionPrimitiveIsWater::~cTSAudioAmbiencePartitionPrimitiveIsWater() {}

bool cTSAudioAmbiencePartitionPrimitiveIsWater::Test(cITSAudioAmbienceScenePartition* partition,
                                                     const uint32* points) {
    return AddMiddleOfNodes(partition, 0x80, points);
}

cTSAudioAmbienceGlobalPrimitiveInCAS* cTSAudioAmbienceGlobalPrimitiveInCAS::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveInCAS;
}

cTSAudioAmbienceGlobalPrimitiveInLot* cTSAudioAmbienceGlobalPrimitiveInLot::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveInLot;
}

cTSAudioAmbienceGlobalPrimitiveInNeighborhood* cTSAudioAmbienceGlobalPrimitiveInNeighborhood::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveInNeighborhood;
}

cTSAudioAmbienceGlobalPrimitiveIsFall* cTSAudioAmbienceGlobalPrimitiveIsFall::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveIsFall;
}

cTSAudioAmbienceGlobalPrimitiveIsHailingHeavy* cTSAudioAmbienceGlobalPrimitiveIsHailingHeavy::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveIsHailingHeavy;
}

cTSAudioAmbienceGlobalPrimitiveIsHailingLight* cTSAudioAmbienceGlobalPrimitiveIsHailingLight::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveIsHailingLight;
}

cTSAudioAmbienceGlobalPrimitiveIsLiveMode* cTSAudioAmbienceGlobalPrimitiveIsLiveMode::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveIsLiveMode;
}

cTSAudioAmbienceGlobalPrimitiveIsNotFall* cTSAudioAmbienceGlobalPrimitiveIsNotFall::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveIsNotFall;
}

cTSAudioAmbienceGlobalPrimitiveIsNotSpring* cTSAudioAmbienceGlobalPrimitiveIsNotSpring::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveIsNotSpring;
}

cTSAudioAmbienceGlobalPrimitiveIsNotSummer* cTSAudioAmbienceGlobalPrimitiveIsNotSummer::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveIsNotSummer;
}

cTSAudioAmbienceGlobalPrimitiveIsNotTropicalNHD* cTSAudioAmbienceGlobalPrimitiveIsNotTropicalNHD::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveIsNotTropicalNHD;
}

cTSAudioAmbienceGlobalPrimitiveIsNotWinter* cTSAudioAmbienceGlobalPrimitiveIsNotWinter::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveIsNotWinter;
}

cTSAudioAmbienceGlobalPrimitiveIsRainingHeavy* cTSAudioAmbienceGlobalPrimitiveIsRainingHeavy::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveIsRainingHeavy;
}

cTSAudioAmbienceGlobalPrimitiveIsRainingLight* cTSAudioAmbienceGlobalPrimitiveIsRainingLight::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveIsRainingLight;
}

cTSAudioAmbienceGlobalPrimitiveIsRainingTorrential* cTSAudioAmbienceGlobalPrimitiveIsRainingTorrential::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveIsRainingTorrential;
}

cTSAudioAmbienceGlobalPrimitiveIsSimSpeed1* cTSAudioAmbienceGlobalPrimitiveIsSimSpeed1::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveIsSimSpeed1;
}

cTSAudioAmbienceGlobalPrimitiveIsSimSpeed2* cTSAudioAmbienceGlobalPrimitiveIsSimSpeed2::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveIsSimSpeed2;
}

cTSAudioAmbienceGlobalPrimitiveIsSimSpeed3* cTSAudioAmbienceGlobalPrimitiveIsSimSpeed3::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveIsSimSpeed3;
}

cTSAudioAmbienceGlobalPrimitiveIsSimSpeedPaused* cTSAudioAmbienceGlobalPrimitiveIsSimSpeedPaused::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveIsSimSpeedPaused;
}

cTSAudioAmbienceGlobalPrimitiveIsSnowingHeavy* cTSAudioAmbienceGlobalPrimitiveIsSnowingHeavy::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveIsSnowingHeavy;
}

cTSAudioAmbienceGlobalPrimitiveIsSnowingLight* cTSAudioAmbienceGlobalPrimitiveIsSnowingLight::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveIsSnowingLight;
}

cTSAudioAmbienceGlobalPrimitiveIsSpring* cTSAudioAmbienceGlobalPrimitiveIsSpring::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveIsSpring;
}

cTSAudioAmbienceGlobalPrimitiveIsSummer* cTSAudioAmbienceGlobalPrimitiveIsSummer::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveIsSummer;
}

cTSAudioAmbienceGlobalPrimitiveIsTropicalNHD* cTSAudioAmbienceGlobalPrimitiveIsTropicalNHD::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveIsTropicalNHD;
}

cTSAudioAmbienceGlobalPrimitiveIsWinter* cTSAudioAmbienceGlobalPrimitiveIsWinter::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveIsWinter;
}

cTSAudioAmbienceGlobalPrimitiveLightOfDay* cTSAudioAmbienceGlobalPrimitiveLightOfDay::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveLightOfDay;
}

cTSAudioAmbienceGlobalPrimitiveNoPrecipitation* cTSAudioAmbienceGlobalPrimitiveNoPrecipitation::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveNoPrecipitation;
}

cTSAudioAmbienceGlobalPrimitivePondFrozen* cTSAudioAmbienceGlobalPrimitivePondFrozen::Create() {
    return new cTSAudioAmbienceGlobalPrimitivePondFrozen;
}

cTSAudioAmbienceGlobalPrimitivePondNotFrozen* cTSAudioAmbienceGlobalPrimitivePondNotFrozen::Create() {
    return new cTSAudioAmbienceGlobalPrimitivePondNotFrozen;
}

cTSAudioAmbienceGlobalPrimitiveTimeOfDay* cTSAudioAmbienceGlobalPrimitiveTimeOfDay::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveTimeOfDay;
}

cTSAudioAmbienceGlobalPrimitiveZoom* cTSAudioAmbienceGlobalPrimitiveZoom::Create() {
    return new cTSAudioAmbienceGlobalPrimitiveZoom;
}

// Not matching yet
cTSAudioAmbienceGlobalPrimitiveIsHailingLight::~cTSAudioAmbienceGlobalPrimitiveIsHailingLight() {}

float cTSAudioAmbienceGlobalPrimitiveIsHailingLight::GetValue() {
    if (cITSWeather* weather = GetSimManager()->GetWeather()) {
        if (weather->PrecipitationType() == 3 && weather->PrecipitationIntensity() == 1)
            return 1.0f;
    }
    return 0.0f;
}

// Not matching yet
cTSAudioAmbienceGlobalPrimitiveIsSpring::~cTSAudioAmbienceGlobalPrimitiveIsSpring() {}

float cTSAudioAmbienceGlobalPrimitiveIsSpring::GetValue() {
    if (cITSWeather* weather = GetSimManager()->GetWeather()) {
        if (weather->GetSeason() == 0)
            return 1.0f;
    }
    return 0.0f;
}

// Not matching yet
cTSAudioAmbienceGlobalPrimitiveIsTropicalNHD::~cTSAudioAmbienceGlobalPrimitiveIsTropicalNHD() {}

float cTSAudioAmbienceGlobalPrimitiveIsTropicalNHD::GetValue() {
    cITSPrimitiveState* state = GetTSGlobals()->Globals06();
    if (state && state->State18() == 7)
        return 1.0f;
    return 0.0f;
}
