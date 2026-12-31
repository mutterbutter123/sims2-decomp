// cTSWinProcProductDescriptionPopup: popup describing a catalog product.
#include "IGZUnknown.h"
#include "cGZMessage.h"
#include "cRZRect.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

struct cRZRect;

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    cRZWinProc4();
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

class cITSWinProcPopup : public cIGZUnknown {  // guess
public:
    virtual bool Create() = 0;                                      // guess
    virtual bool Destroy() = 0;                                     // guess
    virtual void Hide() = 0;
    virtual void Show() = 0;
    virtual bool IsVisible() = 0;
    virtual void SetAnchorPoint(long x, long y, uint32 anchor) = 0;
    virtual void SetSibling(cIGZWin* window) = 0;
    virtual void SetHoverArea(const cRZRect& area) = 0;
    virtual void Popup11();
    virtual void Popup12();
    virtual void Popup13();
    virtual void Popup14();
    virtual void SetAvoidArea(const cRZRect& area);  // guess
};

class cTSWinProcPopup : public cRZWinProc4, public cITSWinProcPopup {
public:
    cTSWinProcPopup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSWinProcPopup();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();  // guess
    virtual void OnShow();         // guess
    virtual void OnHide();         // guess
    virtual void RePosition();
    virtual int GetBackgroundLeaderExtraHeight();
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess

    uint32 mPopupData[23];  // guess
    cIGZWin* mWindow;       // guess
    uint32 mPopupData2[4];  // guess
    cRZRect mHoverArea;     // guess
    uint32 mPopupData3;     // guess
};

class cITSThumbnailAnimator;

template <class T>
class tProductPtr {  // guess
public:
    ~tProductPtr();
    tProductPtr& operator=(T* other);
    T* mPtr;
};

class cITSProductThumbnail : public cIGZUnknown {  // guess
public:
    virtual void Thumbnail03();
    virtual void Thumbnail04();
    virtual void Thumbnail05();
    virtual cIGZWin* GetWindow();  // guess
    virtual uint32 GetImageID();   // guess
};

class cITSModePreview : public cIGZUnknown {  // guess
public:
    virtual void Preview03();
    virtual void Preview04();
    virtual void Preview05();
    virtual void Preview06();
    virtual void Preview07();
    virtual void Preview08();
    virtual void Preview09();
    virtual void Preview10();
    virtual void Preview11();
    virtual void Preview12();
    virtual void Preview13();
    virtual void Preview14();
    virtual void Preview15();
    virtual void Preview16();
    virtual void Preview17();
    virtual void Preview18();
    virtual void Preview19();
    virtual void Preview20();
    virtual void Preview21();
    virtual void Preview22();
    virtual void Preview23();
    virtual void Preview24();
    virtual void Preview25();
    virtual void Preview26();
    virtual void Preview27();
    virtual void Preview28();
    virtual void Preview29();
    virtual void Preview30();
    virtual void Preview31();
    virtual void Preview32();
    virtual void Preview33();
    virtual void Preview34();
    virtual void Preview35();
    virtual void Preview36();
    virtual void Preview37();
    virtual void Preview38();
    virtual bool ShowProduct(cIGZUnknown* product, uint32 image, uint32 overlay);  // guess
};

class cITSModeSource : public cIGZUnknown {  // guess
public:
    virtual void Source03();
    virtual cITSModePreview* GetPreview();  // guess
};

class cModeSourceRef {
public:
    cModeSourceRef();
    ~cModeSourceRef();
    cITSModeSource* mPtr;  // guess
};

void SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);  // guess

class cITSWinProcProductDescriptionPopup : public cIGZUnknown {  // guess
public:
    virtual cITSWinProcPopup* AsPopup() = 0;
    virtual void SetProduct(cITSThumbnailAnimator* product, bool flag) = 0;  // guess
    virtual void SetCommunityLotMode(bool enabled) = 0;                      // guess
    virtual void SetWholesale(bool wholesale) = 0;                           // guess
    virtual void SetOverridePrice(long price) = 0;                           // guess
};

class cTSResourceString {  // guess
public:
    virtual ~cTSResourceString();  // guess
    uint32 mUnknown[7];            // guess
};

