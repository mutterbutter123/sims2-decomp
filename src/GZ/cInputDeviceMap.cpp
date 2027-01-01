// nGZEvent::cInputDeviceMap: maps device buttons and motions to events and sends them on.
#include <map>
#include <utility>
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names are inferred from behaviour.

namespace nGZEvent {

struct cIEventHeader;

struct cButtonKey {  // guess
    cButtonKey(int device, int control, int button)
        : mDevice(device), mControl(control), mButton(button), mCode((device * 9 + control) * 8 + button) {}
    bool operator<(const cButtonKey& other) const { return mCode < other.mCode; }

    int mDevice;   // guess
    int mControl;  // guess
    int mButton;   // guess
    int mCode;     // guess
};

struct cMotionKey {  // guess
    cMotionKey(int mode, int phase, int modifiers)
        : mMode(mode), mPhase(phase), mModifiers(modifiers), mScale(1.0f), mCode((phase + modifiers * 4) * 9 + mode) {}
    bool operator<(const cMotionKey& other) const { return mCode < other.mCode; }

    int mMode;       // guess
    int mPhase;      // guess
    int mModifiers;  // guess
    float mScale;    // guess
    int mCode;       // guess
};

class cStoredEvent {  // guess
public:
    cStoredEvent(uint32 type);                  // guess
    cStoredEvent(const cStoredEvent& other);    // guess
    ~cStoredEvent();                            // guess
    void Assign(const cIEventHeader& event);    // guess

    uint32 mType;             // guess
    std::vector<char> mBody;  // guess
};

struct cInputRecord {  // guess
    int mKind;     // guess
    int mDevice;   // guess
    int mControl;  // guess
    int mState;    // guess
};

class cIInputTarget;  // guess

class cInputDeviceMap : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Translate(const cInputRecord& record, cIInputTarget* target);                                  // guess
    virtual void MapButton(int device, int control, int button, uint32 type, const cIEventHeader& event);      // guess
    virtual void MapButtonKey(cButtonKey key, uint32 type, const cIEventHeader& event);                        // guess
    virtual void MapMotion(int mode, int phase, int modifiers, uint32 type);                                   // guess
    virtual void MapMotionKey(cMotionKey key, uint32 type);                                                    // guess
    virtual bool HandleButton(cIInputTarget* target, int kind, int device, int control, int state);            // guess
    virtual bool HandleMouse(cIInputTarget* target, int kind, int device, int control, int state);             // guess

    bool SendButton(cIInputTarget* target, cButtonKey key);  // guess

    std::map<cButtonKey, cStoredEvent> mButtons;  // guess
    std::map<cMotionKey, uint32> mMotions;        // guess
};

bool cInputDeviceMap::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x9c168262:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

bool cInputDeviceMap::Translate(const cInputRecord& record, cIInputTarget* target) {
    if (record.mKind >= 4 && record.mKind <= 6)
        return HandleButton(target, record.mKind, record.mDevice, record.mControl, record.mState);
    if (record.mKind >= 7 && record.mKind <= 14)
        return HandleMouse(target, record.mKind, record.mDevice, record.mControl, record.mState);
    return false;
}

void cInputDeviceMap::MapButton(int device, int control, int button, uint32 type, const cIEventHeader& event) {
    MapButtonKey(cButtonKey(device, control, button), type, event);
}

void cInputDeviceMap::MapButtonKey(cButtonKey key, uint32 type, const cIEventHeader& event) {
    std::pair<const cButtonKey, cStoredEvent> entry(key, cStoredEvent(type));
    entry.second.Assign(event);
    mButtons.insert(entry);
}

void cInputDeviceMap::MapMotion(int mode, int phase, int modifiers, uint32 type) {
    MapMotionKey(cMotionKey(mode, phase, modifiers), type);
}

void cInputDeviceMap::MapMotionKey(cMotionKey key, uint32 type) {
    mMotions.insert(std::pair<const cMotionKey, uint32>(key, type));
}

bool cInputDeviceMap::HandleButton(cIInputTarget* target, int kind, int device, int control, int state) {
    if (kind == 5) {
        bool handled = false;
        if (state == 1) handled = SendButton(target, cButtonKey(device, control, 1));
        return SendButton(target, cButtonKey(device, control, 2)) || handled;
    }
    if (kind == 6) return SendButton(target, cButtonKey(device, control, 4));
    return false;
}

}  // namespace nGZEvent
