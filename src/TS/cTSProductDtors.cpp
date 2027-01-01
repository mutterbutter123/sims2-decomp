// Catalog products: their deleting destructors.
#include "IGZUnknown.h"
#include "cRZString.h"

// guess: member names and sizes here are inferred from behaviour.

class cITSProduct : public virtual cIGZUnknown {
public:
    virtual void Product00();
};
class cITSProduct32BitGUID : public virtual cITSProduct {
public:
    virtual void Product32BitGUID00();
};
class cTSProduct : public virtual cITSProduct {
public:
    virtual void Product00();
    cTSProduct();
    virtual ~cTSProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mUnknown[61];  // guess
};
class cTSProduct32BitGUID : public cTSProduct, public virtual cITSProduct32BitGUID {
public:
    virtual void Product32BitGUID00();
    cTSProduct32BitGUID();
    virtual ~cTSProduct32BitGUID();
    virtual bool QueryInterface(uint32 id, void** out);
    uint32 mUnknownGUID[3];  // guess
};

class cITSProductStringID : public virtual cITSProduct {
public:
    virtual void StringIDUnknown();  // guess
};

class cTSProductStringID : public cTSProduct, public virtual cITSProductStringID {
public:
    virtual void StringIDUnknown();
    cTSProductStringID();
    virtual ~cTSProductStringID();
    virtual bool QueryInterface(uint32 id, void** out);
    uint32 mUnknownStringID[17];  // guess
};

class cITSProductObject : public virtual cITSProduct {
public:
    virtual void ObjectUnknown();  // guess
};

class cTSProductObject : public cTSProduct, public virtual cITSProductObject {
public:
    virtual void ObjectUnknown();
    cTSProductObject();
    virtual ~cTSProductObject();
    virtual bool QueryInterface(uint32 id, void** out);
    uint32 mUnknownObject[1];  // guess
};

class cITSProductRoof : public virtual cITSProduct32BitGUID {
public:
    virtual void RoofUnknown();  // guess
};

class cTSProductRoof : public cTSProduct32BitGUID, public virtual cITSProductRoof {
public:
    virtual void RoofUnknown();
    cTSProductRoof();
    virtual ~cTSProductRoof();
    virtual bool QueryInterface(uint32 id, void** out);
    cRZString mDefaultRoofPatternName;  // guess
    cRZString mRoofFloorPatternName;    // guess
    float mSlope;                       // guess
};

class cITSProductRoofPattern : public virtual cITSProduct32BitGUID {
public:
    virtual void RoofPatternUnknown();  // guess
};

class cTSProductRoofPattern : public cTSProduct32BitGUID, public virtual cITSProductRoofPattern {
public:
    virtual void RoofPatternUnknown();
    cTSProductRoofPattern();
    virtual ~cTSProductRoofPattern();
    uint32 mUnknownRoofPattern[41];  // guess
};

class cITSProductPartition : public virtual cITSProduct32BitGUID {
public:
    virtual void PartitionUnknown();  // guess
};

class cTSProductPartition : public cTSProduct32BitGUID, public virtual cITSProductPartition {
public:
    virtual void PartitionUnknown();
    cTSProductPartition();
    virtual ~cTSProductPartition();
    virtual bool QueryInterface(uint32 id, void** out);
    uint32 mUnknownPartition[12];  // guess
};

class cITSProductNeighborhoodObject : public virtual cITSProduct32BitGUID {
public:
    virtual void NeighborhoodObjectUnknown();  // guess
};

class cTSProductNeighborhoodObject : public cTSProduct32BitGUID, public virtual cITSProductNeighborhoodObject {
public:
    virtual void NeighborhoodObjectUnknown();
    cTSProductNeighborhoodObject();
    virtual ~cTSProductNeighborhoodObject();
    virtual bool QueryInterface(uint32 id, void** out);
    uint32 mUnknown108;  // guess
    cRZString mModelName;  // guess
    uint32 mUnknownNeighborhoodObject[3];  // guess
};

class cITSProductModularStairs : public virtual cITSProduct32BitGUID {
public:
    virtual void ModularStairsUnknown();  // guess
};

class cTSProductModularStairs : public cTSProduct32BitGUID, public virtual cITSProductModularStairs {
public:
    virtual void ModularStairsUnknown();
    cTSProductModularStairs();
    virtual ~cTSProductModularStairs();
    virtual bool QueryInterface(uint32 id, void** out);
    uint32 mUnknownModularStairs[5];  // guess
};

class cITSProductFireplace : public virtual cITSProduct32BitGUID {
public:
    virtual void FireplaceUnknown();  // guess
};

