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
    virtual void Object19(); virtual void Object20(); virtual void Object21(); virtual void Object22();
    virtual void Object23(); virtual void Object24(); virtual void Object25(); virtual void Object26();
    virtual void Object27(); virtual void Object28(); virtual void Object29(); virtual void Object30();
    virtual void Object31(); virtual void Object32(); virtual void Object33(); virtual void Object34();
    virtual void Object35(); virtual void Object36(); virtual void Object37(); virtual void Object38();
    virtual void Object39(); virtual void Object40(); virtual void Object41(); virtual void Object42();
    virtual void Object43(); virtual void Object44(); virtual void Object45(); virtual void Object46();
    virtual short GetID();  // guess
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
    cVariantRef& operator=(cIGZUnknown* other);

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
    virtual ~cTSUserToolUndoableObjectModelSwap();
    virtual uint32 CommitSelf();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool SwapModel(cITSObject* object, short oldModel, short newModel, long cost);

    short GetModel(cITSObject* object);  // guess
    void SetModel(cITSObject* object, short model);  // guess
    void ReverseAll();  // guess

    std::vector<cVariantRef> mSwaps;  // guess
};

// Not matching yet
cTSUserToolUndoableObjectModelSwap::~cTSUserToolUndoableObjectModelSwap() {
}

uint32 cTSUserToolUndoableObjectModelSwap::CommitSelf() {
    ReverseAll();
    mSwaps.clear();
    return 0;
}

void cTSUserToolUndoableObjectModelSwap::ReverseAll() {
    for (std::vector<cVariantRef>::iterator it = mSwaps.begin(); it != mSwaps.end(); ++it) {
        cITSObject* object = it->mObject;
        short oldModel = static_cast<short>(it->mOldModel);
        short currentModel = GetModel(object);
        SetModel(object, oldModel);
        it->mOldModel = currentModel;
    }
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
