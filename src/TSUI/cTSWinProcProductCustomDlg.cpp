// cTSWinProcProductCustomizationDialog: recolouring a product in the design tool.
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cIGZWin;

template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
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

typedef bool (*tWindowCallback)(cIGZWin* window, uint32 id, void* data);  // guess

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
    virtual cIGZWin* GetParentWindow();  // guess
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void BringChildToFront(cIGZWin* child);  // guess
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
    virtual bool EnumChildren(uint32 iid, tWindowCallback callback, void* data);  // guess
    virtual cIGZWin* FindChild(uint32 id);                                        // guess
    virtual cIGZWin* GetChildWindowFromID(uint32 id);                             // guess
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);           // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual long GetWidth();   // guess
    virtual long GetHeight();  // guess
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
    virtual void SetSize(long width, long height);  // guess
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
    virtual void Select(long start, long end);      // guess
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetVisible(int value);             // guess
    virtual void BringToFront();                    // guess
    virtual bool IsVisible();                       // guess
};

class cIGZWinTextEdit : public cIGZUnknown {  // guess
public:
    virtual void Edit03();
    virtual void Edit04();
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Edit06();
    virtual void Edit07();
    virtual void Edit08();
    virtual void Edit09();
    virtual void Edit10();
    virtual void Edit11();
    virtual void Edit12();
    virtual void Edit13();
    virtual void Edit14();
    virtual void Edit15();
    virtual void Edit16();
    virtual void Edit17();
    virtual void Edit18();
    virtual void Edit19();
    virtual void Edit20();
    virtual void Edit21();
    virtual void Edit22();
    virtual void Edit23();
    virtual void Edit24();
    virtual void Edit25();
    virtual void Edit26();
    virtual void Edit27();
    virtual void Edit28();
    virtual void Edit29();
    virtual void Edit30();
    virtual void Edit31();
    virtual void Edit32();
    virtual void Edit33();
    virtual void Edit34();
    virtual void Edit35();
    virtual void Edit36();
    virtual void Edit37();
    virtual void Edit38();
    virtual void Edit39();
    virtual void Edit40();
    virtual void Edit41();
    virtual void Edit42();
    virtual void Edit43();
    virtual void Edit44();
    virtual void Edit45();
    virtual void Edit46();
    virtual void Edit47();
    virtual void Edit48();
    virtual long GetTextLength();  // guess
    virtual void SetText(const cIGZString& text, int flags);  // guess
    virtual void Edit51();
    virtual void Edit52();
    virtual void Edit53();
    virtual void Edit54();
    virtual void Edit55();
    virtual void Edit56();
    virtual void Edit57();
    virtual void Edit58();
    virtual void Edit59();
    virtual void Edit60();
    virtual void Edit61();
    virtual void Edit62();
    virtual void Edit63();
    virtual void Edit64();
    virtual void Edit65();
    virtual void Edit66();
    virtual void Edit67();
    virtual void Edit68();
    virtual void Edit69();
    virtual void Edit70();
    virtual void Edit71();
    virtual void Edit72();
    virtual void Edit73();
    virtual void Edit74();
    virtual void Edit75();
    virtual void Edit76();
    virtual void Edit77();
    virtual void Edit78();
    virtual void Edit79();
    virtual void Edit80();
    virtual void Select(long start, long end);  // guess
};

class cIGZMessageSink : public cIGZUnknown {  // guess
public:
    virtual void Sink03();
    virtual void Sink04();
    virtual void Sink05();
    virtual void Sink06();
    virtual void Sink07();
    virtual void Sink08();
    virtual void Sink09();
    virtual void Sink10();
    virtual void Sink11();
    virtual void Sink12();
    virtual void Sink13();
    virtual void Sink14();
    virtual void Sink15();
    virtual void Sink16();
    virtual void Sink17();
    virtual void Sink18();
    virtual void Sink19();
    virtual void Sink20();
    virtual void Sink21();
    virtual void Sink22();
    virtual void Sink23();
    virtual void Sink24();
    virtual void Sink25();
    virtual void Sink26();
    virtual void Sink27();
    virtual void Sink28();
    virtual void Sink29();
    virtual void Sink30();
    virtual void Sink31();
    virtual void Sink32();
    virtual void Sink33();
    virtual void Sink34();
    virtual void Sink35();
    virtual void Sink36();
    virtual cIGZWin* GetFocus();             // guess
    virtual void SetFocus(cIGZWin* window);  // guess
};

class cITSMaterialTarget;

