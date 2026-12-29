// scratch test
#include <cstdint>

extern float gWaterTimeStep;  // guess

class cTSCommonPoolWater {  // guess
public:
    void UpdateGomezWater(float seconds);
    void UpdateGomezWaterSingleStep(float seconds);

    void* mPad0;
    void* mPad1;
    char mPad2[0x40];
    float mTime;
};

void cTSCommonPoolWater::UpdateGomezWater(float seconds) {
    mTime = mTime + seconds;
    while (mTime >= 0.0333333f) {
        mTime = mTime - 0.0333333f;
        UpdateGomezWaterSingleStep(1.0f / 30.0f);
    }
}