#include <list>
#include <map>
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"

typedef unsigned char uint8;

struct cGZMessage;
class cRZCallbackTimer;

struct cRZRect {  // guess
    long left;    // guess
    long top;     // guess
    long right;   // guess
    long bottom;  // guess
};

union cRZColor {  // guess
    uint32 mValue;
    uint8 mBytes[4];
};

class cIGZGraphicSystem : public cIGZUnknown {  // guess
public:
    virtual void Graphic3();
    virtual void Graphic4();
    virtual void Graphic5();
    virtual void Graphic6();
    virtual void Graphic7();
    virtual void Graphic8();
    virtual void Graphic9();
    virtual void Graphic10();
    virtual void Graphic11();
    virtual void Graphic12();
    virtual void Graphic13();
    virtual void Graphic14();
    virtual void Graphic15();
    virtual void Graphic16();
    virtual void Graphic17();
    virtual void Graphic18();
    virtual void Graphic19();
    virtual void Graphic20();
    virtual void Graphic21();
    virtual void Graphic22();
    virtual void Graphic23();
    virtual void Graphic24();
    virtual void Graphic25();
    virtual void Graphic26();
    virtual void Graphic27();
    virtual void Graphic28();
    virtual void Graphic29();
    virtual void Graphic30();
    virtual void Graphic31();
    virtual void Graphic32();
    virtual void Graphic33();
    virtual uint32 MakeColor(uint8 r, uint8 g, uint8 b);  // guess
    virtual void Graphic35();
    virtual void SplitColor(uint32 color, long& r, long& g, long& b);  // guess
};

cIGZGraphicSystem* GetGraphicSystem();

class cIGZColorConverter : public cIGZUnknown {  // guess
public:
    virtual void Convert03();
    virtual void Convert04();
    virtual void Convert05();
    virtual void Convert06();
    virtual void Convert07();
    virtual void Convert08();
    virtual void Convert09();
    virtual void Convert10();
    virtual void Convert11();
    virtual void Convert12();
    virtual void Convert13();
    virtual void Convert14();
    virtual void Convert15();
    virtual void Convert16();
    virtual void Convert17();
    virtual void Convert18();
    virtual void Convert19();
    virtual void Convert20();
    virtual void Convert21();
    virtual void Convert22();
    virtual void Convert23();
    virtual void Convert24();
    virtual void Convert25();
    virtual void Convert26();
    virtual void Convert27();
    virtual void Convert28();
    virtual void Convert29();
    virtual uint32 MakeColor(uint8 r, uint8 g, uint8 b);  // guess: vtable offset 0x78
};

class cIGZWin : public cIGZMessageTarget {
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win6();
    virtual void Win7();
    virtual void Win8();
    virtual void Win9();
    virtual void Win10();
    virtual cIGZWin* GetParent();  // guess
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual bool Win20(cIGZWin* window);  // guess
    virtual void Win21();
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Win28();
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual void Win38();
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual long GetW();  // guess
    virtual long GetH();  // guess
    virtual long GetL();  // guess
    virtual long GetT();  // guess
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual cRZRect& Win56();  // guess
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void SetSize(long width, long height);  // guess
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void Win66();
    virtual void Win67();
    virtual void Win68();
    virtual void Win69();
    virtual void Win70();
    virtual void Win71();
    virtual void Win72();
    virtual void Win73();
    virtual void Win74();
    virtual void Win75(long& x, long& y);  // guess
    virtual void Win76();
    virtual void Win77();
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual bool GetFlag(uint32 flag);  // guess
    virtual void SetFlag(uint32 flag, uint32 value);  // guess
    virtual void Win84(uint32 value);
    virtual void Win85();
    virtual bool Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void Win90();
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void Win98();
    virtual void Win99();
    virtual void Win100();
    virtual void Win101();
    virtual void Win102();
    virtual void Win103();
    virtual void Invalidate();  // guess
    virtual void Win105();
    virtual void Win106();
    virtual void Win107();
    virtual void Win108();
    virtual void Win109();
    virtual void Win110();
    virtual void Win111();
    virtual void Win112();
    virtual void Win113(bool enabled);
    virtual void Win114();
    virtual void Win115();
    virtual void Win116();
    virtual void Win117();
    virtual void Win118();
    virtual void Win119(uint32 color);
    virtual void Win120(long r, long g, long b);
    virtual void Win121();
    virtual void Win122();
    virtual void Win123();
    virtual void Win124();
    virtual void Win125();
    virtual void Win126();
    virtual void Win127();
    virtual void Win128();
    virtual void Win129();
    virtual void Win130();
    virtual void Win131();
    virtual void Win132();
    virtual void Win133();
    virtual void Win134();
    virtual void Win135();
    virtual void Win136();
    virtual void Win137();
    virtual void Win138();
    virtual void Win139();
    virtual void Win140();
    virtual void Win141();
    virtual void Win142();
    virtual void Win143();
    virtual void Win144();
    virtual void Win145();
    virtual void Win146();
    virtual void Win147();
    virtual bool DispatchChildMessage(cGZMessage& message);
    virtual bool DefaultDoMessage(cGZMessage& message);
    virtual void Win150();
    std::list<cIGZWin*>& GetChildList();  // guess
    void EndChildList(std::list<cIGZWin*>& children);  // guess
    virtual void Win151();
    virtual void Win152();
    virtual bool Win153(cIGZWin* previous);  // guess
    virtual void Win154();
    virtual void Win155();
    virtual void Win156();
    virtual void Win157();
    virtual void Win158();
    virtual void Win159();
    virtual void Win160();
    virtual void Win161();
    virtual void Win162();
    virtual void Win163();
    virtual void Win164();
    virtual void Win165();
    virtual void Win166();
    virtual void Win167();
    virtual void Win168();
    virtual void Win169();
};

