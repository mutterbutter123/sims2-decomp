// cTSWinProcFridgeStorageDialog: moves food between a Sim's inventory and the fridge.
#include <set>
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

class cIGZWin;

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
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;                      // guess
};

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();                                     // guess
    virtual bool OnButtonPressed(uint32 id);                            // guess
    virtual bool OnOk();                                                // guess
    virtual bool OnCancel();                                            // guess
    void EnableButton(uint32 id, bool enabled);                         // guess

    cRZAutoRefCount<cIGZWin> mDialog;  // guess
};

class cITSObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual void Dialog07();
    virtual void Dialog08();
    virtual void Dialog09();
    virtual void Dialog10();
    virtual void Dialog11();
    virtual cIGZUnknown* GetTheObject();  // guess
};

class cTSWinProcBaseObjectDialog : public cTSWinProcBaseDialog, public cITSObjectDialog {
public:
    cTSWinProcBaseObjectDialog();
    virtual ~cTSWinProcBaseObjectDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool OnOk();      // guess
    virtual bool OnCancel();  // guess
    virtual bool Show();      // guess

    uint32 mUnknown10;  // guess
    uint32 mStatus;     // guess
    uint32 mUnknown18;  // guess
    uint32 mLotID;      // guess
};

// Owning pointer that takes a reference to what it starts with.
template <class T>
class cGridPtr {  // guess
public:
    cGridPtr(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cGridPtr() {
        if (mPtr) mPtr->Release();
    }
    cGridPtr& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            mPtr = other;
            if (other) other->AddRef();
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cTSWinProcGrid : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Grid03();
    virtual void Grid04();
    virtual void Grid05();
    virtual void Grid06();
    virtual void Grid07();
    virtual void Grid08();
    virtual void Grid09();
    virtual void Grid10();
    virtual void Grid11();
    virtual void Grid12();
    virtual void Grid13();
    virtual void Grid14();
    virtual void Grid15();
    virtual void Grid16();
    virtual void Grid17();
    virtual void Grid18();
    virtual void Grid19();
    virtual void Grid20();
    virtual void Grid21();
    virtual void Grid22();
    virtual void Grid23();
    virtual void Grid24();
    virtual int GetItemCount();  // guess
    void SetShowNames(int show);                   // guess
    void Attach(cIGZWin* window, uint32 flags);    // guess
    uint32 mUnknown04[90];                         // guess
};

struct cFridgeFilter {  // guess
    virtual bool Accept(void* item);  // guess
    uint32 mFamilyID;                 // guess
};

class cITSPerson : public cIGZUnknown {};  // guess

class cTSWinProcSelectGrid : public cTSWinProcGrid {  // guess
public:
    cTSWinProcSelectGrid(bool multiple);  // guess
    uint16 GetSelectedID();                                              // guess
    uint16 GetSelectedIndex();                                           // guess
    void RemoveSelected(bool refresh);                                   // guess
    void Restore(int id, bool refresh);                                  // guess
    void Populate(cITSPerson* person, cFridgeFilter& filter, int flags);  // guess
    uint32 mUnknown16c[2];                                               // guess
};

class cTSWinProcFridgeGrid : public cTSWinProcGrid {  // guess
public:
    cTSWinProcFridgeGrid();                  // guess
    int FindItem(int which);                 // guess
    void AddItem(int id, bool refresh);      // guess
    uint32 mUnknown16c;                      // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual void System10();
    virtual void System11();
    virtual void System12();
    virtual void System13();
    virtual void System14();
    virtual void System15();
    virtual void System16();
    virtual void System17();
    virtual void System18();
    virtual void System19();
    virtual void System20();
    virtual void System21();
    virtual void System22();
    virtual void System23();
    virtual uint32 GetCurrentFamilyID();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();  // guess
void TransferFood(cITSPerson* person, uint32 lot, std::vector<short>& ids, std::vector<short>& indices);  // guess

class cTSWinProcTwoGridsDialogBase : public cTSWinProcBaseObjectDialog {  // guess
public:
    virtual ~cTSWinProcTwoGridsDialogBase();
    virtual uint32 GetUIScriptID();  // guess
    virtual void OnShow();           // guess
    virtual void OnAdd();            // guess
    virtual void TakeBackSelected(); // guess
    virtual void UpdateButtons();    // guess
    void SetGrids(cTSWinProcGrid* left, cTSWinProcGrid* right);  // guess
    void Refresh();                                              // guess

