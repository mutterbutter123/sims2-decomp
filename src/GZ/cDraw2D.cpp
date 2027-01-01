// nGZGraphic4::cDraw2D: the Direct3D engine behind 2D drawing.
#include <vector>

#include "IGZUnknown.h"
#include "cRZRect.h"
#include "cRZAutoRefCount.h"
#include "cAbstractBehaviorTypeT.h"
#include "cAbstractBehaviorTypeTEntries.h"
#include "cAbstractBehaviorTypeTImpl.h"

// guess: member, slot and method names are inferred from behaviour.

namespace nGZGraphic4 {

class cITexture;

struct cSize {  // guess
    long mWidth;
    long mHeight;
};

struct cVector4 {  // guess
    float mV[4];
};

struct cTransform {  // guess
    float m[4][4];
};

class cRenderAttribute {  // guess
public:
    // Not matching yet
    cRenderAttribute(uint16 type) : mEnabled(true), mType(type) {}
    // Not matching yet
    virtual ~cRenderAttribute() {}

    bool mEnabled;  // guess
    uint16 mType;   // guess
};

class cViewportAttribute : public cRenderAttribute {  // guess
public:
    // Not matching yet
    cViewportAttribute() : cRenderAttribute(0x20) {}

    float mLeft;
    float mTop;
    float mRight;
    float mBottom;
    uint32 mUnknown18[2];  // guess
};

class cIDraw2DDevice {  // guess
public:
    virtual void Device00();
    virtual void Device01();
    virtual void Device02();
    virtual void Device03();
    virtual void Device04();
    virtual void Device05();
    virtual void Device06();
    virtual void Device07();
    virtual void Device08();
    virtual void Device09();
    virtual void Device10();
    virtual void Device11();
    virtual void SetAttribute(const cRenderAttribute& attribute);
    virtual void SetTexture(uint32 stage, cITexture* texture);
    virtual void Device14();
    virtual void Device15();
    virtual void Device16();
    virtual void Device17();
    virtual void Device18();
    virtual cVector4* LockConstants(uint32 first, uint32 count);
    virtual void Device20();
    virtual void Device21();
    virtual void Device22();
    virtual void Device23();
    virtual void Device24();
    virtual void Device25();
    virtual void Device26();
    virtual void Device27();
    virtual void Device28();
    virtual void Device29();
    virtual uint32 GetStateStamp();
};

class cIDraw2DRenderer {  // guess
public:
    virtual void Renderer00();
    virtual void Renderer01();
    virtual void Renderer02();
    virtual void Renderer03();
    virtual void Renderer04();
    virtual void Renderer05();
    virtual void Renderer06();
    virtual void Renderer07();
    virtual void Renderer08();
    virtual void Renderer09();
    virtual void Renderer10();
    virtual void Renderer11();
    virtual void Renderer12();
    virtual void Renderer13();
    virtual void Renderer14();
    virtual void Renderer15();
    virtual void Renderer16();
    virtual void Renderer17();
    virtual void Renderer18();
    virtual void Renderer19();
    virtual void Renderer20();
    virtual void Renderer21();
    virtual void Renderer22();
    virtual void Renderer23();
    virtual void Renderer24();
    virtual void Renderer25();
    virtual void Renderer26();
    virtual void Renderer27();
    virtual void Renderer28();
    virtual void Renderer29();
    virtual void Renderer30();
    virtual void Renderer31();
    virtual void Renderer32();
    virtual void Renderer33();
    virtual void Renderer34();
    virtual void Renderer35();
    virtual void Renderer36();
    virtual void Renderer37();
    virtual void Renderer38();
    virtual void Renderer39();
    virtual void Renderer40();
    virtual void GetViewportSize(cSize* size);
};

class cIDraw2DHardware : public cIGZUnknown {  // guess
public:
    virtual void Hardware03();
    virtual void Hardware04();
    virtual void Hardware05();
    virtual void Hardware06();
    virtual void Hardware07();
    virtual void Hardware08();
    virtual void Hardware09();
    virtual void Hardware10();
    virtual void Hardware11();
    virtual void Hardware12();
    virtual void Hardware13();
    virtual void Hardware14();
    virtual void Hardware15();
    virtual void Hardware16();
    virtual void Hardware17();
    virtual void Hardware18();
    virtual void Hardware19();
    virtual bool IsFilteringAvailable();
};

// The hardware service while it is looked up.
class cDraw2DHardwareRef {  // guess
public:
    // Not matching yet
    cDraw2DHardwareRef() : mPtr(0) {
        if (cIGZServiceManager* manager = GetServiceManager()) {
            manager->GetService(0xeb2ea3cb, 0x4b2ea3b3, reinterpret_cast<void**>(&mPtr));
        }
    }
    ~cDraw2DHardwareRef();

