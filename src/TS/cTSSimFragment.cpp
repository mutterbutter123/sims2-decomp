// cTSSimFragment: a simulation object fragment with resource keys and a product id.
#include "IGZUnknown.h"
#include <new>

namespace nTSCASCore {

struct cGZPersistResourceKey {
    uint32 mType;          // guess
    uint32 mGroup;         // guess
    uint32 mInstance;      // guess
    uint32 mInstanceHigh;  // guess
};

class cIGZPersistResource : public cIGZUnknown {
};

class cITSSimFragment : public cIGZPersistResource {
public:
    virtual void Fragment03();  // guess
    virtual void Fragment04();  // guess
    virtual void Fragment05();  // guess
    virtual void Fragment06();  // guess
    virtual void Fragment07();  // guess
    virtual void Fragment08();  // guess
    virtual void Fragment09();  // guess
    virtual void Fragment10();  // guess
    virtual void Fragment11();  // guess
    virtual void Fragment12();  // guess
    virtual void Fragment13();  // guess
    virtual void Fragment14();  // guess
    virtual void Fragment15();  // guess
    virtual void Fragment16();  // guess
    virtual void Fragment17();  // guess
    virtual void Fragment18();  // guess
    virtual void Fragment19();  // guess
    virtual void SetObjectKey(const cGZPersistResourceKey* key);  // guess
    virtual void Fragment21();  // guess
    virtual void Fragment22();  // guess
    virtual void Fragment23();  // guess
    virtual void Fragment24();  // guess
    virtual void Fragment25();  // guess
    virtual void SetProduct(uint16 product);  // guess
    virtual uint16 GetProduct();  // guess
    virtual void Fragment28();  // guess
    virtual void Fragment29();  // guess
};

class cTSSimFragment : public cITSSimFragment {
public:
    cTSSimFragment();  // guess
    static cIGZUnknown* Create();  // guess

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetObjectKey(const cGZPersistResourceKey* key);
    virtual void SetProduct(uint16 product);
    virtual uint16 GetProduct();
    ~cTSSimFragment();

    void LookUpProduct();  // guess

    uint32 mRefCount;                        // 0x04  guess
    int mSortIndex;                          // 0x08  guess
    uint16 mProduct;                         // 0x0c  guess
    bool mProductUnknown;                    // 0x0e  guess
    char mPad0f;                             // guess
    cGZPersistResourceKey mKey;              // 0x10  guess
    cGZPersistResourceKey mIconKey;          // 0x20  guess
    cGZPersistResourceKey mStringSetKey;     // 0x30  guess
    cGZPersistResourceKey mBinKey;           // 0x40  guess
    cGZPersistResourceKey mObjectKey;        // 0x50  guess
    cGZPersistResourceKey mCreator;          // 0x60  guess
    uint16 mStringIndex;                     // 0x70  guess
    uint16 mPad72;                           // guess
};

// Not matching yet
cTSSimFragment::cTSSimFragment() {
    mRefCount = 0;
    mSortIndex = 0;
    mProduct = 0xffff;
    mProductUnknown = true;
    mKey.mType = 0;
    mKey.mGroup = 0;
    mKey.mInstance = 0;
    mKey.mInstanceHigh = 0;
    mIconKey.mType = 0;
    mIconKey.mGroup = 0;
    mIconKey.mInstance = 0;
    mIconKey.mInstanceHigh = 0;
    mStringSetKey.mType = 0;
    mStringSetKey.mGroup = 0;
    mStringSetKey.mInstance = 0;
    mStringSetKey.mInstanceHigh = 0;
    mBinKey.mType = 0;
    mBinKey.mGroup = 0;
    mBinKey.mInstance = 0;
    mBinKey.mInstanceHigh = 0;
    mObjectKey.mType = 0;
    mObjectKey.mGroup = 0;
    mObjectKey.mInstance = 0;
    mObjectKey.mInstanceHigh = 0;
    mCreator.mType = 0;
    mCreator.mGroup = 0;
    mCreator.mInstance = 0;
    mCreator.mInstanceHigh = 0;
    mStringIndex = 0;
}

cIGZUnknown* cTSSimFragment::Create() {
    return new cTSSimFragment;
}

bool cTSSimFragment::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x0c560f33:
    case 0x456b8f1d:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSSimFragment::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

uint16 cTSSimFragment::GetProduct() {
    if (mProductUnknown)
        LookUpProduct();
    return mProduct;
}

void cTSSimFragment::SetObjectKey(const cGZPersistResourceKey* key) {
    if (mObjectKey.mType != key->mType || mObjectKey.mGroup != key->mGroup ||
        mObjectKey.mInstance != key->mInstance || mObjectKey.mInstanceHigh != key->mInstanceHigh) {
        cGZPersistResourceKey newKey = *key;
        mProductUnknown = true;
        mObjectKey = newKey;
    }
}

void cTSSimFragment::SetProduct(uint16 product) {
    mProduct = product;
    mProductUnknown = false;
}

}
