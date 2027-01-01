// The entries that register attributes, for the node templates and the behavior types.
#pragma once

#include <map>

#include "IGZUnknown.h"
#include "cAttributeIDList.h"

namespace nGZEvent {
// The attributes that every behavior type has; each entry registers one when it is constructed.
template <class Behavior>
struct cConnectionChangedEntry {  // guess
    // Not matching yet
    cConnectionChangedEntry() {
        cAttributeInfo info(0x5b51e806, "ConnectionChanged", 1, 0xdb27d6d4, 2, 4);
        Behavior::Attributes(0x5b51e806, info);
    }
};

template <class Behavior>
struct cAttributeInfosUpdatedEntry {  // guess
    cAttributeInfosUpdatedEntry() {
        cAttributeInfo info(0xe9dd42cf, "AttributeInfosUpdated", 1, 0x7b256782, 2, 0xc);
        Behavior::Attributes(0xe9dd42cf, info);
    }
};

template <class Behavior>
struct cBehaviorAttributes {  // guess
    cConnectionChangedEntry<Behavior> mConnectionChanged;          // guess
    cAttributeInfosUpdatedEntry<Behavior> mAttributeInfosUpdated;  // guess
};

// Creates the entries of a behavior type once; their constructors fill its attribute map.
template <class Entries>
// Not matching yet
void RegisterAttributes() {  // guess
    static bool sbRegistered = false;
    if (!sbRegistered) {
        sbRegistered = true;
        static Entries* sEntries = new Entries();
    }
}

// Not matching yet
inline std::map<unsigned long, cAttributeInfo>& InheritedEventAttributes() {  // guess
    static std::map<unsigned long, cAttributeInfo> sAttributes;
    return sAttributes;
}

// The attributes that all behavior types share.
class cEventBehaviorTraits {  // guess
public:
    typedef std::map<unsigned long, cAttributeInfo> tAttributeMap;  // guess
    static tAttributeMap& Attributes(unsigned long id, const cAttributeInfo& info);  // guess
    static tAttributeMap& Attributes() { return Attributes(0, cAttributeInfo()); }   // guess
};

inline cEventBehaviorTraits::tAttributeMap& cEventBehaviorTraits::Attributes(unsigned long id, const cAttributeInfo& info) {
    RegisterAttributes<cBehaviorAttributes<cEventBehaviorTraits> >();
    static tAttributeMap sAttributes(InheritedEventAttributes());
    if (id) sAttributes[id] = cAttributeInfo(info);
    return sAttributes;
}
}

namespace nGZSceneGraph {
// Registers one attribute that the type observes when it is constructed. Usage is 4, or 0xc if it also sends the event.
template <class Traits, unsigned long ID, const nGZEvent::cAttributeInfo& Info, unsigned long Usage = 4>
struct cObservedAttributeEntry {  // guess
    // Not matching yet
    cObservedAttributeEntry() {
        nGZEvent::cAttributeInfo info(Info.mType, Info.mName, Info.mUnknown08, Info.mUnknown0c, Info.mUnknown10, Usage);
        Traits::Attributes(ID, info);
    }
};

// Registers one attribute when it is constructed.
template <class Traits, unsigned long ID, const nGZEvent::cAttributeInfo& Info>
struct cAttributeEntry {  // guess
    // Not matching yet
    cAttributeEntry() {
        nGZEvent::cAttributeInfo info(Info);
        Traits::Attributes(ID, info);
    }
};

typedef nGZEvent::cBehaviorAttributes<nGZEvent::cEventBehaviorTraits> cEventAttributes;  // guess

// Attributes that all nodes of an object graph share.
class cObjectGraphNodeBehaviorTraits {  // guess
public:
    typedef std::map<unsigned long, nGZEvent::cAttributeInfo> tAttributeMap;  // guess
    static tAttributeMap& Attributes(unsigned long id = 0,
                                     const nGZEvent::cAttributeInfo& info = nGZEvent::cAttributeInfo());  // guess
};

extern const nGZEvent::cAttributeInfo kGraphConnChanged;  // guess
extern const nGZEvent::cAttributeInfo kSubordinateListChanged;  // guess

struct cObjectGraphNodeAttributes : public cEventAttributes {  // guess
    cAttributeEntry<cObjectGraphNodeBehaviorTraits, 0x7b54c99c, kGraphConnChanged> mGraphConnChanged;  // guess
    cAttributeEntry<cObjectGraphNodeBehaviorTraits, 0x1d05597b, kSubordinateListChanged> mSubordinateListChanged;  // guess
};
}
