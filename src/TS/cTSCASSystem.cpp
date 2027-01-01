// nTSCASCore::cTSCASSystem: the Create-a-Sim system service.
#include <list>
#include "IGZUnknown.h"
#include "cIGZMessage2.h"
#include "cRZAutoRefCount.h"

struct cGZPersistResourceKey;

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03();
    virtual void Service04();
    virtual void Service05();
    virtual void Service06();
    virtual void Service07();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 unknown);
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();
    char mUnknown04[0x14];
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cIGZServiceManager;
cIGZServiceManager* GetServiceManager();
extern cIGZServiceManager* gCachedServiceManager;  // guess

class cIGZSystemService;

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetService(uint32 service, uint32 interfaceId, void** out);  // guess
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void AddService(cIGZSystemService* service);  // guess
};

// Not matching yet
inline cIGZServiceManager* CachedServiceManager() {  // guess
    if (!gCachedServiceManager) gCachedServiceManager = GetServiceManager();
    return gCachedServiceManager;
}

class cTSMessageRegistration {  // guess
public:
    cTSMessageRegistration();  // guess
    ~cTSMessageRegistration();
    void Register(cIGZMessageTarget2* target, int flags);    // guess
    void Unregister(cIGZMessageTarget2* target, int flags);  // guess

    uint32 mData[2];  // guess
};

class cRZRandom {  // guess
public:
    void Seed(uint32 seed);

    uint32 mState[6];  // guess
};

int SND_clock();  // guess

class cITSCollectionManager : public cIGZUnknown {  // guess
public:
    virtual void Collection03();
    virtual void Collection04();
    virtual void Collection05();
    virtual void Collection06();
    virtual void Collection07();
    virtual void Collection08();
    virtual void Collection09();
    virtual void Collection10();
    virtual void Collection11();
    virtual void Collection12();
    virtual void Collection13();
    virtual void Collection14();
    virtual void Collection15();
    virtual void Collection16();
    virtual void Collection17();
    virtual void Collection18();
    virtual void Collection19();
    virtual void Collection20();
    virtual void Collection21();
    virtual void Collection22();
    virtual void Collection23();
    virtual void Collection24();
    virtual void Collection25();
    virtual void Collection26();
    virtual void Collection27();
    virtual void Collection28();
    virtual void Collection29();
    virtual void Collection30();
    virtual void Collection31();
    virtual void Collection32();
    virtual void Collection33();
    virtual void Collection34();
    virtual void Collection35();
    virtual void Collection36();
    virtual void Collection37();
    virtual void Collection38();
    virtual void Collection39();
    virtual void Collection40();
    virtual void Collection41();
    virtual void Collection42();
    virtual void Collection43();
    virtual void Collection44();
    virtual void Collection45();
    virtual bool RemoveContent(const cGZPersistResourceKey& key);  // guess
};
cITSCollectionManager* GetCollectionManager();  // guess

class cTSCursorManager : public cIGZUnknown {  // guess
public:
    virtual void Cursor03(int cursor);  // guess
    virtual void Cursor04();
    virtual void Cursor05();
    virtual void Cursor06();
    virtual void Cursor07();
    virtual void Cursor08();
    virtual void Cursor09();
    virtual void Cursor10();
    virtual void Cursor11();
    virtual void Cursor12();
    virtual void Cursor13();
    virtual void Cursor14();
    virtual void Cursor15();
    virtual void Cursor16();
    virtual void Cursor17();
    virtual void Cursor18();
    virtual void Cursor19();
    virtual void Cursor20();
    virtual void Cursor21();
    virtual void Cursor22();
    virtual void Cursor23();
    virtual void Cursor24();
    virtual void Cursor25();
    virtual void Cursor26();
    virtual void Cursor27();
    virtual void Cursor28();
    virtual void Cursor29();
    virtual void Cursor30();
    virtual void Cursor31();
    virtual void Cursor32();
    virtual void Cursor33();
    virtual void Cursor34();
    virtual void Cursor35();
    virtual void Cursor36();
    virtual void Cursor37();
    virtual void Cursor38();
    virtual void Cursor39();
    virtual void Cursor40();
    virtual void Cursor41();
    virtual void Cursor42();
    virtual void Cursor43();
    virtual void Cursor44();
    virtual void Cursor45();
    virtual void Cursor46();
    virtual void Cursor47();
    virtual void Cursor48();
    virtual void Cursor49();
    virtual void Cursor50();
    virtual void Cursor51();
    virtual void Cursor52();
    virtual void Cursor53();
    virtual void Cursor54();
    virtual void Cursor55();
    virtual void Cursor56();
    virtual void Cursor57();
    virtual void Cursor58();
    virtual void Cursor59();
    virtual void Cursor60();
    virtual void Cursor61();
    virtual void Cursor62();
    virtual void Cursor63();
    virtual void Cursor64();
    virtual void Cursor65();
    virtual void Cursor66();
    virtual void Cursor67();
    virtual void Cursor68();
    virtual void Cursor69();
    virtual void Cursor70();
    virtual void Cursor71();
    virtual void Cursor72();
    virtual void Cursor73();
    virtual void Cursor74();
    virtual void Cursor75();
    virtual void Cursor76();
    virtual void Cursor77();
    virtual void Cursor78();
    virtual void Cursor79();
    virtual void Cursor80();
    virtual void Cursor81();
    virtual void Cursor82();
    virtual void Cursor83();
    virtual void ShowFace(uint32 face, int age, int gender);  // guess
};
cTSCursorManager* GetCursorManager();  // guess

