// The entries that register attributes, for the node templates and the behavior types.
#pragma once

#include "cAbstractBehaviorTypeT.h"

namespace nGZSceneGraph {
// Registers one attribute that the type only observes when it is constructed.
template <class Traits, unsigned long ID, const nGZEvent::cAttributeInfo& Info>
struct cObservedAttributeEntry {  // guess
    // Not matching yet
    cObservedAttributeEntry() {
        nGZEvent::cAttributeInfo info(Info.mType, Info.mName, Info.mUnknown08, Info.mUnknown0c, Info.mUnknown10, 4);
        Traits::Attributes(ID, info);
    }
};

struct cEventAttributes {  // guess
    cEventAttributes();

    char mUnknown00[2];  // guess
};
}
