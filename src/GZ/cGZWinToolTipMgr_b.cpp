// cGZWinToolTipMgr: the destructor and stop handler, kept apart so the callers do not inline them.
#include "IGZUnknown.h"
#include "cGZMessage.h"
#include "cIGZMessage2.h"
#include "cIGZWin.h"

class cIGZFont;

struct tGZTipInfo {  // guess
    uint32 mUnknown00;  // guess
    uint32 mFlags;      // 0x04  guess
    char mUnknown08[0x20];  // guess
    uint32 mID;         // 0x28  guess
};

cIGZMessageTarget2* GetMessageTarget();

class cIGZMessageSink : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void Sink04(); virtual void Sink05(); virtual void Sink06(); virtual void Sink07();
    virtual void Sink08(); virtual void Sink09(); virtual void Sink10(); virtual void Sink11();
    virtual bool PostWindowMessage(cIGZWin* window, uint32 type, uint32 data1, uint32 data2, uint32 data3);  // guess
    virtual void Sink13(); virtual void Sink14(); virtual void Sink15(); virtual void Sink16();
    virtual void Sink17(); virtual void Sink18(); virtual void Sink19(); virtual void Sink20();
    virtual void Sink21();
    virtual bool IsWindowValid(cIGZWin* window);  // guess
};

cIGZMessageSink* GetGZMessageSink();

class cIGZWinToolTip : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();                                      // guess
    virtual bool SetFont(cIGZFont* font, char x, char y);             // guess
    virtual void CopyTipInfo(const tGZTipInfo& info);                 // guess
};

class cGZWin {
public:
    cGZWin();
    virtual void Base00();

    char mData[0xf4];  // guess
};

class cGZWinToolTip : public cGZWin, public cIGZWinToolTip {
public:
    cGZWinToolTip();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x3c];  // guess
};

typedef void (*tRZTimerCallback)(void* data);  // guess

class cRZCallbackTimer {
public:
    cRZCallbackTimer();
    virtual ~cRZCallbackTimer();
    virtual bool SetResolution(unsigned long resolution);
    virtual void Unknown02();
    virtual bool SetPeriod(unsigned long period);
    virtual void Unknown04();
    virtual bool StartPeriodic(unsigned long period, cIGZUnknown* owner);
    virtual bool StartOneShot(unsigned long period, cIGZUnknown* owner);
    virtual bool Stop();
    virtual void Unknown08();
    virtual void SetCallback(tRZTimerCallback callback, void* data);  // guess

    char mData[0x24];  // guess
};

class cIGZWinToolTipMgr : public cIGZMessageTarget {
public:
    virtual bool Init(cIGZFont* font, char x, char y) = 0;  // guess
    virtual bool Shutdown() = 0;                            // guess
};

class cGZWinToolTipMgr : public cIGZWinToolTipMgr {
public:
    cGZWinToolTipMgr();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init(cIGZFont* font, char x, char y);
    virtual bool Shutdown();
    virtual ~cGZWinToolTipMgr();

    bool on_timer_ticked(const cGZMessage& message);
    bool on_tip_start(const cGZMessage& message);
    bool on_tip_update(const cGZMessage& message);
    bool on_tip_stop(const cGZMessage& message);      // guess
    bool on_tip_enter(const cGZMessage& message);     // guess
    bool on_tip_leave(const cGZMessage& message);     // guess
    bool hide_tip(uint32 id);
    bool show_tip(uint32 id);  // guess
    bool post_msg_to_tipwin(uint32 type, uint32 data1, uint32 data2);
    cIGZWinToolTip* get_tip_win();
    static void static_tip_timer_callback(void* data);

    uint32 mRefCount;          // 0x04  guess
    bool mbInitialized;        // 0x08  guess
    cRZCallbackTimer mTimer;   // 0x0c  guess
    uint32 mShowDelay;         // 0x34  guess
    uint32 mHideDelay;         // 0x38  guess
    uint32 mTicks;             // 0x3c  guess
    bool mbShowing;            // 0x40  guess
    uint32 mNextID;            // 0x44  guess
    uint32 mTipID;             // 0x48  guess
};

cGZWinToolTipMgr::~cGZWinToolTipMgr() {}

bool cGZWinToolTipMgr::on_tip_stop(const cGZMessage& message) {
    return hide_tip(message.mData1);
}
