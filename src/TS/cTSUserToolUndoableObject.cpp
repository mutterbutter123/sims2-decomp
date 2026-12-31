// cTSUserToolUndoableObject: the undoable step that creates, moves or removes an object.
#include "IGZUnknown.h"
#include <vector>
#include "cRZAutoRefCount.h"

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void Object03();
    virtual void Object04();
    virtual void Object05();
    virtual void Object06();
    virtual void Object07();
    virtual void Object08();
    virtual void Object09();
    virtual void Object10();
    virtual void Object11();
    virtual void Object12();
    virtual short Object13(short index);  // guess
    virtual void Object14(short index, short value);  // guess
    virtual void Object15();
    virtual void Object16();
    virtual void Object17();
    virtual void Object18();
    virtual void Object19();
    virtual void Object20();
    virtual void Object21();
    virtual void Object22();
    virtual void Object23();
    virtual void Object24();
    virtual void Object25();
    virtual void Object26();
    virtual void Object27();
    virtual void Object28();
    virtual void Object29();
    virtual void Object30();
    virtual void Object31(long value);  // guess
    virtual long Object32();  // guess
    virtual void Object33();
    virtual void Object34();
    virtual void Object35();
    virtual void Object36();
    virtual void Object37();
    virtual void Object38();
    virtual void Object39();
    virtual void Object40();
    virtual void Object41();
    virtual void Object42();
    virtual void Object43();
    virtual void Object44();
    virtual void Object45();
    virtual void Object46();
    virtual short GetID();  // guess
    virtual void Object48(); virtual void Object49(); virtual void Object50();
    virtual void Object51(); virtual void Object52(); virtual void Object53();
    virtual void Object54(); virtual void Object55(); virtual void Object56();
    virtual void Object57(); virtual void Object58(); virtual void Object59();
    virtual void Object60(); virtual void Object61(); virtual void Object62();
    virtual void Object63(); virtual void Object64(); virtual void Object65();
    virtual void Object66(); virtual void Object67(); virtual void Object68();
    virtual void Object69(); virtual void Object70(); virtual void Object71();
    virtual void Object72(); virtual void Object73(); virtual void Object74();
    virtual void Object75(); virtual void Object76(); virtual void Object77();
    virtual void Object78(); virtual void Object79(); virtual void Object80();
    virtual void Object81(); virtual void Object82(); virtual void Object83();
    virtual void Object84(); virtual void Object85(); virtual void Object86();
    virtual void Object87(); virtual void Object88(); virtual void Object89();
    virtual void Object90(); virtual void Object91(); virtual void Object92();
    virtual void Object93(); virtual void Object94(); virtual void Object95();
    virtual void Object96(); virtual void Object97(); virtual void Object98();
    virtual void Object99(); virtual void Object100(); virtual void Object101();
    virtual void Object102(); virtual void Object103(); virtual bool Object104();  // guess
    virtual void Object105(); virtual void Object106(); virtual void Object107();
    virtual void Object108(); virtual void Object109(); virtual void Object110();
    virtual void Object111(); virtual void Object112(); virtual void Object113();
    virtual void Object114(); virtual void Object115(); virtual void Object116();
    virtual void Object117(); virtual void Object118(); virtual void Object119();
    virtual void Object120(); virtual void Object121(); virtual void Object122();
    virtual void Object123(); virtual void Object124(); virtual void Object125();
    virtual void Object126(); virtual void Object127(); virtual void Object128();
    virtual void Object129(); virtual void Object130(); virtual void Object131();
    virtual void Object132(); virtual void Object133(); virtual void Object134();
    virtual void Object135(); virtual void Object136(); virtual void Object137();
    virtual void Object138(); virtual void Object139(); virtual void Object140();
    virtual void Object141(); virtual void Object142(); virtual void Object143();
    virtual void Object144(); virtual void Object145(); virtual void Object146();
    virtual void Object147(); virtual void Object148(); virtual void Object149();
    virtual void Object150(); virtual void Object151(); virtual void Object152();
    virtual void Object153(); virtual void Object154(); virtual void Object155();
    virtual void Object156(); virtual void Object157(); virtual void Object158();
    virtual void Object159(); virtual void Object160(); virtual void Object161();
    virtual void Object162(); virtual void Object163(); virtual void Object164();
    virtual void Object165(); virtual void Object166(); virtual void Object167();
    virtual void Object168(); virtual void Object169(); virtual void Object170();
    virtual void Object171(); virtual void Object172(); virtual void Object173();
    virtual void Object174(); virtual void Object175(); virtual void Object176();
    virtual void Object177(); virtual void Object178(); virtual void Object179();
    virtual void OnCreate();  // guess
};

class cITSSimView : public cIGZUnknown {  // guess
public:
    virtual void View03();
    virtual void View04();
    virtual void View05();
    virtual cITSSimView* View06();  // guess
    virtual cITSSimView* View07();  // guess
    virtual void View08();
    virtual void View09();
    virtual void View10();
    virtual cITSObject* View11();  // guess
};

