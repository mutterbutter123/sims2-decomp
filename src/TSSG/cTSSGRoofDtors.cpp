// Constructors and destructors of the neighborhood's roof classes. Class names are from RTTI.
#include "IGZUnknown.h"
#include "cRZAutoRefCountAssign.h"

class cRZUnknown : public cIGZUnknown {
public:
    cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    int mUnknown04;
};

namespace nTSWorld {

class tRoofObject {  // guess: only the vtable pointer is known
public:
    virtual void RoofObject00();  // guess

    uint32 mUnknown04[8];  // guess
    bool mHasEaves;        // guess
    uint32 mTypeValue;     // guess
};

class cBaseRoofType : public cRZUnknown, public tRoofObject {
public:
    virtual void RoofType04();  // guess
    virtual void RoofType05();  // guess
    virtual void RoofType06();  // guess
    virtual void RoofType07();  // guess
};

class cBaseDiagonalRoof : public cBaseRoofType { public: virtual void RoofType07(); };

class cConicalRoofType : public cBaseRoofType { public: virtual ~cConicalRoofType(); };
class cDiagonalGableRoofType : public cBaseDiagonalRoof { public: cDiagonalGableRoofType(uint32 id, float* corner0, float* corner1, int type); virtual void RoofType06(); virtual ~cDiagonalGableRoofType(); };
class cDiagonalHalfGableRoofType : public cBaseDiagonalRoof { public: cDiagonalHalfGableRoofType(uint32 id, float* corner0, float* corner1, int type); virtual void RoofType06(); virtual ~cDiagonalHalfGableRoofType(); };
class cDiagonalHalfHippedRoofType : public cBaseDiagonalRoof { public: cDiagonalHalfHippedRoofType(uint32 id, float* corner0, float* corner1); virtual void RoofType06(); virtual ~cDiagonalHalfHippedRoofType(); };
class cDiagonalHippedRoofType : public cBaseDiagonalRoof { public: cDiagonalHippedRoofType(uint32 id, float* corner0, float* corner1, int type); virtual void RoofType06(); virtual ~cDiagonalHippedRoofType(); };
class cDiagonalTallGableRoofType : public cBaseDiagonalRoof { public: cDiagonalTallGableRoofType(uint32 id, float* corner0, float* corner1); virtual void RoofType06(); virtual ~cDiagonalTallGableRoofType(); };
class cDomeRoofType : public cBaseRoofType { public: virtual ~cDomeRoofType(); };
class cGableRoofType : public cBaseRoofType { public: cGableRoofType(uint32 id, float* corner0, float* corner1, int type); virtual void RoofType06(); virtual ~cGableRoofType(); };
class cHalfGableRoofType : public cBaseRoofType { public: cHalfGableRoofType(uint32 id, float* corner0, float* corner1, int type); virtual void RoofType06(); virtual ~cHalfGableRoofType(); };
class cHalfHippedRoofType : public cBaseRoofType { public: cHalfHippedRoofType(uint32 id, float* corner0, float* corner1); virtual void RoofType06(); virtual ~cHalfHippedRoofType(); };
class cHippedRoofType : public cBaseRoofType { public: cHippedRoofType(uint32 id, float* corner0, float* corner1, int type); virtual void RoofType06(); virtual ~cHippedRoofType(); };
class cMansardRoofType : public cBaseRoofType { public: cMansardRoofType(uint32 id, float* corner0, float* corner1); virtual void RoofType06(); virtual ~cMansardRoofType(); };
class cOctogonalRoofType : public cBaseRoofType { public: virtual ~cOctogonalRoofType(); };
class cTallGableRoofType : public cBaseRoofType { public: cTallGableRoofType(uint32 id, float* corner0, float* corner1); virtual void RoofType06(); virtual ~cTallGableRoofType(); };
}  // namespace nTSWorld

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool GetService(uint32 service, uint32 interfaceId, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

struct cServiceRef {  // guess
    void Release();

    void* mPtr;
};

template <class T, uint32 kService, uint32 kInterface>
class cServicePtr {  // guess
public:
    // Not matching yet
    static T* Get() {
        if (!sPtr) {
            cServiceRef ref;
            ref.mPtr = 0;
            cIGZServiceManager* manager = GetServiceManager();
            if (manager) manager->GetService(kService, kInterface, &ref.mPtr);
            sPtr = (T*)ref.mPtr;
            ref.Release();
        }
        return sPtr;
    }

    static T* sPtr;
};

struct cRoofTypeRecord {  // guess
    char mUnknown00[0x28];
    uint32 mValue;  // guess
};

class cIRoofTypeTable {  // guess
public:
    virtual void Table00();
    virtual void Table01();
    virtual void Table02();
    virtual void Table03();
    virtual void Table04();
    virtual void Table05();
    virtual void Table06();
    virtual void Table07();
    virtual void Table08();
    virtual void Table09();
    virtual void Table10();
    virtual void Table11();
    virtual void Table12();
    virtual void Table13();
    virtual void Table14();
    virtual void Table15();
    virtual void Table16();
    virtual void Table17();
    virtual void Table18();
    virtual void Table19();
    virtual void Table20();
    virtual void Table21();
    virtual void Table22();
    virtual void Table23();
    virtual void Table24();
    virtual cRoofTypeRecord* GetRecord(uint32 id);  // guess (slot 25)
};

class cITSWorldSystem {  // guess
public:
    virtual void World00();
    virtual void World01();
    virtual void World02();
    virtual void World03();
    virtual void World04();
    virtual void World05();
    virtual void World06();
    virtual void World07();
    virtual void World08();
    virtual void World09();
    virtual void World10();
    virtual void World11();
    virtual void World12();
    virtual void World13();
    virtual void World14();
    virtual void World15();
    virtual void World16();
    virtual void World17();
    virtual void World18();
    virtual void World19();
    virtual void World20();
    virtual void World21();
    virtual void World22();
    virtual void World23();
    virtual void World24();
    virtual void World25();
    virtual void World26();
    virtual void World27();
    virtual void World28();
    virtual void World29();
    virtual void World30();
    virtual void World31();
    virtual void World32();
    virtual void World33();
    virtual void World34();
    virtual void World35();
    virtual cIRoofTypeTable* GetRoofTypeTable();  // guess (slot 36)
};

typedef cServicePtr<cITSWorldSystem, 0x4a037ee3, 0x49ff7d6f> tWorldSystemPtr;  // guess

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

class cIRoofPiece {  // guess: name
public:
    virtual void RoofPiece00();  // guess
};

class cIRoofResource : public cIRoofPiece, public virtual cIGZUnknown {};  // guess

class cBaseSGRoof : public cRZUnknown {
public:
    cBaseSGRoof();
    virtual void Roof04();   // guess
    virtual void Roof05();   // guess
    virtual void Roof06();   // guess
    virtual void Roof07();   // guess
    virtual void Shutdown();  // guess (slot 8)
    virtual void Roof09(); virtual void Roof10(); virtual void Roof11(); virtual void Roof12();  // guess
    virtual void Roof13(); virtual void Roof14(); virtual void Roof15(); virtual void Roof16();  // guess
    virtual void Roof17();               // guess
    virtual const cRoofInfo* GetInfo();  // guess (slot 18)
    virtual void Roof19(); virtual void Roof20();  // guess
    virtual void BindMesh();             // guess (slot 21)

    cRZAutoRefCount<cIRoofResource> mResource;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown0c;    // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown10;    // guess
};

class cBaseSGRoofSnow : public cBaseSGRoof {
public:
    cBaseSGRoofSnow();
};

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

class cConicalRoof : public cBaseSGRoof, public nTSWorld::cConicalRoofType {
public:
    virtual ~cConicalRoof();
};
cConicalRoof::~cConicalRoof() { Shutdown(); }

class cConicalRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cConicalRoofType {
public:
    virtual ~cConicalRoofSnow();
};
cConicalRoofSnow::~cConicalRoofSnow() { Shutdown(); }

class cDiagonalGableRoof : public cBaseSGRoof, public nTSWorld::cDiagonalGableRoofType {
public:
    cDiagonalGableRoof(uint32 id, float* corner0, float* corner1, bool hasEaves, int type);
    virtual ~cDiagonalGableRoof();
};
cDiagonalGableRoof::cDiagonalGableRoof(uint32 id, float* corner0, float* corner1, bool hasEaves, int type)
    : nTSWorld::cDiagonalGableRoofType(id, corner0, corner1, type) {
    mTypeValue = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mValue;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cDiagonalGableRoof::~cDiagonalGableRoof() { Shutdown(); }

class cDiagonalGableRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cDiagonalGableRoofType {
public:
    cDiagonalGableRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves, int type);
    virtual ~cDiagonalGableRoofSnow();
};
cDiagonalGableRoofSnow::cDiagonalGableRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves, int type)
    : nTSWorld::cDiagonalGableRoofType(id, corner0, corner1, type) {
    mTypeValue = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mValue;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cDiagonalGableRoofSnow::~cDiagonalGableRoofSnow() { Shutdown(); }

class cDiagonalHalfGableRoof : public cBaseSGRoof, public nTSWorld::cDiagonalHalfGableRoofType {
public:
    cDiagonalHalfGableRoof(uint32 id, float* corner0, float* corner1, bool hasEaves, int type);
    virtual ~cDiagonalHalfGableRoof();
};
cDiagonalHalfGableRoof::cDiagonalHalfGableRoof(uint32 id, float* corner0, float* corner1, bool hasEaves, int type)
    : nTSWorld::cDiagonalHalfGableRoofType(id, corner0, corner1, type) {
    mTypeValue = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mValue;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cDiagonalHalfGableRoof::~cDiagonalHalfGableRoof() { Shutdown(); }

class cDiagonalHalfGableRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cDiagonalHalfGableRoofType {
public:
    cDiagonalHalfGableRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves, int type);
    virtual ~cDiagonalHalfGableRoofSnow();
};
cDiagonalHalfGableRoofSnow::cDiagonalHalfGableRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves, int type)
    : nTSWorld::cDiagonalHalfGableRoofType(id, corner0, corner1, type) {
    mTypeValue = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mValue;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cDiagonalHalfGableRoofSnow::~cDiagonalHalfGableRoofSnow() { Shutdown(); }

class cDiagonalHalfHippedRoof : public cBaseSGRoof, public nTSWorld::cDiagonalHalfHippedRoofType {
public:
    cDiagonalHalfHippedRoof(uint32 id, float* corner0, float* corner1, bool hasEaves);
    virtual ~cDiagonalHalfHippedRoof();
};
cDiagonalHalfHippedRoof::cDiagonalHalfHippedRoof(uint32 id, float* corner0, float* corner1, bool hasEaves)
    : nTSWorld::cDiagonalHalfHippedRoofType(id, corner0, corner1) {
    mTypeValue = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mValue;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cDiagonalHalfHippedRoof::~cDiagonalHalfHippedRoof() { Shutdown(); }

class cDiagonalHalfHippedRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cDiagonalHalfHippedRoofType {
public:
    cDiagonalHalfHippedRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves);
    virtual ~cDiagonalHalfHippedRoofSnow();
};
cDiagonalHalfHippedRoofSnow::cDiagonalHalfHippedRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves)
    : nTSWorld::cDiagonalHalfHippedRoofType(id, corner0, corner1) {
    mTypeValue = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mValue;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cDiagonalHalfHippedRoofSnow::~cDiagonalHalfHippedRoofSnow() { Shutdown(); }

class cDiagonalHippedRoof : public cBaseSGRoof, public nTSWorld::cDiagonalHippedRoofType {
public:
    cDiagonalHippedRoof(uint32 id, float* corner0, float* corner1, bool hasEaves, int type);
    virtual ~cDiagonalHippedRoof();
};
cDiagonalHippedRoof::cDiagonalHippedRoof(uint32 id, float* corner0, float* corner1, bool hasEaves, int type)
    : nTSWorld::cDiagonalHippedRoofType(id, corner0, corner1, type) {
    mTypeValue = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mValue;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cDiagonalHippedRoof::~cDiagonalHippedRoof() { Shutdown(); }

class cDiagonalHippedRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cDiagonalHippedRoofType {
public:
    cDiagonalHippedRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves, int type);
    virtual ~cDiagonalHippedRoofSnow();
};
cDiagonalHippedRoofSnow::cDiagonalHippedRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves, int type)
    : nTSWorld::cDiagonalHippedRoofType(id, corner0, corner1, type) {
    mTypeValue = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mValue;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cDiagonalHippedRoofSnow::~cDiagonalHippedRoofSnow() { Shutdown(); }

class cDiagonalTallGableRoof : public cBaseSGRoof, public nTSWorld::cDiagonalTallGableRoofType {
public:
    cDiagonalTallGableRoof(uint32 id, float* corner0, float* corner1, bool hasEaves);
    virtual ~cDiagonalTallGableRoof();
};
cDiagonalTallGableRoof::cDiagonalTallGableRoof(uint32 id, float* corner0, float* corner1, bool hasEaves)
    : nTSWorld::cDiagonalTallGableRoofType(id, corner0, corner1) {
    mTypeValue = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mValue;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cDiagonalTallGableRoof::~cDiagonalTallGableRoof() { Shutdown(); }

class cDiagonalTallGableRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cDiagonalTallGableRoofType {
public:
    cDiagonalTallGableRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves);
    virtual ~cDiagonalTallGableRoofSnow();
};
cDiagonalTallGableRoofSnow::cDiagonalTallGableRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves)
    : nTSWorld::cDiagonalTallGableRoofType(id, corner0, corner1) {
    mTypeValue = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mValue;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cDiagonalTallGableRoofSnow::~cDiagonalTallGableRoofSnow() { Shutdown(); }

class cDomeRoof : public cBaseSGRoof, public nTSWorld::cDomeRoofType {
public:
    virtual ~cDomeRoof();
};
cDomeRoof::~cDomeRoof() { Shutdown(); }

class cDomeRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cDomeRoofType {
public:
    virtual ~cDomeRoofSnow();
};
cDomeRoofSnow::~cDomeRoofSnow() { Shutdown(); }

class cGableRoof : public cBaseSGRoof, public nTSWorld::cGableRoofType {
public:
    cGableRoof(uint32 id, float* corner0, float* corner1, bool hasEaves, int type);
    virtual ~cGableRoof();
};
cGableRoof::cGableRoof(uint32 id, float* corner0, float* corner1, bool hasEaves, int type)
    : nTSWorld::cGableRoofType(id, corner0, corner1, type) {
    mTypeValue = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mValue;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cGableRoof::~cGableRoof() { Shutdown(); }

class cGableRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cGableRoofType {
public:
    cGableRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves, int type);
    virtual ~cGableRoofSnow();
};
cGableRoofSnow::cGableRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves, int type)
    : nTSWorld::cGableRoofType(id, corner0, corner1, type) {
    mTypeValue = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mValue;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cGableRoofSnow::~cGableRoofSnow() { Shutdown(); }

class cHalfGableRoof : public cBaseSGRoof, public nTSWorld::cHalfGableRoofType {
public:
    cHalfGableRoof(uint32 id, float* corner0, float* corner1, bool hasEaves, int type);
    virtual ~cHalfGableRoof();
};
cHalfGableRoof::cHalfGableRoof(uint32 id, float* corner0, float* corner1, bool hasEaves, int type)
    : nTSWorld::cHalfGableRoofType(id, corner0, corner1, type) {
    mTypeValue = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mValue;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cHalfGableRoof::~cHalfGableRoof() { Shutdown(); }

class cHalfGableRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cHalfGableRoofType {
public:
    cHalfGableRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves, int type);
    virtual ~cHalfGableRoofSnow();
};
cHalfGableRoofSnow::cHalfGableRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves, int type)
    : nTSWorld::cHalfGableRoofType(id, corner0, corner1, type) {
    mTypeValue = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mValue;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cHalfGableRoofSnow::~cHalfGableRoofSnow() { Shutdown(); }

class cHalfHippedRoof : public cBaseSGRoof, public nTSWorld::cHalfHippedRoofType {
public:
    cHalfHippedRoof(uint32 id, float* corner0, float* corner1, bool hasEaves);
    virtual ~cHalfHippedRoof();
};
cHalfHippedRoof::cHalfHippedRoof(uint32 id, float* corner0, float* corner1, bool hasEaves)
    : nTSWorld::cHalfHippedRoofType(id, corner0, corner1) {
    mTypeValue = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mValue;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cHalfHippedRoof::~cHalfHippedRoof() { Shutdown(); }

class cHalfHippedRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cHalfHippedRoofType {
public:
    cHalfHippedRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves);
    virtual ~cHalfHippedRoofSnow();
};
cHalfHippedRoofSnow::cHalfHippedRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves)
    : nTSWorld::cHalfHippedRoofType(id, corner0, corner1) {
    mTypeValue = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mValue;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cHalfHippedRoofSnow::~cHalfHippedRoofSnow() { Shutdown(); }

class cHippedRoof : public cBaseSGRoof, public nTSWorld::cHippedRoofType {
public:
    cHippedRoof(uint32 id, float* corner0, float* corner1, bool hasEaves, int type);
    virtual ~cHippedRoof();
};
cHippedRoof::cHippedRoof(uint32 id, float* corner0, float* corner1, bool hasEaves, int type)
    : nTSWorld::cHippedRoofType(id, corner0, corner1, type) {
    mTypeValue = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mValue;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cHippedRoof::~cHippedRoof() { Shutdown(); }

class cHippedRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cHippedRoofType {
public:
    cHippedRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves, int type);
    virtual ~cHippedRoofSnow();
};
cHippedRoofSnow::cHippedRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves, int type)
    : nTSWorld::cHippedRoofType(id, corner0, corner1, type) {
    mTypeValue = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mValue;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cHippedRoofSnow::~cHippedRoofSnow() { Shutdown(); }

class cMansardRoof : public cBaseSGRoof, public nTSWorld::cMansardRoofType {
public:
    virtual ~cMansardRoof();
};
cMansardRoof::~cMansardRoof() { Shutdown(); }

class cMansardRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cMansardRoofType {
public:
    cMansardRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves);
    virtual ~cMansardRoofSnow();
};
cMansardRoofSnow::cMansardRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves)
    : nTSWorld::cMansardRoofType(id, corner0, corner1) {
    mTypeValue = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mValue;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cMansardRoofSnow::~cMansardRoofSnow() { Shutdown(); }

class cOctogonalRoof : public cBaseSGRoof, public nTSWorld::cOctogonalRoofType {
public:
    virtual ~cOctogonalRoof();
};
cOctogonalRoof::~cOctogonalRoof() { Shutdown(); }

class cOctogonalRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cOctogonalRoofType {
public:
    virtual ~cOctogonalRoofSnow();
};
cOctogonalRoofSnow::~cOctogonalRoofSnow() { Shutdown(); }

class cTallGableRoof : public cBaseSGRoof, public nTSWorld::cTallGableRoofType {
public:
    cTallGableRoof(uint32 id, float* corner0, float* corner1, bool hasEaves);
    virtual ~cTallGableRoof();
};
cTallGableRoof::cTallGableRoof(uint32 id, float* corner0, float* corner1, bool hasEaves)
    : nTSWorld::cTallGableRoofType(id, corner0, corner1) {
    mTypeValue = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mValue;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cTallGableRoof::~cTallGableRoof() { Shutdown(); }

class cTallGableRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cTallGableRoofType {
public:
    cTallGableRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves);
    virtual ~cTallGableRoofSnow();
};
cTallGableRoofSnow::cTallGableRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves)
    : nTSWorld::cTallGableRoofType(id, corner0, corner1) {
    mTypeValue = tWorldSystemPtr::Get()->GetRoofTypeTable()->GetRecord(id)->mValue;
    mHasEaves = hasEaves;
    Roof06();
    RoofType07();
    RoofType06();
}
cTallGableRoofSnow::~cTallGableRoofSnow() { Shutdown(); }

}  // namespace nTSSG