class cTSProductFireplace : public cTSProduct32BitGUID, public virtual cITSProductFireplace {
public:
    virtual void FireplaceUnknown();
    cTSProductFireplace();
    virtual ~cTSProductFireplace();
    uint32 mUnknownFireplace[40];  // guess
};

class cITSProductDeckFoundation : public virtual cITSProduct32BitGUID {
public:
    virtual void DeckFoundationUnknown();  // guess
};

class cTSProductDeckFoundation : public cTSProduct32BitGUID, public virtual cITSProductDeckFoundation {
public:
    virtual void DeckFoundationUnknown();
    cTSProductDeckFoundation();
    virtual ~cTSProductDeckFoundation();
    virtual bool QueryInterface(uint32 id, void** out);
    uint32 mKind;                    // 0x108  guess
    uint32 mDeckFoundationId;        // 0x10c  guess
    uint32 mWallStyleId;             // 0x110  guess
    cRZString mFloorPatternName;     // 0x114  guess
    cRZString mSupportObjectName;    // 0x134  guess
    cRZString mUpperSupportObjectName;  // 0x154  guess
    uint32 mSupportObjectGuid;       // 0x174  guess
    uint32 mUpperSupportObjectGuid;  // 0x178  guess
    int mSupportSpacing;             // 0x17c  guess
    uint32 mSupportLayout;           // 0x180  guess
    uint32 mVariant;                 // 0x184  guess
};

class cITSProductTerrainSculptBrush : public virtual cITSProductStringID {
public:
    virtual void TerrainSculptBrushUnknown();  // guess
};

class cTSProductTerrainSculptBrush : public cTSProductStringID, public virtual cITSProductTerrainSculptBrush {
public:
    virtual void TerrainSculptBrushUnknown();
    cTSProductTerrainSculptBrush();
    virtual ~cTSProductTerrainSculptBrush();
    virtual bool QueryInterface(uint32 id, void** out);
    uint32 mProfileTextureId;  // guess
    cRZString mOperationName;  // guess
    cRZString mCursorName;     // guess
    float mWidth;              // guess
    float mStrength;           // guess
};

class cITSProductTerrainPaint : public virtual cITSProductStringID {
public:
    virtual void TerrainPaintUnknown();  // guess
};

class cTSProductTerrainPaint : public cTSProductStringID, public virtual cITSProductTerrainPaint {
public:
    virtual void TerrainPaintUnknown();
    cTSProductTerrainPaint();
    virtual ~cTSProductTerrainPaint();
    virtual bool QueryInterface(uint32 id, void** out);
    cRZString mSoundSuffix;  // guess
    uint32 mUnknownTerrainPaint[2];  // guess
};

class cITSProductPattern : public virtual cITSProductStringID {
public:
    virtual void PatternUnknown();  // guess
};

class cTSProductPattern : public cTSProductStringID, public virtual cITSProductPattern {
public:
    virtual void PatternUnknown();
    cTSProductPattern();
    virtual ~cTSProductPattern();
    virtual bool QueryInterface(uint32 id, void** out);
    uint32 mUnknownPattern[26];  // guess
};

class cITSProductWall : public virtual cITSProductPartition {
public:
    virtual void WallUnknown();  // guess
};

class cTSProductWall : public cTSProductPartition, public virtual cITSProductWall {
public:
    virtual void WallUnknown();
    cTSProductWall();
    virtual ~cTSProductWall();
};

class cITSProductHalfWall : public virtual cITSProductWall {
public:
    virtual void HalfWallUnknown();  // guess
};

class cTSProductHalfWall : public cTSProductWall, public virtual cITSProductHalfWall {
public:
    virtual void HalfWallUnknown();
    cTSProductHalfWall();
    virtual ~cTSProductHalfWall();
    uint32 mUnknownHalfWall[13];  // guess
};

class cITSProductFence : public virtual cITSProductPartition {
public:
    virtual void FenceUnknown();  // guess
};

class cTSProductFence : public cTSProductPartition, public virtual cITSProductFence {
public:
    virtual void FenceUnknown();
    cTSProductFence();
    virtual ~cTSProductFence();
    virtual bool QueryInterface(uint32 id, void** out);
    uint32 mUnknownFence[26];  // guess
};

class cITSProductFenceArch : public virtual cITSProductPartition {
public:
    virtual void FenceArchUnknown();  // guess
};

class cTSProductFenceArch : public cTSProductPartition, public virtual cITSProductFenceArch {
public:
    virtual void FenceArchUnknown();
    cTSProductFenceArch();
    virtual ~cTSProductFenceArch();
    virtual bool QueryInterface(uint32 id, void** out);
    uint32 mUnknownFenceArch[32];  // guess
};

