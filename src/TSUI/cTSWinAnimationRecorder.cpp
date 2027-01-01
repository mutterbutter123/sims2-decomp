// cTSWinAnimationRecorder: records the screen to a video file.
#include "cRZAutoRefCount.h"
#include "cIGZMessage2.h"
#include "cRZString.h"

class cRZMessage2Standard : public cIGZMessage2 {  // guess
public:
    static void* operator new(size_t size);
    cRZMessage2Standard();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetType(uint32 type);  // guess
    uint32 mUnknown04[10];  // guess
};

class cIGZMessageServer : public cIGZUnknown {  // guess
public:
    virtual void Send(cRZMessage2Standard* message);  // guess
};
cIGZMessageServer* GetMessageServer();  // guess

class cRZStopwatch {  // guess
public:
    ~cRZStopwatch();
    void Stop();  // guess
    void Start();  // guess
    uint32 mData[8];  // guess
};

class cITSWinAnimationRecorder : public cIGZUnknown {  // guess
public:
    virtual const void* GetFilename();  // guess
};

class cGZWin : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Win03(); virtual void Win04(); virtual void Win05(); virtual void Win06();
    virtual void Win07(); virtual void Win08(); virtual void Win09(); virtual void Win10();
    virtual void Win11(); virtual void Win12(); virtual void Win13(); virtual void Win14();
    virtual void Win15(); virtual void Win16(); virtual void Win17(); virtual void Win18();
    virtual void Win19(); virtual void Win20(); virtual void Win21(); virtual void Win22();
    virtual void Win23(); virtual void Win24(); virtual void Win25(); virtual void Win26();
    virtual void Win27(); virtual void Win28(); virtual void Win29(); virtual void Win30();
    virtual void Win31(); virtual void Win32(); virtual void Win33(); virtual void Win34();
    virtual void Win35(); virtual void Win36(); virtual void Win37(); virtual void Win38();
    virtual void Win39(); virtual void Win40(); virtual void Win41(); virtual void Win42();
    virtual void Win43(); virtual void Win44(); virtual void Win45(); virtual void Win46();
    virtual void Win47(); virtual void Win48(); virtual void Win49(); virtual void Win50();
    virtual void Win51(); virtual void Win52(); virtual void Win53(); virtual void Win54();
    virtual void Win55(); virtual void Win56(); virtual void Win57(); virtual void Win58();
    virtual void Win59(); virtual void Win60(); virtual void Win61(); virtual void Win62();
    virtual void Win63(); virtual void Win64(); virtual void Win65(); virtual void Win66();
    virtual void Win67(long dx, long dy);
    virtual void Win68(); virtual void Win69(); virtual void Win70(); virtual void Win71();
    virtual void Win72(); virtual void Win73(); virtual void Win74(); virtual void Win75();
    virtual void Win76(); virtual void Win77(); virtual void Win78(); virtual void Win79();
    virtual void Win80(); virtual void Win81(); virtual void Win82();
    virtual void Win83(uint32 flag, bool value);  // guess
    virtual void Win84(uint32 value);
    virtual bool Shutdown();
    virtual ~cGZWin();

    bool IsVisible();
    void HideWindow();  // guess
    bool IsOnTop();
    bool BringToTop();
    void SendToBottom();

    char mUnknown04[0xf4];  // guess
};

class cTSMessageRegistration {  // guess
public:
    ~cTSMessageRegistration();  // guess
    void Unregister(cIGZMessageTarget2* target, int priority);
    uint32 mData[2];  // guess
};

class cIGZVideoCapture : public cIGZUnknown {  // guess
public:
    virtual void Capture03();
    virtual void Stop();  // guess
};

class cIGZCaptureClock : public cIGZUnknown {  // guess
public:
    virtual void Clock03(); virtual void Clock04();
    virtual bool Clock05();  // guess: returns whether a frame was captured
    virtual void Clock06(); virtual void Clock07(); virtual void Clock08();
    virtual uint32 GetFrameCount();  // guess
    virtual void Clock10();
    virtual uint32 GetRate();  // guess
};

class cTSWinAnimationRecorder : public cGZWin, public cITSWinAnimationRecorder, public cIGZMessageTarget2 {
public:
    cTSWinAnimationRecorder();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual bool Shutdown();
    virtual void Hide();
    virtual const void* GetFilename();  // guess
    virtual bool OnMouseDown(long x, long y, long unknown);  // guess
    virtual bool OnMouseUp(long x, long y, long unknown);    // guess
    virtual bool OnMouseMove(long x, long y, long unknown);  // guess
    virtual bool OnTick(long time);                          // guess
    virtual ~cTSWinAnimationRecorder();
    virtual bool Show();                                     // guess
    void Stop(bool abort);                                   // guess
    void CaptureAndUpdate();                                 // guess
    bool ShowInternal();                                     // guess
    void ShowError();                                        // guess
    virtual bool OnCommand(uint32 command, uint32 value);  // guess
    void CloseWindow(bool close);  // guess
    void PauseRecording();  // guess
    void ResumeRecording();  // guess
    void UpdateReadout();                                    // guess
    void UpdateControls();                                   // guess

