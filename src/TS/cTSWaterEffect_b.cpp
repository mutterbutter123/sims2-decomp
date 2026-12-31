// cTSWaterEffect::AddPoolWater, RemovePoolWater and AddWaterDrop.
// Kept in their own translation unit: the game's Start (a0c091c0), Stop (a0c091f0) and
// Update (a0c08f40) call these functions instead of inlining them, which only happens
// when their bodies are not visible in the unit that defines Start/Stop/Update.
#include <new>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: interface, member and method names here are inferred from behaviour and from the Mac version.

struct cTSEffectsTransform;
struct cTSEffectStats;
class cITSEffectsManager;

class cITSComponentEffect {
public:
    virtual void Init(cITSEffectsManager* manager) = 0;  // guess
    virtual void Shutdown() = 0;  // guess
    virtual void Start(int transition) = 0;  // guess
    virtual void Stop(int transition) = 0;  // guess
    virtual bool IsStarted() = 0;  // guess
    virtual void Update(float time, cTSEffectStats& stats) = 0;  // guess
    virtual void SetTransforms(const cTSEffectsTransform& source, const cTSEffectsTransform& effect) = 0;  // guess
    virtual bool SetFloatParams(int type, const float* data, int count) = 0;  // guess
    virtual bool SetUnknownParam(int type, cIGZUnknown* param) = 0;
    virtual void SetIsVisible(bool visible) = 0;  // guess
};

class cRZRefCount {
public:
    virtual ~cRZRefCount() {}

    int mRefCount;  // guess
};

class cTSEffectBase : public cITSComponentEffect, public cRZRefCount {
};

class cIGZCOM : public cIGZUnknown {  // guess
public:
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out) = 0;  // guess
};

cIGZCOM* GetCOM();  // guess

class cITSWaterPoolNode;  // guess

class cITSWaterPoolSurface : public cIGZUnknown {  // guess
public:
    virtual void Surface00(); virtual void Surface01(); virtual void Surface02();
    virtual void Surface03(); virtual void Surface04(); virtual void Surface05();
    virtual void Surface06(); virtual void Surface07(); virtual void Surface08();
    virtual void Surface09(); virtual void Surface10(); virtual void Surface11();
    virtual void Surface12(); virtual void Surface13(); virtual void Surface14();
    virtual void Surface15(); virtual void Surface16(); virtual void Surface17();
    virtual void Surface18(); virtual void Surface19(); virtual void Surface20();
    virtual void Surface21(); virtual void Surface22(); virtual void Surface23();
    virtual void Surface24(); virtual void Surface25(); virtual void Surface26();
    virtual void Surface27(); virtual void Surface28(); virtual void Surface29();
    virtual void Surface30(); virtual void Surface31(); virtual void Surface32();
    virtual void Surface33(); virtual void Surface34(); virtual void Surface35();
    virtual void Surface36(); virtual void Surface37(); virtual void Surface38();
    virtual void Surface39(); virtual void Surface40(); virtual void Surface41();
    virtual void Surface45(cITSWaterPoolNode* node);  // 0xb4  // guess
    virtual void Surface46(cITSWaterPoolNode* node);  // 0xb8  // guess
};

class cITSWaterPoolNode : public cIGZUnknown {  // guess
public:
    virtual void Node00(); virtual void Node01(); virtual void Node02();
    virtual void Node03(); virtual void Node04(); virtual void Node05();
    virtual void Node06(); virtual void Node07(); virtual void Node08();
    virtual void Node09(); virtual void Node10(); virtual void Node11();
    virtual void Node12(); virtual void Node13(); virtual void Node14();
    virtual void Node15(); virtual void Node16(); virtual void Node17();
    virtual void Node18(); virtual void Node19(); virtual void Node20();
    virtual void Node21(); virtual void Node22(); virtual void Node23();
    virtual void Node24(); virtual void Node25(); virtual void Node26();
    virtual void Node27(); virtual void Node28(); virtual void Node29();
    virtual void Node30();
    virtual cITSWaterPoolSurface* GetSurface();  // 0x88  // guess
    virtual void Node32(); virtual void Node33(); virtual void Node34();
    virtual void Node35(); virtual void Node36(); virtual void Node37();
    virtual void Node38(); virtual void Node39(); virtual void Node40();
    virtual void Node41(); virtual void Node42();
    virtual void Node46(cITSWaterPoolNode* node);  // 0xb8  // guess
    virtual void Node44(); virtual void Node45(); virtual void Node46();
    virtual void Node47(); virtual void Node48(); virtual void Node49();
    virtual void Node50(); virtual void Node51(); virtual void Node52();
    virtual void Node53(); virtual void Node54(); virtual void Node55();
    virtual void Node56(); virtual void Node57(); virtual void Node58();
    virtual void Node59(); virtual void Node60();
    virtual void SetTransform(float* transform);  // 0x100  // guess
};

