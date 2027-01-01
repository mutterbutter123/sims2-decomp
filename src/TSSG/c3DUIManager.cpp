// nTSSG::c3DUIManager: the interface elements drawn in the 3D view.
#include <string>
#include <vector>

#include "cIGZMessage2.h"
#include "cRZAutoRefCountAssign.h"

// guess: class, member and method names are inferred from behaviour.

class cTSMessageRegistration {  // guess
public:
    cTSMessageRegistration();  // guess: defined out of line, so the sub-panel ctor calls it
    ~cTSMessageRegistration();
    void Register(cIGZMessageTarget2* target, int flags);    // guess
    void Unregister(cIGZMessageTarget2* target, int flags);  // guess
    uint32 mData[2];                                         // guess
};

namespace nTSSG {

class cIUIRecordList : public cIGZUnknown {};  // guess

struct cUIOverlayState {  // guess
    uint32 mUnknown00[4];
    uint32 mCount;
    uint32 mUnknown14[3];
};

class cIUIOverlay : public cIGZUnknown {  // guess
public:
    virtual void Overlay03(); virtual void Overlay04(); virtual void Overlay05(); virtual void Overlay06();
    virtual void Overlay07(); virtual void Overlay08(); virtual void Overlay09(); virtual void Overlay10();
    virtual void Overlay11(); virtual void Overlay12(); virtual void Overlay13(); virtual void Overlay14();
    virtual void Overlay15(); virtual void Overlay16(); virtual void Overlay17(); virtual void Overlay18();
    virtual void Overlay19(); virtual void Overlay20(); virtual void Overlay21(); virtual void Overlay22();
    virtual void Overlay23(); virtual void Overlay24(); virtual void Overlay25(); virtual void Overlay26();
    virtual void Overlay27(); virtual void Overlay28(); virtual void Overlay29(); virtual void Overlay30();
    virtual void Overlay31(); virtual void Overlay32(); virtual void Overlay33(); virtual void Overlay34();
    virtual void Overlay35(); virtual void Overlay36(); virtual void Overlay37(); virtual void Overlay38();
    virtual void Overlay39(); virtual void Overlay40(); virtual void Overlay41();
    virtual void Show(int visible);  // guess
    virtual void Overlay43(); virtual void Overlay44(); virtual void Overlay45(); virtual void Overlay46();
    virtual void Overlay47(); virtual void Overlay48(); virtual void Overlay49(); virtual void Overlay50();
    virtual void Overlay51();
    virtual cUIOverlayState GetState();  // guess
};

struct cConstRecord {  // guess
    uint32 mUnknown00[7];
    std::string mName;  // 0x1c, guess
    uint32 mUnknown34[4];
};

class c3DUIManager : public cIGZUnknown, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();      // guess
    virtual bool Shutdown();  // guess
    virtual void ClearProps();  // guess
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void HideOverlay();  // guess
    virtual void Unknown11();
    virtual ~c3DUIManager();
    virtual bool DoMessage(cIGZMessage2* message);
    c3DUIManager();
    static c3DUIManager* Create();  // guess

    uint32 mRefCount;                          // 0x08, guess
    cTSMessageRegistration mMessages;          // 0x0c, guess
    bool mUnknown14;                           // guess
    bool mRegistered;                          // 0x15, guess
    uint32 mUnknown18;                         // guess
    bool mOverlayShown;                        // 0x1c, guess
    std::vector<cConstRecord> mRecords;        // 0x20, guess
    cRZAutoRefCount<cIUIRecordList> mList;     // 0x2c, guess
    cRZAutoRefCount<cIUIOverlay> mPropOverlay;  // 0x30, guess
    cRZAutoRefCount<cIUIRecordList> mOtherList;  // 0x34, guess
    cRZAutoRefCount<cIUIOverlay> mOverlay;     // 0x38, guess
};

// Not matching yet
c3DUIManager::~c3DUIManager() {}

bool c3DUIManager::Init() {
    if (!mRegistered) {
        mMessages.Register(this, 0);
        mRegistered = true;
    }
    return true;
}

void c3DUIManager::ClearProps() {
    mRecords.clear();
    if (mPropOverlay && mPropOverlay->GetState().mCount != 0)
        mPropOverlay->Show(0);
}

void c3DUIManager::HideOverlay() {
    if (mOverlay && mOverlay->GetState().mCount != 0) {
        mOverlay->Show(0);
        mOverlayShown = false;
    }
}

}  // namespace nTSSG