class cViewHolder {  // guess
public:
    // Not matching yet
    cViewHolder() : mPtr(0) {}
    // Not matching yet
    ~cViewHolder() {
        if (mPtr) mPtr->Release();
    }
    // Not matching yet
    cViewHolder& operator=(cITSSimView* other);
    // Not matching yet
    cITSSimView* operator->() const { return mPtr; }
    // Not matching yet
    operator cITSSimView*() const { return mPtr; }
    cITSSimView* mPtr;
};

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
    virtual void Message05(); virtual void Message06(); virtual void Message07(); virtual void Message08();
    virtual long GetData1();  // guess
};
class cTSPersonGlobals {  // guess
public:
    virtual void Globals00();
    virtual void Globals01();
    virtual void Globals02();
    virtual void Globals03();
    virtual void Globals04();
    virtual void Globals05();
    virtual void Globals06();
    virtual void Globals07();
    virtual void Globals08();
    virtual void Globals09();
    virtual void Globals10();
    virtual void Globals11();
    virtual void Globals12();
    virtual void Globals13();
    virtual void Globals14();
    virtual void Globals15();
    virtual void Globals16();
    virtual void Globals17();
    virtual void Globals18();
    virtual void Globals19();
    virtual void Suspend();  // guess
    virtual void Resume();   // guess
};
cTSPersonGlobals* GetPersonGlobals();
class cTSSimulatorMode {  // guess
public:
    virtual void Mode00();
    virtual void Mode01();
    virtual void Mode02();
    virtual void Mode03();
    virtual void Mode04();
    virtual void Mode05();
    virtual void Mode06();
    virtual void Mode07();
    virtual void Mode08();
    virtual void Mode09();
    virtual void Mode10();
    virtual void Mode11();
    virtual void Mode12();
    virtual void Mode13();
    virtual void Mode14();
    virtual void Mode15();
    virtual void Mode16();
    virtual void Mode17();
    virtual void Mode18();
    virtual void Mode19();
    virtual void Mode20();
    virtual void Mode21();
    virtual void Mode22();
    virtual int GetMode();  // guess
};
cTSSimulatorMode* GetSimulatorMode();
class cITSSelectorSystem : public cIGZUnknown {  // guess
public:
    virtual void Selector03();
    virtual void Selector04();
    virtual void Selector05();
    virtual void Selector06();
    virtual void Selector07();
    virtual void Selector08();
    virtual void Selector09();
    virtual void Selector10();
    virtual void Selector11();
    virtual void Selector12();
    virtual void Selector13();
    virtual void Selector14();
    virtual void Selector15();
    virtual void Selector16();
    virtual void Selector17(short id);  // guess
};
class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void Hood03();
    virtual void Hood04();
    virtual void Hood05();
    virtual void Hood06();
    virtual void Hood07();
    virtual void Hood08();
    virtual void Hood09();
    virtual void Hood10();
    virtual void Hood11();
    virtual void Hood12();
    virtual void Hood13();
    virtual void Hood14();
    virtual void Hood15();
    virtual void Hood16();
    virtual void Hood17();
    virtual void Hood18();
    virtual void Hood19();
    virtual void Hood20();
    virtual void Hood21();
    virtual void Hood22();
    virtual void Hood23();
    virtual void Hood24();
    virtual void Hood25();
    virtual cITSSelectorSystem* Unknown26();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

bool IsStairs(cITSObject* object);
bool IsElevator(cITSObject* object);
void UpdateStairs(cITSObject* object, bool removed);  // guess
void AddElevator(cITSObject* object);                 // guess
void RemoveElevator(cITSObject* object);              // guess
void UpdatePlacedObject(cITSObject* object);          // guess
void NotifyObjectChange(cITSObject* object, long mode);  // guess
void UpdatePlacedLighting(cITSObject* object);        // guess

