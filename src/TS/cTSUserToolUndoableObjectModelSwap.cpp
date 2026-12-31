// cTSUserToolUndoableObjectModelSwap: undoable step that swaps object models.
#include "IGZUnknown.h"
#include <vector>

class cIGZMessage2 : public cIGZUnknown {
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSObject : public cIGZUnknown {
public:
    virtual void Object03(); virtual void Object04(); virtual void Object05(); virtual void Object06();
    virtual void Object07(); virtual void Object08(); virtual void Object09(); virtual void Object10();
    virtual void Object11(); virtual void Object12(); virtual void Object13(); virtual void Object14();
    virtual void Object15(); virtual void Object16(); virtual void Object17(); virtual void Object18();
    virtual short Object19(int value); virtual void Object20(); virtual void Object21(); virtual void Object22();
    virtual void Object23(); virtual void Object24(); virtual void Object25(); virtual void Object26();
    virtual void Object27(); virtual void Object28(); virtual void Object29(); virtual void Object30();
    virtual void Object31(); virtual void Object32(); virtual void Object33(); virtual void Object34();
    virtual void Object35(); virtual void Object36(); virtual void Object37(); virtual void Object38();
    virtual void Object39(); virtual void Object40(); virtual void Object41(); virtual void Object42();
    virtual void Object43(); virtual void Object44(); virtual void Object45(); virtual void Object46();
    virtual short GetID();  // guess
    virtual void Object48(); virtual void Object49(); virtual void Object50(); virtual void Object51(); virtual void Object52();
    virtual void Object53(); virtual void Object54(); virtual void Object55(); virtual void Object56(); virtual void Object57();
    virtual void Object58(); virtual void Object59(); virtual void Object60(); virtual void Object61(); virtual void Object62();
    virtual void Object63(); virtual void Object64(); virtual void Object65(); virtual void Object66(); virtual void Object67();
    virtual void Object68(); virtual void Object69(); virtual void Object70(); virtual void Object71(); virtual void Object72();
    virtual void Object73(); virtual void Object74(); virtual void Object75(); virtual void Object76(); virtual void Object77();
    virtual void Object78(); virtual void Object79(); virtual void Object80(); virtual void Object81(); virtual void Object82();
    virtual void Object83(); virtual void Object84(); virtual void Object85(); virtual void Object86(); virtual void Object87();
    virtual void Object88(); virtual void Object89(); virtual void Object90(); virtual void Object91(); virtual void Object92();
    virtual void Object93(); virtual void Object94(); virtual void Object95(); virtual void Object96(); virtual void Object97();
    virtual void Object98(); virtual void Object99(); virtual void Object100(); virtual void Object101(); virtual void Object102();
    virtual void Object103(); virtual void Object104(); virtual void Object105(); virtual void Object106(); virtual void Object107();
    virtual void Object108(); virtual void Object109(); virtual void Object110(); virtual void Object111(); virtual void Object112();
    virtual void Object113(); virtual void Object114(); virtual void Object115(); virtual void Object116(); virtual void Object117();
    virtual void Object118(); virtual void Object119(); virtual void Object120(); virtual void Object121(); virtual void Object122();
    virtual void Object123(); virtual void Object124(); virtual void Object125(); virtual void Object126(); virtual void Object127();
    virtual void Object128(); virtual void Object129(); virtual void Object130(); virtual void Object131(); virtual void Object132();
    virtual void Object133(); virtual void Object134(); virtual void Object135(); virtual void Object136(); virtual void Object137();
    virtual void Object138(); virtual void Object139(); virtual void Object140(); virtual void Object141(); virtual void Object142();
    virtual void Object143(); virtual void Object144(); virtual void Object145(); virtual void Object146(); virtual void Object147();
    virtual void Object148(); virtual void Object149(); virtual void Object150(); virtual void Object151(); virtual void Object152();
    virtual void Object153(); virtual void Object154(); virtual void Object155(); virtual void Object156(); virtual void Object157();
    virtual void Object158(); virtual void Object159(); virtual void Object160(); virtual void Object161(); virtual void Object162();
    virtual void Object163(); virtual void Object164(); virtual void Object165(); virtual void Object166(); virtual void Object167();
    virtual void Object168(); virtual void Object169(); virtual void Object170(); virtual void Object171(); virtual void Object172();
    virtual void Object173(); virtual void Object174(); virtual void Object175(); virtual void Object176(); virtual void Object177();
    virtual void Object178(); virtual void Object179(); virtual void Object180(); virtual void Object181(); virtual void Object182();
    virtual void Object183(); virtual void Object184(); virtual void Object185(); virtual void Object186(); virtual void Object187();
    virtual void Object188(); virtual void Object189(); virtual void Object190(); virtual void Object191(); virtual void Object192();
    virtual void Object193(); virtual void Object194(); virtual void Object195(); virtual void Object196(); virtual void Object197();
    virtual void Object198(); virtual void Object199(); virtual void Object200(); virtual void Object201(); virtual void Object202();
    virtual void Object203(); virtual void Object204(); virtual void Object205(); virtual void Object206(); virtual void Object207();
    virtual void Object208(); virtual void Object209(); virtual void Object210(); virtual void Object211(); virtual void Object212();
    virtual void Object213(); virtual void Object214(); virtual void Object215(); virtual void Object216(); virtual void Object217();
    virtual void Object218(); virtual void Object219(); virtual void Object220(); virtual void Object221(); virtual void Object222();
    virtual void Object223(); virtual void Object224(); virtual void Object225(); virtual void Object226(); virtual void Object227();
    virtual void Object228(); virtual void Object229(); virtual void Object230(); virtual void Object231(); virtual void Object232();
    virtual void Object233(); virtual void Object234(); virtual void Object235(); virtual void Object236(); virtual void Object237();
    virtual void Object238(int a, short model, const void* data, int c, int d);  // guess
};

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
    virtual void Message05(); virtual void Message06(); virtual void Message07(); virtual void Message08();
    virtual long GetData1();  // guess
};

