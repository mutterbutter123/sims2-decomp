// String value object.
#include <new>

#include "IGZUnknown.h"

class cIGZString : public cIGZUnknown {
public:
    virtual void String03(); virtual void String04(); virtual void String05();
    virtual void String06(); virtual void String07(); virtual void String08();
    virtual void String09(); virtual void String10(); virtual void String11();
    virtual void String12(); virtual void String13(); virtual void String14();
    virtual int Compare(const cIGZString* other, int flag);  // guess (+0x3c)
};

class cVariantRef {  // guess
public:
    // Not matching yet
    cVariantRef(const cVariantRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    cVariantRef& operator=(cIGZUnknown* other);
    // Not matching yet
    cVariantRef& operator=(const cVariantRef& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
    }
    // Not matching yet
    operator cIGZString*() const { return mPtr; }
    // Not matching yet
    cIGZString* operator->() const { return mPtr; }

    cIGZString* mPtr;
};

class cIGZAny {
public:
    // Not matching yet
    virtual ~cIGZAny() = default;
    virtual bool Assign(const cIGZAny& other);
    virtual int Compare(const cIGZAny& other) const;
    virtual cIGZAny* Clone() const;
    virtual uint32 GetType() const;
    virtual void Unused05();
};

template <class T>
class cGZAny : public cIGZAny {
public:
};

class AnyString : public cGZAny<AnyString> {
public:
    virtual bool Assign(const cIGZAny& other);
    virtual int Compare(const cIGZAny& other) const;
    virtual cIGZAny* Clone() const;
    virtual ~AnyString();
    AnyString(const AnyString& other);

    cVariantRef mString;  // guess (+0x04)
};

bool AnyString::Assign(const cIGZAny& other) {
    if (other.GetType() == GetType()) {
        mString = static_cast<const AnyString&>(other).mString;
        return true;
    }
    return false;
}

int AnyString::Compare(const cIGZAny& other) const {
    return mString->Compare(static_cast<const AnyString&>(other).mString, 1);
}

cIGZAny* AnyString::Clone() const {
    void* memory = ::operator new(8);
    if (memory) return new (memory) AnyString(*this);
    return 0;
}

AnyString::AnyString(const AnyString& other) : mString(other.mString) {}

// Not matching yet
AnyString::~AnyString() {
    if (mString.mPtr) mString.mPtr->Release();
}