    cRZAutoRefCount<cIGZUnknown> mUnknown100;  // guess
    cIGZUnknown* mUnknown104;                  // guess
    cRZString mString108;  // guess
    cIGZUnknown* mUnknown128;                  // guess
    cRZString mString12c;  // guess
    cIGZUnknown* mUnknown14c;                  // guess
    cIGZUnknown* mUnknown150;                  // guess
    cIGZUnknown* mUnknown154;                  // guess
    cIGZUnknown* mUnknown158;                  // guess
    char mUnknown15c[4];                       // guess
    long mUnknown160;                          // guess
    long mUnknown164;                          // guess
    cRZString mString168;  // guess
    uint32 mUnknown188;  // guess
    cTSMessageRegistration mRegistration;      // guess
    cRZString mFilename;  // guess
    cRZString mString1b4;  // guess
    cRZString mString1d4;  // guess
    cRZString mString1f4;  // guess
    uint32 mUnknown214;  // guess
    bool mPaused;  // guess
    bool mRecording;                           // guess
    bool mFlag21a;                             // guess
    char mUnknown21b;                          // guess
    uint32 mUnknown21c;                        // guess
    char mUnknown220[0x10];                    // guess
    uint32 mUnknown230;                        // guess
    uint32 mUnknown234;  // guess
    cRZStopwatch mClock;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown258;  // guess
    cRZAutoRefCount<cIGZVideoCapture> mCapture;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinAnimationRecorder::cTSWinAnimationRecorder() {}

bool cTSWinAnimationRecorder::QueryInterface(uint32 id, void** out) {
    if (id != 0x452294aa) return cGZWin::QueryInterface(id, out);
    *out = static_cast<cIGZMessageTarget2*>(this);
    AddRef();
    return true;
}

const void* cTSWinAnimationRecorder::GetFilename() {
    return &mFilename;
}

bool cTSWinAnimationRecorder::Shutdown() {
    if (IsVisible()) {
        mUnknown100 = 0;
        mUnknown14c = 0;
        mRegistration.Unregister(this, 0);
        if (mRecording) Stop(true);
        if (mUnknown104) {
            mUnknown104->Release();
            mUnknown104 = 0;
        }
        if (mUnknown128) {
            mUnknown128->Release();
            mUnknown128 = 0;
        }
        if (mUnknown14c) {
            mUnknown14c->Release();
            mUnknown14c = 0;
        }
        if (mUnknown154) {
            mUnknown154->Release();
            mUnknown154 = 0;
        }
        if (mUnknown150) {
            mUnknown150->Release();
            mUnknown150 = 0;
        }
        if (mUnknown158) {
            mUnknown158->Release();
            mUnknown158 = 0;
        }
        mUnknown258 = 0;
        if (mCapture) {
            mCapture->Stop();
            mCapture = 0;
        }
    }
    return cGZWin::Shutdown();
}

bool cTSWinAnimationRecorder::OnTick(long time) {
    if (mRecording && !mFlag21a) {
        CaptureAndUpdate();
        if (mUnknown258) {
            mUnknown21c = static_cast<cIGZCaptureClock*>(mUnknown258.mPtr)->GetFrameCount();
            uint32 rate = static_cast<cIGZCaptureClock*>(mUnknown258.mPtr)->GetRate();
            if (mUnknown21c * 1000 / rate > mUnknown230 * 1000)
                Shutdown();
        }
    }
    return true;
}

bool cTSWinAnimationRecorder::OnMouseDown(long x, long y, long unknown) {
    if (BringToTop()) {
        mUnknown160 = x;
        mUnknown164 = y;
    }
    return true;
}

bool cTSWinAnimationRecorder::OnMouseUp(long x, long y, long unknown) {
    if (IsOnTop())
        SendToBottom();
    return true;
}

void cTSWinAnimationRecorder::Hide() {
    HideWindow();
    Stop(true);
}

// Not matching yet
bool cTSWinAnimationRecorder::OnMouseMove(long x, long y, long unknown) {
    if (IsOnTop()) {
        long oldX = mUnknown160;
        long oldY = mUnknown164;
        Win67(x - oldX, y - oldY);
        mUnknown164 = oldY;
        mUnknown160 = oldX;
    }
    return true;
}

bool cTSWinAnimationRecorder::Show() {
    Win83(0x800, 1);
    Win28();
    cGZWin::Win84(1);
    return ShowInternal();
}

void cTSWinAnimationRecorder::CaptureAndUpdate() {
    if (!mRecording) return;
    if (!mUnknown258) return;
    if (mFlag21a) return;
    if (!static_cast<cIGZCaptureClock*>(mUnknown258.mPtr)->Clock05()) {
        mFlag21a = true;
        ShowError();
        static_cast<cGZWin*>(this)->Shutdown();  // virtual call, as in the game
    }
    UpdateReadout();
}

cTSWinAnimationRecorder::~cTSWinAnimationRecorder() {}

void cTSWinAnimationRecorder::PauseRecording() {
    mClock.Stop();
    if (mRecording && !mPaused && mUnknown258) {
        static_cast<cIGZCaptureClock*>(mUnknown258.mPtr)->Clock07();
        mPaused = true;
    }
    UpdateControls();
}

void cTSWinAnimationRecorder::ResumeRecording() {
    mClock.Start();
    if (mPaused && mUnknown258) {
        static_cast<cIGZCaptureClock*>(mUnknown258.mPtr)->Clock08();
        mPaused = false;
    }
    UpdateControls();
}

bool cTSWinAnimationRecorder::OnCommand(uint32 command, uint32 value) {
    if (command == 0x287259f6) {
        switch (value) {
        case 0xad9123ff:
        case 0x4cbde9f4:
            if (mRecording) {
                if (mPaused) ResumeRecording();
                else PauseRecording();
            }
            break;
        case 0x80293a4:
            CloseWindow(true);
            break;
        case 0x80293a3:
            if (mRecording) {
                cIGZMessageServer* server = GetMessageServer();
                if (server) {
                    cRZAutoRefCount<cRZMessage2Standard> message(new cRZMessage2Standard);
                    message->SetType(0xccf2ce5);
                    server->Send(message);
                }
            }
            break;
        }
    }
    return true;
}
