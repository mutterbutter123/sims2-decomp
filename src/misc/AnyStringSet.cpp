// Typed string set value object.
#include <list>

#include "cRZString.h"

class cIGZAny {
public:
    virtual ~cIGZAny();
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

class AnyStringSet : public cGZAny<AnyStringSet> {
public:
    AnyStringSet(const AnyStringSet& other);  // guess
    virtual bool Assign(const cIGZAny& other);
    virtual int Compare(const cIGZAny& other) const;
    virtual cIGZAny* Clone() const;
    virtual ~AnyStringSet();

    bool Contains(const cRZString* value) const;  // guess

    int mUnused04;  // guess
    std::list<cRZString> mStrings;  // guess
    unsigned char mUnused[0x14];  // guess
};

// Not matching yet
bool AnyStringSet::Assign(const cIGZAny& other) {
    if (other.GetType() == GetType()) {
        mStrings = static_cast<const AnyStringSet&>(other).mStrings;
        return true;
    }
    return false;
}

int AnyStringSet::Compare(const cIGZAny& other) const {
    const AnyStringSet* set = static_cast<const AnyStringSet*>(&other);
    if (!set) return 0;
    for (std::list<cRZString>::const_iterator it = mStrings.begin(); it != mStrings.end(); ++it) {
        if (!set->Contains(&*it)) return 0;
    }
    for (std::list<cRZString>::const_iterator it = set->mStrings.begin(); it != set->mStrings.end(); ++it) {
        if (!Contains(&*it)) return 0;
    }
    return 1;
}

cIGZAny* AnyStringSet::Clone() const {
    return new AnyStringSet(*this);
}

// Not matching yet
AnyStringSet::~AnyStringSet() {}
