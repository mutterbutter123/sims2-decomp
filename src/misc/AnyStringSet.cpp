// Typed string set value object.
#include <string>
#include <unordered_map>

#include "cRZString.h"

unsigned int HashString(const char* text);  // guess

struct cStringSetHash {  // guess
    size_t operator()(const std::string& key) const { return HashString(key.c_str()); }
};

class cIGZAny {
public:
    virtual ~cIGZAny();
    virtual bool Assign(const cIGZAny& other);
    virtual int Compare(const cIGZAny& other) const;
    virtual cIGZAny* Clone() const;
    virtual uint32 GetType() const;
    virtual const char* GetTypeName() const;
};

template <class T>
class cGZAny : public cIGZAny {
public:
};

class AnyStringSet : public cGZAny<AnyStringSet> {
public:
    AnyStringSet(const AnyStringSet& other);
    virtual bool Assign(const cIGZAny& other);
    virtual int Compare(const cIGZAny& other) const;
    virtual cIGZAny* Clone() const;
    virtual uint32 GetType() const;
    virtual const char* GetTypeName() const;
    virtual ~AnyStringSet();

    bool Contains(const cRZString* value) const;  // guess: defined in AnyStringSet_index.cpp

    std::unordered_map<std::string, cRZString, cStringSetHash> mStrings;  // guess
};

AnyStringSet::AnyStringSet(const AnyStringSet& other) {
    std::unordered_map<std::string, cRZString, cStringSetHash>::const_iterator it = other.mStrings.begin();
    std::unordered_map<std::string, cRZString, cStringSetHash>::const_iterator end = other.mStrings.end();
    if (it != end) {
        do {
            mStrings.insert(*it);
            ++it;
        } while (it != end);
    }
}

bool AnyStringSet::Assign(const cIGZAny& other) {
    if (other.GetType() == GetType()) {
        mStrings = static_cast<const AnyStringSet&>(other).mStrings;
        return true;
    }
    return false;
}

int AnyStringSet::Compare(const cIGZAny& other) const {
    const AnyStringSet* set = static_cast<const AnyStringSet*>(&other);
    if (set == 0) return 0;
    // The game passes the address of each map node's pair (its key) to Contains
    // as a cRZString*, even though the key is a std::string. Keep that behavior.
    for (std::unordered_map<std::string, cRZString, cStringSetHash>::const_iterator it = mStrings.begin();
         it != mStrings.end(); ++it) {
        if (!set->Contains(reinterpret_cast<const cRZString*>(&*it))) return 0;
    }
    for (std::unordered_map<std::string, cRZString, cStringSetHash>::const_iterator it = set->mStrings.begin();
         it != set->mStrings.end(); ++it) {
        if (!Contains(reinterpret_cast<const cRZString*>(&*it))) return 0;
    }
    return 1;
}

cIGZAny* AnyStringSet::Clone() const {
    return new AnyStringSet(*this);
}

uint32 AnyStringSet::GetType() const {
    return 0xad9a861e;
}

const char* AnyStringSet::GetTypeName() const {
    return "AnyStringSet";
}

// Not matching yet: the game's slot at a0236f02 is 38 bytes, but its real body
// ends after 27; the trailing 11 bytes are a following function welded into the
// slot, so no 27-byte destructor can ever match the recorded size.
AnyStringSet::~AnyStringSet() {}