class cIGZWinMessageFilter : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message);
};

// Only the slots up to GZSetFocus (vtable offset 0x98) are needed here.  // guess
class cIGZWinMgr : public cIGZUnknown {
public:
    virtual cIGZWin* GetMainWindow();  // guess: vtable offset 0x0c
    virtual void Mgr04();
    virtual bool GetMainWinAs(uint32 id, void** out);
    virtual void Plot();
    virtual bool GZWinMsgPost_Keyboard(uint32 type, uint32 data1, uint32 data2);
    virtual bool GZWinMsgPost_Mouse(uint32 type, long x, long y, uint32 flags);
    virtual void Mgr09();
    virtual bool SendMessageToTarget(cIGZWin* window, cGZMessage& message);
    virtual bool SendMessageToTarget(cIGZWin* window, uint32 type, uint32 data1, uint32 data2, uint32 data3);
    virtual void PostMessageToTarget(cIGZWin* window, const cGZMessage& message);
    virtual void PostMessageToTarget(cIGZWin* window, uint32 type, uint32 data1, uint32 data2, uint32 data3);
    virtual void ProcessPostedMessages();
    virtual bool ProcessMouseMessage(cGZMessage& message);
    virtual bool ProcessKeyboardMessage(cGZMessage& message);
    virtual void Mgr17();
    virtual bool AddWindowToValidList(cIGZWin* window);
    virtual bool RemoveWindowFromValidList(cIGZWin* window);
    virtual void CleanUpWindowReferences(cIGZWin* window);
    virtual bool DestroyWindow();  // guess: vtable offset 0x54
    virtual bool IsWindowValid();  // guess: vtable offset 0x58
    virtual cIGZWin* WindowAtPoint();  // guess: vtable offset 0x5c
    virtual bool SetCurrentMouseWin(cIGZWin* window);
    virtual void Mgr25();
    virtual void Mgr26();
    virtual void AddWindowToTickList(cIGZWin* window);
    virtual void RemoveWindowFromTickList(cIGZWin* window);
    virtual void Mgr29();
    virtual bool GZSetCapture(cIGZWin* window);
    virtual bool GZReleaseCapture(cIGZWin* window);
    virtual long GZShowCursor(bool show);
    virtual cIGZWin* GetCursorManager();  // guess: vtable offset 0x84
    virtual void GetCursorScreenPosition(long& x, long& y);
    virtual void GetCursorRelativePosition(cIGZWin* window, long& x, long& y);
    virtual void Mgr36();
    virtual cIGZWin* GetFocus();  // guess: vtable offset 0x94
    virtual cIGZWin* GZSetFocus(cIGZWin* window);  // guess
    virtual void Mgr38();  // guess: vtable offset 0x98
    virtual void Mgr39();  // guess: vtable offset 0x9c
    virtual void Mgr40();  // guess: vtable offset 0xa0
    virtual void Mgr41();  // guess: vtable offset 0xa4
    virtual void Mgr42();  // guess: vtable offset 0xa8
    virtual void Mgr43();  // guess: vtable offset 0xac
    virtual void Mgr44();  // guess: vtable offset 0xb0
    virtual void Mgr45();  // guess: vtable offset 0xb4
    virtual void Mgr46();  // guess: vtable offset 0xb8
};

class cGZWinChildList {  // guess
public:
    char mUnknown00[8];
    uint32 mCount;  // guess: LockChildren increments this counter
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 Release();
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual void Win84(uint32 value);
    virtual void Win119(uint32 color);
    virtual void Win120(long r, long g, long b);
    virtual ~cGZWin();

    virtual bool DispatchChildMessage(cGZMessage& message);
    virtual bool Win153(cIGZWin* previous);  // guess

