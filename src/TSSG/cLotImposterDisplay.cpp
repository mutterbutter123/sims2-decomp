// nTSSG::cLotImposterDisplay: shows the imposters of the neighbouring lots.
// Names are guesses except the class name (RTTI).
#include <map>
#include "cRZAllocator.h"
#include "cRZAutoRefCountAssign.h"
#include "cIGZMessage2.h"
#include "cTSConfigTargets.h"

class cIGZSystemService;

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetService(uint32 service, uint32 interfaceId, void** out);  // guess
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void AddService(cIGZSystemService* service);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

struct cServiceRef {  // guess
    void Release();

    void* mPtr;
};

template <class T, uint32 kService, uint32 kInterface>
class cServicePtr {  // guess
public:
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

class cTSMessageRegistration {  // guess
public:
    cTSMessageRegistration();  // guess
    ~cTSMessageRegistration();
    void Register(cIGZMessageTarget2* target, int flags);    // guess
    void Unregister(cIGZMessageTarget2* target, int flags);  // guess

    uint32 mData[2];  // guess
};

class cIPropService {  // guess
public:
    virtual void Props00(); virtual void Props01(); virtual void Props02(); virtual void Props03();
    virtual void Props04(); virtual void Props05();
    virtual void Unbind(cIGZMessageTarget2* target);  // guess
};
struct cPropServiceRef : public cServiceRef {  // guess
    cPropServiceRef() {
        mPtr = 0;
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(0x0ac1887e, 0x6bb22f38, &mPtr);
    }
    ~cPropServiceRef();
    cIPropService* operator->() const { return (cIPropService*)mPtr; }
};

class cITSApplication {
public:
    virtual void Application00();
    virtual void Application01();
    virtual void Application02();
    virtual void Application03();
    virtual void Application04();
    virtual void Application05();
    virtual void Application06();
    virtual void Application07();
    virtual void Application08();
    virtual void Application09();
    virtual void Application10();
    virtual void Application11();
    virtual void Application12();
    virtual void Application13();
    virtual void Application14();
    virtual void Application15();
    virtual void Application16();
    virtual void Application17();
    virtual void Application18();
    virtual void Application19();
    virtual void Application20();
    virtual void Application21();
    virtual void Application22();
    virtual void Application23();
    virtual void Application24();
    virtual void Application25();
    virtual void Application26();
    virtual void Application27();
    virtual void Application28();
    virtual void Application29();
    virtual void Application30();
    virtual void Application31();
    virtual void Application32();
    virtual class cILotView* GetLotView();  // guess
    virtual void Application34();
    virtual void Application35();
    virtual void Application36();
    virtual void Application37();
    virtual void Application38();
    virtual void Application39();
    virtual void Application40();
    virtual void Application41();
    virtual void Application42();
    virtual void Application43();
    virtual void Application44();
    virtual void Application45();
    virtual void Application46();
    virtual void Application47();
    virtual void Application48();
    virtual void Application49();
    virtual void Application50();
    virtual void Application51();
    virtual void Application52();
    virtual void Application53();
    virtual void Application54();
    virtual void Application55();
    virtual void Application56();
    virtual void Application57();
    virtual void Application58();
    virtual void Application59();
    virtual void Application60();
    virtual void Application61();
    virtual void Application62();
    virtual void Application63();
    virtual void Application64();
    virtual void Application65();
    virtual void Application66();
    virtual void Application67();
    virtual void Application68();
    virtual void Application69();
    virtual void Application70();
    virtual void Application71();
    virtual void Application72();
    virtual float GetSeasonValue(long season);  // guess
};

cITSApplication* GetApplication();

class cILotView : public cIGZUnknown {  // guess
public:
    virtual void View03(); virtual void View04(); virtual void View05(); virtual void View06();
    virtual void View07();
    virtual void Show(cIGZUnknown* object, int flags);  // guess
    virtual void View09();
    virtual void Hide(cIGZUnknown* object, int flags);  // guess
};

class cILotObjectFlags : public cIGZUnknown {  // guess
public:
    virtual void Flags03(); virtual void Flags04(); virtual void Flags05(); virtual void Flags06();
    virtual void Flags07(); virtual void Flags08(); virtual void Flags09(); virtual void Flags10();
    virtual void Flags11(); virtual void Flags12(); virtual void Flags13(); virtual void Flags14();
    virtual void Flags15(); virtual void Flags16(); virtual void Flags17(); virtual void Flags18();
    virtual void Flags19(); virtual void Flags20(); virtual void Flags21(); virtual void Flags22();
    virtual void Flags23();
    virtual bool HasFlag(uint32 flag);  // guess
};

class cILotObject : public cIGZUnknown {  // guess
public:
    virtual void Object03();
    virtual cILotObjectFlags* GetFlags();  // guess
    virtual void Object05(); virtual void Object06(); virtual void Object07(); virtual void Object08();
    virtual void Object09(); virtual void Object10(); virtual void Object11(); virtual void Object12();
    virtual void Object13(); virtual void Object14(); virtual void Object15(); virtual void Object16();
    virtual void Object17(); virtual void Object18(); virtual void Object19(); virtual void Object20();
    virtual void Object21(); virtual void Object22(); virtual void Object23(); virtual void Object24();
    virtual void Object25(); virtual void Object26(); virtual void Object27(); virtual void Object28();
    virtual void Object29(); virtual void Object30(); virtual void Object31();
    virtual int GetKind();  // guess
};

class cIFence : public cIGZUnknown {};  // guess

class cITSFenceWorld : public cIGZUnknown {  // guess
public:
    virtual void Fences03(); virtual void Fences04(); virtual void Fences05(); virtual void Fences06();
    virtual void Fences07(); virtual void Fences08(); virtual void Fences09();
    virtual void Remove(cIFence* fence, int level);  // guess
    virtual void Fences11(); virtual void Fences12(); virtual void Fences13(); virtual void Fences14();
    virtual void Fences15(); virtual void Fences16(); virtual void Fences17(); virtual int GetLotId();  // guess
    virtual int GetFirstLevel();  // guess
    virtual int GetLastLevel();   // guess
};

class cITSFenceWorldSource : public cIGZUnknown {  // guess
public:
    virtual void Source03(); virtual void Source04(); virtual void Source05(); virtual void Source06();
    virtual void Source07(); virtual void Source08(); virtual void Source09(); virtual void Source10();
    virtual void Source11(); virtual void Source12(); virtual void Source13(); virtual void Source14();
    virtual void Source15(); virtual void Source16(); virtual void Source17(); virtual void Source18();
    virtual void Source19(); virtual void Source20(); virtual void Source21(); virtual void Source22();
    virtual void Source23(); virtual void Source24(); virtual void Source25(); virtual void Source26();
    virtual void Source27(); virtual void Source28(); virtual void Source29(); virtual void Source30();
    virtual void Source31(); virtual void Source32();
    virtual cITSFenceWorld* GetFenceWorld();  // guess
};

class cITSSimSystem : public cIGZUnknown {};  // guess

typedef cServicePtr<cITSSimSystem, 0x9a353ce8, 0xfa353cdb> tSimSystemPtr;

namespace nTSSG {

struct cLotImposterEntry {  // guess
    cLotImposterEntry& operator=(const cLotImposterEntry& other);  // guess

