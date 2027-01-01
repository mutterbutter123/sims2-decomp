// nGZSceneGraph::cDataListItem: one named value of a data list; the value can itself be a list of items.
#include <list>
#include <string.h>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"
#include "cSGStream.h"

class cIGZString;

class cGZVector2 {  // guess
public:
    cGZVector2() = default;
    // Not matching yet
    cGZVector2(const cGZVector2& other) : mX(other.mX), mY(other.mY) {}

    float mX;
    float mY;
};

class cGZVector3 {  // guess
public:
    float mX;
    float mY;
    float mZ;
};

class cGZQuaternion {  // guess
public:
    float mX;
    float mY;
    float mZ;
    float mW;
};

// One named value of a data list.
class cIDataListValue : public cIGZUnknown {  // guess
public:
    virtual const char* GetName();  // guess
    virtual void SetName(const cIGZString& name);  // guess
    virtual void Unknown14();  // guess
    virtual void Unknown18();  // guess
    virtual void Unknown1C();  // guess
    virtual void Unknown20();  // guess
    virtual void Unknown24();  // guess
    virtual void Unknown28();  // guess
    virtual void Unknown2C();  // guess
    virtual void SetBool(bool value);  // guess
    virtual void Unknown34();  // guess
    virtual void SetSint32(int value);  // guess
    virtual void Unknown3C();  // guess
    virtual void Unknown40();  // guess
    virtual void Unknown44();  // guess
    virtual void SetVector2(const cGZVector2& value);  // guess
    virtual void Unknown4C();  // guess
    virtual void SetVector3(const cGZVector3& value);  // guess
    virtual void Unknown54();  // guess
    virtual void SetQuaternion(const cGZQuaternion& value);  // guess
    virtual void Unknown5C();  // guess
    virtual void SetString(const cIGZString& value);  // guess
};

class cIDataList : public cIGZUnknown {  // guess
public:
    virtual void Unknown0C();  // guess
    virtual void Unknown10();  // guess
    virtual void Unknown14();  // guess
    virtual void Write(cSGStream& stream);  // guess
    virtual bool Read(cSGStream& stream);  // guess
    virtual void Unknown20();  // guess
    virtual void Unknown24();  // guess
    virtual void Unknown28();  // guess
    virtual void Unknown2C();  // guess
    virtual void SetBool(bool value);  // guess
    virtual void Unknown34();  // guess
    virtual void SetSint32(int value);  // guess
    virtual void Unknown3C();  // guess
    virtual void SetFloat(float value);  // guess
    virtual void Unknown44();  // guess
    virtual void SetVector2(const cGZVector2& value);  // guess
    virtual void Unknown4C();  // guess
    virtual void SetVector3(const cGZVector3& value);  // guess
    virtual void Unknown54();  // guess
    virtual void SetQuaternion(const cGZQuaternion& value);  // guess
    virtual void Unknown5C();  // guess
    virtual void SetString(const char* value);  // guess
    virtual void Unknown64();  // guess
    virtual void SetByteArray(const void* data, uint32 size);  // guess
    virtual void Unknown6C();  // guess
    virtual void Initialize();  // guess
    virtual cIDataListValue* Value(int index);  // guess
    virtual void Unknown78();  // guess
    virtual int IndexOf(cIDataListValue* value);  // guess
    virtual int IndexOf(const char* name);  // guess
    virtual int Add(cIDataListValue* value);  // guess
    virtual void RemoveAt(int index);  // guess
    virtual void Remove(cIDataListValue* value);  // guess
};

// The list's items add a reference when they are copied.
template <>
class cRZAutoRefCount<cIDataListValue> {  // guess
public:
    // Not matching yet
    cRZAutoRefCount(cIDataListValue* other) : mPtr(other) {
        if (mPtr) mPtr->AddRef();
    }
    // Not matching yet
    cRZAutoRefCount(const cRZAutoRefCount& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    // Not matching yet
    ~cRZAutoRefCount() {
        if (mPtr) mPtr->Release();
    }
    // Not matching yet
    cIDataListValue* operator->() const { return mPtr; }
    // Not matching yet
    operator cIDataListValue*() const { return mPtr; }

    cIDataListValue* mPtr;
};

namespace nGZSceneGraph {

struct cDataListName {  // guess
    ~cDataListName();

    bool mIsStatic;  // guess
    char* mText;     // guess
};

typedef std::list<cRZAutoRefCount<cIDataListValue> > cDataListItems;  // guess

// The list held by a value of the list type.
struct cDataListItemsStorage {  // guess
    void Construct();       // guess
    cDataListItems& Get();  // guess