class cITSUserToolUndoable : public cIGZUnknown {
public:
    virtual bool Init() = 0;  // guess
    virtual bool Shutdown() = 0;  // guess
    virtual long CommitIt() = 0;  // guess
    virtual long UndoIt() = 0;  // guess
    virtual long RedoIt() = 0;  // guess
    virtual long ResetIt() = 0;  // guess
    virtual void SetCost(long cost) = 0;  // guess
    virtual bool NoCharge() = 0;  // guess
    virtual void Undoable11() = 0;
    virtual long Cost() = 0;  // guess
    virtual long TotalCost() = 0;  // guess
    virtual void Undoable14() = 0;
    virtual void Undoable15() = 0;
    virtual void Undoable16() = 0;
    virtual void Undoable17() = 0;
};

class cTSUserToolUndoable : public cITSUserToolUndoable, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual long CommitIt();
    virtual long UndoIt();
    virtual long RedoIt();
    virtual long ResetIt();
    virtual void SetCost(long cost);
    virtual bool NoCharge();
    virtual void Undoable11();
    virtual long Cost();
    virtual long TotalCost();
    virtual void Undoable14();
    virtual void Undoable15();
    virtual void Undoable16();
    virtual void Undoable17();
    virtual ~cTSUserToolUndoable();
    virtual void PostUndoMessage(uint32 source);  // guess
    virtual long ResetSelf();   // guess
    virtual long UndoSelf();    // guess
    virtual long RedoSelf();    // guess
    virtual uint32 CommitSelf();  // guess
    virtual void AdjustFunds(long amount);  // guess

    unsigned char mUnknown08[0x4c];  // guess
};