namespace nTSCASCore {

bool IsCustomContent(const cGZPersistResourceKey& key);  // guess
bool IsFilterUnlocked();                                 // guess

class cTSFragmentFilter {  // guess
public:
    cTSFragmentFilter(int mode);   // guess
    virtual ~cTSFragmentFilter();  // guess
    virtual bool Accept(void* fragment);  // guess

    uint32 mData[4];  // guess
};

class cFragmentCriteria {  // guess
public:
    cFragmentCriteria(uint32 first, uint32 second, uint32 third, uint32 fourth = 0)
        : mFirst(first), mSecond(second), mThird(third), mFourth(fourth), mEnabled(true) {}
    virtual bool Matches(void* fragment);  // guess

    uint32 mFirst, mSecond, mThird, mFourth;  // guess
    bool mEnabled;                            // guess
};

class cArchetypeFilter : public cTSFragmentFilter, public cFragmentCriteria {  // guess
public:
    cArchetypeFilter(uint32 first, uint32 second, uint32 third)
        : cTSFragmentFilter(1), cFragmentCriteria(first, second, third) {}
};

class cModifierFilter : public cTSFragmentFilter, public cFragmentCriteria {  // guess
public:
    cModifierFilter(uint32 first, uint32 second, uint32 third)
        : cTSFragmentFilter(1), cFragmentCriteria(first, second, third) {}
};

class cSkinToneFilter : public cTSFragmentFilter, public cFragmentCriteria {  // guess
public:
    cSkinToneFilter(uint32 first, uint32 second, uint32 third, uint32 fourth)
        : cTSFragmentFilter(1), cFragmentCriteria(first, second, third, fourth) {
        mEnabled = IsFilterUnlocked();
    }
};

class cBodyOptionFilter : public cTSFragmentFilter, public cFragmentCriteria {  // guess
public:
    cBodyOptionFilter(uint32 first, uint32 second, uint32 third, uint32 fourth)
        : cTSFragmentFilter(1), cFragmentCriteria(first, second, third, fourth) {
        mEnabled = IsFilterUnlocked();
    }
};

class cSkinCriteria {  // guess
public:
    cSkinCriteria(uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f, uint32 g, uint32 h)
        : mA(a), mB(b), mC(c), mD(d), mE(e), mF(f), mG(g), mH(h) {}
    virtual bool Matches(void* fragment);  // guess

    uint32 mA, mB, mC, mD, mE, mF, mG, mH;  // guess
};

class cSkinFragmentFilter : public cTSFragmentFilter, public cSkinCriteria {  // guess
public:
    cSkinFragmentFilter(uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f, uint32 g, uint32 h, uint32 i)
        : cTSFragmentFilter(1), cSkinCriteria(a, b, c, d, e, f, g, h), mI(i) {
        mEnabled = IsFilterUnlocked();
    }

