// cTSWinProcInventoryGrid: a thumbnail grid of the tokens in an inventory.
#include <algorithm>
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"

class cIGZString;

struct cGZMessage {  // guess
    uint32 m0;
    uint32 type;
    long data;
    long data2;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void SetWinProc(cIGZUnknown* proc);  // guess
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
    virtual void AddChild(cIGZWin* child);  // guess
    virtual void RemoveChild(cIGZWin* child);  // guess
    virtual bool DeleteChild(cIGZWin* child);  // guess
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Redraw();  // guess
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual cIGZWin* GetChildByIndex(int index);  // guess
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetInset();  // guess
    virtual int GetTop();  // guess
    virtual int GetLeft();  // guess
    virtual int GetBottom();  // guess
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual int* GetArea();  // guess
    virtual void Win60();
    virtual void SetHeight(int height);  // guess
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
    virtual bool ContainsPoint(int x, int y);  // guess
    virtual void Win78();
    virtual void SetID(uint32 id);  // guess
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetVisible(bool visible);  // guess
    virtual void HideWindow();  // guess
    virtual bool IsVisible();  // guess
    virtual void Win87();
    virtual void Win88();
    virtual const cIGZString* GetCaption();  // guess
    virtual void SetCaption(const cIGZString& text);  // guess
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void Win98();
    virtual void Win99();
    virtual cIGZUnknown* GetRoot();  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

// Owning pointer for a local interface reference.
template <class T>
class cRefLocal {  // guess
public:
    cRefLocal(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefLocal() {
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

typedef std::pair<cRZAutoRefCount<cIGZWin>, cWinPtr<cIGZUnknown> > cThumbnailItem;  // guess

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(void* a, void* b);      // guess
    virtual bool Shutdown(void* a, void* b);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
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
    virtual bool onTick(cIGZWin* window);
    uint32 mRefCount;
};

class cITSWinProcGrid : public cIGZUnknown {
public:
    virtual void Refresh() = 0;  // guess
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
};

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual uint32 GetItemCount();  // guess
    virtual void SetPage(uint32 page);                                  // guess
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);  // guess
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void DestroyThumbnail(cThumbnailItem& item);                // guess
    virtual void SetThumbnailID(cThumbnailItem& item, uint32 id);       // guess
    virtual int FindItemIndex(uint32 id);  // guess
    virtual bool ContainsItem(uint32 id);                               // guess
    virtual int GetContentWidth();                                      // guess
    virtual void Grid34();
    virtual void HideThumbnail(cThumbnailItem& item);
    virtual void PreviousPage();                                        // guess
    virtual void NextPage();                                            // guess
    virtual void Reset(bool refresh);                                   // guess
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onThumbnailClicked(cIGZWin* window, cGZMessage& message);
    virtual void onResize();                                            // guess
    virtual uint32 GetSliderThumbImageID();                             // guess
    virtual uint32 GetSliderContainerImageID();                         // guess
    virtual void SetCustomFlag(bool value);                             // guess
    virtual void SetViewMode(uint32 mode, bool remember);               // guess
    virtual void Refresh();                                             // guess

    void SetStyle(uint32 flag, bool value);                             // guess
    void UpdateSelection();                                             // guess
    void SelectIndex(int index, bool select, bool keep, bool notify);   // guess
    int GetSelectedIndex();                                             // guess
    void ClearSelection();                                              // guess

