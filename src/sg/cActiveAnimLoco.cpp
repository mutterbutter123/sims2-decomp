// nGZSceneDBAnim::cActiveAnimLoco: clearing its slots and working out blend weights.
#include "cSceneClassBases.h"
#include "cRZAutoRefCountAssign.h"

namespace nGZSceneDBAnim {

class cIAnimCycle : public cIGZUnknown {  // guess
public:
    virtual void V03(); virtual void V04(); virtual void V05(); virtual void V06();
    virtual void V07(); virtual void V08(); virtual void V09(); virtual void V10();
    virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18();
    virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22();
    virtual void V23(); virtual void V24(); virtual void V25(); virtual void V26();
    virtual void V27(); virtual void V28(); virtual void V29(); virtual void V30();
    virtual void V31(); virtual void V32(); virtual void V33();
    virtual uint32 GetState();  // guess
    virtual void V35(); virtual void V36(); virtual void V37(); virtual void V38();
    virtual float GetDistance();  // guess
    virtual void V40();
    virtual float GetLength();  // guess
};

class cIActiveAnimLoco : public virtual cIActiveAnim {
public:
    virtual void ActiveAnimLocoMethod();  // guess: it has methods of its own
};

class cActiveAnimLoco : public virtual cIActiveAnimLoco, public cActiveAnim {
public:
    virtual void ClearSlots();   // guess
    virtual bool LengthWeight(cIAnimCycle* from, cIAnimCycle* to, float length, float* weight);  // guess
    virtual bool BlendPlace(cIAnimCycle* from, cIAnimCycle* to, float distance, float start, float end,
                            float* place);  // guess

    char mUnknown08[0x48];                         // guess
    uint32 mSlotValues[20];                        // 0x50, guess
    cRZAutoRefCount<cIAnimTimer> mSlotTimers[20];  // 0xa0, guess
    char mUnknownf0[0x1c];                         // guess
};

void cActiveAnimLoco::ClearSlots() {
    for (int i = 0; i < 20; ++i) {
        mSlotValues[i] = 0;
        mSlotTimers[i] = 0;
    }
}

bool cActiveAnimLoco::LengthWeight(cIAnimCycle* from, cIAnimCycle* to, float length, float* weight) {
    if (from) {
        float fromLength = from->GetLength();
        if (fromLength > 0.0f && to) {
            float toLength = to->GetLength();
            if (toLength > fromLength) {
                float value = (toLength - length) / (toLength - fromLength);
                *weight = value < 0.0f ? 0.0f : (value > 1.0f ? 1.0f : value);
                return true;
            }
        }
    }
    *weight = 1.0f;
    return false;
}

bool cActiveAnimLoco::BlendPlace(cIAnimCycle* from, cIAnimCycle* to, float distance, float start, float end,
                                 float* place) {
    if (from && to && end > start) {
        float fromDistance = from->GetDistance();
        float toDistance = to->GetDistance();
        if (toDistance > fromDistance) {
            float weight = (toDistance - distance) / (toDistance - fromDistance);
            if (weight >= 0.0f && weight <= 1.0f) {
                float length = from->GetLength() * weight + to->GetLength() * (1.0f - weight);
                if (length >= start && length <= end) {
                    *place = (end - length) / (end - start);
                    return true;
                }
            }
        }
    }
    return false;
}

}  // namespace nGZSceneDBAnim
