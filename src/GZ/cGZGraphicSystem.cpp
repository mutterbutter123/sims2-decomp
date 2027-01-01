// cGZGraphicSystem: the graphics system service and its dispatch entry points.
#include "cAbstractBehaviorTypeT.h"

// guess: class and member names are inferred from behaviour.
class cIGZSystemService : public cIGZUnknown {};
class cIGZBuffer : public cIGZUnknown {
public:
    virtual void Buffer03(); virtual void Buffer04(); virtual void Buffer05(); virtual void Buffer06();
    virtual void Buffer07(); virtual void Buffer08(); virtual void Buffer09(); virtual void Buffer10();
    virtual void Buffer11(); virtual void Buffer12(); virtual void Buffer13(); virtual void Buffer14();
    virtual void GetColorType(void* out);
    virtual void Buffer16(); virtual void Buffer17(); virtual void Buffer18(); virtual void Buffer19();
    virtual void Buffer20(); virtual void Buffer21(); virtual void Buffer22(); virtual void Buffer23();
    virtual void Buffer24(); virtual void Buffer25(); virtual void Buffer26(); virtual void Buffer27();
    virtual void Buffer28(); virtual void Buffer29();
    virtual uint32 ConvertRGBToNative(uint32 r, uint32 g, uint32 b);
};

class cIGZGraphicSystem : public cIGZUnknown {
public:
    virtual void Graphic03(); virtual void Graphic04(); virtual void Graphic05(); virtual void Graphic06();
    virtual void Graphic07();
    virtual cIGZBuffer* ActiveDrawBuffer();
    virtual void* GetScreenColorType(void* out);
    virtual void Graphic10(); virtual void Graphic11(); virtual void Graphic12(); virtual void Graphic13();
    virtual void Graphic14(); virtual void Graphic15(); virtual void Graphic16(); virtual void Graphic17();
    virtual void Graphic18(); virtual void Graphic19(); virtual void Graphic20(); virtual void Graphic21();
    virtual void Graphic22(); virtual void Graphic23(); virtual void Graphic24(); virtual void Graphic25();
    virtual bool GetScale(uint32* x, uint32* y);
    virtual void Graphic27(); virtual void Graphic28(); virtual void Graphic29(); virtual void Graphic30();
    virtual void Graphic31(); virtual void Graphic32(); virtual void Graphic33(); virtual void Graphic34();
    virtual bool ConvertRGBToNativeAt(uint32* out, uint32 r, uint32 g, uint32 b);
    virtual void Graphic36(); virtual void Graphic37(); virtual void Graphic38(); virtual void Graphic39();
    virtual void Graphic40(); virtual void Graphic41(); virtual void Graphic42(); virtual void Graphic43();
    virtual void Graphic44(); virtual void Graphic45(); virtual void Graphic46(); virtual void Graphic47();
    virtual void Graphic48(); virtual void Graphic49(); virtual void Graphic50(); virtual void Graphic51();
    virtual void Graphic52();
    virtual void SetSettings(const struct cGZGraphicSettings& settings);
    virtual void Graphic54(); virtual void Graphic55(); virtual void Graphic56(); virtual void Graphic57();
    virtual void Graphic58(); virtual void Graphic59(); virtual void Graphic60(); virtual void Graphic61();
    virtual void Graphic62(); virtual void Graphic63(); virtual void Graphic64(); virtual void Graphic65();
    virtual void Graphic66(); virtual void Graphic67(); virtual void Graphic68();
};

struct cGZGraphicSettings {
    uint32 mData[7];
};

struct cGZDrawBuffer : public cIGZUnknown {
    virtual cIGZBuffer* GetBuffer();
};

namespace nGZGraphic4 {

class cGZGraphicSystem
    : public nGZEvent::cAbstractBehaviorTypeT<nGZEvent::cIAbstractBehaviorType, nGZEvent::cRefMultiThreaded>,
      public cIGZGraphicSystem,
      public cIGZSystemService {
public:
    virtual cIGZBuffer* ActiveDrawBuffer();
    virtual void* GetScreenColorType(void* out);
    virtual bool GetScale(uint32* x, uint32* y);
    virtual bool ConvertRGBToNativeAt(uint32* out, uint32 r, uint32 g, uint32 b);
    virtual void SetSettings(const cGZGraphicSettings& settings);

    char mPad10[8];                   // guess
    cIGZBuffer* mBackBuffer;          // 0x18, guess
    cGZDrawBuffer* mDrawBuffer;       // 0x1c, guess
    cGZGraphicSettings mSettings;     // 0x20, guess
};

cIGZBuffer* cGZGraphicSystem::ActiveDrawBuffer() {
    if (mDrawBuffer)
        return mDrawBuffer->GetBuffer();
    return mBackBuffer;
}

void* cGZGraphicSystem::GetScreenColorType(void* out) {
    ActiveDrawBuffer()->GetColorType(out);
    return out;
}

bool cGZGraphicSystem::ConvertRGBToNativeAt(uint32* out, uint32 r, uint32 g, uint32 b) {
    *out = ActiveDrawBuffer()->ConvertRGBToNative(r, g, b);
    return true;
}

bool cGZGraphicSystem::GetScale(uint32* x, uint32* y) {
    *x = 1;
    *y = 1;
    return true;
}

void cGZGraphicSystem::SetSettings(const cGZGraphicSettings& settings) {
    mSettings = settings;
}

}  // namespace nGZGraphic4
