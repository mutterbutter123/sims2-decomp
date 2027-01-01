// nTSSG::cLotImposterManager: draws the lots of the neighborhood that are not loaded.
#include "cRZAutoRefCountAssign.h"
#include "cRZString.h"
#include "cIGZMessage2.h"

class cTSMessageRegistration {  // guess
public:
    cTSMessageRegistration();  // guess
    ~cTSMessageRegistration();
    void Register(cIGZMessageTarget2* target, int flags);    // guess
    void Unregister(cIGZMessageTarget2* target, int flags);  // guess

    uint32 mData[2];  // guess
};

class cITSLotQuery : public cIGZUnknown {};  // guess

cITSLotQuery* GetCurrentLot();  // guess

class cIGZMessage2Standard : public cIGZMessage2 {  // guess
public:
    virtual void Standard05(); virtual void Standard06(); virtual void Standard07(); virtual void Standard08();
    virtual int GetLevel();  // guess
    virtual void Standard10(); virtual void Standard11(); virtual void Standard12();
    virtual bool GetBool();  // guess
    virtual void Standard14(); virtual void Standard15(); virtual void Standard16(); virtual void Standard17();
    virtual void Standard18();
    virtual int GetViewMode();  // guess
    virtual void Standard20(); virtual void Standard21(); virtual void Standard22(); virtual void Standard23();
    virtual int GetCutLevel();  // guess
};

class cLotImposterDefinitions {  // guess
public:
    void Clear();  // guess

    uint32 mData[3];  // guess
};

// guess: the lot the imposter manager mirrors; only the name slot (0x4c) is used here.
class cITSLotImposterSource : public cIGZUnknown {
public:
    virtual void Source03(); virtual void Source04(); virtual void Source05(); virtual void Source06();
    virtual void Source07(); virtual void Source08(); virtual void Source09(); virtual void Source10();
    virtual void Source11(); virtual void Source12(); virtual void Source13(); virtual void Source14();
    virtual void Source15(); virtual void Source16(); virtual void Source17(); virtual void Source18();
    virtual const cIGZString* GetName();  // guess: offset 0x4c
};

// guess: the shared services; only the current-lot slot (0x24) is used here.
class cITSGlobals : public cIGZUnknown {
public:
    virtual void Globals03(); virtual void Globals04(); virtual void Globals05(); virtual void Globals06();
    virtual void Globals07(); virtual void Globals08();
    virtual cITSLotImposterSource* GetCurrentLot();  // guess: offset 0x24
};

cITSGlobals* GetTSGlobals();

namespace nTSSG {

class cILotImposterManager : public cIGZUnknown {};  // guess

class cLotImposterManager : public cILotImposterManager, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();      // guess
    virtual bool Shutdown();  // guess
    virtual void Generate();  // guess
    virtual void LoadNamedLot(const char* text);  // guess
    virtual void Slot07();
    virtual ~cLotImposterManager();
    virtual void LoadCurrentLot();  // guess
    virtual bool DoMessage(cIGZMessage2* message);
    cLotImposterManager();
    static cLotImposterManager* Create();  // guess

    void Load(const cRZString& name);          // guess
    bool GetCurrentLotName(cRZString& name);   // guess
    void CreateResources();                    // guess
    void ReleaseSlices();                      // guess
    void ReleaseMaterials();                   // guess

    bool mInitialized;                        // 0x08 guess
    uint32 mRefCount;                         // 0x0c guess
    cTSMessageRegistration mRegistration;     // 0x10 guess
    cRZAutoRefCount<cITSLotQuery> mLot;       // 0x18 guess
    char mUnknown1c[0x157];                   // guess
    bool mGenerateOnMessage;                  // 0x173 guess
    char mUnknown174[0x18];                   // guess
    cLotImposterDefinitions mDefinitions;     // 0x18c guess
    char mUnknown198[0x2c];                   // guess
};

// Not matching yet
cLotImposterManager::~cLotImposterManager() {}

bool cLotImposterManager::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        AddRef();
        return true;
    case 1:
    case 0xbc4a393:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cLotImposterManager::Init() {
    if (!mInitialized) {
        mInitialized = true;
        mRegistration.Register(this, 0);
        mLot = GetCurrentLot();
        CreateResources();
        return true;
    }
    return false;
}

bool cLotImposterManager::Shutdown() {
    if (mInitialized) {
        mInitialized = false;
        mRegistration.Unregister(this, 0);
        mDefinitions.Clear();
        ReleaseSlices();
        ReleaseMaterials();
        mLot = 0;
        return true;
    }
    return false;
}

bool cLotImposterManager::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    message->QueryInterface(0x65297976, (void**)standard.AsPPObj());
    if (message->GetType() != 0xdc) return false;
    if (mGenerateOnMessage) Generate();
    return true;
}

void cLotImposterManager::LoadCurrentLot() {
    cRZString name;
    if (GetCurrentLotName(name)) Load(name);
}

void cLotImposterManager::LoadNamedLot(const char* text) {
    cRZString name(text);
    Load(name);
}

bool cLotImposterManager::GetCurrentLotName(cRZString& name) {
    cITSLotImposterSource* lot = GetTSGlobals()->GetCurrentLot();
    if (lot) {
        name.Copy(*lot->GetName());
        return true;
    }
    return false;
}

}  // namespace nTSSG