class cVariantRef {  // guess
public:
    // Not matching yet
    cVariantRef() : mObject(0), mOldModel(-1) {}
    // Not matching yet
    ~cVariantRef() {
        if (mObject) mObject->Release();
    }

    cITSObject* mObject;  // guess
    int mOldModel;        // guess
};

template <class T>
class cRefHolder {  // guess
public:
    // Not matching yet
    cRefHolder(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    // Not matching yet
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    // Not matching yet
    T* operator->() const { return mPtr; }
    // Not matching yet
    operator T*() const { return mPtr; }
    // Not matching yet
    void** AsPPVoid() { return (void**)&mPtr; }

    T* mPtr;
};

class cTSUserToolUndoableObjectModelSwap : public cTSUserToolUndoable {
public:
    static cTSUserToolUndoableObjectModelSwap* Create();  // guess
    virtual ~cTSUserToolUndoableObjectModelSwap();
    virtual uint32 CommitSelf();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool SwapModel(cITSObject* object, short oldModel, short newModel, long cost);
    virtual long UndoSelf();  // guess

    short GetModel(cITSObject* object);  // guess
    void SetModel(cITSObject* object, short model);  // guess
    void ReverseAll();  // guess

    std::vector<cVariantRef> mSwaps;  // guess
};

// Not matching yet
cTSUserToolUndoableObjectModelSwap::~cTSUserToolUndoableObjectModelSwap() {
}

// Not matching yet
uint32 cTSUserToolUndoableObjectModelSwap::CommitSelf() {
    ReverseAll();
    mSwaps.clear();
    return 0;
}

long cTSUserToolUndoableObjectModelSwap::UndoSelf() {
    ReverseAll();
    return 0;
}

// Not matching yet
cTSUserToolUndoableObjectModelSwap* cTSUserToolUndoableObjectModelSwap::Create() {
    cTSUserToolUndoableObjectModelSwap* result = new cTSUserToolUndoableObjectModelSwap();
    return result;
}

short cTSUserToolUndoableObjectModelSwap::GetModel(cITSObject* object) {
    object->Object238(0x30, object->GetID(), 0, 0, 0);
    return object->Object19(0);
}

void cTSUserToolUndoableObjectModelSwap::SetModel(cITSObject* object, short model) {
    // Writes the model into the object via its Object238 message.
    struct Local {  // guess
        short value;
        short first;
        short second;
        short third;
    } local;
    local.value = model;
    local.first = 0;
    local.second = 0;
    local.third = 0;
    object->Object238(0x2f, object->GetID(), &local, 0, 0);
}

// Not matching yet
void cTSUserToolUndoableObjectModelSwap::ReverseAll() {
    for (std::vector<cVariantRef>::iterator it = mSwaps.begin(); it != mSwaps.end(); ++it) {
        cITSObject* object = it->mObject;
        short oldModel = static_cast<short>(it->mOldModel);
        short currentModel = GetModel(object);
        SetModel(object, oldModel);
        it->mOldModel = currentModel;
    }
}

// Not matching yet
bool cTSUserToolUndoableObjectModelSwap::SwapModel(cITSObject* object, short oldModel, short newModel, long cost) {
    if (!object) return false;
    if (oldModel < 0) return false;
    if (newModel < 0) return false;
    SetModel(object, newModel);
    cVariantRef local;
    local.mObject = object;
    local.mOldModel = oldModel;
    mSwaps.push_back(local);
    SetCost(Cost() + cost);
    return true;
}

bool cTSUserToolUndoableObjectModelSwap::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    cRefHolder<cIGZMessage2Standard> standard;
    if (!message->QueryInterface(0x65297976, standard.AsPPVoid())) return false;
    if (standard->GetType() == 0x82) {
        long id = standard->GetData1();
        for (std::vector<cVariantRef>::iterator it = mSwaps.begin(); it != mSwaps.end(); ++it) {
            if (id == it->mObject->GetID()) {
                mSwaps.erase(it);
                break;
            }
        }
    }
    return true;
}
