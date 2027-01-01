// The glass gable roof. Its interfaces and bases are declared as in cTSSGRoofDtors.cpp.
#include "IGZUnknown.h"
#include "cRZAutoRefCountAssign.h"
#include "cRZString.h"

class cRZUnknown : public cIGZUnknown {
public:
    cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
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
    virtual bool GetService(uint32 serviceId, uint32 interfaceId, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

class cServiceRef {  // guess
public:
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
    virtual void Object43(); virtual void Object44(); virtual void Object45();
    virtual void Object46(cIGZUnknown* mesh);  // guess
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

class cTSScene {  // guess
public:
    virtual void Scene00(); virtual void Scene01(); virtual void Scene02(); virtual void Scene03();
    virtual void Scene04(); virtual void Scene05(); virtual void Scene06(); virtual void Scene07();
    virtual void Scene08(); virtual void Scene09(); virtual void Scene10();
    virtual void Attach(cIGZUnknown* object, cIGZUnknown* mesh);  // guess
};

cTSScene* GetScene();

class cIRoofMesh : public cIGZUnknown {  // guess
public:
    virtual void Mesh03(); virtual void Mesh04(); virtual void Mesh05(); virtual void Mesh06();
    virtual void Mesh07(); virtual void Mesh08(); virtual void Mesh09(); virtual void Mesh10();
    virtual void Mesh11(); virtual void Mesh12(); virtual void Mesh13(); virtual void Mesh14();
    virtual void Mesh15(); virtual void Mesh16(); virtual void Mesh17(); virtual void Mesh18();
    virtual void Mesh19(); virtual void Mesh20(); virtual void Mesh21(); virtual void Mesh22();
    virtual void Mesh23(); virtual void Mesh24(); virtual void Mesh25(); virtual void Mesh26();
    virtual void Mesh27(); virtual void Mesh28();
    virtual void SetFlags(uint32 flags, int value);  // guess, slot 29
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

class cGableRoof : public cBaseSGRoof, public nTSWorld::cGableRoofType {
public:
    cGableRoof(uint32 id, float* corner0, float* corner1, bool hasEaves, int type);
    virtual ~cGableRoof();
};

class cGlassGableRoof : public cGableRoof {  // guess: base class
public:
    virtual ~cGlassGableRoof();
    virtual void Roof19();
    virtual void BindMesh();

    void BuildGlass();  // guess

    char mPad48[0x1c];                       // guess
    cRZAutoRefCount<cIRoofMesh> mMesh;       // +0x64, guess
    cRZAutoRefCount<cIGZUnknown> mUnknown68;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown6c;  // guess
    uint32 mUnknown70;                       // guess
    uint32 mUnknown74;                       // guess
    cRZString mName;                         // +0x78, guess
};

cGlassGableRoof::~cGlassGableRoof() {}

void cGlassGableRoof::Roof19() {
    Shutdown();
    const cRoofInfo* info = GetInfo();
    cRZAutoRefCount<cIRoofLotObject> object = tSimSystemPtr::Get()->GetObjects()->GetObject(info->mObjectId);
    cITSResourceFactory* factory = GetResourceFactory();
    mMesh = 0;
    factory->CreateInstance(0x65245517, 0xa516cd10, (void**)mMesh.AsPPObj());
    mUnknown70 = 0;
    BuildGlass();
    GetScene()->Attach(object, mMesh);
    mMesh->SetFlags(0x18, 1);
}

void cGlassGableRoof::BindMesh() {
    const cRoofInfo* info = GetInfo();
    cRZAutoRefCount<cIRoofLotObject> object = tSimSystemPtr::Get()->GetObjects()->GetObject(info->mObjectId);
    if (object) object->Object46(mMesh);
}

}  // namespace nTSSG
