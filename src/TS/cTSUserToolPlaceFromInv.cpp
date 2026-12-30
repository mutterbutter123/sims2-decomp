// cTSUserToolPlaceLotFromInventory: the neighborhood tool that places a lot kept in the inventory.
#include <vector>

#include "IGZUnknown.h"

class cIGZString;
typedef unsigned char uint8;

struct cRZPoint {  // guess
    int x, y;
};

struct cLotPoint {  // guess
    float x, y;
};

struct cCellRect {  // guess
    int left, top, right, bottom;
};

// guess
bool __stdcall GetDraggedFrontEdge(const cLotPoint& start, const cLotPoint& end, long& edge);

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Standard03();
    virtual void Standard04();
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual void Standard08();
    virtual int GetData1();  // guess
};

class cIGZVariant : public cIGZUnknown {  // guess
public:
    virtual void Variant03();
    virtual void Variant04();
    virtual void Variant05();
    virtual void Variant06();
    virtual void Variant07();
    virtual void Variant08();
    virtual void Variant09();
    virtual void Variant10();
    virtual void Variant11();
    virtual void Variant12();
    virtual void Variant13();
    virtual void Variant14();
    virtual void Variant15();
    virtual void Variant16();
    virtual void Variant17();
    virtual void Variant18();
    virtual void Variant19();
    virtual void Variant20();
    virtual void Variant21();
    virtual void Variant22();
    virtual void Variant23();
    virtual void Variant24();
    virtual void Variant25();
    virtual void Variant26();
    virtual void Variant27();
    virtual void Variant28();
    virtual void Variant29();
    virtual void Variant30();
    virtual void Variant31();
    virtual void Variant32();
    virtual void Variant33();
    virtual void Variant34();
    virtual void Variant35();
    virtual void Variant36();
    virtual void Variant37();
    virtual void Variant38();
    virtual void Variant39();
    virtual void Variant40();
    virtual void Variant41();
    virtual void Variant42();
    virtual void Variant43();
    virtual void Variant44();
    virtual void Variant45();
    virtual void Variant46();
    virtual void Variant47();
    virtual void Variant48();
    virtual void Variant49();
    virtual void Variant50();
    virtual void Variant51();
    virtual void Variant52();
    virtual void Variant53();
    virtual void Variant54();
    virtual void Variant55();
    virtual void Variant56();
    virtual void Variant57();
    virtual void Variant58();
    virtual void Variant59();
    virtual void Variant60();
    virtual void Variant61();
    virtual void Variant62();
    virtual void Variant63();
    virtual void Variant64();
    virtual void Variant65();
    virtual void Variant66();
    virtual void Variant67();
    virtual void Variant68();
    virtual void Variant69();
    virtual void Variant70();
    virtual void Variant71();
    virtual void Variant72();
    virtual void Variant73();
    virtual void Variant74();
    virtual void Variant75();
    virtual void Variant76();
    virtual void Variant77();
    virtual uint32* GetValue();  // guess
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
};

class cITSNeighborhood : public cIGZUnknown {  // guess
public:
    virtual void Neighborhood03();
    virtual void Neighborhood04();
    virtual void Neighborhood05();
    virtual void Neighborhood06();
    virtual void Neighborhood07();
    virtual void Neighborhood08();
    virtual void Neighborhood09();
    virtual void Neighborhood10();
    virtual void Neighborhood11();
    virtual void Neighborhood12();
    virtual void Neighborhood13();
    virtual void Neighborhood14();
    virtual void Neighborhood15();
    virtual void Neighborhood16();
    virtual void Neighborhood17();
    virtual void Neighborhood18();
    virtual void Neighborhood19();
    virtual void Neighborhood20();
    virtual void Neighborhood21();
    virtual void Neighborhood22();
    virtual void Neighborhood23();
    virtual void Neighborhood24();
    virtual void Neighborhood25();
    virtual void Neighborhood26();
    virtual void Neighborhood27();
    virtual void Neighborhood28();
    virtual void Neighborhood29();
    virtual void Neighborhood30();
    virtual void Neighborhood31();
    virtual void Neighborhood32();
    virtual void Neighborhood33();
    virtual void Neighborhood34();
    virtual void Neighborhood35();
    virtual void Neighborhood36();
    virtual void Neighborhood37();
    virtual void Neighborhood38();
    virtual void Neighborhood39();
    virtual void Neighborhood40();
    virtual void Neighborhood41();
    virtual void Neighborhood42();
    virtual void Neighborhood43();
    virtual void Neighborhood44();
    virtual void Neighborhood45();
    virtual void Neighborhood46();
    virtual void Neighborhood47();
    virtual void Neighborhood48();
    virtual void Neighborhood49();
    virtual void Neighborhood50();
    virtual void Neighborhood51();
    virtual void Neighborhood52();
    virtual void Neighborhood53();
    virtual void Neighborhood54();
    virtual void Neighborhood55();
    virtual void Neighborhood56();
    virtual void Neighborhood57();
    virtual void Neighborhood58();
    virtual void Neighborhood59();
    virtual void Neighborhood60();
    virtual void Neighborhood61();
    virtual void RemoveLot(long id);  // guess
};