    uint32 mI;      // guess
    bool mEnabled;  // guess
};

class cCASCacheA {  // guess
public:
    void Clear();  // guess
    uint32 mData[8];
};
class cCASCacheB {  // guess
public:
    void Clear();  // guess
    uint32 mData[8];
};
class cCASCacheC {  // guess
public:
    void Clear();  // guess
    uint32 mData[8];
};

struct cCASJob;  // guess

class cITSCASSystem : public cIGZUnknown {  // guess
public:
    virtual void CAS03();
    virtual void CAS04();
    virtual void CAS05();
    virtual void CAS06();
    virtual void CAS07();
    virtual void CAS08();
    virtual void CAS09();
    virtual void CAS10();
    virtual bool IsIdle();  // guess
    virtual void CAS12();
    virtual bool IsNotDefault(const cGZPersistResourceKey& key);   // guess
    virtual bool DeleteCustom(const cGZPersistResourceKey& key);   // guess
    virtual bool IsCustomOrNotDefault(const cGZPersistResourceKey& key);  // guess
    virtual bool DeleteContent(const cGZPersistResourceKey& key);         // guess
    virtual bool ResetCaches();                                           // guess
    virtual void CAS18();
    virtual void CAS19();
    virtual void CAS20();
    virtual void CAS21();
    virtual bool HasFragments(uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f, uint32 g);  // guess
    virtual uint32 GetFragments(int type, void* items, uint32 a, uint32 b, uint32 c, uint32 d,
                                uint32 e, uint32 f, uint32 g, int limit, int flags);  // guess
    virtual void CAS24();
    virtual void CAS25();
    virtual void CAS26();
    virtual bool GetArchetypes(void* source, void* result, uint32 a, uint32 b, uint32 c);   // guess
    virtual bool GetModifiers(void* source, void* result, uint32 a, uint32 b, uint32 c);    // guess
    virtual bool GetSkinTones(void* source, void* result, uint32 a, uint32 b, uint32 c, uint32 d);     // guess
    virtual bool GetBodyOptions(void* source, void* result, uint32 a, uint32 b, uint32 c, uint32 d);   // guess
    virtual bool GetSkinFragments(void* source, void* result, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e,
                                  uint32 f, uint32 g, uint32 h, uint32 i);  // guess
    virtual void CAS32();
    virtual void CAS33();
    virtual void CAS34();
    virtual void CAS35();
    virtual void SetFaceMode(uint32 face, int mode);  // guess
    virtual bool ExportFace(uint32 face, uint32 mode, uint32 ageFlags, uint32 genderFlags);  // guess
};

class cTSCASSystem : public cRZSystemService, public cITSCASSystem, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();

    virtual bool IsIdle();
    virtual bool IsCustomOrNotDefault(const cGZPersistResourceKey& key);
    virtual bool DeleteContent(const cGZPersistResourceKey& key);
    virtual bool ResetCaches();
    virtual bool GetArchetypes(void* source, void* result, uint32 a, uint32 b, uint32 c);
    virtual bool GetModifiers(void* source, void* result, uint32 a, uint32 b, uint32 c);
    virtual bool GetSkinTones(void* source, void* result, uint32 a, uint32 b, uint32 c, uint32 d);
    virtual bool GetBodyOptions(void* source, void* result, uint32 a, uint32 b, uint32 c, uint32 d);
    virtual bool GetSkinFragments(void* source, void* result, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e,
                                  uint32 f, uint32 g, uint32 h, uint32 i);
    virtual bool ExportFace(uint32 face, uint32 mode, uint32 ageFlags, uint32 genderFlags);

    bool CollectFromSource(void* result, void* source, cFragmentCriteria* criteria);  // guess
    bool CollectByType(void* result, int type, cFragmentCriteria* criteria);          // guess
    bool CollectFromSource(void* result, void* source, cSkinCriteria* criteria);   // guess
    bool CollectByType(void* result, int type, cSkinCriteria* criteria);           // guess

