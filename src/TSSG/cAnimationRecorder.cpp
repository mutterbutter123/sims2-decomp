// nTSSG::cAnimationRecorder: records the 3D view to a movie.
#include "IGZUnknown.h"
#include "cIGZMessage2.h"
#include "cRZAutoRefCount.h"

// guess: class, member and method names are inferred from behaviour.

class cIGZMessage2Standard : public cIGZMessage2 {  // guess
public:
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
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
};

class cRZStopwatch {
public:
    void Start();  // guess
    void Stop();

    char mUnknown00[0x58];  // guess
};

class cIRecorderViewBase : public cIGZUnknown {};  // guess

class cIRecorderViewport {  // guess
public:
    virtual void Refresh();                  // guess
    virtual void Unknown01();                // guess
    virtual void SetMode(uint32 mode);       // guess
    virtual void Unknown03();                // guess
    virtual void Unknown04();                // guess
    virtual void Unknown05();                // guess
    virtual void Unknown06();                // guess
    virtual void Unknown07();                // guess
    virtual void Unknown08();                // guess
    virtual bool IsDirty();                  // guess
    virtual void Unknown10();                // guess
    virtual uint32 GetMode();                // guess
};

class cIRecorderView : public virtual cIRecorderViewBase, public virtual cIRecorderViewport {  // guess
public:
    virtual void Unknown00();                // guess
    virtual void Unknown01View();            // guess
    virtual void Unknown02View();            // guess
    virtual void SelectMode(uint32 mode);    // guess
};

class cITSApplication : public cIGZUnknown {  // guess
public:
    virtual void Unknown03(); virtual void Unknown04(); virtual void Unknown05(); virtual void Unknown06();
    virtual void Unknown07(); virtual void Unknown08(); virtual void Unknown09(); virtual void Unknown10();
    virtual void Unknown11(); virtual void Unknown12(); virtual void Unknown13(); virtual void Unknown14();
    virtual void Unknown15(); virtual void Unknown16(); virtual void Unknown17();
    virtual void SetRecordingView(uint32 id);  // guess
    virtual void Unknown19(); virtual void Unknown20(); virtual void Unknown21(); virtual void Unknown22();
    virtual void Unknown23(); virtual void Unknown24(); virtual void Unknown25(); virtual void Unknown26();
    virtual void Unknown27(); virtual void Unknown28(); virtual void Unknown29(); virtual void Unknown30();
    virtual void Unknown31(); virtual void Unknown32(); virtual void Unknown33(); virtual void Unknown34();
    virtual void Unknown35(); virtual void Unknown36(); virtual void Unknown37(); virtual void Unknown38();
    virtual void Unknown39(); virtual void Unknown40(); virtual void Unknown41(); virtual void Unknown42();
    virtual void Unknown43(); virtual void Unknown44(); virtual void Unknown45(); virtual void Unknown46();
    virtual void Unknown47(); virtual void Unknown48(); virtual void Unknown49(); virtual void Unknown50();
    virtual void Unknown51();
    virtual cIRecorderView* GetView();  // guess
};

cITSApplication* GetApplication();

namespace nTSSG {

class cIAnimationRecorder : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();  // guess
    virtual void Unknown04();  // guess
    virtual void Unknown05();  // guess
    virtual void Unknown06();  // guess
    virtual bool Pause();      // guess
    virtual bool Resume();     // guess
    virtual void Unknown09();  // guess
    virtual void Unknown10();  // guess
    virtual void Unknown11();  // guess
    virtual void Unknown12();  // guess
    virtual void Unknown13();  // guess
};

class cAnimationRecorder : public cIAnimationRecorder, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Pause();
    virtual bool Resume();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual ~cAnimationRecorder();

    char mUnknown08[8];       // guess
    uint32 mRefCount;         // 0x10, guess
    char mUnknown14[0x2c];    // guess
    uint32 mSavedMode;        // guess
    uint32 mViewID;           // guess
    char mUnknown48[0x24];    // guess
    uint32 mState;            // guess
    char mUnknown70[0x20];    // guess
    cRZStopwatch mStopwatch;  // guess
    char mUnknownE8[4];       // guess
    bool mPaused;             // guess
    char mUnknownED[0xc3];    // guess
};

// Not matching yet
cAnimationRecorder::~cAnimationRecorder() {}

uint32 cAnimationRecorder::Release() {
    if (mRefCount == 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cAnimationRecorder::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        AddRef();
        return true;
    case 1:
    case 0x6ccef68e:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cAnimationRecorder::Pause() {
    if (!mPaused) {
        mPaused = true;
        mStopwatch.Stop();
        if (mViewID) {
            cITSApplication* application = GetApplication();
            application->SetRecordingView(0);
            cIRecorderView* view = application->GetView();
            uint32 mode = view->GetMode();
            bool dirty = view->IsDirty();
            view->SetMode(mode);
            if (dirty) view->Refresh();
        }
    }
    return true;
}

bool cAnimationRecorder::Resume() {
    if (mPaused) {
        mPaused = false;
        mStopwatch.Start();
        if (mViewID) {
            cITSApplication* application = GetApplication();
            application->SetRecordingView(mViewID);
            cIRecorderView* view = application->GetView();
            mSavedMode = view->GetMode();
            view->SelectMode(mSavedMode);
        }
    }
    return true;
}

bool cAnimationRecorder::DoMessage(cIGZMessage2* message) {
    if (message->GetType() != 0xed6c1159) return false;
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    message->QueryInterface(0x65297976, reinterpret_cast<void**>(standard.AsPPObj()));
    if (standard->GetData1() == 0x9b6c3e15 && static_cast<uint32*>(standard->GetVoid3())[1] == 4) mState = 1;
    return true;
}

}  // namespace nTSSG
