// cTSUserToolMoveLot: the neighborhood tool that moves an existing lot.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"
#include "cRZString.h"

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

class cIGZVariant;

struct cRZPoint {  // guess
    int x, y;
};

struct cTSLocation {  // guess
    int x;
    int y;
    int level;
    int unknown;
};

struct cCellRect {  // guess
    int left, top, right, bottom;
};

class cITSInventoryLot;  // guess

class cLotPlacementInfo : public cIGZUnknown {  // guess
public:
    virtual void Info03();
    virtual void Info04();
    virtual void Info05();
    virtual void Info06();
    virtual void Info07();
    virtual void Info08();
    virtual void Info09();
    virtual long GetRotation();  // vtable 0x28, guess
    virtual void Info11();
    virtual void Info12();
    virtual void Info13();
    virtual bool CanPlaceEdge(int index);  // vtable 0x38, guess
    virtual void Info15();
    virtual void Info16();
    virtual void Info17();
    virtual long GetLotID();  // vtable 0x48, guess
    virtual void Info19();
    virtual void Info20();
    virtual void Info21();
    virtual void Info22();
    virtual void Info23();
    virtual bool HasFlag(uint32 flag);  // vtable 0x60, guess
};

// The lot being moved; only the vtable slots this file needs are declared.
class cLotImposter : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual cLotPlacementInfo* GetPlacementInfo();  // vtable 0x10, guess
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void GetPosition(int* x, int* y);  // vtable 0x28, guess
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual int GetLotID();  // vtable 0x48, guess
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual long GetEdge();  // vtable 0x58, guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSUserTool : public cIGZMessageTarget2 {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual void Tool06();
    virtual void Tool07();
    virtual void Tool08();
    virtual void Tool09();
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);
};

class cTSToolOwner : public cIGZUnknown {  // guess: layout from sibling file
public:
    virtual void Owner03();
    virtual void Owner04();
    virtual void Owner05();
    virtual void Owner06();
    virtual void Owner07();
    virtual void Owner08();
    virtual void Owner09();
    virtual void Owner10();
    virtual void Owner11();
    virtual void Owner12();
    virtual void Owner13();
    virtual void Owner14();
    virtual void Owner15();
    virtual void Owner16();
    virtual void Owner17(long value);  // guess
};

class cTSNHoodUserToolBase : public cITSUserTool {
public:
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual bool Method28(long x, long y, cRZPoint* point);  // guess

    cTSToolOwner* mOwner;  // 4, guess
    uint32 mUnknown08[0x1e];  // guess
    bool mEdges[4];  // 80, guess
    uint32 mUnknown84[0x19];  // guess
};

class cTSUserToolPlaceLotBase : public cTSNHoodUserToolBase {  // guess: member names
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    ~cTSUserToolPlaceLotBase();

    void SetHighlight(int highlight);                        // guess
    void CancelPlacement();                                  // guess
    void DeleteLotPreview();                                 // guess
    void CreateLotPreview(long lot, long rotation, int flags);  // guess
    // The game has this on cTSUserToolPlaceLotFromInventory; it never uses
    // `this`, so declaring it here produces the same code.  // guess
    void SetPreviewLocation(long lot, const cRZPoint& position, int flags);
    void UpdatePreviewScene(const cTSLocation& location, bool placeable,
                            const bool* edges, int flags, long rotation);  // guess
    bool IsRectClear(const cCellRect& rect, cIGZUnknown* lot, bool flag);  // guess
};

class cTSUserToolPlaceLotFromInventory {  // guess
public:
    bool CanPlaceLot(int flags, cITSInventoryLot* lot, cRZPoint position, long edge, bool check);  // guess
};

class cTSUserToolMoveLot : public cTSUserToolPlaceLotBase {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);
    virtual ~cTSUserToolMoveLot() throw();
    virtual bool OnMouseEventInternal(uint32 flags, uint32 eventType, const cTSLocation& location);  // guess

    void RestoreImposterToOriginalState();
    void EvaluatePlacementValidity();
    void OnLeftDown(const cTSLocation& location);  // guess
    void OnMouseMove(const cTSLocation& location);  // guess
    void OnLeftUp(const cTSLocation& location);    // guess
    void ComputeTargetRect(cTSLocation& location);  // guess
    bool CanPlaceRotatedLot(const cTSLocation& location);  // guess

    bool mbInitialized;  // e8, guess
    bool mbImposterHidden;  // e9, guess
    bool mbDragging;     // ea, guess
    bool mbPlaceable;    // eb, guess
    bool mbMoved;        // ec, guess
    cRZString mString;   // f0, guess
    long mLotID;         // 110, guess
    cRZAutoRefCount<cIGZUnknown> mLot;  // 114, guess
    int mTargetX;        // 118, guess
    int mTargetY;        // 11c, guess
    long mRotation;      // 120, guess
    cRZPoint mDragPoint; // 124, guess
};