    cIDraw2DHardware* mPtr;  // guess
};

extern cIDraw2DHardware* gDraw2DHardware;  // guess

class cIDraw2D : public nGZEvent::cIAbstractBehaviorType {  // guess
public:
    virtual void Draw15();  // guess, slot 15
    virtual void PushClipRect(uint32 a, uint32 b, float c);  // guess, slot 16
    virtual void Draw17();  // guess, slot 17
    virtual void PushClip(uint32 a, uint32 b, uint32 c, uint32 d, float e);  // guess, slot 18
};

class cIDraw2DEngine : public cIGZUnknown {  // guess
public:
    virtual void Engine03();
    virtual void Engine04();
    virtual void Engine05();
    virtual void Engine06();
    virtual void Engine07();
    virtual void Engine08();
    virtual void Engine09();
    virtual void Engine10();
    virtual void Engine11();
    virtual void Engine12();
    virtual void Engine13();
    virtual void Engine14();
    virtual void Engine15();
    virtual void Engine16();
    virtual void Engine17();
    virtual void Engine18();
    virtual void UpdateFiltering();  // guess
    virtual void Engine20();
    virtual void Engine21();
    virtual void Engine22();
    virtual void Engine23();
    virtual void Engine24();
    virtual void Engine25();
    virtual void Engine26();
    virtual void Engine27();
    virtual void SetViewport(const cRZRect& rect);
    virtual void SetProjection(const cTransform& transform);
    virtual void Engine30();
    virtual void Engine31();
    virtual void SelectTile(uint32 tile, uint32 unused1, uint32 unused2);

    uint32 mEngineState[61];  // guess: only the size is known
};

class cIDraw2DFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateEngine(cIGZUnknown* target, cIDraw2DEngine** out);
};

class cIDraw2DTarget : public cIGZUnknown {  // guess
public:
    virtual void Target03();
    virtual bool IsBackBuffer();
};

struct cDraw2DTileSet {  // guess
    std::vector<cITexture*> mTextures;
    std::vector<cITexture*> mUnknown0C;
};

struct cDraw2DState {  // guess
    uint32 mRefCount;  // guess
    uint32 mUnknown04[9];
    uint32 mTileSet;
    uint32 mUnknown2C[4];
};

struct cClipRecord {  // guess
    cSize mOrigin;
    cRZRect mRect;
    long mUnknown18;
};

class cDraw2D : public nGZEvent::cAbstractBehaviorTypeT<cIDraw2D, nGZEvent::cRefSingleThreaded>,
                public cIDraw2DEngine,
                public cIDraw2DFactory {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Behavior03(uint32 type, uint32 data, uint32 header, uint32 source);
    virtual bool CreateEngine(cIGZUnknown* target, cIDraw2DEngine** out);
    virtual void UpdateFiltering();
    virtual void SetViewport(const cRZRect& rect);
    virtual void SetProjection(const cTransform& transform);
    virtual void SelectTile(uint32 tile, uint32 unused1, uint32 unused2);
    virtual void PushClipRect(uint32 a, uint32 b, float c);  // guess
    virtual void AddRefRecord(uint32 index);  // guess
    virtual void GetClipOrigin(cSize* origin);  // guess
    virtual void GetClipRect(cRZRect* rect);  // guess

    cIDraw2DRenderer* mRenderer;            // 0x104  guess
    cIDraw2DDevice* mDevice;                // 0x108  guess
    uint32 mUnknown10C[6];                  // guess
    uint32 mStateIndex;                     // 0x124  guess
    uint32 mStateStamp;                     // 0x128  guess
    bool mFiltering;                        // 0x12c  guess
    uint32 mUnknown130[12];                 // guess
    cDraw2DTileSet mTileSets[2];            // 0x160  guess
    uint32 mUnknown190[3];                  // guess
    std::vector<cDraw2DState> mStates;      // 0x19c  guess
    uint32 mUnknown1A8[3];                  // guess
    std::vector<cClipRecord> mDepths;       // 0x1b4  guess
};

