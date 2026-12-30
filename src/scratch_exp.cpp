#include <cstdint>
typedef unsigned int uint32;

class cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out) = 0;
    virtual uint32 AddRef() = 0;
    virtual uint32 Release() = 0;
};

class cRZWinProc4 : public cIGZUnknown {
public:
    virtual bool DoWinProcMessage(void* w, void* m);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    uint32 mRefCount;
};

class cITSWinProcGrid : public cIGZUnknown {
public:
    virtual void UpdateGrid();
    virtual void Grid04();
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(void* m);
};

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mUnknown10[0x54 - 0x10];
    void* mGridWindow;
    char mUnknown58[0x160 - 0x58];
};

class cTSWinProcGrid2 : public cTSWinProcGrid {};

class cITSWinProcRewardsCatalog : public cIGZUnknown {
public:
    virtual void CatalogUnknown03();
};

class cTSWinProcInventoryPanelBase : public cTSWinProcGrid2, public cITSWinProcRewardsCatalog {
public:
    char mUnknown164[0x170 - 0x164];
};

class cTSWinProcInventory : public cTSWinProcInventoryPanelBase {
public:
    void A();
    void B();
    void C();
    void D();
};

void cTSWinProcInventory::A() {
    ((cITSWinProcGrid*)this)->UpdateGrid();
}

void cTSWinProcInventory::B() {
    cITSWinProcGrid& grid = *static_cast<cITSWinProcGrid*>(this);
    grid.UpdateGrid();
}

void cTSWinProcInventory::C() {
    cTSWinProcGrid* grid = this;
    ((cITSWinProcGrid*)grid)->UpdateGrid();
}

void cTSWinProcInventory::D() {
    cITSWinProcGrid* grid = static_cast<cITSWinProcGrid*>(static_cast<cTSWinProcGrid*>(this));
    grid->UpdateGrid();
}

struct Simple : cITSWinProcGrid {
    void E();
};
void Simple::E() { ((cITSWinProcGrid*)this)->UpdateGrid(); }

struct Multi : cRZWinProc4, cITSWinProcGrid {
    void F();
    void G();
    void H();
    void I();
};
void Multi::F() { ((cITSWinProcGrid*)this)->UpdateGrid(); }

void Multi::G() {
    ((cITSWinProcGrid*)this)->UpdateGrid();
    ((cITSWinProcGrid*)this)->Grid04();
}

static void FreeH(cITSWinProcGrid* grid) { grid->UpdateGrid(); }
void Multi::H() { FreeH(static_cast<cITSWinProcGrid*>(this)); }

void Multi::I() {
    cITSWinProcGrid& grid = *static_cast<cITSWinProcGrid*>(this);
    grid.UpdateGrid();
    grid.Grid04();
}

struct ConcreteGrid : cIGZUnknown {
    virtual void UpdateGrid();
    virtual void Grid04();
    bool QueryInterface(uint32 id, void** out) override { return true; }
    uint32 AddRef() override { return 1; }
    uint32 Release() override { return 1; }
};

struct Emb : cRZWinProc4 {
    ConcreteGrid mGrid;
    void J();
};
void Emb::J() { mGrid.UpdateGrid(); }
