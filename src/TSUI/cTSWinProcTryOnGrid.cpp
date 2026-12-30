// cTSWinProcClothingTryOnGrid: the grid of clothes a sim can try on in a shop.
#include <map>
#include <set>
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 m0;
    uint32 type;
    uint32 data;
    uint32 data2;
};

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

struct cGZPersistResourceKey {  // guess
    bool operator==(const cGZPersistResourceKey& other) const;  // guess
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};
bool operator<(const cGZPersistResourceKey& a, const cGZPersistResourceKey& b);  // guess

typedef std::vector<cGZPersistResourceKey, cRZAllocator<cGZPersistResourceKey> > cKeyList;  // guess

class cITSClothingThumbnail : public cIGZUnknown {  // guess
public:
    virtual void Thumb03();
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc04();
    virtual ~cRZWinProc4();
    uint32 mRefCount;
};

class cITSWinProcGrid : public cIGZUnknown {
public:
    virtual void Grid03() = 0;
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual void Target03() = 0;
};

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual uint32 GetItemCount();  // guess

    uint32 mUnknown10[7];  // guess
    int mItemWidth;        // guess
    int mItemHeight;       // guess
    uint32 mUnknown34[8];  // guess
    cRZAutoRefCount<cIGZWin> mWindow;  // guess
    uint32 mUnknown58[66];             // guess
};

class cITSWinProcClothingTryOnGrid : public cIGZUnknown {  // guess
public:
    virtual void TryOn03();
};

typedef std::map<cGZPersistResourceKey, cITSClothingThumbnail*> cThumbnailMap;  // guess

class cTSWinProcClothingTryOnGrid : public cTSWinProcGrid, public cITSWinProcClothingTryOnGrid {
public:
    cTSWinProcClothingTryOnGrid();  // guess
    virtual ~cTSWinProcClothingTryOnGrid();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();  // guess: overrides the base, resolves the ambiguous name
    virtual uint32 Release();  // guess

    uint32 mPart;            // guess 0x164
    uint32 mThumbnailScript;  // guess 0x168
    bool mbAllowDeselect;    // guess 0x16c
    bool mbShowAll;          // guess 0x16d
    bool mbMultiSelect;      // guess 0x16e
    bool mbSelectWorn;       // guess 0x16f
    void* mOwner;            // guess 0x170
    cThumbnailMap mThumbnails;  // guess 0x174
    std::set<cGZPersistResourceKey> mSelected;  // guess 0x17c
    cKeyList mKeys;          // guess 0x184
    cKeyList mShown;         // guess 0x190
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcClothingTryOnGrid::cTSWinProcClothingTryOnGrid() {}

cTSWinProcClothingTryOnGrid::~cTSWinProcClothingTryOnGrid() {}  // guess

bool cTSWinProcClothingTryOnGrid::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x8cec3395) return cTSWinProcGrid::QueryInterface(id, out);
    *out = static_cast<cITSWinProcClothingTryOnGrid*>(this);
    AddRef();
    return true;
}