#include "cRZString.h"
#include "cRZAutoRefCount.h"

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, int index, int group, int language, uint32 flags);
    bool Load();  // guess

    int mUnknown20[5];  // guess
};

struct XPrimParam {
    uint16 mUnknown00[2];       // guess
    union {
        short mShort04;         // guess
        uint16 mWord04;         // guess
        struct {
            unsigned char mByte04;      // guess
            unsigned char mByte05;      // guess
        };
    };
    unsigned char mByte06;              // guess
    unsigned char mByte07;              // guess
    unsigned char mByte08;              // guess
    unsigned char mByte09;              // guess
    unsigned char mByte0A;              // guess
    unsigned char mByte0B;              // guess
    unsigned char mUnknown0C[0xc];      // guess
};

class cITSBehaviorNode {  // guess
public:
    virtual void Node00(); virtual void Node01(); virtual void Node02();
    virtual short GetPrimitive() const;  // guess
    virtual void Node04(); virtual void Node05(); virtual void Node06(); virtual void Node07();
    virtual void Node08(); virtual void Node09(); virtual void Node10(); virtual void Node11();
    virtual void Node12(); virtual void Node13(); virtual void Node14();
    virtual const XPrimParam* GetParam(XPrimParam* buffer) const;  // guess
};

// guess: the two context selectors are looked up by object GUID.
class cITSObjectSelector : public cIGZUnknown {
public:
    virtual void Selector03(); virtual void Selector04(); virtual void Selector05();
    virtual void Selector06(); virtual void Selector07(); virtual void Selector08();
    virtual void Selector09(); virtual void Selector10(); virtual void Selector11();
    virtual void Selector12(); virtual void Selector13(); virtual void Selector14();
    virtual void Selector15(); virtual void Selector16(); virtual void Selector17();
    virtual void Selector18(); virtual void Selector19(); virtual void Selector20();
    virtual void Selector21(); virtual void Selector22(); virtual void Selector23();
    virtual void Selector24(); virtual void Selector25(); virtual void Selector26();
    virtual void Selector27();
    virtual uint32 GetGUID();
};

class cITSObjectManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03(); virtual void Manager04(); virtual void Manager05();
    virtual void Manager06(); virtual void Manager07(); virtual void Manager08();
    virtual void Manager09(); virtual void Manager10(); virtual void Manager11();
    virtual void Manager12(); virtual void Manager13();
    virtual cITSObjectSelector* GetSelector(uint32 guid);  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void System03(); virtual void System04(); virtual void System05();
    virtual void System06(); virtual void System07(); virtual void System08();
    virtual void System09(); virtual void System10(); virtual void System11();
    virtual void System12(); virtual void System13(); virtual void System14();
    virtual void System15(); virtual void System16(); virtual void System17();
    virtual void System18(); virtual void System19(); virtual void System20();
    virtual void System21(); virtual void System22(); virtual void System23();
    virtual cITSObjectManager* GetObjectManager();  // guess
};

template <class T>
class cRefHolder {  // guess
public:
    // Not matching yet
    cRefHolder() : mPtr(0) {}
    // Not matching yet
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    // Not matching yet
    cRefHolder& operator=(T* p) {
        if (p != mPtr) {
            T* old = mPtr;
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
        }
        return *this;
    }
    // Not matching yet
    T* operator->() const { return mPtr; }
    // Not matching yet
    operator T*() const { return mPtr; }
    T* mPtr;
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();
extern cITSObjectSelector* gEdithPrimarySelector;  // guess
extern cITSObjectSelector* gEdithSecondarySelector;  // guess

bool IsAnimationSingleExit(int animation);  // guess

class cIEdithLanguage : public cIGZUnknown {
public:
    virtual bool Init(cITSObjectSelector* selector) = 0;
    virtual void GetPrimName(long primitive, cIGZString& name) = 0;  // guess
    virtual void Language05() = 0;
    virtual void Language06() = 0;
    virtual void GetTreeTypeName(long type, cIGZString& name) = 0;
    virtual bool IsSingleExit(const cITSBehaviorNode* node) = 0;
    virtual bool IsYielding(const cITSBehaviorNode* node) = 0;
    virtual void Language10() = 0;
    virtual bool DecodeConstant(short value, uint16& table, int& index) = 0;  // guess
    virtual void Language12() = 0;
    virtual bool DecodeTree(short value, uint16& tree, uint16& index) = 0;  // guess
    virtual void Language14() = 0;
    virtual void Language15() = 0;
    virtual void SetPrimarySelector(uint32 guid) = 0;  // guess
    virtual void SetSecondarySelector(uint32 guid) = 0;  // guess
};

class cEdithLanguage : public cIEdithLanguage {
public:
    cEdithLanguage();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(cITSObjectSelector* selector);
    virtual void GetPrimName(long primitive, cIGZString& name);
    virtual void GetTreeTypeName(long type, cIGZString& name);
    virtual bool IsSingleExit(const cITSBehaviorNode* node);
    virtual bool IsYielding(const cITSBehaviorNode* node);
    virtual bool DecodeConstant(short value, uint16& table, int& index);  // guess
    virtual bool DecodeTree(short value, uint16& tree, uint16& index);  // guess
    virtual void SetPrimarySelector(uint32 guid);  // guess
    virtual void SetSecondarySelector(uint32 guid);  // guess
    virtual ~cEdithLanguage();