class cTSWinProcProductDescriptionPopup : public cTSWinProcPopup, public cITSWinProcProductDescriptionPopup {
public:
    cTSWinProcProductDescriptionPopup();
    virtual ~cTSWinProcProductDescriptionPopup() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void OnHide();                                               // guess
    virtual void RePosition();
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void SetProduct(cITSThumbnailAnimator* product, bool flag);       // guess
    virtual void SetWholesale(bool wholesale);                                // guess
    virtual void SetOverridePrice(long price);                                // guess

    void AddToCollection();  // guess
    void UpdateProduct();    // guess

    uint32 mUnknown94[3];                              // guess
    bool mbUnknownA0;                                  // guess
    bool mbProductFlag;                                // guess
    bool mbWholesale;                                  // guess
    bool mbOverridePrice;                              // guess
    long mOverridePrice;                               // guess
    uint32 mCollectionItem[4];                         // guess
    cTSResourceString mRatingTexts[23];                // guess
    cWinPtr<cITSProductThumbnail> mFirstThumbnail;     // guess
    cWinPtr<cITSProductThumbnail> mSecondThumbnail;    // guess
    cWinPtr<cIGZUnknown> mProduct;                     // guess
    tProductPtr<cITSThumbnailAnimator> mAnimator;      // guess
};

cTSWinProcProductDescriptionPopup::~cTSWinProcProductDescriptionPopup() throw() {}  // guess

// Not matching yet
cTSWinProcProductDescriptionPopup::cTSWinProcProductDescriptionPopup() {}  // guess

bool cTSWinProcProductDescriptionPopup::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xcbe06d21) return cTSWinProcPopup::QueryInterface(id, out);
    *out = static_cast<cITSWinProcProductDescriptionPopup*>(this);
    AddRef();
    return true;
}

bool cTSWinProcProductDescriptionPopup::onDetach(cIGZWin* window, const cGZMessage& message) {
    mProduct = 0;
    mFirstThumbnail = 0;
    mSecondThumbnail = 0;
    return cTSWinProcPopup::onDetach(window, message);
}

bool cTSWinProcProductDescriptionPopup::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0xec58ba86:
        UpdateProduct();
        return true;
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0xfb2d407: {
        uint32 image = 0;
        uint32 overlay = 0;
        if (mFirstThumbnail && mFirstThumbnail->GetWindow() && mFirstThumbnail->GetWindow()->IsVisible())
            image = mFirstThumbnail->GetImageID();
        if (mSecondThumbnail && mSecondThumbnail->GetWindow() && mSecondThumbnail->GetWindow()->IsVisible())
            overlay = mSecondThumbnail->GetImageID();
        cModeSourceRef source;
        if (source.mPtr) {
            cITSModePreview* preview = source.mPtr->GetPreview();
            if (preview) {
                cWinPtr<cIGZUnknown> result;
                if (preview->ShowProduct(mProduct, image, overlay)) UpdateProduct();
            }
        }
        return true;
    }
    }
    return false;
}

void cTSWinProcProductDescriptionPopup::OnHide() {
    mAnimator = 0;
}

void cTSWinProcProductDescriptionPopup::RePosition() {
    cTSWinProcPopup::RePosition();
    if (mFirstThumbnail && mFirstThumbnail->GetWindow() && mFirstThumbnail->GetWindow()->IsVisible())
        SetAvoidArea(mFirstThumbnail->GetWindow()->GetScreenArea());
    if (mSecondThumbnail && mSecondThumbnail->GetWindow() && mSecondThumbnail->GetWindow()->IsVisible())
        SetAvoidArea(mSecondThumbnail->GetWindow()->GetScreenArea());
    cWinPtr<cIGZWin> child;
    if (mWindow->GetChildAs(0x7000, 0x22ba0121, child.AsPPVoid()) && child->IsVisible())
        SetAvoidArea(child->GetScreenArea());
}

bool cTSWinProcProductDescriptionPopup::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (message.mData2 != 0x7000) return false;
    SetButtonEnabled(mWindow, 0x7000, true);
    AddToCollection();
    SetButtonEnabled(mWindow, 0x7000, false);
    return true;
}

void cTSWinProcProductDescriptionPopup::SetProduct(cITSThumbnailAnimator* product, bool flag) {
    mAnimator = product;
    mbProductFlag = flag;
}

void cTSWinProcProductDescriptionPopup::SetWholesale(bool wholesale) {
    mbWholesale = wholesale;
}

void cTSWinProcProductDescriptionPopup::SetOverridePrice(long price) {
    mOverridePrice = price;
    mbOverridePrice = true;
}