class cITSWaterBody : public cIGZUnknown {  // guess
public:
    virtual void Body00(); virtual void Body01(); virtual void Body02();
    virtual void Body03(); virtual void Body04(); virtual void Body05();
    virtual void Body06(); virtual void Body07(); virtual void Body08();
    virtual void Body09(); virtual void Body10(); virtual void Body11();
    virtual void Body12(); virtual void Body13(); virtual void Body14();
    virtual void Body15(); virtual void Body16(); virtual void Body17();
    virtual void Body18(); virtual void Body19(); virtual void Body20();
    virtual void Body21(); virtual void Body22(); virtual void Body23();
    virtual void Body24(); virtual void Body25(); virtual void Body26();
    virtual void Body27(); virtual void Body28(); virtual void Body29();
    virtual void Body30(); virtual void Body31(); virtual void Body32();
    virtual void Body33(); virtual void Body34(); virtual void Body35();
    virtual void Body36(); virtual void Body37(); virtual void Body38();
    virtual cITSWaterPoolSurface* GetSurface();  // 0xa8  // guess
};

class cITSWaterSurface : public cIGZUnknown {  // guess
public:
    virtual void Water03();
    virtual void Water04();
    virtual void Water05(int x, int y);
    virtual void Water06(int value);
    virtual void Water07(float* values);
    virtual void Water08();
    virtual void Update(float time);  // guess
    virtual void Water0a();
    virtual cITSWaterPoolNode* GetNode();  // guess
};

struct cTSWaterEffectDescription {  // guess
    uint32 mUnknown00;
    uint32 mFlags;    // guess
    float mSize;      // guess: its bytes at 0x8/0x9 and the word at 0xa double as parameters
    float mStrength;  // guess
    float mPeriod;    // guess
    float mUnknown14; // guess
};

// The four water-blob data values are sent as fixed point: the game rounds the
// value times 100 with the 12582912.0f magic and re-reads the low bits.
inline int RoundToInt(float value) {  // guess
    union {
        float f;
        int i;
    } bits;
    bits.f = value + 12582912.0f;
    return bits.i - 0x4b400000;
}

class cIGZMessage2 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Create(uint32 id, void** out) const;
    virtual uint32 GetType() const;
    virtual void SetType(uint32 type);
    virtual bool operator==(const cIGZMessage2& other) const;
    virtual bool operator<(const cIGZMessage2& other) const;
};

// The game's vtable keeps the three getters of an item before its two setters,
// so SetData1 lands at 0x2c.
class cIGZMessage2Standard : public cIGZMessage2 {  // guess
public:
    virtual bool GetHasData1() const;
    virtual uint32 GetData1() const;
    virtual void* GetVoid1() const;
    virtual void SetData1(uint32 data);
    virtual void SetVoid1(void* data);
    virtual bool GetHasData2() const;
    virtual uint32 GetData2() const;
    virtual void* GetVoid2() const;
    virtual void SetData2(uint32 data);
    virtual void SetVoid2(void* data);
    virtual bool GetHasData3() const;
    virtual uint32 GetData3() const;
    virtual void* GetVoid3() const;
    virtual void SetData3(uint32 data);
    virtual void SetVoid3(void* data);
    virtual bool GetHasData4() const;
    virtual uint32 GetData4() const;
    virtual void* GetVoid4() const;
    virtual void SetData4(uint32 data);
    virtual void SetVoid4(void* data);
};

