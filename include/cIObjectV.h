// The interface of the objects in a lot's scene. The ending V marks that it inherits its interface virtually.
#pragma once

#include "cAbstractBehaviorTypeT.h"

class cIEdithObjectAggregate : public cIGZUnknown {
public:
    virtual void AggUnknown0c();  // guess
    virtual void AggUnknown10();  // guess
    virtual void AggUnknown14();  // guess
    virtual void AggUnknown18();  // guess
    virtual bool AggUnknown1c(void* ref);  // guess
    virtual bool AggUnknown20(void* ref);  // guess
    virtual void AggUnknown24();  // guess
    virtual void AggUnknown28();  // guess
    virtual void AggUnknown2c();  // guess
    virtual void AggUnknown30(uint32 value);  // guess
    virtual void AggUnknown34();  // guess
    virtual void AggUnknown38(uint32 value);  // guess
    virtual bool AggUnknown3c(void* elem, void* node, int& code);  // guess
    virtual void AggUnknown40(void* elem, void* node);  // guess
    virtual void AggUnknown44();  // guess
    virtual void AggUnknown48(uint32 value);  // guess
    virtual void AggUnknown4c(uint32 value);  // guess
};

namespace nTSSG {
// guess: the methods of its own (slots 66 to 134) are left out, nothing here calls them.
class cIObject : public virtual cIEdithObjectAggregate, public nGZSceneGraph::cIBoundedNode {};
class cIObjectV : public virtual cIObject {};
}