    bool mFlag24;              // guess
    uint32 mUnknown28;         // guess
    cCASCacheA mCacheA;        // +0x2c, guess
    cCASCacheB mCacheB;        // +0x4c, guess
    cCASCacheC mCacheC;        // +0x6c, guess
    uint32 mUnknown8c[8];      // guess
    cRZAutoRefCount<cIGZUnknown> mRefAC;  // guess
    std::list<uint32> mListB0;            // guess
    cRZRandom mRandom;                    // +0xb8
    cTSMessageRegistration mRegistration; // +0xd0, guess
    uint32 mUnknownD8[8];                 // guess
    std::list<cCASJob*> mJobsA;           // +0xf8, guess
    std::list<cCASJob*> mJobsB;           // +0x100, guess
    std::list<cCASJob*> mJobsC;           // +0x108, guess
};

bool cTSCASSystem::IsIdle() {
    return mJobsC.empty() && mJobsA.empty() && mJobsB.empty();
}

bool cTSCASSystem::ResetCaches() {
    mFlag24 = false;
    mCacheA.Clear();
    mCacheB.Clear();
    mCacheC.Clear();
    return true;
}

bool cTSCASSystem::IsCustomOrNotDefault(const cGZPersistResourceKey& key) {
    return IsCustomContent(key) || IsNotDefault(key);
}

bool cTSCASSystem::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0x2cf22a9b:
            *out = static_cast<cITSCASSystem*>(this);
            break;
        case 0x452294aa:
            *out = static_cast<cIGZMessageTarget2*>(this);
            break;
        default:
            return cRZSystemService::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSCASSystem::Init() {
    if (!cRZSystemService::Init()) return false;
    mRandom.Seed(SND_clock());
    mRegistration.Register(this, 0);
    CachedServiceManager()->AddService(this);
    return true;
}

bool cTSCASSystem::DeleteContent(const cGZPersistResourceKey& key) {
    if (IsCustomContent(key)) {
        if (IsCustomContent(key)) {
            cITSCollectionManager* manager = GetCollectionManager();
            if (manager && manager->RemoveContent(key)) return true;
        }
    } else if (IsNotDefault(key)) {
        return DeleteCustom(key);
    }
    return false;
}

bool cTSCASSystem::GetArchetypes(void* source, void* result, uint32 a, uint32 b, uint32 c) {
    cArchetypeFilter filter(a, b, c);
    if (source) return CollectFromSource(result, source, &filter);
    return CollectByType(result, 0x20, &filter);
}

bool cTSCASSystem::GetModifiers(void* source, void* result, uint32 a, uint32 b, uint32 c) {
    cModifierFilter filter(a, b, c);
    if (source) return CollectFromSource(result, source, &filter);
    return CollectByType(result, 0x40, &filter);
}

// Not matching yet
bool cTSCASSystem::GetSkinTones(void* source, void* result, uint32 a, uint32 b, uint32 c, uint32 d) {
    cSkinToneFilter filter(a, b, c, d);
    if (source) return CollectFromSource(result, source, &filter);
    return CollectByType(result, 8, &filter);
}

// Not matching yet
bool cTSCASSystem::GetBodyOptions(void* source, void* result, uint32 a, uint32 b, uint32 c, uint32 d) {
    cBodyOptionFilter filter(a, b, c, d);
    if (source) return CollectFromSource(result, source, &filter);
    return CollectByType(result, 0x8000, &filter);
}

bool cTSCASSystem::GetSkinFragments(void* source, void* result, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e,
                                    uint32 f, uint32 g, uint32 h, uint32 i) {
    cSkinFragmentFilter filter(a, b, e, f, g, h, c, d, i);
    if (source) return CollectFromSource(result, source, &filter);
    return CollectByType(result, 0x80, &filter);
}

bool cTSCASSystem::ExportFace(uint32 face, uint32 mode, uint32 ageFlags, uint32 genderFlags) {
    cTSCursorManager* cursor = GetCursorManager();
    int age = 3;
    if (ageFlags & 1) age = 0;
    else if (ageFlags & 2) age = 1;
    else if (ageFlags & 4) age = 2;
    else if (ageFlags & 0x40) age = 7;
    else if (ageFlags & 8) age = 3;
    else if (ageFlags & 0x10) age = 4;
    int gender = 2;
    if (genderFlags & 1) gender = 1;
    else if (genderFlags & 2) gender = 0;
    SetFaceMode(mode, 1);
    cursor->ShowFace(face, age, gender);
    cursor->Cursor03(0x1f);
    return true;
}

}  // namespace nTSCASCore