class cITSProductUserToolProxy : public virtual cITSProduct {
public:
    virtual void UserToolProxyUnknown();  // guess
};

class cTSProductUserToolProxy : public cTSProduct, public virtual cITSProductUserToolProxy {
public:
    virtual void UserToolProxyUnknown();
    virtual ~cTSProductUserToolProxy();
    virtual bool QueryInterface(uint32 id, void** out);
    uint32 mUnknownUserToolProxy;  // guess
};

// guess: empty, only so that the compiler emits the vtables and ??_G
cTSProductStringID::cTSProductStringID() {}

cTSProductObject::cTSProductObject() {}

cTSProductRoof::cTSProductRoof() {}

cTSProductRoof::~cTSProductRoof() {}

cTSProductRoofPattern::cTSProductRoofPattern() {}

cTSProductPartition::cTSProductPartition() {}

cTSProductPartition::~cTSProductPartition() {}

cTSProductNeighborhoodObject::cTSProductNeighborhoodObject() {}

cTSProductNeighborhoodObject::~cTSProductNeighborhoodObject() {}

cTSProductModularStairs::cTSProductModularStairs() {}

cTSProductFireplace::cTSProductFireplace() {}

cTSProductDeckFoundation::cTSProductDeckFoundation() {}

cTSProductDeckFoundation::~cTSProductDeckFoundation() {}

cTSProductTerrainSculptBrush::cTSProductTerrainSculptBrush() {}

cTSProductTerrainSculptBrush::~cTSProductTerrainSculptBrush() {}

cTSProductTerrainPaint::cTSProductTerrainPaint() {}

cTSProductTerrainPaint::~cTSProductTerrainPaint() {}

cTSProductPattern::cTSProductPattern() {}

cTSProductHalfWall::cTSProductHalfWall() {}

cTSProductFence::cTSProductFence() {}

cTSProductFenceArch::cTSProductFenceArch() {}

bool cTSProductPattern::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xe9da450e) return cTSProductStringID::QueryInterface(id, out);
    *out = static_cast<cITSProductPattern*>(this);
    AddRef();
    return true;
}

bool cTSProductObject::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x69da3f9f) return cTSProduct::QueryInterface(id, out);
    *out = static_cast<cITSProductObject*>(this);
    AddRef();
    return true;
}

bool cTSProductFence::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xaad51b06) return cTSProductPartition::QueryInterface(id, out);
    *out = static_cast<cITSProductFence*>(this);
    AddRef();
    return true;
}

bool cTSProductTerrainPaint::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x8b8d69b7) return cTSProductStringID::QueryInterface(id, out);
    *out = static_cast<cITSProductTerrainPaint*>(this);
    AddRef();
    return true;
}

bool cTSProductNeighborhoodObject::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x2c649910) return cTSProduct32BitGUID::QueryInterface(id, out);
    *out = static_cast<cITSProductNeighborhoodObject*>(this);
    AddRef();
    return true;
}

bool cTSProductStringID::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xce2cfdd) return cTSProduct::QueryInterface(id, out);
    *out = static_cast<cITSProductStringID*>(this);
    AddRef();
    return true;
}

bool cTSProductPartition::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x8c9fedd0) return cTSProduct32BitGUID::QueryInterface(id, out);
    *out = static_cast<cITSProductPartition*>(this);
    AddRef();
    return true;
}

bool cTSProductTerrainSculptBrush::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x8b968389) return cTSProductStringID::QueryInterface(id, out);
    *out = static_cast<cITSProductTerrainSculptBrush*>(this);
    AddRef();
    return true;
}

bool cTSProductFenceArch::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xb4ce79b) return cTSProductPartition::QueryInterface(id, out);
    *out = static_cast<cITSProductFenceArch*>(this);
    AddRef();
    return true;
}

bool cTSProductDeckFoundation::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x2acd1426) return cTSProduct32BitGUID::QueryInterface(id, out);
    *out = static_cast<cITSProductDeckFoundation*>(this);
    AddRef();
    return true;
}

bool cTSProductModularStairs::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x2b394006) return cTSProduct32BitGUID::QueryInterface(id, out);
    *out = static_cast<cITSProductModularStairs*>(this);
    AddRef();
    return true;
}

bool cTSProductRoof::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x8b79864b) return cTSProduct32BitGUID::QueryInterface(id, out);
    *out = static_cast<cITSProductRoof*>(this);
    AddRef();
    return true;
}

bool cTSProductUserToolProxy::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xec716b82) return cTSProduct::QueryInterface(id, out);
    *out = static_cast<cITSProductUserToolProxy*>(this);
    AddRef();
    return true;
}

cTSProductModularStairs::~cTSProductModularStairs() {}
