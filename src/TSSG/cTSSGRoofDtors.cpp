// Constructors and destructors of the neighborhood's roof classes. Class names are from RTTI.
#include "cRoofWorldSystem.h"
#include "cSGRoofs.h"

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 type, uint32 iid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();

class cIRoofLotObject : public cIGZUnknown {  // guess
public:
    virtual void Object03(); virtual void Object04(); virtual void Object05(); virtual void Object06();
    virtual void Object07(); virtual void Object08(); virtual void Object09(); virtual void Object10();
    virtual void Object11(); virtual void Object12(); virtual void Object13(); virtual void Object14();
    virtual void Object15(); virtual void Object16(); virtual void Object17(); virtual void Object18();
    virtual void Object19(); virtual void Object20(); virtual void Object21(); virtual void Object22();
    virtual void Object23(); virtual void Object24(); virtual void Object25(); virtual void Object26();
    virtual void Object27(); virtual void Object28(); virtual void Object29(); virtual void Object30();
    virtual void Object31(); virtual void Object32(); virtual void Object33(); virtual void Object34();
    virtual void Object35(); virtual void Object36(); virtual void Object37(); virtual void Object38();
    virtual void Object39(); virtual void Object40(); virtual void Object41(); virtual void Object42();
    virtual void Object43(); virtual void Object44(); virtual void Object45(); virtual void Object46();
    virtual void Object47(); virtual void Object48(); virtual void Object49(); virtual void Object50();
    virtual void Object51(); virtual void Object52(); virtual void Object53(); virtual void Object54();
    virtual void Object55(); virtual void Object56(); virtual void Object57(); virtual void Object58();
    virtual void Object59(); virtual void Object60(); virtual void Object61(); virtual void Object62();
    virtual void Object63(); virtual void Object64(); virtual void Object65(); virtual void Object66();
    virtual void Object67(); virtual void Object68(); virtual void Object69(); virtual void Object70();
    virtual void Object71(); virtual void Object72(); virtual void Object73(); virtual void Object74();
    virtual void Object75(); virtual void Object76(); virtual void Object77(); virtual void Object78();
    virtual void Object79(); virtual void Object80(); virtual void Object81(); virtual void Object82();
    virtual void Object83(); virtual void Object84(); virtual void Object85(); virtual void Object86();
    virtual void Object87(); virtual void Object88(); virtual void Object89(); virtual void Object90();
    virtual void Object91(); virtual void Object92(); virtual void Object93(); virtual void Object94();
    virtual void SetMesh(cIGZUnknown* mesh);  // guess
};

class cIRoofLotObjects {  // guess
public:
    virtual void Objects00(); virtual void Objects01(); virtual void Objects02(); virtual void Objects03();
    virtual void Objects04(); virtual void Objects05(); virtual void Objects06(); virtual void Objects07();
    virtual void Objects08();
    virtual cIRoofLotObject* GetObject(uint32 id);  // guess
};

class cITSSimSystem {  // guess
public:
    virtual void Sim00(); virtual void Sim01(); virtual void Sim02(); virtual void Sim03();
    virtual void Sim04(); virtual void Sim05(); virtual void Sim06(); virtual void Sim07();
    virtual void Sim08(); virtual void Sim09(); virtual void Sim10(); virtual void Sim11();
    virtual void Sim12(); virtual void Sim13(); virtual void Sim14(); virtual void Sim15();
    virtual void Sim16(); virtual void Sim17(); virtual void Sim18(); virtual void Sim19();
    virtual void Sim20(); virtual void Sim21(); virtual void Sim22(); virtual void Sim23();
    virtual void Sim24(); virtual void Sim25(); virtual void Sim26(); virtual void Sim27();
    virtual void Sim28(); virtual void Sim29(); virtual void Sim30(); virtual void Sim31();
    virtual void Sim32(); virtual void Sim33(); virtual void Sim34(); virtual void Sim35();
    virtual void Sim36(); virtual void Sim37(); virtual void Sim38(); virtual void Sim39();
    virtual void Sim40(); virtual void Sim41(); virtual void Sim42(); virtual void Sim43();
    virtual void Sim44(); virtual void Sim45(); virtual void Sim46(); virtual void Sim47();
    virtual void Sim48(); virtual void Sim49(); virtual void Sim50(); virtual void Sim51();
    virtual void Sim52(); virtual void Sim53(); virtual void Sim54(); virtual void Sim55();
    virtual void Sim56(); virtual void Sim57();
    virtual cIRoofLotObjects* GetObjects();  // guess
};

typedef cServicePtr<cITSSimSystem, 0x9a353ce8, 0xfa353cdb> tSimSystemPtr;  // guess

struct cRoofInfo {  // guess
    uint32 mUnknown00[4];
    uint32 mObjectId;  // guess
};

