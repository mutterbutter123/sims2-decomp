// cTSUserToolUndoableModularStairs: the undoable step that builds modular stairs.
#include <utility>
#include <vector>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

struct cTSLocation;  // guess
struct tDirection {  // guess
    int mValue;
};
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
    virtual void Object13();
    virtual void SetAttribute(int index, short value);  // guess
#define V(n) virtual void Object##n();
    V(15) V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26)
    V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37) V(38)
    V(39) V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(50)
    V(51) V(52) V(53) V(54) V(55) V(56) V(57) V(58) V(59) V(60) V(61) V(62)
    V(63) V(64) V(65) V(66) V(67) V(68) V(69) V(70) V(71) V(72) V(73) V(74)
    V(75) V(76) V(77) V(78) V(79) V(80) V(81) V(82) V(83) V(84) V(85) V(86)
    V(87) V(88) V(89) V(90) V(91) V(92) V(93) V(94) V(95) V(96) V(97) V(98)
    V(99) V(100) V(101) V(102) V(103) V(104) V(105) V(106) V(107) V(108) V(109) V(110)
    V(111) V(112) V(113) V(114) V(115) V(116) V(117) V(118) V(119) V(120) V(121) V(122)
    V(123) V(124) V(125) V(126) V(127) V(128) V(129) V(130) V(131) V(132) V(133) V(134)
    V(135) V(136) V(137) V(138) V(139) V(140) V(141) V(142) V(143) V(144) V(145) V(146)
    V(147) V(148) V(149) V(150) V(151) V(152) V(153) V(154) V(155) V(156) V(157) V(158)
    V(159) V(160) V(161) V(162) V(163) V(164) V(165) V(166) V(167) V(168) V(169) V(170)
    V(171) V(172) V(173) V(174) V(175) V(176) V(177) V(178) V(179) V(180) V(181) V(182)
    V(183) V(184) V(185) V(186) V(187) V(188) V(189) V(190) V(191) V(192) V(193) V(194)
    V(195) V(196) V(197) V(198) V(199) V(200) V(201) V(202) V(203) V(204) V(205) V(206)
    V(207) V(208) V(209) V(210) V(211) V(212) V(213) V(214) V(215) V(216) V(217) V(218)
    V(219) V(220) V(221) V(222)
#undef V
    virtual void Object223();  // guess
};
bool PlaceStairsObject(cITSObject* object, const cTSLocation& location, const tDirection& direction, float height, int flags);  // guess

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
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

    int mUnknown08[19];  // guess
};


class cTSUserToolUndoableObject : public cTSUserToolUndoable {  // guess
public:
    bool TryCreate(uint32 guid);                                       // guess
    bool TryOrient(const tDirection& direction);                       // guess
    bool TrySetPosition(const cTSLocation& location, float height);    // guess
    cITSObject* GetObject();                                           // guess
};

class cITSUserToolUndoManager : public cIGZUnknown {  // guess
public:
    virtual bool CreateUndoable(uint32 clsid, void** out);  // guess
};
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
    virtual void Mode23();
    virtual void Mode24();
    virtual void Mode25();
    virtual void Mode26();
    virtual void Mode27();
    virtual void Mode28();
    virtual void Mode29();
    virtual void Mode30();
    virtual void Mode31();
    virtual void Mode32();
    virtual void Mode33();
    virtual void Mode34();
    virtual void Mode35();
    virtual void Mode36();
    virtual void Mode37();
    virtual void Mode38();
    virtual void Mode39();
    virtual void Mode40();
    virtual void Mode41();
    virtual void Mode42();
    virtual void Mode43();
    virtual void Mode44();
    virtual void Mode45();
    virtual void Mode46();
    virtual cITSUserToolUndoManager* GetUndoManager();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cTSUserToolUndoableModularStairs : public cTSUserToolUndoable {
public:
    cTSUserToolUndoableModularStairs();
    virtual ~cTSUserToolUndoableModularStairs();
    virtual long CommitSelf();
    virtual long ResetSelf();
    virtual bool AddObject(uint32 guid, const cTSLocation& location, const tDirection& direction, float height, long cost,
                           bool add, bool setStyle, short style);
    virtual void RemoveFlight(long id);
    virtual cITSObject* LinkedObject(uint32 index);

    void LinkObjects();        // guess
    void CreateObjectGroup();  // guess
    void UpdateObjects();      // guess
    void AddOperation(cITSUserToolUndoable* operation);  // guess

    typedef std::vector<cRefHolder<cTSUserToolUndoableObject> > tSteps;  // guess

    long mMode;            // guess
    tSteps mAdded;         // guess
    tSteps mRemoved;       // guess
};

cTSUserToolUndoableModularStairs::cTSUserToolUndoableModularStairs() {  // guess
}

cTSUserToolUndoableModularStairs::~cTSUserToolUndoableModularStairs() {
}

long cTSUserToolUndoableModularStairs::CommitSelf() {
    if (mMode == 1) {
        LinkObjects();
        CreateObjectGroup();
        UpdateObjects();
    }
    return 0;
}

long cTSUserToolUndoableModularStairs::ResetSelf() {
    mAdded.clear();
    mRemoved.clear();
    mMode = 0;
    return 0;
}

bool cTSUserToolUndoableModularStairs::AddObject(uint32 guid, const cTSLocation& location, const tDirection& direction,
                                                 float height, long cost, bool add, bool setStyle, short style) {
    cITSUserToolUndoManager* manager = GetSimulatorMode()->GetUndoManager();
    cRefHolder<cTSUserToolUndoableObject> step;
    manager->CreateUndoable(0x2c167860, step.AsPPVoid());
    step->TryCreate(guid);
    cRefHolder<cITSObject> object(step->GetObject());
    if (object) {
        if (setStyle) object->SetAttribute(0xd, style);
        object->SetAttribute(0x29, cost);
        if (PlaceStairsObject(object, location, direction, height, 0)) {
            step->SetCost(cost);
            step->TryOrient(direction);
            step->TrySetPosition(location, height);
            if (add)
                mAdded.push_back(std::move(step));
            else
                mRemoved.push_back(std::move(step));
            AddOperation(step);
            mMode = 1;
            return true;
        }
    }
    step->ResetIt();
    step->Shutdown();
    return false;
}

cITSObject* cTSUserToolUndoableModularStairs::LinkedObject(uint32 index) {
    if (index < mAdded.size()) return mAdded[index]->GetObject();
    return 0;
}

void cTSUserToolUndoableModularStairs::UpdateObjects() {
    int count = (int)mAdded.size();
    for (int i = 0; i < count; ++i) {
        cRefHolder<cITSObject> object(mAdded[i]->GetObject());
        object->Object223();
    }
}
