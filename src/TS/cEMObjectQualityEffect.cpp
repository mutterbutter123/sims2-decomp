#include "cRZString.h"
#include "cRZAutoRefCount.h"
#include "cIGZMessage2.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

class cITSAudioEvent;

class cAudioCurve {  // guess
public:
    cAudioCurve();
    ~cAudioCurve();
    void Parse(const cRZString& text);  // guess
    float Evaluate(float t);  // guess

    char mData[0x10];  // guess
};

class cIGZAny {  // guess
public:
    virtual void Any00();
    virtual bool Assign(const cIGZAny& other);
    virtual int Compare(const cIGZAny& other) const;
    virtual cIGZAny* Clone() const;
    virtual uint32 GetType() const;
    virtual void Any05();
};

class cPropertyUint32 : public cIGZAny {  // guess
public:
    cPropertyUint32(uint32 value) : mValue(value) {}
    operator uint32() const { return mValue; }

    uint32 mValue;
};

class cITSPerson : public cIGZUnknown {};  // guess

class cTSInstances {  // guess
public:
    virtual void Instances00(); virtual void Instances01(); virtual void Instances02(); virtual void Instances03();
    virtual void Instances04(); virtual void Instances05(); virtual void Instances06(); virtual void Instances07();
    virtual void Instances08(); virtual void Instances09(); virtual void Instances10(); virtual void Instances11();
    virtual void Instances12(); virtual void Instances13(); virtual void Instances14(); virtual void Instances15();
    virtual void Instances16(); virtual void Instances17(); virtual void Instances18(); virtual void Instances19();
    virtual void Instances20(); virtual void Instances21(); virtual void Instances22(); virtual void Instances23();
    virtual void Instances24(); virtual void Instances25(); virtual void Instances26(); virtual void Instances27();
    virtual void Instances28();
    virtual cITSPerson* FindPerson(uint32 id);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00(); virtual void System01(); virtual void System02(); virtual void System03();
    virtual void System04(); virtual void System05(); virtual void System06(); virtual void System07();
    virtual void System08(); virtual void System09(); virtual void System10(); virtual void System11();
    virtual void System12(); virtual void System13(); virtual void System14(); virtual void System15();
    virtual void System16(); virtual void System17(); virtual void System18(); virtual void System19();
    virtual void System20(); virtual void System21(); virtual void System22(); virtual void System23();
    virtual void System24(); virtual void System25();
    virtual cTSInstances* GetInstances();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSAudioEvent {  // guess
public:
    virtual void Event00(); virtual void Event01(); virtual void Event02(); virtual void Event03();
    virtual void Event04(); virtual void Event05(); virtual void Event06(); virtual void Event07();
    virtual void Event08(); virtual void Event09(); virtual void Event10();
    virtual uint32 GetProperty(uint32 id);  // guess
    virtual void SetProperty(uint32 id, uint32 value);  // guess
    virtual void Event13(); virtual void Event14(); virtual void Event15();
    virtual void Event16(); virtual void Event17(); virtual void Event18(); virtual void Event19();
};

class cPersonPtr {  // guess
public:
    cPersonPtr(cITSPerson* person) : mPtr(person) {
        if (mPtr) mPtr->AddRef();
    }
    ~cPersonPtr() {
        if (mPtr) mPtr->Release();
    }
    cITSPerson* operator->() const { return mPtr; }
    operator cITSPerson*() const { return mPtr; }

    cITSPerson* mPtr;
};

class cITSAudioEventModifier : public cIGZUnknown {};

class cEventModifierBase : public cITSAudioEventModifier, public cIGZMessageTarget2 {
public:
    cEventModifierBase();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool ModifyEvent(cITSAudioEvent* event, uint32& value);  // guess
    virtual ~cEventModifierBase();

    uint32 mRefCount;                        // 0x08
    cRZAutoRefCount<cIGZUnknown> mUnknown0c;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown10;  // guess
};

class cEMObjectQualityEffect : public cEventModifierBase {
public:
    cEMObjectQualityEffect();
    virtual bool Init();
    virtual bool ModifyEvent(cITSAudioEvent* event, uint32& value);

    bool LoadPropertySets();  // guess

    cAudioCurve mVolumeCurve;  // guess
    cAudioCurve mPitchCurve;   // guess
};

// guess: stands in for the constructor, so the vtables are emitted here.
// The game's constructor body is empty; base ctor, vftable stores and the two
// cAudioCurve member ctors are all emitted implicitly.
cEMObjectQualityEffect::cEMObjectQualityEffect() {}

bool cEMObjectQualityEffect::Init() {
    if (!LoadPropertySets())
        return false;
    cRZString volume;
    volume.Sprintf("0.0, %.2f, 1.0, %.2f", 900.0, 20000.0);
    mVolumeCurve.Parse(volume);
    cRZString pitch;
    pitch.Sprintf("0.0, %.2f, 1.0, %.2f", 700.0, 0.0);
    mPitchCurve.Parse(pitch);
    return true;
}

// Not matching yet
bool cEMObjectQualityEffect::ModifyEvent(cITSAudioEvent* event, uint32& value) {
    static int phase;  // guess: toggles between 0 and 1 on every call
    uint32 id = event->GetProperty(0xabd5d0a2);
    cPersonPtr person(GetNeighborhoodSystem()->GetInstances()->FindPerson(id));
    if (!person)
        return false;
    bool toggle = (phase == 0);
    phase = toggle;
    float t = (float)toggle;
    int volume = (int)mVolumeCurve.Evaluate(t);
    int pitch = (int)mPitchCurve.Evaluate(t);
    event->SetProperty(0xac2b8c1c, cPropertyUint32(volume));
    event->SetProperty(0xac2b8c25, cPropertyUint32(pitch));
    return true;
}