    uint32 mRefCount;                          // +0x04 // guess
    cRefHolder<cITSObjectSelector> mSelector;  // +0x08 // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cEdithLanguage::cEdithLanguage() {}

bool cEdithLanguage::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0xdb241994:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cEdithLanguage::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

// Not matching yet
cEdithLanguage::~cEdithLanguage() {
    mSelector = 0;
}

bool cEdithLanguage::Init(cITSObjectSelector* selector) {
    mSelector = selector;
    return true;
}

void cEdithLanguage::GetPrimName(long primitive, cIGZString& name) {
    cTSResourceString text(0x9d, primitive + 1, 0x7fe59fd0, 1, 0x2026960b);
    if (text.Load())
        name.Copy(text);
    else
        name.FromChar("unknown");
}

void cEdithLanguage::GetTreeTypeName(long type, cIGZString& name) {
    cTSResourceString text(0x8b, type + 1, 0x7fe59fd0, 1, 0x2026960b);
    if (text.Load())
        name.Copy(text);
    else
        name.FromChar("unknown");
}

bool cEdithLanguage::IsSingleExit(const cITSBehaviorNode* node) {
    bool result = false;
    XPrimParam buffer;
    const XPrimParam* param = node->GetParam(&buffer);
    switch (node->GetPrimitive()) {
    case 17:
        result = !(param->mByte08 & 1);
        break;
    case 2:
        switch (param->mByte09) {
        case 0:
        case 1:
        case 2:
        case 8:
        case 11:
        case 14:
        case 15:
        case 16:
        case 17:
            result = false;
            break;
        default:
            result = true;
            break;
        }
        break;
    case 118:
        switch (param->mByte05) {
        case 10:
            result = false;
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 11:
        case 12:
        case 13:
        default:
            result = true;
            break;
        }
        break;
    case 26:
        result = !(param->mByte05 & 1);
        break;
    case 22:
        result = IsAnimationSingleExit(param->mWord04);
        break;
    case 36:
        result = param->mByte09 == 0 || param->mByte09 == 3 || param->mByte09 == 4 || param->mByte09 == 8 ||
                 (param->mByte0B & 1);
        break;
    case 0:
    case 7:
    case 8:
    case 11:
    case 12:
    case 15:
    case 23:
    case 29:
    case 33:
    case 34:
    case 35:
    case 48:
    case 49:
    case 50:
    case 105:
    case 107:
    case 108:
    case 109:
    case 111:
    case 112:
    case 114:
    case 115:
    case 117:
    case 121:
    case 122:
        result = true;
        break;
    case 1:
        switch (param->mShort04) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
        case 34:
        case 35:
        case 36:
        case 37:
        case 38:
        case 39:
        case 40:
        case 42:
        case 44:
        case 45:
        case 48:
        case 50:
        case 51:
        case 54:
        case 55:
        case 56:
        case 57:
        case 58:
        case 62:
        case 63:
        case 64:
        case 65:
        case 66:
        case 72:
        case 73:
        case 74:
        case 75:
            result = true;
            break;
        default:
            result = false;
            break;
        }
        break;
    }
    return result;
}

bool cEdithLanguage::IsYielding(const cITSBehaviorNode* node) {
    bool result = false;
    switch (node->GetPrimitive()) {
    case 0:
    case 17:
    case 20:
    case 22:
    case 27:
    case 28:
    case 30:
    case 35:
    case 36:
    case 45:
    case 106:
    case 116:
    case 125:
        result = true;
        break;
    }
    return result;
}

bool cEdithLanguage::DecodeConstant(short value, uint16& table, int& index) {
    int base;
    switch ((value >> 13) & 3) {
    case 0: base = 0x1000; break;
    case 1: base = 0x2000; break;
    case 2: base = 0x100; break;
    default: return false;
    }
    table = base | ((value >> 7) & 0x3f) | ((value >> 9) & 0x40);
    index = value & 0x7f;
    return true;
}

bool cEdithLanguage::DecodeTree(short value, uint16& tree, uint16& index) {
    int base;
    switch ((value >> 13) & 7) {
    case 0: base = 0x1000; break;
    case 1: base = 0x2000; break;
    case 2: base = 0x100; break;
    default: return false;
    }
    tree = base + ((value >> 3) & 0x3ff);
    index = value & 7;
    return true;
}

void cEdithLanguage::SetPrimarySelector(uint32 guid) {
    if (gEdithPrimarySelector && guid == gEdithPrimarySelector->GetGUID()) return;
    if (gEdithPrimarySelector && !guid)
        gEdithPrimarySelector = 0;
    else if (guid)
        gEdithPrimarySelector = GetNeighborhoodSystem()->GetObjectManager()->GetSelector(guid);
}

void cEdithLanguage::SetSecondarySelector(uint32 guid) {
    if (gEdithSecondarySelector && guid == gEdithSecondarySelector->GetGUID()) return;
    if (gEdithSecondarySelector && !guid)
        gEdithSecondarySelector = 0;
    else if (guid)
        gEdithSecondarySelector = GetNeighborhoodSystem()->GetObjectManager()->GetSelector(guid);
}
