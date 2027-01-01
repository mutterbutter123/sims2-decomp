// cGZCanvas: graphic canvas window service and its interface dispatch.
#include "cAbstractBehaviorTypeT.h"
#include "cRZString.h"

// guess: interface and member names are inferred from behaviour.
struct cRZRect;

extern "C" __declspec(dllimport) int __stdcall PostMessageA(void* window, unsigned int message,
                                                           unsigned int wParam, long lParam);
extern "C" __declspec(dllimport) int __stdcall SetWindowPos(void* window, void* insertAfter,
    long x, long y, long cx, long cy, unsigned int flags);

void* gCanvasHwnd;

namespace nGZEvent {

class cIEventManager : public cIGZUnknown {
public:
    virtual void Event03();
    virtual void Event04();
    virtual void Event05(void* canvas);
};

}  // namespace nGZEvent

class cIGZWin : public cIGZUnknown {
public:
    virtual void Win03(); virtual void Win04(); virtual void Win05(); virtual void Win06();
    virtual void Win07(); virtual void Win08(); virtual void Win09(); virtual void Win10();
    virtual void Win11(); virtual void Win12(); virtual void Win13(); virtual void Win14();
    virtual void Win15(); virtual void Win16();
    virtual void SetTitleText(const char* text);
    virtual void Win18(); virtual void Win19(); virtual void Win20(); virtual void Win21();
    virtual void Win22(); virtual void Win23(); virtual void Win24(); virtual void Win25();
    virtual void Win26(); virtual void Win27(); virtual void Win28();
    virtual void GetClientRect(cRZRect* rect);
};

class cIGZCanvasMessage : public cIGZUnknown {
public:
    virtual uint32 MessageType();
    virtual uint32 MessageSize();
    virtual void M05(); virtual void M06(); virtual void M07(); virtual void M08();
    virtual void M09(); virtual void M10(); virtual void M11(); virtual void M12();
    virtual void M13(); virtual void M14(); virtual void M15(); virtual void M16();
    virtual void M17(); virtual void M18(); virtual void M19(); virtual void M20();
    virtual void M21(); virtual void M22(); virtual void M23(); virtual void M24();
    virtual void M25(); virtual void M26(); virtual void M27(); virtual void M28();
    virtual void M29(); virtual void M30(); virtual void M31(); virtual void M32();
    virtual void M33(); virtual void M34(); virtual void M35(); virtual void M36();
    virtual void M37(); virtual void M38(); virtual void M39(); virtual void M40();
    virtual void M41(); virtual void M42(); virtual void M43(); virtual void M44();
    virtual void M45(); virtual void M46(); virtual void M47(); virtual void M48();
    virtual void M49(); virtual void M50(); virtual void M51(); virtual void M52();
    virtual void M53(); virtual void M54(); virtual void M55(); virtual void M56();
    virtual void M57(); virtual void M58(); virtual void M59(); virtual void M60();
    virtual void M61(); virtual void M62(); virtual void M63(); virtual void M64();
    virtual void M65(); virtual void M66(); virtual void M67(); virtual void M68();
    virtual void M69(); virtual void M70(); virtual void M71(); virtual void M72();
    virtual void M73(); virtual void M74(); virtual void M75(); virtual void M76();
    virtual void M77(); virtual void M78(); virtual void M79(); virtual void M80();
    virtual void M81(); virtual void M82(); virtual void M83(); virtual void M84();
    virtual void M85(); virtual void M86(); virtual void M87(); virtual void M88();
    virtual void M89(); virtual void M90(); virtual void M91(); virtual void M92();
    virtual void M93(); virtual void M94(); virtual void M95(); virtual void M96();
    virtual void M97(); virtual void M98(); virtual void M99(); virtual void M100();
    virtual void M101(); virtual void M102(); virtual void M103(); virtual void M104();
    virtual void M105(); virtual void M106(); virtual void M107();
    virtual uint32* MessageWords();
};