bool cTSUserToolMoveLot::Init(cIGZVariant* args) {
    cTSUserToolPlaceLotBase::Init(args);
    mbInitialized = true;
    return true;
}

bool cTSUserToolMoveLot::Shutdown() {
    if (mbInitialized) {
        CancelPlacement();
        SetHighlight(0);
        mbInitialized = false;
        mbPlaceable = false;
        mbMoved = false;
        if (mbImposterHidden) {
            RestoreImposterToOriginalState();
            mbImposterHidden = false;
        }
        mLot = 0;
        cTSUserToolPlaceLotBase::Shutdown();
    }
    return true;
}

bool cTSUserToolMoveLot::KeyCommand(cIGZMessage2* message, bool handled) {
    if (handled) return true;
    if (!message) return false;
    switch (message->GetType()) {
    case 0xacb3a629: {
        int step = static_cast<cIGZMessage2Standard*>(static_cast<cIGZUnknown*>(message))->GetData1() > 0 ? 1 : 3;
        mRotation = (mRotation + step) % 4;
        CreateLotPreview(mLotID, mRotation, 0);
        EvaluatePlacementValidity();
        return true;
    }
    case 0x8ca297e2:
        RestoreImposterToOriginalState();
        CancelPlacement();
        SetHighlight(0);
        mLot = 0;
        mbImposterHidden = false;
        mbDragging = false;
        mbPlaceable = false;
        DeleteLotPreview();
        return true;
    default:
        return false;
    }
}

void cTSUserToolMoveLot::RestoreImposterToOriginalState() {
    if (mLot) {
        long rotation = static_cast<cLotImposter*>(mLot.mPtr)->GetEdge();
        cRZPoint position;
        static_cast<cLotImposter*>(mLot.mPtr)->GetPosition(&position.x, &position.y);
        CreateLotPreview(mLotID, rotation, 1);
        SetPreviewLocation(mLotID, position, 1);
    }
}

void cTSUserToolMoveLot::EvaluatePlacementValidity() {
    if (!mLot) return;
    cTSLocation location;
    ComputeTargetRect(location);
    mbMoved = CanPlaceRotatedLot(location);
    CancelPlacement();
    cLotPlacementInfo* info = static_cast<cLotImposter*>(mLot.mPtr)->GetPlacementInfo();
    if (!info) return;
    bool edges[4];
    int offset = (mRotation - info->GetRotation() + 4) % 4;
    for (int i = 0; i < 4; i++) {
        edges[(i + offset) % 4] = info->CanPlaceEdge(i);
    }
    UpdatePreviewScene(location, mbMoved, edges, 1, mRotation);
}

bool cTSUserToolMoveLot::CanPlaceRotatedLot(const cTSLocation& location) {
    if (!mLot) return false;
    if (!IsRectClear(reinterpret_cast<const cCellRect&>(location), mLot,
                     static_cast<cLotImposter*>(mLot.mPtr)->GetPlacementInfo()->HasFlag(0x80)))
        return false;
    cLotPlacementInfo* info = static_cast<cLotImposter*>(mLot.mPtr)->GetPlacementInfo();
    long offset = (mRotation - info->GetRotation() + 4) % 4;
    for (long i = 0; i < 4; i++) {
        if (info->CanPlaceEdge(i) != mEdges[(i + offset) % 4]) return false;
    }
    return reinterpret_cast<cTSUserToolPlaceLotFromInventory*>(this)->CanPlaceLot(
        static_cast<cLotImposter*>(mLot.mPtr)->GetLotID(), reinterpret_cast<cITSInventoryLot*>(info),
        cRZPoint{mTargetX, mTargetY}, mRotation, true);
}

bool cTSUserToolMoveLot::OnMouseEventInternal(uint32 flags, uint32 eventType, const cTSLocation& location) {
    switch (eventType) {
    case 3:
        OnMouseMove(location);
        return true;
    case 4:
        OnLeftDown(location);
        return true;
    case 5:
        OnLeftUp(location);
        return true;
    default:
        return false;
    }
}

cTSUserToolMoveLot::~cTSUserToolMoveLot() throw() {
    Shutdown();
}

void cTSUserToolMoveLot::OnLeftDown(const cTSLocation& location) {
    if (!mbImposterHidden) {
        if (mbPlaceable)
            mOwner->Owner17(0x1a);
        return;
    }
    cRZPoint point;
    if (Method28(location.x, location.y, &point)) {
        mbDragging = true;
        mDragPoint = point;
    }
}
