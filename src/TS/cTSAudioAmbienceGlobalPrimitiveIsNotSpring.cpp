// cTSAudioAmbienceGlobalPrimitiveIsNotSpring: reports whether the current season is not spring.
#include "IGZUnknown.h"

// guess: class, interface and method names are inferred from behaviour.

class cITSSeason : public cIGZUnknown {
public:
    virtual void Season03();
    virtual void Season04();
    virtual void Season05();
    virtual void Season06();
    virtual void Season07();
    virtual void Season08();
    virtual void Season09();
    virtual void Season10();
    virtual void Season11();
    virtual void Season12();
    virtual void Season13();
    virtual void Season14();
    virtual void Season15();
    virtual void Season16();
    virtual long GetSeason();  // guess, slot 17
};

class cIGZSimManager : public cIGZUnknown {
public:
    virtual void Sim03();
    virtual void Sim04();
    virtual void Sim05();
    virtual void Sim06();
    virtual void Sim07();
    virtual void Sim08();
    virtual void Sim09();
    virtual void Sim10();
    virtual void Sim11();
    virtual void Sim12();
    virtual void Sim13();
    virtual void Sim14();
    virtual void Sim15();
    virtual void Sim16();
    virtual void Sim17();
    virtual void Sim18();
    virtual void Sim19();
    virtual void Sim20();
    virtual void Sim21();
    virtual void Sim22();
    virtual void Sim23();
    virtual void Sim24();
    virtual void Sim25();
    virtual void Sim26();
    virtual void Sim27();
    virtual void Sim28();
    virtual void Sim29();
    virtual void Sim30();
    virtual void Sim31();
    virtual void Sim32();
    virtual cITSSeason* GetSeason();  // guess, slot 33
};
cIGZSimManager* GetSimManager();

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
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSAudioAmbienceGlobalPrimitiveBase();

    uint32 mRefCount;  // guess
};

class cTSAudioAmbienceGlobalPrimitiveIsNotSpring : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    cTSAudioAmbienceGlobalPrimitiveIsNotSpring();  // guess
    // Not matching yet
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsNotSpring() {}
    virtual float GetValue();

    uint32 mUnknown08;  // guess
};

// guess: stub, so that the vtable and ??_G are emitted
// Not matching yet
cTSAudioAmbienceGlobalPrimitiveIsNotSpring::cTSAudioAmbienceGlobalPrimitiveIsNotSpring() {}

float cTSAudioAmbienceGlobalPrimitiveIsNotSpring::GetValue() {
    if (cITSSeason* season = GetSimManager()->GetSeason()) {
        if (season->GetSeason() != 0)
            return 1.0f;
    }
    return 0.0f;
}