class cIGZCanvas : public cIGZUnknown {
public:
    virtual bool Shutdown();
    virtual void Canvas03();
    virtual void Canvas04();
    virtual void Canvas05();
    virtual void Canvas07();
    virtual void Canvas08();
    virtual void Canvas09();
    virtual void Canvas10();
    virtual void SetRect(long left, long top, long right, long bottom);
    virtual cRZRect* GetClientRect(cRZRect* rect);
    virtual void Canvas13();
    virtual void Canvas14();
    virtual void SetTitle(cIGZString* title);
    virtual void Canvas16();
    virtual void Canvas17();
    virtual void Canvas18();
    virtual void Canvas19();
    virtual void Canvas20();
    virtual bool PostWindowMessage(cIGZCanvasMessage* message);
    virtual void** GetHwndCell();
};

class cIGZCanvasW32 : public cIGZUnknown {
public:
    virtual void W3203();
    virtual void* GetHwnd();
};

class cIGZCanvasMessaging : public cIGZUnknown {};
class cIGZSystemService : public cIGZUnknown {};

namespace nGZGraphic4 {

class cGZCanvas
    : public nGZEvent::cAbstractBehaviorTypeT<nGZEvent::cIAbstractBehaviorType, nGZEvent::cRefMultiThreaded>,
      public cIGZCanvas,
      public cIGZCanvasW32,
      public cIGZCanvasMessaging,
      public cIGZSystemService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual bool Shutdown();
    virtual cRZRect* GetClientRect(cRZRect* rect);
    virtual void SetTitle(cIGZString* title);
    virtual bool PostWindowMessage(cIGZCanvasMessage* message);
    virtual void** GetHwndCell();
    virtual void SetRect(long left, long top, long right, long bottom);
    uint32 GetEventCount();

    char mUnknown18[5];          // guess
    bool mInactive;              // guess
    char mUnknown1e[0xa];        // guess
    cIGZWin* mWindow;            // guess
    cIGZWin* mMessageServer;     // guess
};

void cGZCanvas::SetRect(long left, long top, long right, long bottom) {
    void* hwnd = static_cast<cIGZCanvasW32&>(*this).GetHwnd();
    SetWindowPos(hwnd, 0, left, top, right - left, bottom - top, 0x14);
}

void** cGZCanvas::GetHwndCell() {
    gCanvasHwnd = static_cast<cIGZCanvasW32&>(*this).GetHwnd();
    return &gCanvasHwnd;
}

// Not matching yet
bool cGZCanvas::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x66b217a1:
        *out = static_cast<cIGZCanvas*>(this);
        AddRef();
        return true;
    case 0x287fb697:
        *out = static_cast<cIGZSystemService*>(this);
        AddRef();
        return true;
    case 0x3ac7a210:
        *out = static_cast<cIGZCanvasMessaging*>(this);
        AddRef();
        return true;
    case 0xe46397db:
        *out = static_cast<cIGZCanvasW32*>(this);
        AddRef();
        return true;
    }
    return nGZEvent::cAbstractBehaviorTypeT<nGZEvent::cIAbstractBehaviorType,
                                            nGZEvent::cRefMultiThreaded>::QueryInterface(id, out);
}

// Not matching yet
uint32 cGZCanvas::GetEventCount() {
    return nGZEvent::cAbstractBehaviorTypeT<nGZEvent::cIAbstractBehaviorType,
                                            nGZEvent::cRefMultiThreaded>::Attributes().size();
}

bool cGZCanvas::Shutdown() {
    mInactive = false;
    cGZCanvas* canvas = this;
    nGZEvent::cIEventManager* manager = canvas->GetEventManager();
    manager->Event05(canvas);
    if (mWindow) {
        cIGZWin* window = mWindow;
        mWindow = 0;
        window->Release();
    }
    if (mMessageServer) {
        cIGZWin* server = mMessageServer;
        mMessageServer = 0;
        server->Release();
    }
    return true;
}

cRZRect* cGZCanvas::GetClientRect(cRZRect* rect) {
    mWindow->GetClientRect(rect);
    return rect;
}

void cGZCanvas::SetTitle(cIGZString* title) {
    cIGZWin* window = mWindow;
    window->SetTitleText(title->ToChar());
}

bool cGZCanvas::PostWindowMessage(cIGZCanvasMessage* message) {
    if (!message)
        return false;
    if (message->MessageType() != 0x8006)
        return false;
    if (message->MessageSize() < 3)
        return false;
    uint32* words = message->MessageWords();
    return PostMessageA(static_cast<cIGZCanvasW32&>(*this).GetHwnd(), words[0], words[1],
                        words[2]) != 0;
}

}  // namespace nGZGraphic4
