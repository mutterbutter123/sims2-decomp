// nGZSceneGraph::cGeometryNode: its interfaces and how it passes messages on to its listeners.
#include <vector>

#include "cIGeometryNode.h"
#include "cSGResource.h"

namespace nGZSceneGraph {

class cNameSource {  // guess
public:
    const char* GetName();
    uint32 mData;
};

struct cGeometryElement {  // guess
    char mUnknown00[0x38];
    cNameSource mName;  // +0x38
    char mUnknown3c[0x40];
};

class cIGeometryNodeUnknown34 : public cIGZUnknown {  // guess: dispatch only
public:
    virtual void Unknown03(); virtual void Unknown04(); virtual void Unknown05(); virtual void Unknown06();
    virtual void Unknown07(); virtual void Unknown08(); virtual void Unknown09(); virtual void Unknown10();
    virtual void Unknown11(); virtual void Unknown12(); virtual void Unknown13(); virtual void Unknown14();
    virtual void Unknown15(); virtual void Unknown16(); virtual void Unknown17(); virtual void Unknown18();
    virtual void Unknown19(); virtual void Unknown20(); virtual void Unknown21(); virtual void Unknown22();
    virtual void Unknown23(); virtual void Unknown24(); virtual void Unknown25(); virtual void Unknown26();
    virtual void Unknown27(); virtual void Unknown28(); virtual void Unknown29(); virtual void Unknown30();
    virtual void Unknown31(); virtual void Unknown32(); virtual void Unknown33(); virtual void Unknown34();
};

class cIGeometryRender : public cIGZUnknown {};  // guess

class cGeometryNode : public cObjectGraphNodeT<cIGeometryNode, cObjectGraphNodeImpl>,
                      public cSGResource,
                      public cIGeometryRender {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Behavior05(uint32 type, uint32 data, const nGZEvent::cIEventHeader& header);  // guess
    virtual bool Behavior06(uint32 type, uint32 data, uint32 header);                          // guess

    void SetUnknown124(uint32 value);      // guess
    const char* GetName45(uint32 index);   // guess
    const char* GetName47(uint32 index);   // guess
    const char* GetName48(uint32 index);   // guess

    char mUnknown44[0x34];                                       // guess
    cGeometryElement* mElements;                                 // 0x78, guess
    char mUnknown7c[0x4c];                                       // guess
    std::vector<nGZEvent::cIAbstractBehaviorType*> mListeners;   // 0xc8, guess
    char mUnknownd4[0x38];                                       // guess
    cNameSource* mNames10c;                                      // 0x10c, guess
    char mUnknown110[8];                                         // guess
    cNameSource* mNames118;                                      // 0x118, guess
    char mUnknown11c[8];                                         // guess
    uint32 mUnknown124;                                          // 0x124, guess
};

bool cGeometryNode::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    switch (id) {
    case 0x9ba38357:
        *out = this;
        return true;
    case 0x89d39f12:
        *out = static_cast<cIGeometryRender*>(this);
        AddRef();
        return true;
    case 0x5ba38381:
        *out = this;
        AddRef();
        return true;
    }
    return cObjectGraphNodeT<cIGeometryNode, cObjectGraphNodeImpl>::QueryInterface(id, out) ||
           cSGResource::QueryInterface(id, out);
}

// Not matching yet
void cGeometryNode::Behavior05(uint32 type, uint32 data, const nGZEvent::cIEventHeader& header) {
    for (std::vector<nGZEvent::cIAbstractBehaviorType*>::iterator it = mListeners.begin();
         it != mListeners.end(); ++it)
        (*it)->Behavior03(type, data, reinterpret_cast<uint32>(&header), reinterpret_cast<uint32>(this));
    cObjectGraphNodeT<cIGeometryNode, cObjectGraphNodeImpl>::Behavior05(type, 0, header);
}

// Not matching yet
bool cGeometryNode::Behavior06(uint32 type, uint32 data, uint32 header) {
    bool result = true;
    bool handled = false;
    for (std::vector<nGZEvent::cIAbstractBehaviorType*>::iterator it = mListeners.begin();
         it != mListeners.end(); ++it) {
        handled = result;
        result = (*it)->HandleRequest(type, data, *reinterpret_cast<const nGZEvent::cIEventHeader*>(header)) &&
                 result;
    }
    return cObjectGraphNodeT<cIGeometryNode, cObjectGraphNodeImpl>::Behavior06(type, data, header) && result &&
           handled;
}

void cGeometryNode::SetUnknown124(uint32 value) {
    if (mUnknown124 == value)
        return;
    mUnknown124 = value;
    reinterpret_cast<cIGeometryNodeUnknown34*>(this)->Unknown34();
}

const char* cGeometryNode::GetName45(uint32 index) {
    cGeometryElement* element = &mElements[index];
    return element->mName.GetName();
}

const char* cGeometryNode::GetName47(uint32 index) {
    return mNames10c[index].GetName();
}

const char* cGeometryNode::GetName48(uint32 index) {
    return mNames118[index].GetName();
}

}  // namespace nGZSceneGraph
