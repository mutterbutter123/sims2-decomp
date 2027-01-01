// Small methods of audio and UI classes, mostly QueryInterface.
#include <vector>

#include "IGZUnknown.h"
#include "cVector3.h"

// guess: member and method names here are inferred from behaviour.

class cNeighborRefTarget : public cIGZUnknown {
public:
    virtual void Ref03();              // guess
    virtual void Ref04();              // guess
    virtual void Ref05();              // guess
    virtual void Update(long delta);    // guess
    virtual float GetValue();           // guess
};

class cNeighborRef {
public:
    ~cNeighborRef();
    cNeighborRefTarget* mPtr;  // guess
};

class cITSAudioAmbienceGlobalPrimitive : public cIGZUnknown {
public:
    virtual void Primitive03();
    virtual bool Shutdown();  // guess
};

class cTSAudioAmbiencePrimitiveAggregate : public cITSAudioAmbienceGlobalPrimitive {
public:
    virtual ~cTSAudioAmbiencePrimitiveAggregate();
    virtual bool Shutdown();
    virtual void Update(long delta);   // guess
    virtual float GetValue();          // guess

    uint32 mUnknown04;                 // guess
    float mValue;                      // guess
    bool mValid;                       // guess
    float mBaseValue;                  // guess
    std::vector<cNeighborRef> mRefs;  // guess
};

class cITSAudioAmbienceSceneNode : public cIGZUnknown {};

class cTSAudioAmbienceSceneNode : public cITSAudioAmbienceSceneNode {
public:
    cTSAudioAmbienceSceneNode();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void SetPosition(const cVector3& position);  // guess
    virtual ~cTSAudioAmbienceSceneNode();

    uint32 mUnknown04[4];  // guess
    cVector3 mPosition;    // guess
};

class cITSUINotificationPresentationStrategy : public cIGZUnknown {};

class cTSUINotificationPresentationStrategy : public cITSUINotificationPresentationStrategy {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cIGZSndDataSource : public cIGZUnknown {};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    uint32 mRefCount;  // guess
};

class cTSAudioSoundStitcherInstance : public cIGZSndDataSource, public cRZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cTSUIWinListBox {
public:
    virtual void ListBox00();
    virtual uint32 GetListBoxID();  // guess
};

cTSAudioAmbiencePrimitiveAggregate::~cTSAudioAmbiencePrimitiveAggregate() {}

bool cTSAudioAmbiencePrimitiveAggregate::Shutdown() {
    mRefs.clear();
    return true;
}

void cTSAudioAmbiencePrimitiveAggregate::Update(long delta) {
    for (size_t i = 0; i < mRefs.size(); ++i)
        mRefs[i].mPtr->Update(delta);
}

float cTSAudioAmbiencePrimitiveAggregate::GetValue() {
    if (mValid)
        return mValue;
    if (mRefs.size() == 0)
        return mBaseValue;
    mValue = 1.0f;
    float factor = 1.0f;
    for (size_t i = 0; i < mRefs.size(); ++i) {
        factor = mRefs[i].mPtr->GetValue();
        mValue *= factor;
    }
    mValid = true;
    return mValue;
}

// guess: stub, needed so that the vtable and deleting destructor are emitted
// Not matching yet
cTSAudioAmbienceSceneNode::cTSAudioAmbienceSceneNode() {}

void cTSAudioAmbienceSceneNode::SetPosition(const cVector3& position) {
    mPosition = position;
}

bool cTSAudioAmbienceSceneNode::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    return false;
}

bool cTSUINotificationPresentationStrategy::QueryInterface(uint32 id, void** out) {
    if (!out) {
        return false;
    }
    switch (id) {
    case 0xabcde447:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cTSAudioSoundStitcherInstance::QueryInterface(uint32 id, void** out) {
    if (id != 0x3afd825f) {
        return cRZUnknown::QueryInterface(id, out);
    }
    *out = this;
    static_cast<cIGZSndDataSource*>(this)->AddRef();
    return true;
}

uint32 cTSUIWinListBox::GetListBoxID() {
    return 0xcccc;
}
