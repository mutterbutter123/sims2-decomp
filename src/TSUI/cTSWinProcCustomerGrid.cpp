// cTSWinProcCustomerGrid: the grid of customers in a business.
#include <utility>

#include "cRZAutoRefCount.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

struct cGZMessage {  // guess
    uint32 mType;  // guess
};

class cIGZWin : public cIGZUnknown {};  // guess

class cIGZWinMessageFilter : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message) = 0;
};

// Owning pointer whose destructor releases the object.
template <class T>
class cWinPtr {  // guess
public:
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    T* mPtr;
};

typedef std::pair<cRZAutoRefCount<cIGZWin>, cWinPtr<cIGZUnknown> > cThumbnailItem;  // guess

class cTSWinProcSimThumbnail : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    void CheckChildWindow(uint32 id, cIGZWinMessageFilter* filter);  // guess

    uint32 mData04[7];  // guess
};

// Owning pointer constructed from a borrowed one.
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

class cTSWinProcNeighborGrid : public cIGZUnknown {  // guess
public:
    virtual ~cTSWinProcNeighborGrid();
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item, cTSWinProcSimThumbnail* thumbnail);  // guess

    char mGridData[0x160 - 4];  // guess
};

// The popup window a customer popup owns; Hide is the third virtual after the
// IUnknown slots (vtable offset 0x14).  // guess
class cITSPopupWindow : public cIGZUnknown {  // guess
public:
    virtual void Popup03();
    virtual void Popup04();
    virtual void Hide();  // guess
};

// The customer popup itself; GetWindow is the first virtual after IUnknown
// (vtable offset 0xc).  // guess
class cITSPopup : public cIGZUnknown {  // guess
public:
    virtual cITSPopupWindow* GetWindow();  // guess
};

class cTSWinProcCustomerGrid : public cTSWinProcNeighborGrid, public cIGZWinMessageFilter {
public:
    cTSWinProcCustomerGrid();  // guess
    virtual ~cTSWinProcCustomerGrid();
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);

    void ShowCustomerPopup(cIGZWin* window);  // guess
    void HideCustomerPopup();                 // guess

    char mUnknown164[0x190 - 0x164];  // guess
    cRZAutoRefCount<cITSPopup> mPopup;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcCustomerGrid::cTSWinProcCustomerGrid() {}

// Not matching yet
cTSWinProcCustomerGrid::~cTSWinProcCustomerGrid() {}

// Not matching yet
bool cTSWinProcCustomerGrid::CreateThumbnail(cIGZWin* parent, cThumbnailItem& item) {
    cAutoRef<cTSWinProcSimThumbnail> thumbnail(new cTSWinProcSimThumbnail());
    if (!cTSWinProcNeighborGrid::CreateThumbnail(parent, item, thumbnail)) return false;
    thumbnail->CheckChildWindow(0xa6, this);
    return true;
}

bool cTSWinProcCustomerGrid::DoMessage(cIGZWin* window, cGZMessage& message) {
    if (window) {
        switch (message.mType) {
        case 0x14:
            HideCustomerPopup();
            break;
        case 0x13:
            ShowCustomerPopup(window);
            break;
        }
    }
    return false;
}

void cTSWinProcCustomerGrid::HideCustomerPopup() {
    if (mPopup) mPopup->GetWindow()->Hide();
}
