// cTSWinProcOfferJobDialog: the dialog for offering a friend a job.
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual void Win11();
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void Win20();
    virtual void Win21();
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Win28();
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual void Win38();
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual void Win49();
    virtual void Win50();
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void Win66();
    virtual void Win67();
    virtual void Win68();
    virtual void Win69();
    virtual void Win70();
    virtual void Win71();
    virtual void Win72();
    virtual void Win73();
    virtual void Win74();
    virtual void Win75();
    virtual void Win76();
    virtual void Win77();
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void Win84();
    virtual void Win85();
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void SetCaption(const cIGZString& text);  // guess
};

class cIGZAllocator {
public:
    virtual void Allocator00();
    virtual void Allocator01();
    virtual void Allocator02();
    virtual void Allocator03();
    virtual void Deallocate(void* p);  // guess
    virtual void* Allocate(uint32 size, const char* name);  // guess
};
cIGZAllocator* Allocator();

template <class T>
class cRZAllocator {  // guess
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t n);
    void deallocate(T* p, size_t n);
};

template <class T, class U>
bool operator==(const cRZAllocator<T>&, const cRZAllocator<U>&) { return true; }
template <class T, class U>
bool operator!=(const cRZAllocator<T>&, const cRZAllocator<U>&) { return false; }

