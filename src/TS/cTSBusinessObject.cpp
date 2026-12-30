// cTSBusinessObject: the link from a lot object to the business that owns it.
#include <vector>

#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);  // guess
};

cIGZAllocator* GetAllocator();  // guess

__forceinline cIGZAllocator* Allocator() {  // guess
    static cIGZAllocator* sAllocator = GetAllocator();
    return sAllocator;
}

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count) { return static_cast<T*>(Allocator()->Allocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t) { Allocator()->Free(ptr); }
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;  // guess
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cITSBusinessInfo;

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person03();  // guess
    virtual void Person04();  // guess
    virtual void Person05();  // guess
    virtual void Person06();  // guess
    virtual void Person07();  // guess
    virtual void Person08();  // guess
    virtual void Person09();  // guess
    virtual short GetEmployeeId(uint32 type, int flag);  // guess
    virtual void Person11();  // guess
    virtual void Person12();  // guess
    virtual void Person13();  // guess
    virtual void Person14();  // guess
    virtual void Person15();  // guess
    virtual short GetNeighborEmployeeId(uint32 type);  // guess
};

class cITSBusinessObject : public cIGZUnknown {
public:
    virtual bool Business03();  // guess
    virtual uint32 GetID() = 0;  // guess
    virtual cITSBusinessInfo* GetBusinessInfo() = 0;
    virtual void Unknown06();  // guess
    virtual bool IsEmployee(cITSPerson* person);  // guess
    virtual bool IsNeighborEmployee(cITSPerson* person);  // guess
    virtual bool Load(uint32 lot);  // guess
    virtual void Unload();  // guess

    uint32 mLotNumber;  // guess
    cRZAutoRefCount<cIGZUnknown> mInfo;  // guess
    std::vector<cGZPersistResourceKey, cRZAllocator<cGZPersistResourceKey> > mKeys;  // guess
};

cITSBusinessInfo* FindBusinessInfo(uint32 id);  // guess
bool TakeThumbnailExtra(cIGZUnknown** out, uint32 group);  // guess
void GetWageFactors(void* factors);  // guess

class cTSBusinessObject : public cRZUnknown, public cITSBusinessObject {
public:
    cTSBusinessObject();
    virtual ~cTSBusinessObject() {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cITSBusinessInfo* GetBusinessInfo();
};

// guess
cTSBusinessObject::cTSBusinessObject() {}

bool cTSBusinessObject::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0xf0985fbf)
        return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSBusinessObject*>(this);
    AddRef();
    return true;
}

cITSBusinessInfo* cTSBusinessObject::GetBusinessInfo() {
    return FindBusinessInfo(GetID());
}

bool cITSBusinessObject::IsEmployee(cITSPerson* person) {
    if (!person) return false;
    if (!Business03()) return false;
    int id = person->GetEmployeeId(0xc3, 1);
    return id == static_cast<int>(GetID());
}

bool cITSBusinessObject::IsNeighborEmployee(cITSPerson* person) {
    if (!person) return false;
    if (!Business03()) return false;
    int id = person->GetNeighborEmployeeId(0xc3);
    return id == static_cast<int>(GetID());
}

bool cITSBusinessObject::Load(uint32 lot) {
    if (Business03()) {
        if (GetID() == lot) return true;
        Unload();
    }
    cIGZUnknown** slot = &mInfo.mPtr;
    if (*slot) {
        cIGZUnknown* old = *slot;
        *slot = 0;
        old->Release();
    }
    if (TakeThumbnailExtra(slot, lot)) mLotNumber = lot;
    GetWageFactors(&mKeys);
    return Business03();
}