class cTSNHoodUserToolBase : public cITSUserTool {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();

    void SetCursorID(int cursor);  // guess

    char mUnknown04[0x74];
    cITSNeighborhood* mNeighborhood;  // guess
    uint32 mUnknown7c;  // guess
    uint8 mRoadEdges[4];  // 80, guess
    char mUnknown84[0x64];
};

class cTSUserToolPlaceLotBase : public cTSNHoodUserToolBase {  // guess: member names
public:
    ~cTSUserToolPlaceLotBase();
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();

    virtual void Tool11();  // guess
    virtual void Tool12();  // guess
    virtual void Tool13();  // guess
    virtual void Tool14();  // guess
    virtual void Tool15();  // guess
    virtual void Tool16();  // guess
    virtual void Tool17();  // guess
    virtual void Tool18();  // guess
    virtual void Tool19();  // guess
    virtual void GetCell(const cLotPoint& point, long& x, long& y);  // guess
    virtual bool IsValidCell(long x, long y);  // guess
    virtual void Tool22();  // guess
    virtual void Tool23();  // guess
    virtual void Tool24();  // guess
    virtual void Tool25();  // guess
    virtual void Tool26();  // guess
    virtual void Tool27();  // guess
    virtual void Tool28();  // guess
    virtual void BeginDrag(const cLotPoint& point);  // guess
    virtual void Tool30();  // guess
    virtual void MoveLot(const cLotPoint& point);  // guess
    virtual void RotateLot(const cLotPoint& point);  // guess

    void CreateLotPreview(long id, long edge, int flags);
    void UpdateRotationCursor(long edge);  // guess
    void SetHighlight(int highlight);                                     // guess
    void RegisterKeys(uint32 id, int a, int b, int c);                    // guess
    void CancelPlacement();                                               // guess
    void DeleteLotPreview();                                              // guess
    bool IsRectClear(const cCellRect& rect, cIGZUnknown* lot, bool flag);  // guess
};

class cITSPlaceNewLot : public cIGZUnknown {  // guess: method names
public:
    virtual void Lot03();
    virtual void Lot04();
    virtual void SetLocation(long x, long y) = 0;
    virtual void SetRotation(long rotation) = 0;
    virtual bool IsOKToPlaceLot() = 0;
    virtual bool PlaceLot(const cIGZString& name, int zoneType) = 0;
};

class cITSInventoryLot : public cIGZUnknown {  // guess
public:
    virtual void Lot03();
    virtual void Lot04();
    virtual void Lot05();
    virtual void Lot06();
    virtual void Lot07();
    virtual void Lot08();
    virtual void Lot09();
    virtual long GetFrontEdge();  // guess
    virtual void Lot11();
    virtual void Lot12();
    virtual void Lot13();
    virtual uint8 GetRoadEdge(long edge);  // guess
    virtual void Lot15();
    virtual void Lot16();
    virtual void Lot17();
    virtual long GetLotID();  // guess
    virtual void Lot19();
    virtual void Lot20();
    virtual void Lot21();
    virtual void Lot22();
    virtual void Lot23();
    virtual bool HasFlag(uint32 flag);  // guess
};