class cNeighborRef {  // guess
public:
    cNeighborRef(const cNeighborRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cNeighborRef() {
        if (mPtr) mPtr->Release();
    }
    cIGZUnknown* mPtr;  // guess
};

typedef std::vector<cNeighborRef, cRZAllocator<cNeighborRef> > tNeighborList;  // guess

class cITSObject;  // guess

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual cITSObject* Person08();  // guess
    virtual void Person09();
    virtual void Person10();
    virtual void Person11();
    virtual void Person12();
    virtual void Person13();
    virtual void Person14();
    virtual void Person15();
    virtual void Person16();
    virtual void Person17();
    virtual void Person18();
    virtual void Person19();
    virtual void Person20();
    virtual void Person21();
    virtual void Person22();
    virtual void Person23();
    virtual void Person24();
    virtual void Person25();
    virtual void Person26();
    virtual void Person27();
    virtual void Person28();
    virtual void Person29();
    virtual void Person30();
    virtual void Person31();
    virtual void Person32();
    virtual void Person33();
    virtual void Person34();
    virtual void Person35();
    virtual void Person36();
    virtual void Person37();
    virtual void Person38();
    virtual void Person39();
    virtual void Person40();
    virtual void Person41();
    virtual void Person42();
    virtual void Person43();
    virtual void Person44();
    virtual void Person45();
    virtual void Person46();
    virtual void Person47();
    virtual void Person48();
    virtual void Person49();
    virtual void Person50();
    virtual void Person51();
    virtual void Person52();
    virtual void Person53();
    virtual void Person54();
    virtual void Person55();
    virtual void Person56();
    virtual short GetNeighborID();  // guess
    virtual void Person58();
    virtual void Person59();
    virtual void Person60();
    virtual void Person61();
    virtual void Person62();
    virtual void Person63();
    virtual void Person64();
    virtual void Person65();
    virtual void Person66();
    virtual void Person67();
    virtual void Person68();
    virtual const char* GetJobTitle();  // guess
};

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void Object003();
    virtual void Object004();
    virtual void Object005();
    virtual void Object006();
    virtual void Object007();
    virtual void Object008();
    virtual void Object009();
    virtual void Object010();
    virtual void Object011();
    virtual void Object012();
    virtual void Object013();
    virtual void Object014();
    virtual void Object015();
    virtual void Object016();
    virtual void Object017();
    virtual void Object018();
    virtual void Object019();
    virtual void Object020();
    virtual void Object021();
    virtual void Object022();
    virtual void Object023();
    virtual void Object024();
    virtual void Object025();
    virtual void Object026();
    virtual void Object027();
    virtual void Object028();
    virtual void Object029();
    virtual void Object030();
    virtual void Object031();
    virtual void Object032();
    virtual void Object033();
    virtual void Object034();
    virtual void Object035();
    virtual void Object036();
    virtual void Object037();
    virtual void Object038();
    virtual void Object039();
    virtual void Object040();
    virtual void Object041();
    virtual void Object042();
    virtual void Object043();
    virtual void Object044();
    virtual void Object045();
    virtual void Object046();
    virtual void Object047();
    virtual void Object048();
    virtual void Object049();
    virtual void Object050();
    virtual void Object051();
    virtual void Object052();
    virtual void Object053();
    virtual void Object054();
    virtual void Object055();
    virtual void Object056();
    virtual void Object057();
    virtual void Object058();
    virtual void Object059();
    virtual void Object060();
    virtual void Object061();
    virtual void Object062();
    virtual void Object063();
    virtual void Object064();
    virtual void Object065();
    virtual void Object066();
    virtual void Object067();
    virtual void Object068();
    virtual void Object069();
    virtual void Object070();
    virtual void Object071();
    virtual void Object072();
    virtual void Object073();
    virtual void Object074();
    virtual void Object075();
    virtual void Object076();
    virtual void Object077();
    virtual void Object078();
    virtual void Object079();
    virtual void Object080();
    virtual void Object081();
    virtual void Object082();
    virtual void Object083();
    virtual void Object084();
    virtual void Object085();
    virtual void Object086();
    virtual void Object087();
    virtual void Object088();
    virtual void Object089();
    virtual void Object090();
    virtual void Object091();
    virtual void Object092();
    virtual void Object093();
    virtual void Object094();
    virtual void Object095();
    virtual void Object096();
    virtual void Object097();
    virtual void Object098();
    virtual void Object099();
    virtual void Object100();
    virtual void Object101();
    virtual void Object102();
    virtual void Object103();
    virtual void Object104();
    virtual void Object105();
    virtual void Object106();
    virtual void Object107();
    virtual void Object108();
    virtual void Object109();
    virtual void Object110();
    virtual void Object111();
    virtual void Object112();
    virtual void Object113();
    virtual void Object114();
    virtual void Object115();
    virtual void Object116();
    virtual void Object117();
    virtual void Object118();
    virtual void Object119();
    virtual void Object120();
    virtual void Object121();
    virtual void Object122();
    virtual void Object123();
    virtual void Object124();
    virtual void Object125();
    virtual void Object126();
    virtual void Object127();
    virtual void Object128();
    virtual void Object129();
    virtual void Object130();
    virtual void Object131();
    virtual void Object132();
    virtual void Object133();
    virtual void Object134();
    virtual void Object135();
    virtual void Object136();
    virtual void Object137();
    virtual void Object138();
    virtual void Object139();
    virtual void Object140();
    virtual void Object141();
    virtual void Object142();
    virtual void Object143();
    virtual void Object144();
    virtual void Object145();
    virtual void Object146();
    virtual void Object147();
    virtual void Object148();
    virtual void Object149();
    virtual void Object150();
    virtual void Object151();
    virtual void Object152();
    virtual void Object153();
    virtual void Object154();
    virtual void Object155();
    virtual void Object156();
    virtual void Object157();
    virtual void Object158();
    virtual void Object159();
    virtual void Object160();
    virtual void Object161();
    virtual void Object162();
    virtual void Object163();
    virtual void Object164();
    virtual void Object165();
    virtual void Object166();
    virtual void Object167();
    virtual void Object168();
    virtual void Object169();
    virtual void Object170();
    virtual void Object171();
    virtual void Object172();
    virtual void Object173();
    virtual void Object174();
    virtual void Object175();
    virtual void Object176();
    virtual void Object177();
    virtual void Object178();
    virtual void Object179();
    virtual void Object180();
    virtual void Object181();
    virtual void Object182();
    virtual void Object183();
    virtual void Object184();
    virtual void Object185();
    virtual void Object186();
    virtual void Object187();
    virtual void Object188();
    virtual void Object189();
    virtual void Object190();
    virtual void Object191();
    virtual void Object192();
    virtual void Object193();
    virtual void Object194();
    virtual void Object195();
    virtual void Object196();
    virtual void Object197();
    virtual void Object198();
    virtual void Object199();
    virtual void Object200();
    virtual void Object201();
    virtual void Object202();
    virtual void Object203();
    virtual void Object204();
    virtual void Object205();
    virtual void Object206();
    virtual void Object207();
    virtual void Object208();
    virtual void Object209();
    virtual void Object210();
    virtual void Object211();
    virtual void Object212();
    virtual void Object213();
    virtual void Object214();
    virtual void Object215();
    virtual void Object216();
    virtual void Object217();
    virtual void Object218();
    virtual void Object219();
    virtual void Object220();
    virtual void Object221();
    virtual void Object222();
    virtual void Object223();
    virtual void Object224();
    virtual void Object225();
    virtual void Object226();
    virtual void Object227();
    virtual void Object228();
    virtual void Object229();
    virtual void Object230();
    virtual void Object231();
    virtual void Object232();
    virtual void Object233();
    virtual void Object234();
    virtual void Object235();
    virtual void Object236();
    virtual void Object237();
    virtual void Object238();
    virtual void Object239();
    virtual void Object240();
    virtual void Object241();
    virtual void Object242();
    virtual void Object243();
    virtual void Object244();
    virtual void Object245();
    virtual void Object246();
    virtual void Object247();
    virtual void Object248();
    virtual void Object249();
    virtual void Object250();
    virtual void Object251();
    virtual void Object252();
    virtual void Object253();
    virtual void Object254();
    virtual void Object255();
    virtual void Object256();
    virtual void Object257();
    virtual void Object258();
    virtual void Object259();
    virtual void Object260();
    virtual void Object261();
    virtual void Object262();
    virtual void Object263();
    virtual void Object264();
    virtual void Object265();
    virtual void Object266();
    virtual void Object267();
    virtual void Object268();
    virtual void Object269();
    virtual void Object270();
    virtual void Object271();
    virtual void Object272();
    virtual void Object273();
    virtual void Object274();
    virtual void Object275();
    virtual void Object276();
    virtual void Object277();
    virtual void Object278();
    virtual void Object279();
    virtual void Object280();
    virtual void Object281();
    virtual void Object282();
    virtual void Object283();
    virtual void Object284();
    virtual void Object285();
    virtual void Object286();
    virtual void Object287();
    virtual void Object288();
    virtual void Object289();
    virtual void Object290();
    virtual void Object291();
    virtual void Object292();
    virtual void Object293();
    virtual void Object294();
    virtual void Object295();
    virtual void Object296();
    virtual void Object297();
    virtual void Object298();
    virtual void GetName(cRZString& name, int flags);  // guess
};

