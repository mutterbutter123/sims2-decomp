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

struct ProductCatalogText {  // guess
    cRZString mName, mDescription;  // guess
    int mPrice;  // guess

    // Not matching yet
    ProductCatalogText() : mPrice(0) {}  // guess
    // Not matching yet
    ProductCatalogText(const char* name, const char* description, int price)  // guess
        : mName(name), mDescription(description), mPrice(price) {}
};

class cITSProduct : public virtual cIGZUnknown {
public:
    virtual void SetProductText(const char* name, const char* description, int price);  // guess
    virtual void Product01();  // guess
    virtual void Product02();  // guess
    virtual void SetPriceRange(uint32 language, int low, int high);  // guess
    virtual void SetVariantCatalogText(uint32 index, const char* name, const char* description, int price);  // guess
    virtual void Product05();  // guess
    virtual void Product06();  // guess
    virtual void Product07();  // guess
    virtual void LoadLocalizedTip(uint32 language, uint32 index);  // guess
    virtual void LoadTip(uint32 index);  // guess
    virtual void LoadTipFromSet(uint32 set, uint32 index);  // guess
    virtual void Product11();  // guess
    virtual void Product12();  // guess
    virtual void Unknown13();  // guess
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
    virtual bool GetVariantCatalogText(uint32 key, const char** name, const char** description, uint32* value);  // guess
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
    virtual void SetPriceRange(uint32 language, int low, int high);  // guess
    virtual void SetVariantCatalogText(uint32 index, const char* name, const char* description, int price);  // guess
    virtual void Unknown13();  // guess
    virtual bool GetVariantCatalogText(uint32 key, const char** name, const char** description, uint32* value);  // guess
    virtual void LoadLocalizedTip(uint32 language, uint32 index);  // guess
    virtual void LoadTip(uint32 index);  // guess
    virtual void LoadTipFromSet(uint32 set, uint32 index);  // guess
    virtual bool GetProductID(uint32& id);  // guess
    virtual bool HasTip(uint32 index);  // guess
    virtual bool GetPriceRange(uint32 language, int* low, int* high);  // guess
    cTSProduct();
    virtual ~cTSProduct();
    virtual void SetBuildTip(uint32 language, const char* text);  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown08;  // guess
    cRZString mKeyText;  // guess
    cRZString mName, mDescription, mTip;  // guess
    cRZString mUnknown8c;  // guess
    int mPrice;  // guess
    uint32 mUnknownB0[3];  // guess
    cRZString mSubsort;  // guess
    std::map<uint32, ProductPriceRange> mPrices;  // guess
    std::map<uint32, ProductCatalogText> mUnknownE4;  // guess
    std::map<uint32, cRZString> mBuildTips;  // guess
    uint32 mUnknownF4, mProductID;  // guess
};

// guess: stands in for the constructor, so that the vtable and ??_G are emitted
cTSProduct::cTSProduct() {}

cTSProduct::~cTSProduct() {}

bool cTSProduct::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    case 0x5adba5e3:
        *out = static_cast<cITSProduct*>(this);
        AddRef();
        return true;
    }
    return false;
}

void cTSProduct::SetPriceRange(uint32 language, int low, int high) {
    ProductPriceRange& range = mPrices[language];
    range.mMin = low;
    range.mMax = high;
}

void cTSProduct::SetVariantCatalogText(uint32 index, const char* name, const char* description, int price) {
    ProductCatalogText text(name, description, price);
    mUnknownE4[index] = text;
}

bool cTSProduct::GetVariantCatalogText(uint32 key, const char** name, const char** description, uint32* value) {
    auto it = mUnknownE4.find(key);
    if (it != mUnknownE4.end()) {
        if (name) *name = it->second.mName.ToChar();
        if (description) *description = it->second.mDescription.ToChar();
        if (value) *value = it->second.mPrice;
        return true;
    }
    return false;
}

void cTSProduct::Unknown13() {
    if (mTip.ToChar() && mTip.Strlen()) {
        cRZString text;
        text.Sprintf("\n\n%s", mTip.ToChar());
        mDescription.Append(text);
    }
    if (!mBuildTips.empty()) {
        auto end = mUnknownE4.end();
        for (auto it = mUnknownE4.begin(); it != end; ++it) {
            uint32 key = it->first;
            auto found = mBuildTips.find(key);
            if (found != mBuildTips.end() && found->second.ToChar() && found->second.Strlen()) {
                cRZString text;
                text.Sprintf("\n\n%s", found->second.ToChar());
                it->second.mDescription.Append(text);
            }
        }
    }
}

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

bool cTSProduct::GetPriceRange(uint32 language, int* low, int* high) {
    auto it = mPrices.find(language);
    if (it != mPrices.end()) {
        if (low) *low = it->second.mMin;
        if (high) *high = it->second.mMax;
        return true;
    }
    return false;
}