    std::vector<cThumbnailItem> mItems;  // guess
    uint32 mViewMode;       // guess
    uint32 mPageNumber;     // guess
    uint32 mItemsPerPage;   // guess
    uint32 mPageStep;       // guess
    uint32 mField2c;        // guess
    uint32 mField30;        // guess
    uint32 mField34[2];     // guess
    uint32 mField3c[2];     // guess
    uint32 mField44[2];     // guess
    uint32 mField4c[2];     // guess
    cRZAutoRefCount<cIGZWin> mOwner;  // guess
    cWinPtr<cIGZWin> mLeftWindow[2];  // guess
    cWinPtr<cIGZWin> mBottomWindow[2];     // guess
    char pad68[8];
    cIGZWin* mPriceWindow;  // guess
    cIGZWin* mInfoWindow;   // guess
    char pad78[0x2c];       // guess
    uint32 mSelectedCount;  // guess
    char padA8[0xb8];       // guess
};

// Owning pointer constructed from an existing object.
template <class T>
class cAutoRef {  // guess
public:
    cAutoRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cTSWinProcGrid2 : public cTSWinProcGrid {
public:
    cTSWinProcGrid2();  // defined elsewhere; the constructor calls it
};

class cITSObject {  // guess
public:
    virtual void Object00();
    virtual void Object01();
    virtual void Object02();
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
    virtual void Object14();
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
    virtual void Object31();
    virtual void Object32();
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
};

class cITSInventoryToken;  // guess

class cITSInventory : public cIGZUnknown {  // guess
public:
    virtual void Inventory03();
    virtual void Inventory04();
    virtual void Inventory05();
    virtual void Inventory06();
    virtual void Inventory07();
    virtual void Inventory08();
    virtual void Inventory09();
    virtual void Inventory10();
    virtual void Inventory11();
    virtual void Inventory12();
    virtual void Inventory13();
    virtual void Inventory14();
    virtual void Inventory15();
    virtual void Inventory16();
    virtual void Inventory17();
    virtual void Inventory18();
    virtual void Inventory19();
    virtual void Inventory20();
    virtual void Inventory21();
    virtual void Inventory22();
    virtual void Inventory23();
    virtual void Inventory24();
    virtual void Inventory25();
    virtual void Inventory26();
    virtual cITSInventoryToken* GetSingularTokenAtIndex(short index);  // slot 27, guess
    virtual void Inventory28();
    virtual void Inventory29();
    virtual void Inventory30();
    virtual uint16 GetSingularTokenCount();  // slot 31, guess
};

class cTSInventory : public cIGZUnknown {  // guess
public:
    cTSInventory(bool flag);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cITSObject* GetObject(uint16 id);          // guess
    void Clear();                              // guess
    void SetSource(cITSInventory* source);     // guess
    char mUnknown04[0x18 - 4];                 // guess
};

class cTSWinProcThumbnail : public cIGZUnknown {  // guess
public:
    cTSWinProcThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0x10];  // guess
};

class cTSWinProcInventoryGridThumbnail : public cTSWinProcThumbnail {  // guess
public:
    cTSWinProcInventoryGridThumbnail();
    void SetRemovable(bool removable);                      // guess
    void SetObject(long id, uint32 index, bool visible);    // guess
    char mUnknown14[0xc];  // guess
};

struct cGridFilter {  // guess
    virtual bool Accept(void* item);  // guess
};

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual void Person08();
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
    virtual void Person57();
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
    virtual void Person69();
    virtual void Person70();
    virtual void Person71();
    virtual void Person72();
    virtual void Person73();
    virtual void Person74();
    virtual void Person75();
    virtual void Person76();
    virtual void Person77();
    virtual void Person78();
    virtual void Person79();
    virtual void Person80();
    virtual void Person81();
    virtual void Person82();
    virtual void Person83();
    virtual void Person84();
    virtual void Person85();
    virtual void Person86();
    virtual void Person87();
    virtual void Person88();
    virtual void Person89();
    virtual void Person90();
    virtual void Person91();
    virtual void Person92();
    virtual void Person93();
    virtual void Person94();
    virtual void Person95();
    virtual void Person96();
    virtual void Person97();
    virtual void Person98();
    virtual void Person99();
    virtual void Person100();
    virtual void Person101();
    virtual void Person102();
    virtual void Person103();
    virtual void Person104();
    virtual void Person105();
    virtual void Person106();
    virtual void Person107();
    virtual void Person108();
    virtual void Person109();
    virtual void Person110();
    virtual void Person111();
    virtual void Person112();
    virtual void Person113();
    virtual void Person114();
    virtual void Person115();
    virtual void Person116();
    virtual void Person117();
    virtual void Person118();
    virtual void Person119();
    virtual void Person120();
    virtual void Person121();
    virtual void Person122();
    virtual void Person123();
    virtual void Person124();
    virtual void Person125();
    virtual void Person126();
    virtual void Person127();
    virtual void Person128();
    virtual void Person129();
    virtual void Person130();
    virtual void Person131();
    virtual void Person132();
    virtual void Person133();
    virtual void Person134();
    virtual void Person135();
    virtual void Person136();
    virtual void Person137();
    virtual void Person138();
    virtual void Person139();
    virtual void Person140();
    virtual void Person141();
    virtual void Person142();
    virtual void Person143();
    virtual void Person144();
    virtual void Person145();
    virtual cITSInventory* GetInventory();  // slot 146, guess
};

class cTSWinProcInventoryGrid : public cTSWinProcGrid2 {
public:
    cTSWinProcInventoryGrid(bool ownsInventory);  // guess
    virtual ~cTSWinProcInventoryGrid();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual uint32 GetItemCount();
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual void Reset(bool refresh);
    virtual cTSWinProcInventoryGridThumbnail* CreateThumbnail();  // guess