class cTSWaterDropMessage : public cIGZMessage2Standard {  // guess: the water drop message
public:
    static void* operator new(size_t size);  // guess: the game allocates messages through the class allocator
    static void operator delete(void* ptr);
    cTSWaterDropMessage();
    uint32 mData[10];  // guess: the game allocates 0x2c bytes for the message
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();
    virtual void Server04();
    virtual void Server08();
    virtual void Server0c();
    virtual void Send(cTSWaterDropMessage* message, int priority);  // 0x10  // guess
};

cTSMessageServer* GetMessageServer();  // guess

class cTSWaterEffect : public cTSEffectBase {
public:
    cTSWaterEffect(cTSWaterEffectDescription* description);  // guess
    virtual void Start(int transition);  // guess
    virtual void Stop(int transition);  // guess
    virtual void Update(float time, cTSEffectStats& stats);  // guess
    virtual ~cTSWaterEffect() throw();  // guess
    void AddPoolWater();                              // guess
    void RemovePoolWater();                           // guess
    void AddWaterDrop(float strength, float size);    // guess

    cTSWaterEffectDescription* mDescription;  // guess
    bool mbStarted;                           // guess
    float mTime;                              // guess
    float mUnknown18[3];
    cITSWaterBody* mBody;                     // guess
    cITSWaterSurface* mWater;                 // guess
};

// Not matching yet: the game's constructor uses an old-style EH frame that MSVC 14.40 cannot emit.
cTSWaterEffect::cTSWaterEffect(cTSWaterEffectDescription* description)
    : mDescription(description), mbStarted(false), mTime(0.0f), mBody(0), mWater(0) {}

// Not matching yet: the game's destructor uses an old-style EH frame that MSVC 14.40 cannot emit.
cTSWaterEffect::~cTSWaterEffect() throw() {
    if (mWater) RemovePoolWater();
    if (mWater) mWater->Release();
    if (mBody) mBody->Release();
}

void cTSWaterEffect::AddPoolWater() {
    cITSWaterPoolSurface* surface = mBody->GetSurface();
    if (surface) {
        if (!mWater) {
            cIGZCOM* com = GetCOM();
            if (mWater) {
                cITSWaterSurface* old = mWater;
                mWater = 0;
                old->Release();
            }
            com->GetClassObject(0x4c181525, 0x4c18151d, (void**)&mWater);
            if (mWater) {
                mWater->Water03();
                mWater->Water07(&mDescription->mUnknown14);
                mWater->Water06((int)*(const short*)((const unsigned char*)mDescription + 0xa));
                const unsigned char* desc = (const unsigned char*)mDescription;
                mWater->Water05(desc[8], desc[9]);
                mWater->Water08();
                cITSWaterPoolNode* node = mWater->GetNode();
                node->SetTransform(mUnknown18);
                surface->Surface45(mWater->GetNode());
            }
        }
    }
}

void cTSWaterEffect::RemovePoolWater() {
    if (mWater) {
        if (mWater->GetNode()->GetSurface()) {
            cITSWaterSurface* water = mWater;
            water->GetNode()->GetSurface()->Surface46(water->GetNode());
        }
        mWater->Water04();
        if (mWater) {
            cITSWaterSurface* old = mWater;
            mWater = 0;
            old->Release();
        }
    }
}

void cTSWaterEffect::AddWaterDrop(float strength, float size) {
    cRZAutoRefCount<cTSWaterDropMessage> message(new cTSWaterDropMessage);
    message->SetType(0x4c8edbe5);
    message->SetData1(RoundToInt(mUnknown18[0] * 100.0f));
    message->SetData2(RoundToInt(mUnknown18[1] * 100.0f));
    message->SetData3(RoundToInt(strength * 100.0f));
    message->SetData4(RoundToInt(size * 100.0f));
    GetMessageServer()->Send(message, 0);
}