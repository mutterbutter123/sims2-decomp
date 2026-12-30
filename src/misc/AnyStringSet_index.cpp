// AnyStringSet membership lookup against its internal string-set index.
//
// This lives in its own source file because AnyStringSet::Contains needs the
// cpp_size_noeh_fp profile (/O1 /Oy-). The game's compiled Contains keeps an
// EBP frame pointer, which the default /Oy of the other AnyStringSet profiles
// (and of src/misc/AnyStringSet.cpp) strips; only /Oy- reproduces it.
#include "cRZString.h"

class cIGZAny {
public:
    virtual ~cIGZAny();
};

template <class T>
class cGZAny : public cIGZAny {
public:
};

// The hash-set index stored at offset +0x04. Find looks the key up and returns
// the matching node (or the list head sentinel when the key is absent).
struct cStringSetIndex {  // guess
    void* mBuckets;  // guess
    const cRZString* mHead;  // guess (+0x04 of the set)

    void Find(const cRZString** out, const cRZString* key) const;  // guess
};

class AnyStringSet : public cGZAny<AnyStringSet> {
public:
    bool Contains(const cRZString* value) const;

    cStringSetIndex mIndex;  // guess (+0x04)
};

bool AnyStringSet::Contains(const cRZString* value) const {
    // The game passes the address of the key parameter itself as the out slot;
    // Find overwrites it with the matching node (or the head sentinel).
    mIndex.Find(&value, value);
    return value != mIndex.mHead;
}