template <class T>
class cRefHolder {  // guess
public:
    // Not matching yet
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    cRefHolder& operator=(T* other);
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cTSUserToolPlaceLotFromInventory : public cTSUserToolPlaceLotBase, public cITSPlaceNewLot {
public:
    cTSUserToolPlaceLotFromInventory();  // guess
    virtual ~cTSUserToolPlaceLotFromInventory() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Shutdown();
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);
    virtual void SetLocation(long x, long y);
    virtual void SetRotation(long rotation);
    virtual bool IsOKToPlaceLot();
    virtual bool PlaceLot(const cIGZString& name, int zoneType);

    virtual void BeginDrag(const cLotPoint& point);  // guess
    virtual void MoveLot(const cLotPoint& point);  // guess
    virtual void RotateLot(const cLotPoint& point);  // guess
    virtual void UnidentifiedSlot13();  // guess

    void RemoveTentativelyAddedLotFromNeighborhood();  // guess
    void SetCurrentFrontEdge(long edge);
    void UpdatePlacementValidity();
    void UpdatePreviewScene(const cCellRect& rect, unsigned char valid, const uint8* edges, int flag,
                            long edge);  // guess
    void GetLotRect(cCellRect& rect);
    bool PlaceLotInternal(const cIGZString& name);
    void SetPreviewLocation(long id, const cRZPoint& position, int flags);  // guess
    bool CanPlaceLot(int flags, cITSInventoryLot* lot, cRZPoint position, long edge, bool check);  // guess

    bool mbInitialized;                          // ec, guess
    cRZPoint mLocation;                          // f0, guess
    int mWidth, mHeight;  // guess
    uint32 mUnknown100;  // guess
    bool mbPlacementValid;  // 104, guess
    char mUnknown105[3];  // guess
    cLotPoint mDragStart;  // guess
    bool mbDragging;  // guess
    bool mbLocked;  // guess
    char mUnknown112[2];  // 112, guess
    int mUnknown114;      // 114, guess
    bool mbPlacing;                              // 118, guess
    long mFrontEdge;                             // 11c, guess
    cRefHolder<cITSInventoryLot> mLot;           // 120, guess
    cRefHolder<cIGZUnknown> mInventory;          // 124, guess
    cRefHolder<cITSInventoryLot> mTentativeLot;                // 128, guess
};

// guess: stands in for the constructor, so the vtables are emitted here
// Not matching yet
cTSUserToolPlaceLotFromInventory::cTSUserToolPlaceLotFromInventory() {}

cTSUserToolPlaceLotFromInventory::~cTSUserToolPlaceLotFromInventory() throw() {
    Shutdown();
}

bool cTSUserToolPlaceLotFromInventory::QueryInterface(uint32 id, void** out) {
    if (id == 0x8c48790e) {
        *out = static_cast<cITSPlaceNewLot*>(this);
        static_cast<cITSUserTool*>(this)->AddRef();
        return true;
    }
    return cTSNHoodUserToolBase::QueryInterface(id, out);
}

bool cTSUserToolPlaceLotFromInventory::Shutdown() {
    if (mbInitialized) {
        RegisterKeys(0x6d6ac01f, 0, 0, 0);
        if (mTentativeLot) RemoveTentativelyAddedLotFromNeighborhood();
        CancelPlacement();
        SetHighlight(0);
        mInventory = 0;
        mLot = 0;
        mbInitialized = false;
        cTSUserToolPlaceLotBase::Shutdown();
    }
    return true;
}

bool cTSUserToolPlaceLotFromInventory::KeyCommand(cIGZMessage2* message, bool handled) {
    if (handled) return true;
    if (!message) return false;
    switch (message->GetType()) {
    case 0xacb3a629:
        if (mTentativeLot) {
            int step = static_cast<cIGZMessage2Standard*>(static_cast<cIGZUnknown*>(message))->GetData1() > 0 ? 1 : 3;
            SetCurrentFrontEdge((mFrontEdge + step) % 4);
        }
        return true;
    case 0x8ca297e2:
        DeleteLotPreview();
        return true;
    default:
        return false;
    }
}

void cTSUserToolPlaceLotFromInventory::SetLocation(long x, long y) {
    if (!mbPlacing) {
        mLocation.x = x;
        mLocation.y = y;
        SetPreviewLocation(mTentativeLot->GetLotID(), mLocation, 0);
        UpdatePlacementValidity();
    }
}

