// Base classes of the scene graph objects that are also resources: lights, shapes, viewers and material definitions.
// The base classes and their order come from the game's type information.
#pragma once

#include "cAbstractBehaviorTypeT.h"
#include "cSGStream.h"

class cIGZPersistSerializable2 : public cIGZUnknown {
public:
    virtual void Read(cSGReader& reader);     // guess
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    virtual void Write(cSGStream& stream);    // guess
};

class cIGZPersistSerializableReferent : public cIGZPersistSerializable2 {};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void Resource03(); virtual void Resource04(); virtual void Resource05(); virtual void Resource06();
    virtual void Resource07(); virtual void Resource08(); virtual void Resource09(); virtual void Resource10();
    virtual void Resource11();
};

class cGZPersistResource : public cIGZPersistResource {
public:
    cGZPersistResource();
    ~cGZPersistResource();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mField1;  // guess
    uint32 mField2;  // guess
    uint32 mField3;  // guess
    uint32 mField4;  // guess
    uint32 mField5;  // guess
    uint32 mField6;  // guess
};

namespace nGZSceneGraph {

class cReferentNodeImpl {
public:
    cReferentNodeImpl();
    cResourceTypeInfo GetTypeInfo();  // guess

    char mUnknown00[4];  // guess
};

class cObjectGraphNodeImpl {
public:
    cObjectGraphNodeImpl();

    char mUnknown00[8];  // guess
};

template <class I, class Impl>
class cObjectGraphNodeT : public nGZEvent::cAbstractBehaviorTypeT<I, nGZEvent::cRefSingleThreaded>,
                          public cIGZPersistSerializableReferent {
public:
    cObjectGraphNodeT();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    Impl mImpl;  // guess
};

template <class I, class Impl>
class cReferentNodeT : public cObjectGraphNodeT<I, Impl> {
public:
    cReferentNodeT();
};

class cISGResource : public cIGZPersistSerializableReferent {};  // guess: its own methods are left out

class cSGResource : public virtual cISGResource, public cGZPersistResource {
public:
    cSGResource();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown20[3];  // guess
};

// ID is the number of the light's kind.
template <class I, int ID>
class cLightT : public cSGResource, public cReferentNodeT<I, cReferentNodeImpl> {
public:
    cLightT();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    void CopyTo(cLightT* copy, uint32 mode);  // guess

    uint32 mUnknown3c[4];  // guess
};

}  // namespace nGZSceneGraph