    void SetInventory(cTSInventory* inventory);  // guess
    short GetSelectedToken();                    // guess
    int GetSelectedObjectId();                   // guess
    void AddToken(short token, bool update);     // guess
    void RemoveSelected(bool unused);            // guess
    void LoadPerson(cITSPerson* person, cGridFilter& filter, bool update);  // guess
    void LoadInventory(cITSInventory* inventory, cGridFilter* filter, bool update);  // guess

    cRZAutoRefCount<cTSInventory> mInventory;  // guess
    std::vector<short> mTokens;                // guess
    bool mOwnsInventory;                       // guess
    bool mRemovable;                           // guess
};

cTSWinProcInventoryGrid::cTSWinProcInventoryGrid(bool ownsInventory)
    : mOwnsInventory(ownsInventory), mRemovable(true) {
    mInventory = new cTSInventory(true);
}

cTSWinProcInventoryGrid::~cTSWinProcInventoryGrid() {}

bool cTSWinProcInventoryGrid::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x7238806f) return cTSWinProcGrid::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool cTSWinProcInventoryGrid::Init(void* a, void* b) {
    if (!cTSWinProcGrid::Init(a, b)) return false;
    if (!mInventory) mInventory = new cTSInventory(true);
    return true;
}

bool cTSWinProcInventoryGrid::Shutdown(void* a, void* b) {
    if (mInventory && mOwnsInventory) mInventory->Clear();
    mInventory = 0;
    mTokens.clear();
    return cTSWinProcGrid::Shutdown(a, b);
}

uint32 cTSWinProcInventoryGrid::GetItemCount() {
    return mTokens.size();
}

void cTSWinProcInventoryGrid::SetInventory(cTSInventory* inventory) {
    mInventory = inventory;
}

short cTSWinProcInventoryGrid::GetSelectedToken() {
    int index = GetSelectedIndex();
    if (index == -1)
        return -1;
    return mTokens[index];
}

int cTSWinProcInventoryGrid::GetSelectedObjectId() {
    int index = GetSelectedIndex();
    if (index == -1)
        return 0;
    cITSObject* object = mInventory->GetObject(mTokens[index]);
    if (!object)
        return 0;
    return object->GetID();
}

void cTSWinProcInventoryGrid::AddToken(short token, bool update) {
    std::vector<short>::const_iterator it = std::find(mTokens.cbegin(), mTokens.cend(), token);
    if (it == mTokens.cend())
        mTokens.push_back(token);
    if (update)
        Refresh();
}

void cTSWinProcInventoryGrid::RemoveSelected(bool unused) {
    int index = GetSelectedIndex();
    uint16 token = GetSelectedToken();
    if ((short)token < 0)
        return;
    mTokens.erase(std::find(mTokens.cbegin(), mTokens.cend(), (short)token));
    if (mTokens.empty()) {
        ClearSelection();
    } else if (index == (int)mTokens.size()) {
        SelectIndex(index - 1, true, false, true);
    }
    Refresh();
}

void cTSWinProcInventoryGrid::LoadInventory(cITSInventory* inventory, cGridFilter* filter, bool update) {
    mInventory->SetSource(inventory);
    mTokens.clear();
    short count = inventory ? inventory->GetSingularTokenCount() : 0;
    for (short i = 0; i < count; i++) {
        cITSInventoryToken* token = inventory->GetSingularTokenAtIndex(i);
        if (token && (!filter || filter->Accept(token)))
            mTokens.push_back(i);
    }
    if (update)
        Refresh();
}

void cTSWinProcInventoryGrid::LoadPerson(cITSPerson* person, cGridFilter& filter, bool update) {
    cITSInventory* inventory = person ? person->GetInventory() : 0;
    LoadInventory(inventory, &filter, update);
}

// Not matching yet
bool cTSWinProcInventoryGrid::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second && index < GetItemCount()) {
        cRefLocal<cTSWinProcInventoryGridThumbnail> thumbnail;
        if (!item.second->QueryInterface(0x92375989, thumbnail.AsPPVoid())) return false;
        cITSObject* object = mInventory->GetObject(mTokens[index]);
        if (object) {
            thumbnail->SetRemovable(mRemovable);
            thumbnail->SetObject(object->GetID(), index, true);
            return true;
        }
        return false;
    }
    return false;
}

void cTSWinProcInventoryGrid::Reset(bool refresh) {
    mTokens.clear();
    cTSWinProcGrid::Reset(refresh);
}

cTSWinProcInventoryGridThumbnail* cTSWinProcInventoryGrid::CreateThumbnail() {
    return new cTSWinProcInventoryGridThumbnail;
}
