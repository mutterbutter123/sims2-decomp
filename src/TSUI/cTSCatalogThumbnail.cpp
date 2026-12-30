// cTSCatalogThumbnail: one product picture in the catalog.
#include "IGZUnknown.h"

class cITSProduct;

template <class T>
class tProductPtr {
public:
    tProductPtr& operator=(T* object);
    ~tProductPtr();
    T* mPtr;
};

class cTSWinProcThumbnail {  // guess
public:
    cTSWinProcThumbnail();
#define V(n) virtual void Base##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07)
    V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15)
    V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23)
    V(24) V(25) V(26)
    virtual void UpdateState(bool selected);  // guess
#undef V
    char mBasePad[0x10];  // guess
};

class cTSWinProcCatalogThumbnail {  // guess
public:
    void SetState(int state);  // guess
};

class cTSCatalogThumbnail : public cTSWinProcThumbnail {  // guess
public:
    void Refresh();  // guess
    void Hide();  // guess

    tProductPtr<cITSProduct> mProduct;  // guess
    void* mThumbnails;  // guess
    void* mFrame;  // guess
    void* mBusinessFrame;  // guess
    void* mNotForSaleFrame;  // guess
    void* mUnavailableMask;  // guess
    void* mSortsFirstMark;  // guess
    bool mIsAvailable;  // guess
    bool mIsAffordable;  // guess
    bool mIsSelected;  // guess
    bool mUsesBusinessPrice;  // guess
    bool mIsNotForSale;  // guess
    char mPad35[3];  // guess
    uint32 mCellIndex;  // guess
    uint32 mItemIndex;  // guess
    uint32 mUnknown40;  // guess
};

bool IsBusinessMode();  // guess
bool CanAfford(cITSProduct* product, bool business);  // guess

void cTSCatalogThumbnail::Refresh() {
    mIsAffordable = CanAfford(mProduct.mPtr, IsBusinessMode());
    if (mIsAffordable) {
        UpdateState(mIsSelected);
    } else {
        reinterpret_cast<cTSWinProcCatalogThumbnail*>(this)->SetState(0);
    }
}

void cTSCatalogThumbnail::Hide() {
    mProduct = 0;
    mItemIndex = 0xffffffff;
}