namespace nTSSG {

// Not matching yet
cBaseSGRoof::cBaseSGRoof() {}

void cBaseSGRoof::Roof06() {
    cITSResourceFactory* factory = GetResourceFactory();
    mUnknown0c = 0;
    factory->CreateInstance(0xfc6eb1f7, 0x3c6eb1f0, (void**)mUnknown0c.AsPPObj());
    factory = GetResourceFactory();
    mUnknown10 = 0;
    factory->CreateInstance(0x7ba3838c, 0x5ba38381, (void**)mUnknown10.AsPPObj());
}

void cBaseSGRoof::BindMesh() {
    const cRoofInfo* info = GetInfo();
    cRZAutoRefCount<cIRoofLotObject> object = tSimSystemPtr::Get()->GetObjects()->GetObject(info->mObjectId);
    if (object) object->SetMesh(mUnknown0c);
}

cConicalRoof::~cConicalRoof() { Shutdown(); }

cConicalRoofSnow::~cConicalRoofSnow() { Shutdown(); }

cDiagonalGableRoof::cDiagonalGableRoof(uint32 id, float* corner0, float* corner1, bool hasEaves, int type)
    : nTSWorld::cDiagonalGableRoofType(id, corner0, corner1, type) {
    mTileSize = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mTileSize;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cDiagonalGableRoof::~cDiagonalGableRoof() { Shutdown(); }

cDiagonalGableRoofSnow::cDiagonalGableRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves, int type)
    : nTSWorld::cDiagonalGableRoofType(id, corner0, corner1, type) {
    mTileSize = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mTileSize;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cDiagonalGableRoofSnow::~cDiagonalGableRoofSnow() { Shutdown(); }

cDiagonalHalfGableRoof::cDiagonalHalfGableRoof(uint32 id, float* corner0, float* corner1, bool hasEaves, int type)
    : nTSWorld::cDiagonalHalfGableRoofType(id, corner0, corner1, type) {
    mTileSize = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mTileSize;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cDiagonalHalfGableRoof::~cDiagonalHalfGableRoof() { Shutdown(); }

cDiagonalHalfGableRoofSnow::cDiagonalHalfGableRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves, int type)
    : nTSWorld::cDiagonalHalfGableRoofType(id, corner0, corner1, type) {
    mTileSize = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mTileSize;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cDiagonalHalfGableRoofSnow::~cDiagonalHalfGableRoofSnow() { Shutdown(); }

cDiagonalHalfHippedRoof::cDiagonalHalfHippedRoof(uint32 id, float* corner0, float* corner1, bool hasEaves)
    : nTSWorld::cDiagonalHalfHippedRoofType(id, corner0, corner1) {
    mTileSize = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mTileSize;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cDiagonalHalfHippedRoof::~cDiagonalHalfHippedRoof() { Shutdown(); }

cDiagonalHalfHippedRoofSnow::cDiagonalHalfHippedRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves)
    : nTSWorld::cDiagonalHalfHippedRoofType(id, corner0, corner1) {
    mTileSize = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mTileSize;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cDiagonalHalfHippedRoofSnow::~cDiagonalHalfHippedRoofSnow() { Shutdown(); }

cDiagonalHippedRoof::cDiagonalHippedRoof(uint32 id, float* corner0, float* corner1, bool hasEaves, int type)
    : nTSWorld::cDiagonalHippedRoofType(id, corner0, corner1, type) {
    mTileSize = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mTileSize;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cDiagonalHippedRoof::~cDiagonalHippedRoof() { Shutdown(); }

cDiagonalHippedRoofSnow::cDiagonalHippedRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves, int type)
    : nTSWorld::cDiagonalHippedRoofType(id, corner0, corner1, type) {
    mTileSize = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mTileSize;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cDiagonalHippedRoofSnow::~cDiagonalHippedRoofSnow() { Shutdown(); }

cDiagonalTallGableRoof::cDiagonalTallGableRoof(uint32 id, float* corner0, float* corner1, bool hasEaves)
    : nTSWorld::cDiagonalTallGableRoofType(id, corner0, corner1) {
    mTileSize = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mTileSize;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cDiagonalTallGableRoof::~cDiagonalTallGableRoof() { Shutdown(); }

cDiagonalTallGableRoofSnow::cDiagonalTallGableRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves)
    : nTSWorld::cDiagonalTallGableRoofType(id, corner0, corner1) {
    mTileSize = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mTileSize;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cDiagonalTallGableRoofSnow::~cDiagonalTallGableRoofSnow() { Shutdown(); }

cDomeRoof::~cDomeRoof() { Shutdown(); }

cDomeRoofSnow::~cDomeRoofSnow() { Shutdown(); }

cGableRoof::cGableRoof(uint32 id, float* corner0, float* corner1, bool hasEaves, int type)
    : nTSWorld::cGableRoofType(id, corner0, corner1, type) {
    mTileSize = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mTileSize;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cGableRoof::~cGableRoof() { Shutdown(); }

cGableRoofSnow::cGableRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves, int type)
    : nTSWorld::cGableRoofType(id, corner0, corner1, type) {
    mTileSize = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mTileSize;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cGableRoofSnow::~cGableRoofSnow() { Shutdown(); }

cHalfGableRoof::cHalfGableRoof(uint32 id, float* corner0, float* corner1, bool hasEaves, int type)
    : nTSWorld::cHalfGableRoofType(id, corner0, corner1, type) {
    mTileSize = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mTileSize;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cHalfGableRoof::~cHalfGableRoof() { Shutdown(); }

cHalfGableRoofSnow::cHalfGableRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves, int type)
    : nTSWorld::cHalfGableRoofType(id, corner0, corner1, type) {
    mTileSize = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mTileSize;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cHalfGableRoofSnow::~cHalfGableRoofSnow() { Shutdown(); }

cHalfHippedRoof::cHalfHippedRoof(uint32 id, float* corner0, float* corner1, bool hasEaves)
    : nTSWorld::cHalfHippedRoofType(id, corner0, corner1) {
    mTileSize = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mTileSize;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cHalfHippedRoof::~cHalfHippedRoof() { Shutdown(); }

cHalfHippedRoofSnow::cHalfHippedRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves)
    : nTSWorld::cHalfHippedRoofType(id, corner0, corner1) {
    mTileSize = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mTileSize;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cHalfHippedRoofSnow::~cHalfHippedRoofSnow() { Shutdown(); }

cHippedRoof::cHippedRoof(uint32 id, float* corner0, float* corner1, bool hasEaves, int type)
    : nTSWorld::cHippedRoofType(id, corner0, corner1, type) {
    mTileSize = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mTileSize;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cHippedRoof::~cHippedRoof() { Shutdown(); }

cHippedRoofSnow::cHippedRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves, int type)
    : nTSWorld::cHippedRoofType(id, corner0, corner1, type) {
    mTileSize = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mTileSize;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cHippedRoofSnow::~cHippedRoofSnow() { Shutdown(); }

cMansardRoof::~cMansardRoof() { Shutdown(); }

cMansardRoofSnow::cMansardRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves)
    : nTSWorld::cMansardRoofType(id, corner0, corner1) {
    mTileSize = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mTileSize;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cMansardRoofSnow::~cMansardRoofSnow() { Shutdown(); }

cOctogonalRoof::~cOctogonalRoof() { Shutdown(); }

cOctogonalRoofSnow::~cOctogonalRoofSnow() { Shutdown(); }

cTallGableRoof::cTallGableRoof(uint32 id, float* corner0, float* corner1, bool hasEaves)
    : nTSWorld::cTallGableRoofType(id, corner0, corner1) {
    mTileSize = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mTileSize;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cTallGableRoof::~cTallGableRoof() { Shutdown(); }

cTallGableRoofSnow::cTallGableRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves)
    : nTSWorld::cTallGableRoofType(id, corner0, corner1) {
    mTileSize = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mTileSize;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cTallGableRoofSnow::~cTallGableRoofSnow() { Shutdown(); }

cPagodaHippedRoof::~cPagodaHippedRoof() { Shutdown(); }

cDiagonalPagodaGableRoof::~cDiagonalPagodaGableRoof() { Shutdown(); }

cDiagonalPagodaHalfGableRoof::~cDiagonalPagodaHalfGableRoof() { Shutdown(); }

cDiagonalPagodaHippedRoof::~cDiagonalPagodaHippedRoof() { Shutdown(); }

cDiagonalPagodaHippedRoofSnow::~cDiagonalPagodaHippedRoofSnow() { Shutdown(); }

unsigned char cHippedRoof::Roof15(uint32 i, uint32 j) {
    return nTSWorld::RoofHipEdges(i, j, GetExtentX(), GetExtentY());
}

unsigned char cMansardRoof::Roof15(uint32 i, uint32 j) {
    return nTSWorld::MansardHipEdges(i, j, GetExtentX(), GetExtentY());
}

unsigned char cDiagonalHalfHippedRoof::Roof15(uint32 i, uint32 j) {
    return nTSWorld::RoofHalfHipEdges(i, j, GetExtentX(), GetExtentY(), mGableStart, mGableEnd);
}

float cGableRoof::Roof16(float x, float y) {
    return cBaseRoofType::RoofType09(x, y, 0.0f);
}

float cDiagonalGableRoof::Roof16(float x, float y) {
    return cBaseDiagonalRoof::RoofType09(x, y, 0.0f);
}

}  // namespace nTSSG
