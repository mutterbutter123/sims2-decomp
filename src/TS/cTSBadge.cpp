#include "cRZAutoRefCount.h"

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();
    virtual uint32 RemoveRef();
    virtual uint32 RefCount();

    long mRefCount;
};

class cITSBadgeDefinition {  // guess
public:
    virtual void Def00(); virtual void Def01(); virtual void Def02(); virtual void Def03(); virtual void Def04();
    virtual void Def05(); virtual void Def06(); virtual void Def07(); virtual void Def08(); virtual void Def09();
    virtual void Def10(); virtual void Def11(); virtual void Def12(); virtual void Def13(); virtual void Def14();
    virtual void Def15(); virtual void Def16(); virtual void Def17(); virtual void Def18(); virtual void Def19();
    virtual void Def20(); virtual void Def21(); virtual void Def22(); virtual void Def23(); virtual void Def24();
    virtual void Def25(); virtual void Def26(); virtual void Def27(); virtual void Def28(); virtual void Def29();
    virtual void Def30(); virtual void Def31(); virtual void Def32(); virtual void Def33(); virtual void Def34();
    virtual void Def35(); virtual void Def36(); virtual void Def37(); virtual void Def38(); virtual void Def39();
    virtual void Def40(); virtual void Def41(); virtual void Def42(); virtual void Def43(); virtual void Def44();
    virtual void Def45(); virtual void Def46(); virtual void Def47(); virtual void Def48(); virtual bool Def49(void* out);
    virtual void Def50(); virtual void Def51(); virtual void Def52(); virtual bool Def53(void* out);
};

class cITSBadge : public cIGZUnknown {
public:
    virtual uint32 GetGuid();          // guess
    virtual uint32 GetLevel();         // guess
    virtual bool GetName(void* out);   // guess
    virtual bool GetDescription(void* out);  // guess
    virtual void Unknown07();          // guess
    virtual bool IsEqual(cITSBadge* other);     // guess
    virtual bool IsNotEqual(cITSBadge* other);  // guess
    virtual void Unknown0A();          // guess
};

class cTSBadge : public cRZUnknown, public cITSBadge {
public:
    cTSBadge();
    virtual ~cTSBadge();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown0c[2];                 // guess
    cRZAutoRefCount<cIGZUnknown> mOwner;  // guess
};

// guess: a stub that only makes the compiler emit the vtables.
cTSBadge::cTSBadge() {}

cTSBadge::~cTSBadge() {}

bool cTSBadge::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x507354de:
        *out = static_cast<cITSBadge*>(this);
        AddRef();
        return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

bool cITSBadge::IsEqual(cITSBadge* other) {
    return GetGuid() == other->GetGuid() && GetLevel() == other->GetLevel() ? true : false;
}

bool cITSBadge::IsNotEqual(cITSBadge* other) {
    return !IsEqual(other);
}

bool cITSBadge::GetName(void* out) {
    cRZAutoRefCount<cIGZUnknown>* def = reinterpret_cast<cRZAutoRefCount<cIGZUnknown>*>(reinterpret_cast<char*>(this) + 0xc);
    return def->mPtr && reinterpret_cast<cITSBadgeDefinition*>(def->mPtr)->Def49(out) ? true : false;
}

bool cITSBadge::GetDescription(void* out) {
    cRZAutoRefCount<cIGZUnknown>* def = reinterpret_cast<cRZAutoRefCount<cIGZUnknown>*>(reinterpret_cast<char*>(this) + 0xc);
    return def->mPtr && reinterpret_cast<cITSBadgeDefinition*>(def->mPtr)->Def53(out) ? true : false;
}