    void* mHead;   // guess
    uint32 mSize;  // guess
};

struct cDataListBytes {  // guess
    char* mData;
    uint32 mSize;
};

union cDataListValueData {  // guess
    bool mBool;
    int mSint32;
    float mFloat;
    cGZVector2 mVector2;
    cGZVector3 mVector3;
    cGZQuaternion mQuaternion;
    char* mString;
    cDataListBytes mBytes;
    cDataListItemsStorage mList;
};

class cDataListItem : public cIDataList {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetBool(bool value);
    virtual void SetSint32(int value);
    virtual void SetFloat(float value);
    virtual void SetVector2(const cGZVector2& value);
    virtual void SetVector3(const cGZVector3& value);
    virtual void SetQuaternion(const cGZQuaternion& value);
    virtual void SetString(const char* value);
    virtual void SetByteArray(const void* data, uint32 size);
    virtual void Initialize();
    virtual int IndexOf(cIDataListValue* value);
    virtual int IndexOf(const char* name);
    virtual int Add(cIDataListValue* value);
    virtual void RemoveAt(int index);
    virtual void Remove(cIDataListValue* value);

    ~cDataListItem();
    void Clear();  // guess

    cDataListName mName;        // 0x04  guess
    int mType;                  // 0x0c  guess
    uint32 mRefCount;           // 0x10  guess
    cDataListValueData mValue;  // 0x14  guess
};

uint32 cDataListItem::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}

void cDataListItem::SetBool(bool value) {
    if (mType != 1) {
        Clear();
        mType = 1;
    }
    mValue.mBool = value;
}

void cDataListItem::SetSint32(int value) {
    if (mType != 2) {
        Clear();
        mType = 2;
    }
    mValue.mSint32 = value;
}

void cDataListItem::SetFloat(float value) {
    if (mType != 3) {
        Clear();
        mType = 3;
    }
    mValue.mFloat = value;
}

void cDataListItem::SetVector2(const cGZVector2& value) {
    if (mType != 4) {
        Clear();
        mType = 4;
    }
    mValue.mVector2 = value;
}

void cDataListItem::SetVector3(const cGZVector3& value) {
    if (mType != 5) {
        Clear();
        mType = 5;
    }
    mValue.mVector3 = value;
}

void cDataListItem::SetQuaternion(const cGZQuaternion& value) {
    if (mType != 8) {
        Clear();
        mType = 8;
    }
    mValue.mQuaternion = value;
}

void cDataListItem::SetString(const char* value) {
    Clear();
    mType = 6;
    mValue.mString = 0;
    if (value) {
        uint32 size = strlen(value) + 1;
        mValue.mString = new char[size];
        memmove(mValue.mString, value, size);
    }
}

void cDataListItem::SetByteArray(const void* data, uint32 size) {
    if (mType != 9 || mValue.mBytes.mSize != size) {
        Clear();
        mType = 9;
        mValue.mBytes.mSize = size;
        mValue.mBytes.mData = 0;
        if (size)
            mValue.mBytes.mData = new char[size];
    }
    if (size)
        memmove(mValue.mBytes.mData, data, size);
}

void cDataListItem::Initialize() {
    if (mType != 7) {
        Clear();
        mType = 7;
        mValue.mList.Construct();
    }
}

int cDataListItem::IndexOf(cIDataListValue* value) {
    int index = 0;
    cDataListItems& items = mValue.mList.Get();
    for (cDataListItems::iterator it = items.begin(); it != items.end(); ++it, ++index) {
        if (*it == value)
            return index;
    }
    return -1;
}

int cDataListItem::IndexOf(const char* name) {
    int index = 0;
    cDataListItems& items = mValue.mList.Get();
    for (cDataListItems::iterator it = items.begin(), end = items.end(); it != end; ++it, ++index) {
        const char* itemName = (*it)->GetName();
        if (itemName && strcmp(name, itemName) == 0)
            return index;
    }
    return -1;
}

int cDataListItem::Add(cIDataListValue* value) {
    Initialize();
    cDataListItems& items = mValue.mList.Get();
    items.push_back(value);
    return items.size() - 1;
}

// Not matching yet
void cDataListItem::RemoveAt(int index) {
    cDataListItems& items = mValue.mList.Get();
    cDataListItems::iterator it = items.begin();
    for (; index && it != items.end(); --index)
        ++it;
    if (it != items.end())
        items.erase(it);
}

void cDataListItem::Remove(cIDataListValue* value) {
    cDataListItems& items = mValue.mList.Get();
    for (cDataListItems::iterator it = items.begin(); it != items.end(); ++it) {
        if (*it == value) {
            items.erase(it);
            return;
        }
    }
}

}  // namespace nGZSceneGraph