void cTSUserToolPlaceLotFromInventory::SetRotation(long rotation) {
    SetCurrentFrontEdge(rotation);
}

bool cTSUserToolPlaceLotFromInventory::IsOKToPlaceLot() {
    if (mLot) {
        cCellRect rect;
        GetLotRect(rect);
        cITSInventoryLot* tentative = mTentativeLot;
        if (IsRectClear(rect, tentative, mLot->HasFlag(0x80))) {
            long offset = (mFrontEdge - mLot->GetFrontEdge() + 4) % 4;
            for (long i = 0; i < 4; i++) {
                if (mLot->GetRoadEdge(i) != mRoadEdges[(i + offset) % 4]) return false;
            }
            return CanPlaceLot(0, mLot, mLocation, mFrontEdge, true);
        }
    }
    return false;
}

bool cTSUserToolPlaceLotFromInventory::PlaceLot(const cIGZString& name, int zoneType) {
    mbPlacing = true;
    bool placed = PlaceLotInternal(name);
    CancelPlacement();
    DeleteLotPreview();
    mbPlacing = false;
    return placed;
}

void cTSUserToolPlaceLotFromInventory::BeginDrag(const cLotPoint& point) {
    if (!mbLocked) {
        mbDragging = true;
        mDragStart = point;
    }
}

void cTSUserToolPlaceLotFromInventory::MoveLot(const cLotPoint& point) {
    if (mbLocked || mbPlacing || !mTentativeLot) return;
    long x, y;
    GetCell(point, x, y);
    if (IsValidCell(x, y)) SetLocation(x, y);
}

void cTSUserToolPlaceLotFromInventory::RotateLot(const cLotPoint& point) {
    if (mbLocked || mbPlacing || !mbDragging) return;
    long edge;
    if (GetDraggedFrontEdge(mDragStart, point, edge)) {
        SetCurrentFrontEdge(edge);
        UpdateRotationCursor(edge);
    }
}

void cTSUserToolPlaceLotFromInventory::GetLotRect(cCellRect& rect) {
    if (!mTentativeLot) return;
    long rotation = (mFrontEdge - mLot->GetFrontEdge() + 4) % 4;
    int width, height;
    if (rotation & 1) {
        width = mHeight;
        height = mWidth;
    } else {
        width = mWidth;
        height = mHeight;
    }
    rect.left = mLocation.x;
    rect.right = mLocation.x + width;
    rect.top = mLocation.y;
    rect.bottom = mLocation.y + height;
}

void cTSUserToolPlaceLotFromInventory::SetCurrentFrontEdge(long edge) {
    if (!mbPlacing && mTentativeLot && edge != mFrontEdge) {
        mFrontEdge = edge;
        CreateLotPreview(mTentativeLot->GetLotID(), edge, 0);
        UpdatePlacementValidity();
    }
}

void cTSUserToolPlaceLotFromInventory::RemoveTentativelyAddedLotFromNeighborhood() {
    if (mTentativeLot) {
        long id = mTentativeLot->GetLotID();
        mNeighborhood->RemoveLot(id);
        mTentativeLot = 0;
    }
}

void cTSUserToolPlaceLotFromInventory::UnidentifiedSlot13() {
    if (mbLocked) {
        mUnknown114++;
        if (mUnknown114 >= 4) {
            mbLocked = false;
            CancelPlacement();
            DeleteLotPreview();
            SetCursorID(1);
        }
    }
}

void cTSUserToolPlaceLotFromInventory::UpdatePlacementValidity() {
    mbPlacementValid = static_cast<cITSPlaceNewLot&>(*this).IsOKToPlaceLot();
    CancelPlacement();
    long offset = (mFrontEdge - mLot->GetFrontEdge() + 4) % 4;
    uint8 edges[4];
    for (int i = 0; i < 4; i++) {
        edges[(i + offset) % 4] = mLot->GetRoadEdge(i);
    }
    cCellRect rect;
    GetLotRect(rect);
    UpdatePreviewScene(rect, mbPlacementValid, edges, 1, mFrontEdge);
}