class cIGZSimObject : public cIGZUnknown {  // guess
public:
    virtual void S03();
    virtual void S04();
    virtual void S05();
    virtual void S06();
    virtual void S07();
    virtual void S08();
    virtual void S09();
    virtual void S10();
    virtual void S11();
    virtual void S12();
    virtual void S13();
    virtual void S14();
    virtual void S15();
    virtual void S16();
    virtual void S17();
    virtual void S18();
    virtual void S19();
    virtual void S20();
    virtual void S21();
    virtual void S22();
    virtual void S23();
    virtual void S24();
    virtual void S25();
    virtual void S26();
    virtual void S27();
    virtual void S28();
    virtual cITSMaterialTarget* S29(int value);  // guess
};

class cIGZSimManager : public cIGZUnknown {  // guess
public:
    virtual void M03(); virtual void M04(); virtual void M05(); virtual void M06(); virtual void M07();
    virtual void M08(); virtual void M09(); virtual void M10(); virtual void M11(); virtual void M12();
    virtual void M13(); virtual void M14(); virtual void M15(); virtual void M16(); virtual void M17();
    virtual void M18(); virtual void M19(); virtual void M20(); virtual void M21(); virtual void M22();
    virtual void M23(); virtual void M24(); virtual void M25();
    virtual cIGZSimObject* M26();  // guess
};

class cIGZObjectArg : public cIGZUnknown {  // guess
public:
    virtual void A03(); virtual void A04(); virtual void A05();
    virtual void A06(); virtual void A07(); virtual void A08();
    virtual void A09(); virtual void A10(); virtual void A11();
    virtual short A12();  // guess
};

cIGZSimManager* GetSimManager();

cIGZMessageSink* GetGZMessageSink();
bool LoadWindow(uint32 id, int parent, cIGZUnknown* proc, cIGZUnknown** out, int flags);
bool CollectTabbedWindows(cIGZWin* window, uint32 id, void* data);  // guess

class cITSObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
};

class cITSModalDialog : public cIGZUnknown {  // guess
public:
    virtual void Modal03();
    virtual void Modal04();
    virtual void Modal05();
    virtual void Modal06();
    virtual bool DoModal(class cRZWinProc4* owner);  // guess
};

class cIGZControlSet : public cIGZUnknown {  // guess
public:
    virtual void Set03();
    virtual void Set04();
    virtual void Set05();
    virtual void Set06();
    virtual void Set07();
    virtual cIGZWin* GetWindow(int index);  // guess
    virtual void SetParent(int parent);     // guess
};

struct cTabSearch {  // guess
    cTabSearch() : mIndex(-1), mIID(0x22ba0121), mFocus(0) {}
    int mIndex;                      // guess
    uint32 mIID;                     // guess
    cIGZWin* mFocus;                 // guess
    std::vector<cIGZWin*> mWindows;  // guess
};

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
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
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;                      // guess
};

struct cNeighborRef {  // guess
    uint32 mID;        // guess
};

class cITSMaterialFilter : public cIGZUnknown {  // guess
public:
    virtual void Filter03();
    virtual void Filter04();
    virtual void Filter05();
    virtual void Filter06();
    virtual void Filter07();
    virtual void Filter08();
    virtual void Filter09();
    virtual void Filter10();
    virtual bool Accepts(uint32 id);  // guess
};

class cITSWinProcProductCustomizationDialog : public cITSObjectDialog {  // guess
public:
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Bind(void* object, void* parameter);  // guess
    virtual void Dialog07();
    virtual void Dialog08();
    virtual void Dialog09();
    virtual void Dialog10();
    virtual const cRZString& GetMaterialName();
    virtual void Dialog12();
    virtual uint32 GetPrimaryMaterial();
    virtual uint32 GetSecondaryMaterial();
};

class cITSMaterialSelector : public cIGZUnknown {  // guess
public:
    virtual void Selector03();
    virtual void Selector04();
    virtual void Selector05();
    virtual cIGZWin* GetWindow();
    virtual uint32 GetMaterial();
};

