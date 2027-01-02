// cCanvasW32: Win32 window canvas service.
#include <windows.h>

#include "IGZUnknown.h"
#include "cAbstractBehaviorTypeT.h"
#include "cAbstractBehaviorTypeTEntries.h"
#include "cRZRect.h"

// guess: class, member and method names are inferred from behaviour.

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03();  // guess
    virtual void Service04();  // guess
    virtual void Service05();  // guess
    virtual void Service06();  // guess
    virtual void Service07();  // guess
    virtual void Service08();  // guess
    virtual void Service09();  // guess
    virtual bool OnTick(uint32 time);  // guess, slot 10
    virtual void Service11();  // guess
    virtual void Service12();  // guess
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual void Message03();  // guess
};

namespace nGZGraphic4 {

class cICanvasW32 : public nGZEvent::cIAbstractBehaviorType {
public:
    virtual void CanvasW3215();  // guess
    virtual void SetTopmost(bool topmost);  // guess, slot 16
    virtual void CanvasW3217();  // guess
    virtual void SetSize(long width, long height);  // guess, slot 18
    virtual void SetMinSize(long width, long height);  // guess, slot 19
    virtual void CanvasW3220();  // guess
    virtual uint32 SetPowerFlags(uint32 flags);  // guess, slot 21
    virtual void SetActive(bool active);  // guess, slot 22
    virtual void LockPaint();  // guess, slot 23
    virtual void UnlockPaint();  // guess, slot 24
    virtual void Repaint();  // guess, slot 25
    virtual void FillBackground();  // guess, slot 26
    virtual void CanvasW3227();  // guess
    virtual void CanvasW3228();  // guess
    virtual cRZRect* GetClientRect(cRZRect* rect);  // guess, slot 29
    virtual void GetMinSize(long* size);  // guess, slot 30
    virtual void CanvasW3231();  // guess
    virtual bool IsActiveWindow();  // guess, slot 32
    virtual bool IsMinimized();  // guess, slot 33
    virtual bool IsMaximized();  // guess, slot 34
    virtual bool IsCaptionless();  // guess, slot 35
    virtual void CanvasW3236();  // guess
    virtual void CanvasW3237();  // guess
    virtual void CanvasW3238();  // guess
    virtual void CanvasW3239();  // guess
    virtual void CanvasW3240();  // guess
    virtual void CanvasW3241();  // guess
    virtual void CanvasW3242();  // guess
    virtual void CanvasW3243();  // guess
};

class cCanvasW32
    : public nGZEvent::cAbstractBehaviorTypeT<cICanvasW32, nGZEvent::cRefMultiThreaded>,
      public cIGZSystemService,
      public cIGZMessageTarget {
public:
    virtual void SetTopmost(bool topmost);
    virtual void SetSize(long width, long height);
    virtual void SetMinSize(long width, long height);
    virtual uint32 SetPowerFlags(uint32 flags);
    virtual void SetActive(bool active);
    virtual void Repaint();
    virtual void FillBackground();
    virtual cRZRect* GetClientRect(cRZRect* rect);
    virtual void GetMinSize(long* size);
    virtual bool OnTick(uint32 time);
    virtual void LockPaint();
    virtual void UnlockPaint();
    virtual bool IsActiveWindow();
    virtual bool IsMinimized();
    virtual bool IsMaximized();
    virtual bool IsCaptionless();

    void Resize();  // guess

    char mUnknown10[4];        // guess
    uint32 mPowerFlags;        // 0x14, guess
    char mUnknown18[6];        // guess
    bool mRepaintPending;      // 0x1e, guess
    char mUnknown1f[0x45];     // guess
    uint32 mField64;           // 0x64, guess
    char mUnknown68[0x20];     // guess
    long mMinWidth;            // 0x88, guess
    long mMinHeight;           // 0x8c, guess
    long mOffsetX;             // 0x90, guess
    long mOffsetY;             // 0x94, guess
    long mWidth;               // 0x98, guess
    long mHeight;              // 0x9c, guess
    uint32 mUnknownA0;         // guess
    HWND mHwnd;                // 0xa4, guess
    HBRUSH mBrush;             // 0xa8, guess
};

cRZRect* cCanvasW32::GetClientRect(cRZRect* rect) {
    RECT client;
    ::GetClientRect(mHwnd, &client);
    POINT topLeft;
    topLeft.x = client.left;
    topLeft.y = client.top;
    ::ClientToScreen(mHwnd, &topLeft);
    POINT bottomRight;
    bottomRight.x = client.right;
    bottomRight.y = client.bottom;
    ::ClientToScreen(mHwnd, &bottomRight);
    rect->mLeft = topLeft.x;
    rect->mRight = bottomRight.x;
    rect->mTop = topLeft.y;
    rect->mBottom = bottomRight.y;
    return rect;
}

void cCanvasW32::SetTopmost(bool topmost) {
    if (IsCaptionless() && topmost)
        ::SetWindowPos(mHwnd, HWND_TOPMOST, 0, 0, 0, 0, 0x503);
    else
        ::SetWindowPos(mHwnd, HWND_NOTOPMOST, 0, 0, 0, 0, 0x503);
}

void cCanvasW32::FillBackground() {
    HDC dc = ::GetDC(mHwnd);
    if (!dc)
        return;
    RECT rect;
    ::GetClientRect(mHwnd, &rect);
    ::FillRect(dc, &rect, mBrush);
    ::ReleaseDC(mHwnd, dc);
}

void cCanvasW32::Repaint() {
    mRepaintPending = true;
    if (mField64 == 0) {
        ::InvalidateRect(mHwnd, 0, FALSE);
        ::UpdateWindow(mHwnd);
    }
}

void cCanvasW32::SetSize(long width, long height) {
    mWidth = mOffsetX + width;
    mHeight = mOffsetY + height;
    Resize();
}

void cCanvasW32::SetMinSize(long width, long height) {
    mMinWidth = width;
    mMinHeight = height;
    cRZRect rect;
    GetClientRect(&rect);
    if (rect.mRight - rect.mLeft < width || rect.mBottom - rect.mTop < height) {
        SetSize(rect.mRight - rect.mLeft < width ? width : rect.mRight - rect.mLeft,
                rect.mBottom - rect.mTop < height ? height : rect.mBottom - rect.mTop);
    }
}

void cCanvasW32::SetActive(bool active) {
    ::SetActiveWindow(active ? mHwnd : 0);
}

bool cCanvasW32::OnTick(uint32 time) {
    if (mPowerFlags & 8) {
        mRepaintPending = true;
        if (mField64 == 0)
            ::InvalidateRect(mHwnd, 0, FALSE);
    }
    return true;
}

void cCanvasW32::GetMinSize(long* size) {
    struct cMinSize {
        long width;
        long height;
    };
    *reinterpret_cast<cMinSize*>(size) = cMinSize{mMinWidth, mMinHeight};
}

uint32 cCanvasW32::SetPowerFlags(uint32 flags) {
    mPowerFlags = flags;
    if (flags & 2)
        return ::SetThreadExecutionState(ES_CONTINUOUS);
    return ::SetThreadExecutionState(ES_CONTINUOUS | ES_SYSTEM_REQUIRED | ES_DISPLAY_REQUIRED);
}

bool cCanvasW32::IsActiveWindow() {
    return ::GetForegroundWindow() == mHwnd;
}

bool cCanvasW32::IsMinimized() {
    return ::IsIconic(::GetAncestor(mHwnd, GA_ROOTOWNER)) != 0;
}

bool cCanvasW32::IsMaximized() {
    return ::IsZoomed(::GetAncestor(mHwnd, GA_ROOTOWNER)) != 0;
}

bool cCanvasW32::IsCaptionless() {
    return (::GetWindowLongA(mHwnd, GWL_STYLE) & WS_CAPTION) == 0;
}

void cCanvasW32::LockPaint() {
    if (mField64 == 0 && mRepaintPending)
        ::ValidateRect(mHwnd, 0);
    mField64++;
}

void cCanvasW32::UnlockPaint() {
    if (mField64 != 0 && --mField64 == 0) {
        mRepaintPending = true;
        ::InvalidateRect(mHwnd, 0, FALSE);
    }
}

}  // namespace nGZGraphic4