    cTSWinProcGrid* mLeftGrid;   // guess
    cTSWinProcGrid* mRightGrid;  // guess
    uint32 mUnknown28;           // guess
};

class cITSWinProcFridgeStorageDialog : public cIGZUnknown {};  // guess

class cTSWinProcFridgeStorageDialog : public cTSWinProcTwoGridsDialogBase,
                                      public cITSWinProcFridgeStorageDialog {
public:
    cTSWinProcFridgeStorageDialog();
    virtual ~cTSWinProcFridgeStorageDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();                                     // guess
    virtual bool OnOk();                                                // guess
    virtual void OnShow();                                              // guess
    virtual void OnAdd();                                               // guess
    virtual void TakeBackSelected();                                    // guess
    virtual void UpdateButtons();                                       // guess

    cTSWinProcSelectGrid* GetObjectGridLeft();   // guess
    cTSWinProcFridgeGrid* GetObjectGridRight();  // guess
    cITSPerson* GetPerson();                     // guess

    std::set<std::pair<short, short> > mTransfers;  // guess
};

cTSWinProcFridgeStorageDialog::~cTSWinProcFridgeStorageDialog() {}

bool cTSWinProcFridgeStorageDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x9201af78) return cTSWinProcBaseObjectDialog::QueryInterface(id, out);
    *out = static_cast<cITSWinProcFridgeStorageDialog*>(this);
    AddRef();
    return true;
}

bool cTSWinProcFridgeStorageDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcBaseDialog::onAttach(window, message)) return false;
    cWinPtr<cIGZWin> child;
    cGridPtr<cTSWinProcSelectGrid> left;
    if (mDialog->GetChildAsRecursive(0xa001, 0x5386d516, child.AsPPVoid())) {
        left = new cTSWinProcSelectGrid(true);
        left->SetShowNames(true);
        left->Attach(child, 0);
    }
    cGridPtr<cTSWinProcFridgeGrid> right;
    if (mDialog->GetChildAsRecursive(0xb001, 0x5386d516, child.AsPPVoid())) {
        right = new cTSWinProcFridgeGrid;
        right->SetShowNames(true);
        right->Attach(child, 0);
    }
    SetGrids(left, right);
    return true;
}

uint32 cTSWinProcFridgeStorageDialog::GetUIScriptID() {
    return 0xfeedeabf;
}

bool cTSWinProcFridgeStorageDialog::OnOk() {
    std::vector<short> ids;
    std::vector<short> indices;
    uint32 lot = mLotID;
    GetObjectGridRight();
    for (std::set<std::pair<short, short> >::iterator it = mTransfers.begin(); it != mTransfers.end(); ++it) {
        const std::pair<short, short>& entry = *it;
        indices.push_back(entry.second);
        ids.push_back(entry.first);
    }
    TransferFood(GetPerson(), lot, ids, indices);
    return cTSWinProcBaseObjectDialog::OnOk();
}

void cTSWinProcFridgeStorageDialog::OnShow() {
    cTSWinProcSelectGrid* grid = GetObjectGridLeft();
    if (grid) {
        cFridgeFilter filter;
        filter.mFamilyID = GetNeighborhoodSystem()->GetCurrentFamilyID();
        grid->Populate(GetPerson(), filter, 0);
    }
    Refresh();
    UpdateButtons();
}

void cTSWinProcFridgeStorageDialog::OnAdd() {
    cTSWinProcSelectGrid* left = GetObjectGridLeft();
    cTSWinProcFridgeGrid* right = GetObjectGridRight();
    uint16 id = left->GetSelectedID();
    if (id) {
        std::pair<short, short> entry;
        entry.first = id;
        entry.second = left->GetSelectedIndex();
        mTransfers.insert(entry);
        left->RemoveSelected(true);
        right->AddItem((short)id, true);
        UpdateButtons();
    }
}

void cTSWinProcFridgeStorageDialog::TakeBackSelected() {
    cTSWinProcSelectGrid* left = GetObjectGridLeft();
    cTSWinProcFridgeGrid* right = GetObjectGridRight();
    int id = right->FindItem(1);
    if (id) {
        std::set<std::pair<short, short> >::iterator it = mTransfers.begin();
        for (; it != mTransfers.end(); ++it) {
            if (it->first == id) break;
        }
        if (it != mTransfers.end()) {
            mTransfers.erase(it);
            left->Restore(id, true);
        }
        EnableButton(0x11111111, right && right->GetItemCount());
    }
}

void cTSWinProcFridgeStorageDialog::UpdateButtons() {
    cTSWinProcTwoGridsDialogBase::UpdateButtons();
    cTSWinProcFridgeGrid* right = GetObjectGridRight();
    EnableButton(0x11111111, right && right->GetItemCount());
}

template <class T>
class cQueryPtr : public cRZAutoRefCount<T> {  // guess
public:
    // Not matching yet
    cQueryPtr(cIGZUnknown* object, uint32 id) {
        if (object) object->QueryInterface(id, reinterpret_cast<void**>(this->AsPPObj()));
    }
};

cTSWinProcSelectGrid* cTSWinProcFridgeStorageDialog::GetObjectGridLeft() {
    return cQueryPtr<cTSWinProcSelectGrid>(mLeftGrid, 0x7238806f);
}

cTSWinProcFridgeGrid* cTSWinProcFridgeStorageDialog::GetObjectGridRight() {
    return cQueryPtr<cTSWinProcFridgeGrid>(mRightGrid, 0x32375443);
}

cITSPerson* cTSWinProcFridgeStorageDialog::GetPerson() {
    return cQueryPtr<cITSPerson>(GetTheObject(), 0x5a69d3d5);
}
