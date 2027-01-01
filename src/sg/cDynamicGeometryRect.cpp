// cDynamicGeometryRect: starting a rectangle draw and its deleting destructor.
#include "IGZUnknown.h"

// guess: names and layouts here are inferred from behaviour.

namespace nGZSceneGraph {

class cRenderContext {  // guess
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot10(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot30();
    virtual void Draw(int a, int b);  // slot 31, guess

    char mUnknown[0x2a4];      // guess
    cRenderContext* mTarget;   // +0x2a8, guess
};

class cDynamicGeometryRect {
public:
    cDynamicGeometryRect();
    virtual ~cDynamicGeometryRect();
    virtual void Begin(cRenderContext* context, cRenderContext* target);  // guess

    char mUnknown[0xac];  // guess
};

// Not matching yet
cDynamicGeometryRect::cDynamicGeometryRect() {}

void cDynamicGeometryRect::Begin(cRenderContext*, cRenderContext* target) {
    target->mTarget->Draw(5, 2);
}

}  // namespace nGZSceneGraph
