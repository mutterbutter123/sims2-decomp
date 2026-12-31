// Constructors and destructors of the neighborhood's roof classes. Class names are from RTTI.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cRZUnknown : public cIGZUnknown {
public:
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

    cRZAutoRefCount<cIRoofResource> mResource;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown0c;    // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown10;    // guess
};

class cBaseSGRoofSnow : public cBaseSGRoof {
public:
    cBaseSGRoofSnow();
};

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
