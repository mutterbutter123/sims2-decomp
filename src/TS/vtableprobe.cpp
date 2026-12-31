#include "IGZUnknown.h"
#include "cRZString.h"

struct cRZPoint {
    int x, y;
};

struct cRZ2DPointFloat32 {
    float x, y;
};

struct cCellRect {
    int left, top, right, bottom;
};

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();
};

class cIGZVariant : public cIGZUnknown {
public:
    virtual void Variant03();
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cITSUserTool : public cIGZMessageTarget2 {
public:
    virtual bool Init(cIGZVariant* args) = 0;
    virtual bool Shutdown() = 0;
    virtual void Tool06() = 0;
    virtual void Tool07() = 0;
    virtual void Tool08() = 0;
    virtual void Tool09() = 0;
    virtual bool KeyCommand(cIGZMessage2* message, bool handled) = 0;
    virtual void StateChange(uint32 state) = 0;
    virtual void Tool12() = 0;
    virtual void Tool13() = 0;
    virtual void Tool14() = 0;
    virtual uint32 GetID() = 0;
};

class cTSNHoodUserToolBase : public cITSUserTool {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual ~cTSNHoodUserToolBase();
    virtual bool MouseEvent(uint32 flags, uint32 type, const cRZPoint& point);
    virtual void Base18();
    virtual void ExpandCellRect(cCellRect& rect, int amount);
    virtual void WorldToCell(const cRZ2DPointFloat32& position, int& x, int& y);
    virtual bool IsValidCell(uint32 x, uint32 y);
    virtual void ClampVertex(int& x, int& y);
    virtual bool GetLotAt(const cRZ2DPointFloat32& position, long& lotId);
    virtual bool GetLotInfoAt(const cRZ2DPointFloat32& position, long& lotId, cIGZString& name);
    virtual bool GetOccupantAt(const cRZ2DPointFloat32& position, cIGZUnknown*& occupant);
    virtual void SendRectMessage(uint32 id, const cCellRect& rect, uint32 value);
    virtual void RemoveRectMessage();
    virtual bool GetTerrainPosition(int x, int y, cRZ2DPointFloat32* out);
    virtual void Base74();
    virtual void Base78();
    virtual void Base7c();
    virtual void Base80();
    virtual void Base84();
    virtual void ClearSelectedObject();
};

// Probe: which vtable slot does ClearSelectedObject occupy?
int ProbeClear(uintptr_t* table) {
    for (int i = 0; i < 64; i++) {
        if (table[i] == (uintptr_t)&((void*)0)) {}
    }
    return 0;
}

// Force a virtual call so the compiler emits the offset as an immediate.
void CallClear(cTSNHoodUserToolBase* t) {
    t->ClearSelectedObject();
}

void CallGetLotInfo(cTSNHoodUserToolBase* t, const cRZ2DPointFloat32& p, long& id, cIGZString& n) {
    t->GetLotInfoAt(p, id, n);
}

void CallMouseEvent(cTSNHoodUserToolBase* t, uint32 f, uint32 ty, const cRZPoint& p) {
    t->MouseEvent(f, ty, p);
}

void CallExpand(cTSNHoodUserToolBase* t, cCellRect& r, int a) {
    t->ExpandCellRect(r, a);
}