    int mUnknown00;  // guess
};

typedef std::map<long, cLotImposterEntry, std::less<long>,
                 cRZAllocator<std::pair<const long, cLotImposterEntry> > > tLotImposterMap;  // guess

class cILotImposterDisplay : public cIGZUnknown {  // guess
public:
    virtual bool Init();      // guess
    virtual bool Shutdown();  // guess
    virtual void Display05();
    virtual void Display06();
    virtual void SetShown(bool shown);  // guess
    virtual void Refresh();             // guess
    virtual void SetLot(int lot);       // guess
    virtual void Display10();
    virtual bool FindLot(long lot, cLotImposterEntry* out);  // guess
    virtual bool IsDrawnKind(cILotObject* object);           // guess
};

class cLotImposterDisplay : public cRZUnknown, public cILotImposterDisplay, public cIGZMessageTarget2 {
public:
    virtual ~cLotImposterDisplay();
    virtual bool Shutdown();
    virtual void SetShown(bool shown);
    virtual void Refresh();
    virtual bool FindLot(long lot, cLotImposterEntry* out);
    virtual bool IsDrawnKind(cILotObject* object);

    void Clear();  // guess

    bool mReady;                                 // guess
    tLotImposterMap mLots;                       // guess
    tLotImposterMap mUnknown1c;                  // guess
    bool mShown;                                 // guess
    cTSMessageRegistration mRegistration;        // guess
    int mUnknown30[7];                           // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown4c;     // guess
    cRZAutoRefCount<cIGZUnknown> mScene;         // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown54;     // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown58;     // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown5c;     // guess
};

// Not matching yet
cLotImposterDisplay::~cLotImposterDisplay() {
    Shutdown();
}

bool cLotImposterDisplay::Shutdown() {
    if (mReady) {
        mRegistration.Unregister(this, 0);
        Clear();
        mUnknown5c = 0;
        mUnknown58 = 0;
        mUnknown54 = 0;
        mReady = false;
        cPropServiceRef props;
        props->Unbind(this);
    }
    return true;
}

void cLotImposterDisplay::SetShown(bool shown) {
    if (mShown != shown) {
        mShown = shown;
        if (mScene) {
            cILotView* view = GetApplication()->GetLotView();
            if (mShown) {
                view->Show(mScene, 0);
            } else {
                view->Hide(mScene, 0);
            }
        }
    }
}

void cLotImposterDisplay::Refresh() {
    int lot = reinterpret_cast<cITSFenceWorldSource*>(tSimSystemPtr::Get())->GetFenceWorld()->GetLotId();
    SetLot(lot);
}

bool cLotImposterDisplay::IsDrawnKind(cILotObject* object) {
    if (!object->GetFlags()->HasFlag(0x10)) {
        return true;
    }
    int kind = object->GetKind();
    switch (kind) {
    case 7:
    case 9:
    case 10:
        return true;
    }
    return false;
}

}  // namespace nTSSG
