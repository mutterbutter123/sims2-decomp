// Base classes of the scene graph objects that are also resources: lights, shapes, viewers and material definitions.
// The base classes and their order come from the game's type information.
#pragma once

#include "cAbstractBehaviorTypeT.h"
#include "cMaterialName.h"
#include "cSGStream.h"
#include "cWinPtr.h"

class cIGZPersistSerializable2 : public cIGZUnknown {
public:
    virtual void Read(cSGReader& reader);     // guess
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    virtual void Write(cSGStream& stream);    // guess
};

class cIGZPersistSerializableReferent : public cIGZPersistSerializable2 {};

struct cGZPersistResourceKey;

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual cGZPersistResourceKey GetKey(); virtual void Resource04(); virtual void Resource05(); virtual void Resource06();
    virtual void Resource07(); virtual void Resource08(); virtual void Resource09(); virtual void Resource10();
    virtual void Resource11();
};

class cGZPersistResource : public cIGZPersistResource {
public:
    cGZPersistResource();
    virtual ~cGZPersistResource();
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

class cObjectGraphNodeImpl {
public:
    cObjectGraphNodeImpl();
    bool HandleRequest(cIObjectGraphNode* node, uint32 type, uint32 data, const nGZEvent::cIEventHeader& header);  // guess
    void Notify(cIObjectGraphNode* node, uint32 type, uint32 data, const nGZEvent::cIEventHeader& header);         // guess
    cResourceTypeInfo GetTypeInfo();                         // guess
    void Read(cIObjectGraphNode* node, cSGReader& reader);   // guess
    void Write(cIObjectGraphNode* node, cSGStream& stream);  // guess

    char mUnknown00[8];  // guess
};

class cReferentNodeImpl : public cObjectGraphNodeImpl {
public:
    cReferentNodeImpl();
    void Notify(cIObjectGraphNode* node, uint32 type, uint32 data, const nGZEvent::cIEventHeader& header);  // guess
    bool AskListeners(uint32 type, uint32 data, uint32 header);                                             // guess
    void Read(cIObjectGraphNode* node, cSGReader& reader);   // guess
    cResourceTypeInfo GetTypeInfo();                         // guess
    void Write(cIObjectGraphNode* node, cSGStream& stream);  // guess

    std::vector<nGZEvent::cIAbstractBehaviorType*> mListeners;  // 0x8, guess
};

template <class I, class Impl>
class cObjectGraphNodeT : public nGZEvent::cAbstractBehaviorTypeT<I, nGZEvent::cRefSingleThreaded>,
                          public cIGZPersistSerializableReferent {
public:
    cObjectGraphNodeT();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool HandleRequest(unsigned long type, unsigned long data, const nGZEvent::cIEventHeader& header);
    virtual void Behavior05(uint32 type, uint32 data, const nGZEvent::cIEventHeader& header);  // guess
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Read(cSGReader& reader);   // reads only the cObjectGraphNodeImpl part of Impl
    virtual void Write(cSGStream& stream);  // writes only the cObjectGraphNodeImpl part of Impl

    Impl mImpl;  // guess
};

template <class I, class Impl>
class cReferentNodeT : public cObjectGraphNodeT<I, Impl> {
public:
    cReferentNodeT();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Behavior05(uint32 type, uint32 data, const nGZEvent::cIEventHeader& header);  // guess
    virtual bool Behavior06(uint32 type, uint32 data, uint32 header);                          // guess
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Read(cSGReader& reader);
    virtual void Write(cSGStream& stream);
};

class cISGResource : public cIGZPersistSerializableReferent {  // guess: the methods after slot 17 are left out
public:
    virtual void SGResource06(); virtual void SGResource07(); virtual void SGResource08(); virtual void SGResource09();
    virtual void SGResource10(); virtual void SGResource11(); virtual void SGResource12(); virtual void SGResource13();
    virtual void SGResource14(); virtual void SGResource15(); virtual void SGResource16();
    virtual const char* GetResourceName();  // guess
};

class cSGResource : public virtual cISGResource, public cGZPersistResource {
public:
    cSGResource();
    virtual ~cSGResource();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Read(cSGReader& reader);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
    virtual const char* GetResourceName();  // guess

    cMaterialName mName;           // 0x20, guess
    cWinPtr<cIGZUnknown> mSource;  // 0x24, guess
    bool mUnknown28;               // 0x28, guess
};

// ID is the number of the light's kind.
template <class I, int ID>
class cLightT : public cSGResource, public cReferentNodeT<I, cReferentNodeImpl> {
public:
    cLightT();
    virtual ~cLightT();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Read(cSGReader& reader);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
    void CopyTo(cLightT* copy, uint32 mode);  // guess

    uint32 mUnknown40[3];  // guess
};

}  // namespace nGZSceneGraph
