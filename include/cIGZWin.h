// The engine's window interface. Slot numbers count from QueryInterface = 0 and come from the calls in the
// matched functions. Every name and signature is a guess unless a public source has it.
// WindowNN is slot NN when nothing is known about it. Keep all names different: the compiler reorders overloads.
#pragma once

#include "IGZUnknown.h"

struct cGZMessage;
struct cRZRect;
class cIGZCursor;
class cIGZString;
class cIGZWinMessageFilter;
class cIGZWinMgr;

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);  // slot 3
    virtual bool Init();  // slot 4
    virtual bool Shutdown();  // slot 5
    virtual cIGZWinMgr* GetWindowManager();  // slot 6
    virtual void SetWinProc(cIGZUnknown* proc);  // slot 7
    virtual cIGZWin* GetChild(int index);  // slot 8
    virtual void SetModalState(int state);  // slot 9
    virtual cIGZWin* GetParent();  // slot 10
    virtual cIGZWin* GetParentWindow();  // slot 11
    virtual void Window12();
    virtual void Window13();
    virtual void Window14();
    virtual void Window15();
    virtual void Window16();
    virtual void Window17();
    virtual void Window18();
    virtual void AddChild(cIGZWin* child);  // slot 19
    virtual bool RemoveChild(cIGZWin* child);  // slot 20
    virtual bool DeleteChild(cIGZWin* child);  // slot 21
    virtual bool IsDescendant(cIGZWin* window);  // slot 22
    virtual void Window23();
    virtual bool GetChildFlag(uint32 id);  // slot 24
    virtual void Window25();
    virtual bool IsChildOf(cIGZWin* window);  // slot 26
    virtual bool IsChild(cIGZWin* window);  // slot 27
    virtual void BringToFront();  // slot 28
    virtual cIGZWin* GetCapture();  // slot 29
    virtual void SetCapture(cIGZWin* window);  // slot 30
    virtual void ReleaseCapture(cIGZWin* window);  // slot 31
    virtual void Window32();
    virtual void Window33();
    virtual void Window34();
    virtual void Window35();
    virtual void Window36();
    virtual bool EnumChildren(uint32 iid, bool (*callback)(cIGZWin*, unsigned long, void*, void*), void* data);  // slot 37
    virtual cIGZWin* GetChildByID(uint32 id);  // slot 38
    virtual cIGZWin* FindChildByID(uint32 id);  // slot 39
    virtual void Window40();
    virtual void Window41();
    virtual void* GetProperty(uint32 id, void* value);  // slot 42
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // slot 43
    virtual void Window44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // slot 45
    virtual void Window46();
    virtual cIGZWin* GetWindowFromPoint(long x, long y);  // slot 47
    virtual cIGZWin* GetWindowAt(long x, long y);  // slot 48
    virtual int GetWidth();  // slot 49
    virtual int GetHeight();  // slot 50
    virtual int GetLeft();  // slot 51
    virtual int GetTop();  // slot 52
    virtual int GetRight();  // slot 53
    virtual int GetBottom();  // slot 54
    virtual void GetArea(cRZRect& area);  // slot 55
    virtual const cRZRect& GetBounds();  // slot 56
    virtual long GetValue57();  // slot 57
    virtual void Window58();
    virtual const cRZRect& GetScreenArea();  // slot 59
    virtual void SetWidth(int width);  // slot 60
    virtual void SetHeight(int height);  // slot 61
    virtual void SetSize(long width, long height);  // slot 62
    virtual void SetArea(const cRZRect& area);  // slot 63
    virtual void SetBounds(long left, long top, long right, long bottom);  // slot 64
    virtual void Window65();
    virtual void SetPosition(int x, int y);  // slot 66
    virtual void Window67();
    virtual void Window68();
    virtual void Window69();
    virtual void Window70();
    virtual void Window71();
    virtual void Window72();
    virtual void Window73();
    virtual void ScreenToClient(long& x, long& y);  // slot 74
    virtual void ClientToScreen(long& x, long& y);  // slot 75
    virtual void TransformCoords(cIGZWin* from, long& x, long& y);  // slot 76
    virtual bool ContainsPoint(int x, int y);  // slot 77
    virtual uint32 GetID();  // slot 78
    virtual void SetID(uint32 id);  // slot 79
    virtual uint32 GetSerial();  // slot 80
    virtual void SetSerial(uint32 serial);  // slot 81
    virtual bool GetFlag(uint32 flag);  // slot 82
    virtual void SetFlag(uint32 flag, bool value);  // slot 83
    virtual void ShowWindow(int value);  // slot 84
    virtual void HideWindow();  // slot 85
    virtual bool IsVisible();  // slot 86
    virtual void Window87();
    virtual bool IsEnabled();  // slot 88
    virtual const cIGZString& GetCaption();  // slot 89
    virtual void SetCaption(const cIGZString& text);  // slot 90
    virtual void Window91();
    virtual void Window92();
    virtual void Window93();
    virtual void Window94();
    virtual void Window95();
    virtual bool DispatchMouseMessage(cGZMessage& message);  // slot 96
    virtual void Window97();
    virtual void SetCursor(cIGZCursor* cursor, bool force);  // slot 98
    virtual void SetNotificationTarget(cIGZWin* target);  // slot 99
    virtual cIGZUnknown* GetRoot();  // slot 100
    virtual bool Draw();  // slot 101
    virtual void Plot();  // slot 102
    virtual void Window103();
    virtual void Window104();
    virtual void Invalidate();  // slot 105
    virtual void Window106();
    virtual void Window107();
    virtual void Window108();
    virtual void Window109();
    virtual void Window110();
    virtual void Window111();
    virtual void Window112();
    virtual void Window113();
    virtual void Window114();
    virtual void Window115();
    virtual uint32 GetFillColor();  // slot 116
    virtual void Window117();
    virtual void Window118();
    virtual void SetFillColor(uint32 color);  // slot 119
    virtual void SetFillColorRGB(long red, long green, long blue);  // slot 120
    virtual uint32 MakeColor(uint32 red, uint32 green, uint32 blue);  // slot 121
    virtual void SetTipDelay(int initial, int repeat);  // slot 122
    virtual void Window123();
    virtual void Window124();
    virtual void Window125();
    virtual void Window126();
    virtual void SetProperty(uint32 id, void* value);  // slot 127
    virtual void Window128();
    virtual void AddMessageFilter(cIGZWinMessageFilter* filter);  // slot 129
    virtual void RemoveMessageFilter(cIGZWinMessageFilter* filter);  // slot 130
    virtual void Window131();
    virtual void Window132();
    virtual void Window133();
    virtual void Window134();
    virtual void Window135();
    virtual void Window136();
    virtual void Window137();
    virtual void Window138();
    virtual void Window139();
    virtual void Window140();
    virtual void Window141();
    virtual void Window142();
    virtual uint32 ConvertColor(uint32 color);  // slot 143
    virtual uint32 ConvertNativeColor(uint32 color);  // slot 144
    virtual void Window145();
    virtual void Window146();
    virtual void Window147();
    virtual void Window148();
    virtual void Window149();
    virtual void Window150();
    virtual bool OnKeyDown(uint32 key, uint32 modifiers);  // slot 151
    virtual bool OnKeyUp(uint32 key, uint32 modifiers);  // slot 152
    virtual bool OnFocusGained(cIGZWin* previous);  // slot 153
    virtual bool OnFocusLost(cIGZWin* next);  // slot 154
    virtual bool OnMouseDown(long x, long y, uint32 modifiers);  // slot 155
    virtual bool OnMouseDownR(long x, long y, uint32 modifiers);  // slot 156
    virtual bool OnMouseUp(long x, long y, uint32 modifiers);  // slot 157
    virtual bool OnMouseUpR(long x, long y, uint32 modifiers);  // slot 158
    virtual bool OnMouseMove(long x, long y, uint32 modifiers);  // slot 159
    virtual bool OnMouseWheel(long x, long y, uint32 modifiers, long delta);  // slot 160
    virtual bool OnCaptureChanged(cIGZWin* oldWindow, cIGZWin* newWindow);  // slot 161
    virtual bool OnMouseEnter(uint32 modifiers);  // slot 162
    virtual bool OnMouseExit(uint32 modifiers);  // slot 163
    virtual bool OnTick(uint32 time);  // slot 164
    virtual bool OnCommand(uint32 command, uint32 value);  // slot 165
    virtual void SendNotification(long id, long type, uint32 message, uint32 data);  // slot 166
    virtual bool SendMessageToWindow(cIGZWin* target, cGZMessage& message);  // slot 167
    virtual void PostMessageToWindow(cIGZWin* target, uint32 type, long data1, long data2, long data3);  // slot 168
};