void cDraw2D::PushClipRect(uint32 a, uint32 b, float c) {
    PushClip(0, 0, a, b, c);
}

void cDraw2D::AddRefRecord(uint32 index) {
    if (index != 0xffffffff) ++mStates[index].mRefCount;
}

void cDraw2D::SelectTile(uint32 tile, uint32 unused1, uint32 unused2) {
    mDevice->SetTexture(0, mTileSets[mStates[mStateIndex].mTileSet].mTextures[tile]);
    mStateStamp = mDevice->GetStateStamp();
}

void cDraw2D::UpdateFiltering() {
    if (!gDraw2DHardware)
        gDraw2DHardware = cDraw2DHardwareRef().mPtr;
    mFiltering = gDraw2DHardware->IsFilteringAvailable();
    mStateStamp = mDevice->GetStateStamp();
}

bool cDraw2D::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    switch (id) {
        case 0x6b2ea76c:
            *out = static_cast<cIDraw2DFactory*>(this);
            AddRef();
            return true;
        case 0x2ae78a07:
            *out = static_cast<cIDraw2DEngine*>(this);
            AddRef();
            return true;
    }
    if (id == 0xba25716f || id == 1 || id == 0x3b253dc7) {
        *out = this;
        AddRef();
        return true;
    }
    if (id == 0xfb859324) {
        *out = this;
        return true;
    }
    return false;
}

bool cDraw2D::CreateEngine(cIGZUnknown* target, cIDraw2DEngine** out) {
    cRZAutoRefCount<cIDraw2DTarget> backBuffer;
    if (target->QueryInterface(0xe8c95947, reinterpret_cast<void**>(backBuffer.AsPPObj())) && backBuffer->IsBackBuffer()) {
        *out = this;
        (*out)->AddRef();
        return true;
    }
    return false;
}

void cDraw2D::GetClipOrigin(cSize* origin) {
    *origin = mDepths.back().mOrigin;
}

void cDraw2D::GetClipRect(cRZRect* rect) {
    *rect = mDepths.back().mRect;
}

void cDraw2D::SetViewport(const cRZRect& rect) {
    cSize size;
    mRenderer->GetViewportSize(&size);
    cViewportAttribute viewport;
    viewport.mLeft = static_cast<float>(rect.mLeft) / size.mWidth;
    viewport.mTop = static_cast<float>(rect.mTop) / size.mHeight;
    viewport.mRight = static_cast<float>(rect.mRight) / size.mWidth;
    viewport.mBottom = static_cast<float>(rect.mBottom) / size.mHeight;
    mDevice->SetAttribute(viewport);
    mStateStamp = mDevice->GetStateStamp();
}

}  // namespace nGZGraphic4

namespace nGZEvent {
template <>
cAbstractBehaviorTypeT<nGZGraphic4::cIDraw2D, cRefSingleThreaded>::tAttributeMap& cAbstractBehaviorTypeT<nGZGraphic4::cIDraw2D, cRefSingleThreaded>::Attributes(
    unsigned long id, const cAttributeInfo& info);

cEventBehaviorTraits::tAttributeMap& InheritedDraw2DAttributes();  // guess

extern const cAttributeInfo kDraw2DCurrentDeviceEvent;  // guess

struct cDraw2DAttributes : public nGZSceneGraph::cEventAttributes {  // guess
    nGZSceneGraph::cObservedAttributeEntry<cAbstractBehaviorTypeT<nGZGraphic4::cIDraw2D, cRefSingleThreaded>, 0xca7ccbbc, kDraw2DCurrentDeviceEvent> mCurrentDeviceEvent;  // guess
};

template <>
cAbstractBehaviorTypeT<nGZGraphic4::cIDraw2D, cRefSingleThreaded>::tAttributeMap& cAbstractBehaviorTypeT<nGZGraphic4::cIDraw2D, cRefSingleThreaded>::Attributes(
    unsigned long id, const cAttributeInfo& info) {
    RegisterAttributes<cDraw2DAttributes>();
    static tAttributeMap sAttributes(InheritedDraw2DAttributes());
    if (id) sAttributes[id] = cAttributeInfo(info);
    return sAttributes;
}

template uint32 cAbstractBehaviorTypeT<nGZGraphic4::cIDraw2D, cRefSingleThreaded>::NumAttributes();
}