class cITSMaterialTarget : public cIGZUnknown {  // guess
public:
    virtual void Target03();
    virtual void Target04();
    virtual void Target05();
    virtual void Target06();
    virtual void Target07();
    virtual void Target08();
    virtual void Target09();
    virtual void Target10();
    virtual void Target11();
    virtual void Target12();
    virtual void Target13();
    virtual void Target14();
    virtual void Target15();
    virtual void Target16();
    virtual void Target17();
    virtual void Target18();
    virtual void Target19();
    virtual void Target20();
    virtual void Target21();
    virtual void Target22();
    virtual void Target23();
    virtual void Target24();
    virtual void Target25();
    virtual void Target26();
    virtual void Target27();
    virtual void Target28();
    virtual void Target29();
    virtual void Target30();
    virtual void Target31();
    virtual void Target32();
    virtual void Target33();
    virtual void Target34();
    virtual void Target35();
    virtual void Target36();
    virtual void Target37();
    virtual void Target38();
    virtual void Target39();
    virtual void Target40();
    virtual void Target41();
    virtual void Target42();
    virtual void Target43();
    virtual void Target44();
    virtual void Target45();
    virtual void Target46();
    virtual void Target47();
    virtual void Target48();
    virtual void Target49();
    virtual void Target50();
    virtual void Target51();
    virtual void Target52();
    virtual void Target53();
    virtual void Target54();
    virtual void Target55();
    virtual void Target56();
    virtual void Target57();
    virtual void Target58();
    virtual void Target59();
    virtual void Target60();
    virtual void Target61();
    virtual void Target62();
    virtual void Target63();
    virtual void Target64();
    virtual void Target65();
    virtual void Target66();
    virtual void Target67();
    virtual void Target68();
    virtual void Target69();
    virtual void Target70();
    virtual void Target71();
    virtual void Target72();
    virtual void Target73();
    virtual void Target74();
    virtual void Target75();
    virtual void Target76();
    virtual void Target77();
    virtual void Target78();
    virtual void Target79();
    virtual void Target80();
    virtual void Target81();
    virtual void Target82();
    virtual void Target83();
    virtual void Target84();
    virtual void Target85();
    virtual void Target86();
    virtual void Target87();
    virtual void Target88();
    virtual void Target89();
    virtual void Target90();
    virtual void Target91();
    virtual void Target92();
    virtual void Target93();
    virtual void Target94();
    virtual void Target95();
    virtual void Target96();
    virtual void Target97();
    virtual void Target98();
    virtual void Target99();
    virtual void Target100();
    virtual void Target101();
    virtual void Target102();
    virtual void Target103();
    virtual void Target104();
    virtual void Target105();
    virtual void Target106();
    virtual void Target107();
    virtual void Target108();
    virtual void Target109();
    virtual void Target110();
    virtual void Target111();
    virtual void Target112();
    virtual void Target113();
    virtual void Target114();
    virtual void Target115();
    virtual void Target116();
    virtual void Target117();
    virtual void Target118();
    virtual void Target119();
    virtual void Target120();
    virtual void Target121();
    virtual void Target122();
    virtual void Target123();
    virtual void Target124();
    virtual void Target125();
    virtual void Target126();
    virtual void Target127();
    virtual void Target128();
    virtual void Target129();
    virtual void Target130();
    virtual void Target131();
    virtual void Target132();
    virtual void Target133();
    virtual void Target134();
    virtual void Target135();
    virtual void Target136();
    virtual void Target137();
    virtual void Target138();
    virtual void Target139();
    virtual void Target140();
    virtual void Target141();
    virtual void Target142();
    virtual void Target143();
    virtual void Target144();
    virtual void Target145();
    virtual void Target146();
    virtual void Target147();
    virtual void Target148();
    virtual void Target149();
    virtual void Target150();
    virtual void Target151();
    virtual void Target152();
    virtual void Target153();
    virtual void Target154();
    virtual void Target155();
    virtual void Target156();
    virtual void Target157();
    virtual void Target158();
    virtual void Target159();
    virtual void Target160();
    virtual void Target161();
    virtual void Target162();
    virtual void Target163();
    virtual void Target164();
    virtual void Target165();
    virtual void Target166();
    virtual void Target167();
    virtual void Target168();
    virtual void Target169();
    virtual void Target170();
    virtual void Target171();
    virtual void Target172();
    virtual void Target173();
    virtual void Target174();
    virtual void Target175();
    virtual void Target176();
    virtual void Target177();
    virtual void Target178();
    virtual void Target179();
    virtual void Target180();
    virtual void Target181();
    virtual void Target182();
    virtual void Target183();
    virtual void Target184();
    virtual void Target185();
    virtual void Target186();
    virtual void Target187();
    virtual void Target188();
    virtual void Target189();
    virtual void Target190();
    virtual void Target191();
    virtual void Target192();
    virtual void Target193();
    virtual void Target194();
    virtual void Target195();
    virtual void Target196();
    virtual void Target197();
    virtual void Target198();
    virtual void Target199();
    virtual void Target200();
    virtual void Target201();
    virtual void Target202();
    virtual void Target203();
    virtual void Target204();
    virtual void Target205();
    virtual void Target206();
    virtual void Target207();
    virtual void Target208();
    virtual void Target209();
    virtual void Target210();
    virtual void Target211();
    virtual void Target212();
    virtual void Target213();
    virtual void Target214();
    virtual void Target215();
    virtual void Target216();
    virtual void Target217();
    virtual void Target218();
    virtual void Target219();
    virtual void Target220();
    virtual void Target221();
    virtual void Target222();
    virtual void Target223();
    virtual void Target224();
    virtual void Target225();
    virtual void Target226();
    virtual void Target227();
    virtual void Target228();
    virtual void Target229();
    virtual void Target230();
    virtual void Target231();
    virtual void Target232();
    virtual void Target233();
    virtual void Target234();
    virtual void Target235();
    virtual void Target236();
    virtual void Target237();
    virtual void Target238();
    virtual void Target239();
    virtual void Target240();
    virtual void Target241();
    virtual void Target242();
    virtual void Target243();
    virtual void Target244();
    virtual void Target245();
    virtual void Target246();
    virtual void Target247();
    virtual void Target248();
    virtual void Target249();
    virtual void Target250();
    virtual void Target251();
    virtual void Target252();
    virtual void Target253();
    virtual void Target254();
    virtual void Target255();
    virtual void Target256();
    virtual void Target257();
    virtual void Target258();
    virtual void Target259();
    virtual void Target260();
    virtual void Target261();
    virtual void Target262();
    virtual void Target263();
    virtual void Target264();
    virtual void Target265();
    virtual void Target266();
    virtual void Target267();
    virtual void Target268();
    virtual void Target269();
    virtual void Target270();
    virtual void Target271();
    virtual void Target272();
    virtual void Target273();
    virtual void Target274();
    virtual void Target275();
    virtual void Target276();
    virtual void Target277();
    virtual void Target278();
    virtual void Target279();
    virtual void Target280();
    virtual void Target281();
    virtual void Target282();
    virtual void Target283();
    virtual void Target284();
    virtual void Target285();
    virtual void Target286();
    virtual void Target287();
    virtual void Target288();
    virtual void Target289();
    virtual void ApplyMaterial(uint32 id);
    virtual void Target291();
    virtual void Target292();
    virtual void Target293();
    virtual void Target294();
    virtual void Target295();
    virtual void RefreshMaterials(bool refresh);
};

