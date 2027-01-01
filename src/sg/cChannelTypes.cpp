#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"
#include "cSGStream.h"

// The shared animation channel type objects. Class names are from RTTI; member and
// method names are guesses.

// Not matching yet
template <class T>
// Not matching yet
cRZAutoRefCount<T>& cRZAutoRefCount<T>::operator=(T* other) {
    if (other != mPtr) {
        T* old = mPtr;
        if (other) other->AddRef();
        mPtr = other;
        if (old) old->Release();
    }
    return *this;
}

class cIGZPersistSerializable2 : public cIGZUnknown {  // guess
public:
    virtual void Serializable03();  // guess
};

namespace nGZSceneDBAnim {

class cIChannelType : public virtual cIGZPersistSerializable2 {
public:
    virtual void ChannelType00();  // guess
};

class cIChannelTypeF1 : public virtual cIChannelType {};

class cChannelTypeF1 : public virtual cIChannelTypeF1 {
public:
    cChannelTypeF1();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIChannelTypeF1* Instance();

    virtual void Channel00();  // guess
    uint32 mUnknown08;         // guess
    uint32 mUnknown0c;         // guess
    uint32 mUnknown10;         // guess
    static cRZAutoRefCount<cIChannelTypeF1> sInstance;  // guess
};

cIChannelTypeF1* cChannelTypeF1::Instance() {
    if (!sInstance) sInstance = new cChannelTypeF1;
    return sInstance;
}

class cIChannelTypeF2 : public virtual cIChannelType {};

class cChannelTypeF2 : public virtual cIChannelTypeF2 {
public:
    cChannelTypeF2();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIChannelTypeF2* Instance();

    virtual void Channel00();  // guess
    uint32 mUnknown08;         // guess
    uint32 mUnknown0c;         // guess
    uint32 mUnknown10;         // guess
    static cRZAutoRefCount<cIChannelTypeF2> sInstance;  // guess
};

cIChannelTypeF2* cChannelTypeF2::Instance() {
    if (!sInstance) sInstance = new cChannelTypeF2;
    return sInstance;
}

class cIChannelTypeF3 : public virtual cIChannelType {};

class cChannelTypeF3 : public virtual cIChannelTypeF3 {
public:
    cChannelTypeF3();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIChannelTypeF3* Instance();

    virtual void Channel00();  // guess
    uint32 mUnknown08;         // guess
    uint32 mUnknown0c;         // guess
    uint32 mUnknown10;         // guess
    static cRZAutoRefCount<cIChannelTypeF3> sInstance;  // guess
};

cIChannelTypeF3* cChannelTypeF3::Instance() {
    if (!sInstance) sInstance = new cChannelTypeF3;
    return sInstance;
}

class cIChannelTypeF4 : public virtual cIChannelType {};

class cChannelTypeF4 : public virtual cIChannelTypeF4 {
public:
    cChannelTypeF4();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIChannelTypeF4* Instance();

    virtual void Channel00();  // guess
    uint32 mUnknown08;         // guess
    uint32 mUnknown0c;         // guess
    uint32 mUnknown10;         // guess
    static cRZAutoRefCount<cIChannelTypeF4> sInstance;  // guess
};

cIChannelTypeF4* cChannelTypeF4::Instance() {
    if (!sInstance) sInstance = new cChannelTypeF4;
    return sInstance;
}

class cIChannelTypeXYZ : public virtual cIChannelTypeF3 {};

class cChannelTypeXYZ : public virtual cIChannelTypeXYZ, public cChannelTypeF3 {
public:
    cChannelTypeXYZ();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cIChannelTypeXYZ* Instance();

    static cRZAutoRefCount<cIChannelTypeXYZ> sInstance;  // guess
};

cIChannelTypeXYZ* cChannelTypeXYZ::Instance() {
    if (!sInstance) sInstance = new cChannelTypeXYZ;
    return sInstance;
}

class cIChannelTypeQ : public virtual cIChannelTypeF4 {};

class cChannelTypeQ : public virtual cIChannelTypeQ, public cChannelTypeF4 {
public:
    cChannelTypeQ();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cIChannelTypeQ* Instance();

    static cRZAutoRefCount<cIChannelTypeQ> sInstance;  // guess
};

cIChannelTypeQ* cChannelTypeQ::Instance() {
    if (!sInstance) sInstance = new cChannelTypeQ;
    return sInstance;
}

}  // namespace nGZSceneDBAnim

// Type records: each class returns its name, resource ID and version.
namespace nGZSceneDBAnim {

cResourceTypeInfo cChannelTypeXYZ::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cChannelTypeXYZ"), 0x5b0aff38, 1);
}

cResourceTypeInfo cChannelTypeQ::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cChannelTypeQ"), 0x1b115b24, 1);
}

}  // namespace nGZSceneDBAnim
