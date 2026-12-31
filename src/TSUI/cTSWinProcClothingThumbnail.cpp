// cTSWinProcClothingThumbnail: one piece of clothing in the clothing purchase dialog.
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cIGZWin.h"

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

struct cGZPersistResourceKey {  // guess
    uint32 mType;      // guess
    uint32 mGroup;     // guess
    uint32 mInstance;  // guess
    uint32 mResource;  // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Button04();
    virtual void Button05();
    virtual void Select();      // guess
    virtual void Deselect();    // guess
    virtual bool IsSelected();  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    cRZWinProc4();  // guess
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

class cITSWinProcClothingPurchaseDialog : public cIGZUnknown {};  // guess

void SendNotification(cIGZWin* window, uint32 type, uint32 data1, uint32 data2, uint32 data3);  // guess

class cITSWinProcClothingThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetClothingKey(const cGZPersistResourceKey& key);  // guess
    virtual void Clothing04();
    virtual void Clothing05();
    virtual void Clothing06();
    virtual void SetSelected(bool selected);  // guess
    virtual bool IsSelected();                // guess
    virtual void SetEnabled(bool enabled);    // guess
    virtual void Refresh();                   // guess
};

class cTSWinProcClothingThumbnail : public cRZWinProc4, public cITSWinProcClothingThumbnail {
public:
    cTSWinProcClothingThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSWinProcClothingThumbnail();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void SetClothingKey(const cGZPersistResourceKey& key);
    virtual void SetSelected(bool selected);
    virtual bool IsSelected();
    virtual void SetEnabled(bool enabled);
    virtual void Refresh();

    cITSWinProcClothingPurchaseDialog* mDialog;  // guess
    cRZAutoRefCount<cIGZWin> mWindow;            // guess
    cWinPtr<cIGZWin> mImage;                     // guess
    cWinPtr<cIGZWinButton> mButton;              // guess
    cGZPersistResourceKey mKey;                  // guess
    uint32 mIndex;                               // guess
};

// Not matching yet: the game's constructor installs an EH frame that a plain
// body of stores does not produce.
cTSWinProcClothingThumbnail::cTSWinProcClothingThumbnail() {}  // guess

cTSWinProcClothingThumbnail::~cTSWinProcClothingThumbnail() {}

bool cTSWinProcClothingThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x6ccdffb5) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcClothingThumbnail*>(this);
    AddRef();
    return true;
}

bool cTSWinProcClothingThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAs(6, 0xc12cea13, (void**)mImage.AsPPObj());
        mWindow->GetChildAs(5, 0x8810, (void**)mButton.AsPPObj());
        return true;
    }
    return false;
}

bool cTSWinProcClothingThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mImage = 0;
    mButton = 0;
    mDialog = 0;
    return true;
}

bool cTSWinProcClothingThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    if (message.mData2 == 5) {
        SetSelected(message.mData3 == 1);
        SendNotification(mWindow->GetParentWindow(), 3, 0x6ccdffca, mIndex, message.mData3);
    }
    return true;
}

void cTSWinProcClothingThumbnail::SetClothingKey(const cGZPersistResourceKey& key) {
    mKey = key;
    if (mWindow) {
        mWindow->SetFlag(1, true);
        Refresh();
    }
}

void cTSWinProcClothingThumbnail::SetSelected(bool selected) {
    if (mButton) {
        bool current = mButton->IsSelected();
        if (selected) {
            if (!current) {
                SetEnabled(true);
                mButton->Select();
            }
        } else if (current) {
            mButton->Deselect();
        }
    }
}

bool cTSWinProcClothingThumbnail::IsSelected() {
    bool selected = false;
    if (mButton) selected = mButton->IsSelected();
    return selected;
}

void cTSWinProcClothingThumbnail::SetEnabled(bool enabled) {
    if (mButton) mButton->AsIGZWin()->SetFlag(2, enabled);
}