namespace nGZEvent {
template <>
cAbstractBehaviorTypeT<nGZGraphic4::cICanvasW32, cRefMultiThreaded>::tAttributeMap& cAbstractBehaviorTypeT<nGZGraphic4::cICanvasW32, cRefMultiThreaded>::Attributes(
    unsigned long id, const cAttributeInfo& info);

extern const cAttributeInfo kCanvasW32CanvasEvent;  // guess
extern const cAttributeInfo kCanvasW32CanvasSizeMoveEvent;  // guess
extern const cAttributeInfo kCanvasW32CanvasCloseEvent;  // guess
extern const cAttributeInfo kCanvasW32MouseEvent;  // guess
extern const cAttributeInfo kCanvasW32KeyEvent;  // guess
extern const cAttributeInfo kCanvasW32PostedMsgEvent;  // guess

struct cCanvasW32Attributes : public nGZSceneGraph::cEventAttributes {  // guess
    nGZSceneGraph::cAttributeEntry<cAbstractBehaviorTypeT<nGZGraphic4::cICanvasW32, cRefMultiThreaded>, 0x1b637474, kCanvasW32CanvasEvent> mCanvasEvent;  // guess
    nGZSceneGraph::cAttributeEntry<cAbstractBehaviorTypeT<nGZGraphic4::cICanvasW32, cRefMultiThreaded>, 0x3b6decd1, kCanvasW32CanvasSizeMoveEvent> mCanvasSizeMoveEvent;  // guess
    nGZSceneGraph::cAttributeEntry<cAbstractBehaviorTypeT<nGZGraphic4::cICanvasW32, cRefMultiThreaded>, 0xed016522, kCanvasW32CanvasCloseEvent> mCanvasCloseEvent;  // guess
    nGZSceneGraph::cAttributeEntry<cAbstractBehaviorTypeT<nGZGraphic4::cICanvasW32, cRefMultiThreaded>, 0x1b637482, kCanvasW32MouseEvent> mMouseEvent;  // guess
    nGZSceneGraph::cAttributeEntry<cAbstractBehaviorTypeT<nGZGraphic4::cICanvasW32, cRefMultiThreaded>, 0x5b63748b, kCanvasW32KeyEvent> mKeyEvent;  // guess
    nGZSceneGraph::cAttributeEntry<cAbstractBehaviorTypeT<nGZGraphic4::cICanvasW32, cRefMultiThreaded>, 0x278fdc1f, kCanvasW32PostedMsgEvent> mPostedMsgEvent;  // guess
};

template <>
cAbstractBehaviorTypeT<nGZGraphic4::cICanvasW32, cRefMultiThreaded>::tAttributeMap& cAbstractBehaviorTypeT<nGZGraphic4::cICanvasW32, cRefMultiThreaded>::Attributes(
    unsigned long id, const cAttributeInfo& info) {
    RegisterAttributes<cCanvasW32Attributes>();
    static tAttributeMap sAttributes(cEventBehaviorTraits::Attributes());
    if (id) sAttributes[id] = cAttributeInfo(info);
    return sAttributes;
}
}