uint32 GetPersonSpecies(cITSPerson* person);                        // guess
cIGZString* GetSpeciesName(uint32 species);
void GetFriendList(uint16 neighbor, tNeighborList& list, bool value);  // guess

class cSkillBars {  // guess
public:
    virtual ~cSkillBars();  // guess
    void Init(cIGZWin* window, uint32 id, int count);  // guess
    void SetPerson(cITSPerson* person);                // guess
    void Clear();                                      // guess
    uint32 mUnknown00[10];                             // guess
};

class cITSWinProcNeighborList : public cIGZUnknown {  // guess
public:
    virtual void Init(cIGZWin* window, uint32 id) = 0;     // guess
    virtual void SetNeighbors(tNeighborList& list) = 0;    // guess
};

class cTSWinProcFriendGridBase : public cIGZUnknown {  // guess
public:
    uint32 mUnknown04[87];  // guess
};

class cTSWinProcFriendGrid : public cTSWinProcFriendGridBase, public cITSWinProcNeighborList {  // guess
public:
    cTSWinProcFriendGrid();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Init(cIGZWin* window, uint32 id);
    virtual void SetNeighbors(tNeighborList& list);
    uint32 mUnknown164[4];  // guess
};

class cITSObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void SetObject(cITSObject* object, uint32 flags);  // guess
    virtual void Dialog07();
    virtual void Dialog08();
    virtual void Dialog09();
    virtual void Dialog10();
    virtual void Dialog11();
    virtual cITSObject* GetTheObject();  // guess
};

class cIGZWinProc : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZWinProc {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc14();
    virtual void Proc15();
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual void Proc24();
    uint32 mRefCount;  // guess
};

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();                                      // guess
    virtual bool OnButtonPressed(uint32 id);                             // guess
    virtual bool OnOk();                                                 // guess
    virtual bool OnCancel();                                             // guess
    cIGZWin* GetControl(uint32 id, bool value);  // guess

    cRZAutoRefCount<cIGZWin> mDialog;  // guess
};

class cTSWinProcBaseObjectDialog : public cTSWinProcBaseDialog, public cITSObjectDialog {
public:
    cTSWinProcBaseObjectDialog();
    virtual ~cTSWinProcBaseObjectDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetObject(cITSObject* object, uint32 flags);  // guess

    uint32 mUnknown10;                   // guess
    uint32 mUnknown14;                   // guess
    uint32 mUnknown18;                   // guess
    cITSObject* mObject;                 // guess (+0x1c)
};