void ReleaseManageExtra(cIGZUnknown* dialog, int result);  // guess

void SetWindowVisible(cIGZWin* window, uint32 id, bool visible);

class cTSWinProcProductCustomizationDialog : public cRZWinProc4,
                                             public cITSWinProcProductCustomizationDialog {
public:
    cTSWinProcProductCustomizationDialog();
    virtual ~cTSWinProcProductCustomizationDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool DoModal();  // guess

    bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);
    void ApplyMaterialChanges();
    void CancelChanges();  // guess
    void ConfirmChanges();  // guess
    virtual const cRZString& GetMaterialName();  // guess
    virtual uint32 GetPrimaryMaterial();  // guess
    virtual uint32 GetSecondaryMaterial();  // guess
    virtual void Bind(void* object, void* parameter);  // guess

    short mUnknown0c;                       // guess
    bool mbChanged;                         // guess
    uint32 mUnknown10[2];                   // guess
    cRZAutoRefCount<cIGZWin> mWindow;       // guess
    cRZAutoRefCount<cIGZUnknown> mObject;   // guess
    cRZAutoRefCount<cIGZWinTextEdit> mEdit;  // guess
    cRZAutoRefCount<cIGZUnknown> mSelector;  // guess
    cITSMaterialSelector* mPrimary;           // guess
    cITSMaterialSelector* mSecondary;         // guess
    std::vector<cNeighborRef> mMaterials;   // guess
    uint32 mResult;                           // guess
    uint32 mUnknown40;  // guess
    cRZAutoRefCount<cITSMaterialTarget> mTarget; // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcProductCustomizationDialog::cTSWinProcProductCustomizationDialog() {}

cTSWinProcProductCustomizationDialog::~cTSWinProcProductCustomizationDialog() {}  // guess

bool cTSWinProcProductCustomizationDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x797ea13 && id != 0x706b65d2) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcProductCustomizationDialog*>(this);
    AddRef();
    return true;
}

