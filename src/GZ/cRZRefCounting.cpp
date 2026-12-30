// The engine's reference counted base classes.
#include <list>

#include "IGZUnknown.h"

// guess: member names here are inferred from behaviour.

class cRZMessageRef {  // guess
public:
    // Not matching yet
    cRZMessageRef(cIGZUnknown* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    // Not matching yet
    cRZMessageRef(const cRZMessageRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    // Not matching yet
    ~cRZMessageRef() {
        if (mPtr) mPtr->Release();
    }
    // Not matching yet
    cIGZUnknown* operator->() const { return mPtr; }
    // Not matching yet
    operator cIGZUnknown*() const { return mPtr; }

    cIGZUnknown* mPtr;
};

extern "C" long _AtomicAdd(long* value, long amount);

class cRZRefCount {
public:
    cRZRefCount();
    virtual ~cRZRefCount();
    virtual uint32 Release();

    uint32 mRefCount;  // guess
};

class cRZRefCountMT {
public:
    cRZRefCountMT();
    virtual ~cRZRefCountMT();
    virtual uint32 AddRef();
    virtual uint32 Release();

    long mRefCount;  // guess
};

class cRZUnknown : public cIGZUnknown {
public:
    cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cRZUnknownList;

class cIGZUnknownList : public cIGZUnknown {
public:
    virtual uint32 List03();  // guess: item count
    virtual bool GetItem(uint32 index, uint32 id, void** out);
    virtual void List05(); virtual void List06(cRZUnknownList* other);
    virtual bool PushFront(cIGZUnknown* item);  // guess
    virtual bool AppendAll(cRZUnknownList* other);  // guess
    virtual bool PushBack(cIGZUnknown* item);
    virtual bool GetFront(uint32 id, void** out); virtual bool GetBack(uint32 id, void** out);
    virtual bool PopFront(uint32 id, void** out);  // guess
    virtual bool PopBack(uint32 id, void** out);   // guess
    virtual void List14();
    virtual void Assign(cRZUnknownList* other); virtual void Clone(cRZUnknownList** out);
    virtual void List17();
};

class cRZUnknownList : public cIGZUnknownList {
public:
    cRZUnknownList();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool GetItem(uint32 index, uint32 id, void** out);
    virtual bool PushFront(cIGZUnknown* item);  // guess
    virtual bool AppendAll(cRZUnknownList* other);  // guess
    virtual bool PushBack(cIGZUnknown* item);
    virtual bool GetFront(uint32 id, void** out);
    virtual bool GetBack(uint32 id, void** out);
    virtual bool PopFront(uint32 id, void** out);  // guess
    virtual bool PopBack(uint32 id, void** out);   // guess
    virtual void Assign(cRZUnknownList* other);
    virtual void Clone(cRZUnknownList** out);
    virtual ~cRZUnknownList();

    std::list<cRZMessageRef> mItems;  // guess
    uint32 mRefCount;                 // guess
};

// guess: stand in for the constructors, so the deleting destructors are emitted here
cRZRefCount::cRZRefCount() {}
cRZRefCountMT::cRZRefCountMT() {}
cRZUnknown::cRZUnknown() {}
cRZUnknownList::cRZUnknownList() : mRefCount(0) {}

uint32 cRZRefCount::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}

uint32 cRZRefCountMT::Release() {
    long count = _AtomicAdd(&mRefCount, -1);
    if (count == 0) {
        delete this;
        return 0;
    }
    return count;
}

bool cRZUnknown::QueryInterface(uint32 id, void** out) {
    if (id == 1) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cRZUnknown::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}

bool cRZUnknownList::QueryInterface(uint32 id, void** out) {
    if (id == 0x12e) {  // guess: cIGZUnknownList id
        *out = this;
        AddRef();
        return true;
    }
    if (id == 1) {
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cRZUnknownList::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}

bool cRZUnknownList::GetItem(uint32 index, uint32 id, void** out) {
    if (index < mItems.size()) {
        std::list<cRZMessageRef>::iterator it = mItems.begin();
        for (uint32 i = 0; it != mItems.end(); ++i, ++it) {
            if (i >= index)
                break;
        }
        return (*it)->QueryInterface(id, out);
    }
    return false;
}

bool cRZUnknownList::PushFront(cIGZUnknown* item) {
    mItems.push_front(cRZMessageRef(item));
    return true;
}

bool cRZUnknownList::AppendAll(cRZUnknownList* other) {
    uint32 count = other->List03();
    for (uint32 i = 0; i < count; i++) {
        cIGZUnknown* item;
        if (other->GetItem(i, 1, (void**)&item)) {
            mItems.push_back(cRZMessageRef(item));
            item->Release();
            item = 0;
        }
    }
    return true;
}

bool cRZUnknownList::PushBack(cIGZUnknown* item) {
    mItems.push_back(cRZMessageRef(item));
    return true;
}

bool cRZUnknownList::GetFront(uint32 id, void** out) {
    if (!mItems.empty())
        return mItems.front()->QueryInterface(id, out);
    return false;
}

bool cRZUnknownList::GetBack(uint32 id, void** out) {
    if (!mItems.empty())
        return mItems.back()->QueryInterface(id, out);
    return false;
}

bool cRZUnknownList::PopFront(uint32 id, void** out) {
    if (!mItems.empty()) {
        bool result = mItems.front()->QueryInterface(id, out);
        if (result)
            mItems.pop_front();
        return result;
    }
    return false;
}

bool cRZUnknownList::PopBack(uint32 id, void** out) {
    if (!mItems.empty()) {
        bool result = mItems.back()->QueryInterface(id, out);
        if (result)
            mItems.pop_back();
        return result;
    }
    return false;
}

void cRZUnknownList::Assign(cRZUnknownList* other) {
    List14();
    List06(other);
}

void cRZUnknownList::Clone(cRZUnknownList** out) {
    cRZUnknownList* copy = new cRZUnknownList();
    *out = copy;
    static_cast<cIGZUnknown*>(copy)->AddRef();
    (*out)->List06(this);
}