    void Refresh();
    uint32 ColorFromRGB(uint32 color);  // guess
    bool SetParent(cIGZWin* parent);  // guess
    void ScreenToWindow(long& x, long& y);  // guess
    void UpdateScreenArea();  // guess
    bool SetProperty(cRZCallbackTimer* key, cIGZUnknown* value);  // guess
    uint32 GetWinFillColor();
    bool IsVisible();
    void SetInitializationFlag(uint32 enabled);  // guess
    bool IsChild(cIGZWin* window);  // guess
    bool SetFocusChild(cIGZWin* window);  // guess
    void SetDragOrigin(long x, long y);  // guess
    uint32 MakeColor(uint32 r, uint32 g, uint32 b);
    void LockChildren();
    bool DestroyWindow();  // guess
    cIGZWin* GetMainWindow();  // guess
    cIGZWin* WindowAtPoint();  // guess
    void SetNeedsRedraw();
    bool IsWindowRegistered();  // guess
    bool IsEnabled();  // guess
    cIGZWin* GetCursorManager();  // guess
    cIGZWin* GetFocus();  // guess
    void ReleaseCapture();  // guess
    void SetCapture();  // guess
    uint32 GetBackgroundColor();  // guess
    void GetWinColor(uint8& r, uint8& g, uint8& b);

private:
    cIGZWinMgr* mWinMgr;  // guess
    char mUnknown08[4];
    uint32 mRefCount;  // guess
    char mUnknown10[4];
    char mUnknown14[0x10];
    cRZRect mScreenArea;  // guess
    char mUnknown34[0x20];
    cGZWinChildList* mChildren;  // guess
    cIGZWin* mParent;  // guess
    cIGZWin* mUnknown5C;  // guess
    char mUnknown60[4];  // guess: the window's caption string pointer lives here
    char mUnknown64[0x20];
    cIGZColorConverter* mColorConverter;  // guess
    char mUnknown88[4];
    bool mbNeedsRedraw;  // guess
    char mUnknown8D[0xb];
    std::map<cRZCallbackTimer*, cIGZUnknown*> mProperties;  // guess
    std::list<cRZAutoRefCount<cIGZWinMessageFilter>> mMessageFilters;  // guess
    char mUnknownA8[8];
    bool mbDispatchingMessage;  // guess
    char mUnknownB1[0xf];
    long mDragX;  // guess
    long mDragY;  // guess
    char mUnknownC8[0x20];
    uint32 mFlags;  // guess
    char mUnknownEC[8];
    cRZColor mFillColor;  // guess
};

uint32 cGZWin::Release() {
    if (mRefCount > 1) {
        return --mRefCount;
    }
    ++mRefCount;
    delete this;
    return 0;
}

bool cGZWin::DoMessage(cGZMessage& message) {
    if (DispatchChildMessage(message)) {
        return true;
    }
    return DefaultDoMessage(message);
}

bool cGZWin::Init() {
    if (!IsVisible()) {
        SetInitializationFlag(true);
        if ((mFlags & 0x10001) == 0x10001) {
            Win113(true);
        }
        Win109();
    }
    return true;
}

void cGZWin::SetInitializationFlag(uint32 enabled) {
    SetFlag(0x4000, enabled);
}

void cGZWin::SetDragOrigin(long x, long y) {
    mDragX = x;
    mDragY = y;
}

void cGZWin::Win84(uint32 value) {
    SetFlag(1, value);
}

void cGZWin::Win119(uint32 color) {
    long r, g, b;
    GetGraphicSystem()->SplitColor(color, r, g, b);
    Win120(r, g, b);
}

void cGZWin::Win120(long r, long g, long b) {
    mFillColor.mValue = ((uint8(r) << 8 | uint8(g)) << 8) | uint8(b);
}

uint32 cGZWin::GetWinFillColor() {
    return GetGraphicSystem()->MakeColor(mFillColor.mBytes[2], mFillColor.mBytes[1],
                                        mFillColor.mBytes[0]);
}

bool cGZWin::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xe98b2f57:
        *out = static_cast<cIGZMessageTarget*>(this);
        static_cast<cIGZMessageTarget*>(this)->AddRef();
        return true;
    case 1:
    case 0x22ba0121:
        *out = static_cast<cIGZWin*>(this);
        AddRef();
        return true;
    default:
        return false;
    }
}

bool cGZWin::DispatchChildMessage(cGZMessage& message) {
    bool wasDispatching = mbDispatchingMessage;
    auto it = mMessageFilters.begin();
    mbDispatchingMessage = true;
    bool handled = false;
    while (!handled && it != mMessageFilters.end()) {
        handled |= (*it)->DoMessage(this, message);
        ++it;
    }
    mbDispatchingMessage = wasDispatching;
    return handled;
}

