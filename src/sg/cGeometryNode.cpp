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
    uint32 mField00;
    uint32 mField04;
    char mUnknown08[0x30];
    cNameSource mName;  // +0x38
    char mUnknown3c[0x10];
    uint32 mField4c;
    uint32 mField50;
    uint32 mField54;
    uint32 mField58;
    char mUnknown5c[8];
    uint32 mField64;
    uint32 mField68;
    uint32 mField6c;
    uint32 mField70;
    uint32 mField74;
    uint32 mField78;
};

struct cGeometryRenderView {  // guess: overlay at the cIGeometryRender base
    char mUnknown00[0x38];
    cGeometryElement* mElements;
    char mUnknown3c[0x3c];
    uint32 mField78;
    uint32 mField7c;
    uint32 mField80;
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

class cIGeometryRender : public cIGZUnknown {  // guess
public:
    virtual void Render03(); virtual void Render04(); virtual void Render05();
    virtual void Render06(); virtual void Render07();
    virtual uint32 Render(uint32 index, void* context, unsigned char hardware, unsigned char flag);  // guess
};

class cGeometryNode : public cObjectGraphNodeT<cIGeometryNode, cObjectGraphNodeImpl>,
                      public cSGResource,
                      public cIGeometryRender {
public:
    cGeometryNode();
    static cIGZUnknown* Create();
    virtual cElementHeader ElementHeader(uint32 index);
    virtual cElementRange<float> Floats(uint32 element);
    virtual cElementRange<tVector2> Vectors2(uint32 element);
    virtual cElementRange<tVector3> Vectors3(uint32 element);
    virtual cElementRange<tVector4> Vectors4(uint32 element);
    virtual cElementRange<unsigned long> Words(uint32 element);
    virtual cElementRange<unsigned short> GroupElements(uint32 group);
    virtual cElementRange<unsigned long> GroupIndices(uint32 group, uint32 indexSet);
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
    char mUnknown128[4];                                         // guess
};

class cGeometryDevice : public cIGZUnknown {  // guess
public:
    virtual void Device03(); virtual void Device04(); virtual void Device05(); virtual void Device06();
    virtual void Device07(); virtual void Device08(); virtual void Device09(); virtual void Device10();
    virtual void Device11(uint32 value);
    virtual void Device12(); virtual void Device13(); virtual void Device14(); virtual void Device15();
    virtual void Device16(uint32 value);
    virtual void Device17(uint32 a, uint32 b, uint32 c, uint32 d);
    virtual void Device18(uint32 value);
};

class cGeometryBatch : public cIGZUnknown {  // guess
public:
    virtual void Batch03(); virtual void Batch04(); virtual void Batch05(); virtual void Batch06();
    virtual void Batch07(); virtual void Batch08(); virtual void Batch09(); virtual void Batch10();
    virtual void Batch11(); virtual void Batch12(); virtual void Batch13(); virtual void Batch14();
    virtual void Batch15(); virtual void Batch16(); virtual void Batch17(); virtual void Batch18();
    virtual void Batch19(); virtual void Batch20(); virtual void Batch21(); virtual void Batch22();
    virtual void Batch23(); virtual void Batch24(); virtual void Batch25(); virtual void Batch26();
    virtual void Batch27(); virtual void Batch28(); virtual void Batch29(); virtual void Batch30();
    virtual void Batch31();
    virtual void Batch32(uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f);
};

struct cGeometryRenderContext {  // guess
    char mUnknown00[0x2a8];
    cGeometryBatch* mBatch;
    cGeometryDevice* mDevice;
};

cIGZUnknown* cGeometryNode::Create() {
    return static_cast<cIGeometryNode*>(new cGeometryNode);
}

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

uint32 cIGeometryRender::Render(uint32 index, void* context, unsigned char hardware, unsigned char flag) {
    cGeometryElement* element = &reinterpret_cast<cGeometryRenderView*>(this)->mElements[index];
    cGeometryRenderContext* ctx = reinterpret_cast<cGeometryRenderContext*>(context);
    uint32 result;
    if (hardware) {
        if (flag)
            ctx->mDevice->Device11(element->mField64);
        else
            ctx->mDevice->Device11(element->mField68);
        result = element->mField70;
    } else {
        if (flag) {
            ctx->mDevice->Device16(element->mField54);
            if (reinterpret_cast<cGeometryRenderView*>(this)->mField80 && element->mField78)
                ctx->mDevice->Device17(1, reinterpret_cast<cGeometryRenderView*>(this)->mField80, element->mField78, 0);
        } else {
            ctx->mDevice->Device16(element->mField58);
        }
        ctx->mDevice->Device17(0, reinterpret_cast<cGeometryRenderView*>(this)->mField7c, element->mField74, 0);
        ctx->mDevice->Device18(reinterpret_cast<cGeometryRenderView*>(this)->mField78);
        result = element->mField6c;
    }
    ctx->mBatch->Batch32(element->mField4c, element->mField04, result, 0, element->mField00, element->mField50);
    return result;
}

}  // namespace nGZSceneGraph