template <class T>
class cRefHolder {  // guess
public:
    // Not matching yet
    cRefHolder(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    // Not matching yet
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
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

class cIGZMessage2 : public cIGZUnknown {
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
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

class cTSUserToolUndoableObject;
struct tDirection;
struct cTSLocation;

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
    virtual long CommitSelf();  // guess
    virtual long UndoSelf();  // guess
    virtual long RedoSelf();  // guess
    virtual long ResetSelf();  // guess
    virtual void AdjustFunds(long amount);  // guess
    virtual bool DoMessage(cIGZMessage2* message);

    int mUnknown08[10];  // guess
    std::vector<cRefHolder<cTSUserToolUndoableObject>> mLinkedObjects;  // guess
    int mUnknown3C[6];  // guess
};


class cTSUserToolUndoableObject : public cTSUserToolUndoable {
public:
    cTSUserToolUndoableObject();
    virtual ~cTSUserToolUndoableObject();
    virtual bool Shutdown();
    virtual long CommitSelf();
    virtual long ResetSelf();
    virtual bool DoMessage(cIGZMessage2* message);

    void SetHideWhenWallDown(cITSObject* object, bool value);  // guess
    void UpdateSupport();                                      // guess
    void UpdateLighting();                                     // guess
    void UpdateSupportInfo(bool value);                        // guess
    void ToggleChange(bool value);                             // guess
    void RemoveHeldObject();                                   // guess

    void LinkObject(cTSUserToolUndoableObject* object);  // guess
    bool CreateObject(uint32 id);  // guess
    bool TryCreate(uint32 id);  // guess
    void SetPosition(const cTSLocation& location, float angle);  // guess
    bool TrySetPosition(const cTSLocation& location, float angle);  // guess
    void Orient(const tDirection& direction);  // guess
    bool TryOrient(const tDirection& direction);  // guess

    long mMode;                                // guess
    long mCostValue;                           // guess
    cRZAutoRefCount<cITSObject> mObject;       // guess
    int mUnknown60[4];
    cRZAutoRefCount<cIGZUnknown> mUnknown70;  // guess
    int mUnknown74[2];                         // guess
    bool mbUnknown7C;                          // guess
    bool mbUnknown7D;                          // guess
    bool mbSkipUpdate;                         // guess
};

cTSUserToolUndoableObject::cTSUserToolUndoableObject() {  // guess
}

bool cTSUserToolUndoableObject::Shutdown() {
    if (mMode == 2) RemoveHeldObject();
    return cTSUserToolUndoable::Shutdown();
}

void cTSUserToolUndoableObject::SetHideWhenWallDown(cITSObject* object, bool value) {
    if (object) {
        long flag = value ? 1 : -2;
        if (object->Object104()) {
            cViewHolder holder;
            object->QueryInterface(0x5a6216f6, (void**)&holder.mPtr);
            holder = holder->View06();
            while (holder) {
                cITSObject* first = holder->View11();
                cITSObject* second = holder->View11();
                second->Object31(first->Object32() | flag);
                holder = holder->View07();
            }
        } else {
            object->Object31(object->Object32() | flag);
        }
    }
}

void cTSUserToolUndoableObject::UpdateLighting() {
    if (mbUnknown7C && mObject) {
        short value = mObject->Object13(8);
        mObject->Object14(8, value | 0x400);
    }
}

void cTSUserToolUndoableObject::RemoveHeldObject() {
    if (mObject) {
        int id = mObject->GetID();
        mObject = 0;
        cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
        if (system) {
            cITSSelectorSystem* selectorSystem = system->Unknown26();
            if (selectorSystem) selectorSystem->Selector17(id);
        }
    }
}

// Not matching yet
long cTSUserToolUndoableObject::CommitSelf() {
    if (mObject) {
        SetHideWhenWallDown(mObject, false);
        UpdateSupport();
        UpdateLighting();
        if (mMode == 3 || mMode == 1) UpdateSupportInfo(true);
        UpdatePlacedObject(mObject);
        NotifyObjectChange(mObject, mMode);
        if (mMode == 1) UpdatePlacedLighting(mObject);
        if (!mbSkipUpdate && GetSimulatorMode() && GetSimulatorMode()->GetMode() == 11) {
            if (mMode == 1) {
                if (IsStairs(mObject)) UpdateStairs(mObject, false);
                if (IsElevator(mObject)) AddElevator(mObject);
            }
            if (mMode == 2) {
                if (IsStairs(mObject)) UpdateStairs(mObject, true);
                if (IsElevator(mObject)) RemoveElevator(mObject);
            }
        }
    }
    return 0;
}

long cTSUserToolUndoableObject::ResetSelf() {
    SetHideWhenWallDown(mObject, false);
    UpdateLighting();
    ToggleChange(true);
    if (mMode == 2) {
        cTSPersonGlobals* globals = GetPersonGlobals();
        if (globals) globals->Suspend();
        RemoveHeldObject();
        if (globals) globals->Resume();
    }
    mMode = 0;
    mCostValue = 0;
    return 0;
}

bool cTSUserToolUndoableObject::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    cRefHolder<cIGZMessage2Standard> standard;
    if (((cIGZUnknown*)message)->QueryInterface(0x65297976, standard.AsPPVoid())) {
        if (standard->GetType() == 0x82) {
            long id = standard->GetData1();
            if (mObject && id == mObject->GetID()) {
                mObject = 0;
                mMode = 0;
                mCostValue = 0;
                SetCost(0);
            }
        }
        return true;
    }
    return false;
}

cTSUserToolUndoableObject::~cTSUserToolUndoableObject() {}

void cTSUserToolUndoableObject::LinkObject(cTSUserToolUndoableObject* object) {
    mLinkedObjects.push_back(object);
}

bool cTSUserToolUndoableObject::TryCreate(uint32 id) {
    if (CreateObject(id)) {
        if (mObject) mObject->OnCreate();
        mMode = 1;
        return true;
    }
    return false;
}

bool cTSUserToolUndoableObject::TrySetPosition(const cTSLocation& location, float angle) {
    if (mObject) {
        SetPosition(location, angle);
        return true;
    }
    return false;
}

bool cTSUserToolUndoableObject::TryOrient(const tDirection& direction) {
    if (mObject) {
        Orient(direction);
        return true;
    }
    return false;
}