void cGZWin::Refresh() {
    cIGZWin* window = this;
    if (window->Win86()) {
        while ((window = window->GetParent())) {
            window->Invalidate();
            if (window->GetFlag(0x8000000) || !window->GetFlag(1)) {
                break;
            }
        }
    }
}

bool cGZWin::SetFocusChild(cIGZWin* window) {
    if (IsChild(window)) {
        mWinMgr->GZSetFocus(window);
        return true;
    }
    return false;
}

bool cGZWin::Win153(cIGZWin* previous) {
    // The game ignores the previous window and uses its own stored window instead.
    if (!GetFlag(1)) {
        SetFocusChild(mUnknown5C);
    }
    return false;
}

uint32 cGZWin::MakeColor(uint32 r, uint32 g, uint32 b) {
    if (mColorConverter) {
        return mColorConverter->MakeColor(r, g, b);
    }
    cIGZGraphicSystem* graphicSystem = GetGraphicSystem();
    if (graphicSystem) {
        return graphicSystem->MakeColor(r, g, b);
    }
    return 0;
}

void cGZWin::LockChildren() {
    mChildren->mCount++;
}

bool cGZWin::DestroyWindow() {
    return mWinMgr->DestroyWindow();
}

cIGZWin* cGZWin::GetMainWindow() {
    return mWinMgr->GetMainWindow();
}

cIGZWin* cGZWin::WindowAtPoint() {
    return mWinMgr->WindowAtPoint();
}

void cGZWin::SetNeedsRedraw() {
    mbNeedsRedraw = true;
}

bool cGZWin::IsWindowRegistered() {
    return mWinMgr->IsWindowValid();
}

bool cGZWin::IsEnabled() {
    return GetFlag(2);
}

cIGZWin* cGZWin::GetCursorManager() {
    return mWinMgr->GetCursorManager();
}

cIGZWin* cGZWin::GetFocus() {
    return mWinMgr->GetFocus();
}

void cGZWin::ReleaseCapture() {
    mWinMgr->GZReleaseCapture(this);
}

void cGZWin::SetCapture() {
    mWinMgr->GZSetCapture(this);
}

uint32 cGZWin::GetBackgroundColor() {
    return mFillColor.mValue | 0xff000000;
}

void cGZWin::GetWinColor(uint8& r, uint8& g, uint8& b) {
    r = mFillColor.mBytes[2];
    g = mFillColor.mBytes[1];
    b = mFillColor.mBytes[0];
}

bool cGZWin::IsVisible() {
    return GetFlag(0x4000);
}

uint32 cGZWin::ColorFromRGB(uint32 color) {
    uint8 r = color >> 16;
    uint8 g = color >> 8;
    uint8 b = color;
    if (mColorConverter) {
        return mColorConverter->MakeColor(r, g, b);
    }
    cIGZGraphicSystem* graphicSystem = GetGraphicSystem();
    if (graphicSystem) {
        return graphicSystem->MakeColor(r, g, b);
    }
    return 0;
}

bool cGZWin::SetParent(cIGZWin* parent) {
    cIGZWin* oldParent = mParent;
    if (oldParent == parent) return true;
    if (oldParent && parent) {
        if (!oldParent->Win20(this)) return false;
        if (mUnknown5C == oldParent) mUnknown5C = 0;
    }
    if (!mUnknown5C) mUnknown5C = parent;
    mParent = parent;
    return true;
}

void cGZWin::ScreenToWindow(long& x, long& y) {
    long dx = 0;
    long dy = 0;
    Win75(dx, dy);
    x -= dx;
    y -= dy;
}

void cGZWin::UpdateScreenArea() {
    cRZRect area = Win56();
    cIGZWin* parent = GetParent();
    if (parent) {
        while (parent) {
            long y = parent->GetT();
            long x = parent->GetL();
            area.left += x;
            area.right += x;
            area.top += y;
            area.bottom += y;
            parent = parent->GetParent();
        }
    }
    mScreenArea = area;
    std::list<cIGZWin*>& children = GetChildList();
    std::list<cIGZWin*>::iterator it = children.begin();
    std::list<cIGZWin*>::iterator end = children.end();
    while (it != end) {
        (*it)->Win103();
        ++it;
    }
    EndChildList(children);
}

bool cGZWin::SetProperty(cRZCallbackTimer* key, cIGZUnknown* value) {
    std::map<cRZCallbackTimer*, cIGZUnknown*>::iterator it = mProperties.find(key);
    if (it != mProperties.end()) {
        if (it->second) it->second->Release();
        mProperties.erase(it);
    }
    if (value) {
        value->AddRef();
        mProperties.insert(mProperties.end(), std::make_pair(key, value));
    }
    return true;
}
