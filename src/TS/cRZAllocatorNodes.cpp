// Node allocation of the maps that use the engine's allocator. Only the size of each map's values is known.
#include <map>

#include "IGZUnknown.h"

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);  // guess
};

cIGZAllocator* GetAllocator();  // guess

// Not matching yet
__forceinline cIGZAllocator* Allocator() {  // guess
    static cIGZAllocator* sAllocator = GetAllocator();
    return sAllocator;
}

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    // Not matching yet
    cRZAllocator() {}
    template <class U>
    // Not matching yet
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count, int = 0) { return static_cast<T*>(Allocator()->Allocate(count * sizeof(T))); }
    // Not matching yet
    void deallocate(T* ptr, size_t) { Allocator()->Free(ptr); }
    // Not matching yet
    bool operator==(const cRZAllocator&) const { return true; }
    // Not matching yet
    bool operator!=(const cRZAllocator&) const { return false; }
};

namespace nTSSG {
struct cLotImposterEntry {  // guess
    uint32 mUnknown00[16];  // guess
};
}
template std::_Tree_node<std::pair<const uint32, nTSSG::cLotImposterEntry>, void*>*
cRZAllocator<std::_Tree_node<std::pair<const uint32, nTSSG::cLotImposterEntry>, void*> >::allocate(size_t, int);  // values of the lot imposter display

namespace ObjectPlacement {
struct cSnapKey {  // guess
    uint32 mType, mGroup, mInstance;  // guess
};

struct cSnapEntry34 {  // guess
    uint32 mUnknown00[6];  // guess
};
}
template std::_Tree_node<std::pair<const ObjectPlacement::cSnapKey, ObjectPlacement::cSnapEntry34>, void*>*
cRZAllocator<std::_Tree_node<std::pair<const ObjectPlacement::cSnapKey, ObjectPlacement::cSnapEntry34>, void*> >::allocate(size_t, int);  // values of the placement snap state, by a key of three numbers

namespace ObjectPlacement {
struct cSnapEntry2C {  // guess
    uint32 mUnknown00[6];  // guess
};
}
template std::_Tree_node<std::pair<const uint32, ObjectPlacement::cSnapEntry2C>, void*>*
cRZAllocator<std::_Tree_node<std::pair<const uint32, ObjectPlacement::cSnapEntry2C>, void*> >::allocate(size_t, int);  // values of the placement snap state

namespace nTSCASCore {
struct cArchetypeEntry {  // guess
    uint32 mUnknown00[22];  // guess
};
}
template std::_Tree_node<std::pair<const uint32, nTSCASCore::cArchetypeEntry>, void*>*
cRZAllocator<std::_Tree_node<std::pair<const uint32, nTSCASCore::cArchetypeEntry>, void*> >::allocate(size_t, int);  // values of the body part system: archetypes

namespace nTSCASCore {
struct cBodyPartEntry88 {  // guess
    uint32 mUnknown00[29];  // guess
};
}
template std::_Tree_node<std::pair<const uint32, nTSCASCore::cBodyPartEntry88>, void*>*
cRZAllocator<std::_Tree_node<std::pair<const uint32, nTSCASCore::cBodyPartEntry88>, void*> >::allocate(size_t, int);  // values of the body part system

namespace nTSCASCore {
struct cPartModifierEntry {  // guess
    uint32 mUnknown00[36];  // guess
};
}
template std::_Tree_node<std::pair<const uint32, nTSCASCore::cPartModifierEntry>, void*>*
cRZAllocator<std::_Tree_node<std::pair<const uint32, nTSCASCore::cPartModifierEntry>, void*> >::allocate(size_t, int);  // values of the body part system: part modifiers

namespace nTSCASCore {
struct cBodyPartEntry64 {  // guess
    uint32 mUnknown00[20];  // guess
};
}
template std::_Tree_node<std::pair<const uint32, nTSCASCore::cBodyPartEntry64>, void*>*
cRZAllocator<std::_Tree_node<std::pair<const uint32, nTSCASCore::cBodyPartEntry64>, void*> >::allocate(size_t, int);  // values of the body part system

namespace nTSCASCore {
struct cBodyPartEntry68 {  // guess
    uint32 mUnknown00[21];  // guess
};
}
template std::_Tree_node<std::pair<const uint32, nTSCASCore::cBodyPartEntry68>, void*>*
cRZAllocator<std::_Tree_node<std::pair<const uint32, nTSCASCore::cBodyPartEntry68>, void*> >::allocate(size_t, int);  // values of the body part system

namespace nTSCASCore {
struct cBodyPartKey {  // guess
    uint32 mType, mGroup, mInstance;  // guess
};

struct cBodyPartEntry4C {  // guess
    uint32 mUnknown00[12];  // guess
};
}
template std::_Tree_node<std::pair<const nTSCASCore::cBodyPartKey, nTSCASCore::cBodyPartEntry4C>, void*>*
cRZAllocator<std::_Tree_node<std::pair<const nTSCASCore::cBodyPartKey, nTSCASCore::cBodyPartEntry4C>, void*> >::allocate(size_t, int);  // values of the body part system, by a key of three numbers