class cITSWinProcOfferJobDialog : public cIGZUnknown {};  // guess

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, uint32 index, uint32 group, uint32 type);  // guess
    int mUnknown20[5];  // guess
};

class cTSWinProcOfferJobDialog : public cTSWinProcBaseObjectDialog, public cITSWinProcOfferJobDialog {
public:
    cTSWinProcOfferJobDialog();
    virtual ~cTSWinProcOfferJobDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetObject(cITSObject* object, uint32 flags);  // guess
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetUIScriptID();  // guess

    cRZString GetCandidateName();  // guess
    cRZString GetCurJobTitle();    // guess
    bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess

    cWinPtr<cITSPerson> mPerson;                       // guess
    cSkillBars mSkillBars;                             // guess
    cRZAutoRefCount<cITSWinProcNeighborList> mFriends;  // guess
};

cTSWinProcOfferJobDialog::cTSWinProcOfferJobDialog() {}  // guess

cTSWinProcOfferJobDialog::~cTSWinProcOfferJobDialog() {}

cRZString cTSWinProcOfferJobDialog::GetCandidateName() {
    cRZString name;
    if (mPerson) {
        // Person08 (guess: GetObject) returns the person's cITSObject, which is always
        // non-null for a live cITSPerson: the person is stored in the object system and
        // its object pointer is set at construction. The verified game disassembly calls
        // Person08 and dereferences the result with no null test, so the unchecked
        // dereference below matches the game's own (relied-upon) contract.
        cITSObject* object = mPerson->Person08();  // guess
        object->GetName(name, 0);  // The game doesn't check object for null either.
    }
    return name;
}

cRZString cTSWinProcOfferJobDialog::GetCurJobTitle() {
    cRZString title;
    if (mPerson) {
        const char* job = mPerson->GetJobTitle();
        if (job)
            title.FromChar(job);
        else
            title = cTSResourceString(0x88, 8, 0x7f96c284, 0x2026960b);
    }
    return title;
}

void cTSWinProcOfferJobDialog::SetObject(cITSObject* object, uint32 flags) {
    cTSWinProcBaseObjectDialog::SetObject(object, flags);
    cITSObject* current = mObject;
    if (current) {
        current->QueryInterface(0x5a69d3d5, mPerson.AsPPVoid());
    }
}

bool cTSWinProcOfferJobDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    default:
        return cTSWinProcBaseObjectDialog::QueryInterface(id, out);
    case 0x9098368d:
        *out = static_cast<cITSWinProcOfferJobDialog*>(this);
        break;
    case 0x797ea13:
        *out = static_cast<cITSObjectDialog*>(this);
        break;
    }
    AddRef();
    return true;
}

bool cTSWinProcOfferJobDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcBaseDialog::onAttach(window, message)) return false;
    cIGZWin* dialog = mDialog;
    if (!dialog || !mPerson) return false;
    cIGZWin* name = GetControl(0x1000, true);
    if (name) name->SetCaption(GetCandidateName());
    cIGZWin* species = GetControl(0x1001, true);
    if (species) species->SetCaption(*GetSpeciesName(GetPersonSpecies(mPerson)));
    cIGZWin* job = GetControl(0x1002, true);
    if (job) job->SetCaption(GetCurJobTitle());
    mSkillBars.Init(dialog, 0x50983300, 4);
    mSkillBars.SetPerson(mPerson);
    cWinPtr<cIGZWin> child;
    if (dialog->GetChildAsRecursive(0x2000, 0x5386d516, child.AsPPVoid())) {
        mFriends = new cTSWinProcFriendGrid;
        mFriends->Init(child, 0xabba4004);
        tNeighborList friends;
        GetFriendList(mPerson->GetNeighborID(), friends, true);
        mFriends->SetNeighbors(friends);
    }
    return true;
}

bool cTSWinProcOfferJobDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mPerson = 0;
    mSkillBars.Clear();
    return cTSWinProcBaseDialog::onDetach(window, message);
}

bool cTSWinProcOfferJobDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return cTSWinProcBaseDialog::onCommand(window, message);
    return onBtnClickedID(window, message);
}

uint32 cTSWinProcOfferJobDialog::GetUIScriptID() {
    return 0xabba9500;
}

bool cTSWinProcOfferJobDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (!window) return false;
    switch (message.mData2) {
    case 0xaaaa:
        return OnOk();
    case 0xbbbb:
        return OnCancel();
    }
    return false;
}
