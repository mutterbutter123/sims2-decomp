// cTSSGSystem: the scene graph system service.
#include "IGZUnknown.h"

class cDetailObject : public cIGZUnknown {  // guess
public:
    virtual void Detail03(); virtual void Detail04(); virtual void Detail05(); virtual void Detail06();
    virtual void Detail07(); virtual void Detail08(); virtual void Detail09(); virtual void Detail10();
    virtual void Detail11(); virtual void Detail12(); virtual void Detail13(); virtual void Detail14();
    virtual void Detail15();
    virtual void Detail16();
    virtual void SetValue(float value);  // guess, slot 17
};
cDetailObject* GetDetailObject();  // guess

namespace nTSSG {

class cITSSGRef : public virtual cIGZUnknown {  // guess
public:
    virtual void Ref00();
};

class cTSSGAnimResource {  // guess
public:
    virtual void AR00(); virtual void AR01(); virtual void AR02(); virtual void AR03(); virtual void AR04();
    virtual void AR05(); virtual void AR06(); virtual void AR07(); virtual void AR08(); virtual void AR09();
    virtual void AR10(); virtual void AR11(); virtual void AR12(); virtual void AR13(); virtual void AR14();
    virtual void AR15(); virtual void AR16(); virtual void AR17(); virtual void AR18(); virtual void AR19();
    virtual void AR20(); virtual void AR21(); virtual void AR22(); virtual void AR23(); virtual void AR24();
    virtual void AR25(); virtual void AR26(); virtual void AR27(); virtual void AR28(); virtual void AR29();
    virtual void AR30(); virtual void AR31(); virtual void AR32(); virtual void AR33(); virtual void AR34();
    virtual void AR35(); virtual void AR36(); virtual void AR37(); virtual void AR38(); virtual void AR39();
    virtual void AR40(); virtual void AR41(); virtual void AR42(); virtual void AR43(); virtual void AR44();
    virtual void AR45(); virtual void AR46(); virtual void AR47(); virtual void AR48(); virtual void AR49();
    virtual void AR50(); virtual void AR51(); virtual void AR52(); virtual void AR53(); virtual void AR54();
    virtual void AR55(); virtual void AR56(); virtual void AR57(); virtual void AR58();
    virtual bool IsValid();  // guess, slot 59
};

class cTSSGAnimSystem {  // guess
public:
    virtual void Anim00(); virtual void Anim01(); virtual void Anim02(); virtual void Anim03();
    virtual void Anim04(); virtual void Anim05(); virtual void Anim06(); virtual void Anim07();
    virtual void Anim08(); virtual void Anim09(); virtual void Anim10(); virtual void Anim11();
    virtual void Anim12(); virtual void Anim13();
    virtual void RemoveAnim(uint32 key);  // guess, slot 14
    virtual void FinalizeAnim(cTSSGAnimResource* resource, uint32 arg);  // guess, slot 15
    virtual void Anim16();
    virtual bool FindAnim(uint32 key, uint32 name, cTSSGAnimResource** out);  // guess, slot 17
};

class cTSMinFrameBase : public virtual cIGZUnknown {  // guess
public:
    virtual void Frame03(); virtual void Frame04(); virtual void Frame05(); virtual void Frame06();
    virtual void Frame07(); virtual void Frame08(); virtual void Frame09(); virtual void Frame10();
    virtual void Frame11(); virtual void Frame12(); virtual void Frame13();
    virtual uint32 FrameValue();  // guess, slot 11
};

class cTSMinFrameThing : public virtual cIGZUnknown, public virtual cTSMinFrameBase {  // guess
public:
    virtual void Own00();
};

class cIOverlayManager;  // guess

class cTSSGSystem {
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot10(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void SetUnidentifiedC0(cITSSGRef* value);  // slot 15
    virtual void AdvanceCounters(uint32 amount);       // slot 16
    virtual void Slot17();
    virtual void SetMinFrameTime(uint32 value);        // slot 18
    virtual void Slot19(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22();
    virtual void Slot23(); virtual void Slot24();
    virtual bool FindAnimResource(uint32 key, uint32 name, uint32 arg3, cTSSGAnimResource** out, bool force);  // slot 25
    virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33();
    virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot40(); virtual void Slot41();
    virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual cIOverlayManager* GetOverlayManager(int index);  // slot 45
    virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49();
    virtual void Slot50(); virtual void Slot51();
    virtual cTSMinFrameThing* GetMinFrameTarget();  // slot 52
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();
    virtual void Slot69(); virtual void Slot70(); virtual void Slot71();
    virtual bool BackgroundPrediction();       // slot 72
    virtual float GetLotTunable(int index);    // slot 73
    virtual void Slot74();
    virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78();
    virtual void Slot79(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86();
    virtual void RefreshDetailFloat();         // slot 87
    virtual void Slot88(); virtual void Slot89(); virtual void Slot90(); virtual void Slot91();
    virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95();
    virtual void Slot96(); virtual void Slot97();
    virtual bool LoadAnimResource(uint32 key, uint32 name, cTSSGAnimResource** out);  // slot 98

    char mPad04[0x38 - 0x04];
    uint32 mField38;
    float mField3c;
    char mPad40[0x5c - 0x40];
    cTSSGAnimSystem* mAnimSystem;
    char mPad60[0xc0 - 0x60];
    cITSSGRef* mFieldC0;
    cIOverlayManager* mOverlays[9];
    char mPadE8[0x16a - 0xe8];
    unsigned char mField16a;
    unsigned char mField16b;
    char mPad16c[0x18e - 0x16c];
    unsigned char mField18e;
    unsigned char mField18f;
    char mPad190[0x194 - 0x190];
    uint32 mField194;
    uint32 mField198;
    char mPad19c[0x1ec - 0x19c];
    uint32 mCounts1ec[10];
    uint32 mCounts214[40];
    uint32 mField2b4;
    float mField2b8;
    float mField2bc;
    float mField2c0;
    char mPad2c4[0x2c4 - 0x2bc];
};

void cTSSGSystem::SetUnidentifiedC0(cITSSGRef* value) {
    cITSSGRef* old = mFieldC0;
    if (value != old) {
        if (value)
            value->AddRef();
        mFieldC0 = value;
        if (old)
            old->Release();
    }
}

void cTSSGSystem::AdvanceCounters(uint32 amount) {
    if (mField194 != 0x80000100)
        mField194 += amount;
    if (mField198)
        mField198 += amount;
}

void cTSSGSystem::SetMinFrameTime(uint32 value) {
    mField38 = value;
    cTSMinFrameThing* target = GetMinFrameTarget();
    if (!target)
        return;
    if (value)
        mField198 = static_cast<cTSMinFrameBase*>(target)->FrameValue();
    else
        mField198 = 0;
}

bool cTSSGSystem::FindAnimResource(uint32 key, uint32 name, uint32 arg3, cTSSGAnimResource** out, bool force) {
    bool found = mAnimSystem->FindAnim(key, name, out);
    if (*out) {
        bool valid = (*out)->IsValid();
        uint32 index = mField2b4;
        if (valid)
            mCounts214[index]++;
        else
            mCounts1ec[index]++;
    } else if (!found || force) {
        if (!LoadAnimResource(key, name, out))
            mAnimSystem->RemoveAnim(key);
    }
    if (*out)
        mAnimSystem->FinalizeAnim(*out, arg3);
    return *out != 0;
}

cIOverlayManager* cTSSGSystem::GetOverlayManager(int index) {
    if (index < 9)
        return mOverlays[index];
    return 0;
}

bool cTSSGSystem::BackgroundPrediction() {
    return mField18f && mField18e;
}

float cTSSGSystem::GetLotTunable(int index) {
    if (index == 3)
        return mField2bc;
    if (index == 4)
        return mField2c0;
    return mField2b8;
}

void cTSSGSystem::RefreshDetailFloat() {
    if (mField16a && mField16b) {
        cDetailObject* detail = GetDetailObject();
        detail->SetValue(mField3c);
    }
}

}  // namespace nTSSG
