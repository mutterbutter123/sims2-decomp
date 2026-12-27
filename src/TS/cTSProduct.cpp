// cTSProduct: the shared catalog data of a product.
#include <map>

#include "cRZString.h"

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, uint32 index, uint32 group, uint32 type);
    bool Load();

    uint32 mUnknown20[5];  // guess
};

struct ProductPriceRange {  // guess
    int mMin, mMax;
};

class cITSProduct : public virtual cIGZUnknown {
public:
    virtual void SetProductText(const char* name, const char* description, int price);  // guess
    virtual void Product01();  // guess
    virtual void Product02();  // guess
    virtual void SetPriceRange(uint32 language, int low, int high);  // guess
    virtual void Product04();  // guess
    virtual void Product05();  // guess
    virtual void Product06();  // guess
    virtual void Product07();  // guess
    virtual void LoadLocalizedTip(uint32 language, uint32 index);  // guess
    virtual void LoadTip(uint32 index);  // guess
    virtual void LoadTipFromSet(uint32 set, uint32 index);  // guess
    virtual void Product11();  // guess
    virtual void Product12();  // guess
    virtual void Product13();  // guess
    virtual void Product14();  // guess
    virtual void Product15();  // guess
    virtual void Product16();  // guess
    virtual void Product17();  // guess
    virtual void Product18();  // guess
    virtual void Product19();  // guess
    virtual void Product20();  // guess
    virtual void Product21();  // guess
    virtual void Product22();  // guess
    virtual void Product23();  // guess
    virtual void Product24();  // guess
    virtual bool GetPriceRange(uint32 language, int* low, int* high);  // guess
    virtual void Product26();  // guess
    virtual void Product27();  // guess
    virtual void Product28();  // guess
    virtual void Product29();  // guess
    virtual void Product30();  // guess
    virtual void Product31();  // guess
    virtual bool HasTip(uint32 index);  // guess
    virtual void Product33();  // guess
    virtual bool GetProductID(uint32& id);  // guess
};

class cTSProduct : public virtual cITSProduct {
public:
    virtual void SetProductText(const char* name, const char* description, int price);  // guess
    virtual void LoadLocalizedTip(uint32 language, uint32 index);  // guess
    virtual void LoadTip(uint32 index);  // guess
    virtual void LoadTipFromSet(uint32 set, uint32 index);  // guess
    virtual bool GetProductID(uint32& id);  // guess
    virtual bool HasTip(uint32 index);  // guess
    virtual bool GetPriceRange(uint32 language, int* low, int* high);  // guess
    virtual void SetPriceRange(uint32 language, int low, int high);  // guess
    cTSProduct();
    virtual ~cTSProduct();
    virtual void SetBuildTip(uint32 language, const char* text);  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown08[9];  // guess
    cRZString mName, mDescription, mTip;  // guess
    uint32 mUnknown8c[8];  // guess
    int mPrice;  // guess
    uint32 mUnknownB0[11];  // guess
    std::map<uint32, ProductPriceRange> mPrices;  // guess
    uint32 mUnknownE4[2];  // guess
    std::map<uint32, cRZString> mBuildTips;  // guess
    uint32 mUnknownF4, mProductID;  // guess
};

// guess: stands in for the constructor, so that the vtable and ??_G are emitted
cTSProduct::cTSProduct() {}

void cTSProduct::SetBuildTip(uint32 language, const char* text) {
    mBuildTips[language].FromChar(text);
}

void cTSProduct::SetProductText(const char* name, const char* description, int price) {
    mName.FromChar(name);
    mDescription.FromChar(description);
    mPrice = price;
}

void cTSProduct::LoadLocalizedTip(uint32 language, uint32 index) {
    cTSResourceString text(0x91, index, 0x7f606c7a, 0x2026960b);
    if (text.Load()) mBuildTips[language] = text;
}

void cTSProduct::LoadTip(uint32 index) {
    cTSResourceString text(0x91, index, 0x7f606c7a, 0x2026960b);
    if (text.Load()) mTip = text;
}

void cTSProduct::LoadTipFromSet(uint32 set, uint32 index) {
    cTSResourceString text(set, index, 0x7f606c7a, 0x2026960b);
    if (text.Load()) mTip = text;
}

bool cTSProduct::GetProductID(uint32& id) {
    if (mProductID == -1) return false;
    id = mProductID;
    return true;
}

bool cTSProduct::HasTip(uint32 index) {
    return cTSResourceString(0x91, index, 0x7f606c7a, 0x2026960b).Load();
}

void cTSProduct::SetPriceRange(uint32 language, int low, int high) {
    ProductPriceRange& range = mPrices[language];
    range.mMin = low;
    range.mMax = high;
}

bool cTSProduct::GetPriceRange(uint32 language, int* low, int* high) {
    auto it = mPrices.find(language);
    if (it != mPrices.end()) {
        if (low) *low = it->second.mMin;
        if (high) *high = it->second.mMax;
        return true;
    }
    return false;
}