// Not matching yet
bool cTSWinProcProductCustomizationDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0x11:
        if (mEdit && window == mWindow) {
            GetGZMessageSink()->SetFocus(mEdit->AsIGZWin());
            mEdit->Select(0, mEdit->GetTextLength());
            return true;
        }
        // fall through
    case 0x6ddac4a9: {
        cWinPtr<cITSMaterialFilter> filter;
        cIGZUnknown* source = reinterpret_cast<cIGZUnknown*>(message.mData1);
        if (source && source->QueryInterface(0x4c697e55, filter.AsPPVoid())) {
            for (std::vector<cNeighborRef>::iterator it = mMaterials.begin(); it != mMaterials.end();) {
                if (filter->Accepts(it->mID)) {
                    it = mMaterials.erase(it);
                    mbChanged = false;
                } else {
                    ++it;
                }
            }
        }
        return true;
    }
    case 0x1a: {
        const int* key = reinterpret_cast<const int*>(message.mData3);
        if (key && key[0] == 5 && key[1] == 9 && key[2] == 0) {
            cTabSearch search;
            search.mFocus = GetGZMessageSink()->GetFocus();
            search.mIID = 0x231a1c57;
            if (mWindow) mWindow->EnumChildren(0x22ba0121, CollectTabbedWindows, &search);
            if (search.mIndex >= 0) {
                int index = search.mIndex;
                if (!index) index = search.mWindows.size();
                cIGZWin* next = search.mWindows[index - 1];
                GetGZMessageSink()->SetFocus(next);
                cWinPtr<cIGZWinTextEdit> edit;
                if (next->QueryInterface(0x231a1c57, edit.AsPPVoid())) edit->Select(0, edit->GetTextLength());
                return true;
            }
        }
        break;
    }
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcProductCustomizationDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mObject = 0;
    mEdit = 0;
    mSelector = 0;
    return true;
}

bool cTSWinProcProductCustomizationDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    default:
        return false;
    case 0xec58ba86:
        SetWindowVisible(window, 0xa6002, true);
        ApplyMaterialChanges();
        return true;
    case 0x287259f6:
        return onBtnClickedID(window, message);
    }
}

bool cTSWinProcProductCustomizationDialog::DoModal() {
    if (!mWindow) {
        cWinPtr<cIGZControlSet> root;
        if (LoadWindow(0xabba2000, 0, 0, reinterpret_cast<cIGZUnknown**>(&root.mPtr), 1)) {
            if (root) {
                root->SetParent(0);
                cIGZWin* window = root->GetWindow(0);
                if (window) {
                    if (window->GetParentWindow()) window->GetParentWindow()->BringChildToFront(window);
                    cWinPtr<cITSModalDialog> dialog;
                    if (window->QueryInterface(0x5386d516, dialog.AsPPVoid())) return dialog->DoModal(this);
                }
            }
            return true;
        }
        return false;
    }
    return true;
}

void cTSWinProcProductCustomizationDialog::ApplyMaterialChanges() {
    if (mTarget) {
        mTarget->ApplyMaterial(GetPrimaryMaterial());
        mTarget->ApplyMaterial(GetSecondaryMaterial());
        mTarget->RefreshMaterials(true);
    }
}

bool cTSWinProcProductCustomizationDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0xa6002:
            ConfirmChanges();
            mResult = 2;
            ReleaseManageExtra(mWindow, mbChanged ? 1 : 0);
            return true;
        case 0xa6003:
            CancelChanges();
            mResult = 4;
            ReleaseManageExtra(mWindow, 0);
            return true;
        }
    }
    return false;
}

const cRZString& cTSWinProcProductCustomizationDialog::GetMaterialName() {
    static cRZString empty;
    return empty;
}

uint32 cTSWinProcProductCustomizationDialog::GetPrimaryMaterial() {
    if (mPrimary && mPrimary->GetWindow() && mPrimary->GetWindow()->IsVisible())
        return mPrimary->GetMaterial();
    return 0;
}

uint32 cTSWinProcProductCustomizationDialog::GetSecondaryMaterial() {
    if (mSecondary && mSecondary->GetWindow() && mSecondary->GetWindow()->IsVisible())
        return mSecondary->GetMaterial();
    return 0;
}

void cTSWinProcProductCustomizationDialog::Bind(void* object, void* parameter) {
    if (!mUnknown40) return;
    if (!object) return;
    cIGZSimManager* sim = GetSimManager();
    if (!sim) return;
    cIGZSimObject* obj = sim->M26();
    if (!obj) return;
    cIGZObjectArg* arg = static_cast<cIGZObjectArg*>(object);
    mTarget = obj->S29(arg->A12());
}
