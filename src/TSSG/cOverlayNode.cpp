// Overlay node: an object that draws generated geometry over the scene.
#include <cfloat>
#include <vector>

#include "IGZUnknown.h"
#include "cVector3.h"

class cTransform3 {  // guess
public:
    char mData[0x30];  // guess
};

class cBox3 {  // guess
public:
    void Transform(const cTransform3& transform);

    cVector3 mMin;  // guess
    cVector3 mMax;  // guess
};

class cMaterialHandle {  // guess
public:
    cMaterialHandle();
    cMaterialHandle(const cMaterialHandle& other);
    cMaterialHandle& operator=(const cMaterialHandle& other);
    ~cMaterialHandle();

    uint32 mValue;  // guess
};

struct cOverlayEntry {  // guess
    char mData[0xb8];  // guess
};

namespace nTSSG {

class cOverlayGenerator : public cIGZUnknown {  // guess
public:
    virtual void GeneratorMethod03(); virtual void GeneratorMethod04(); virtual void GeneratorMethod05();
    virtual void GeneratorMethod06(); virtual void GeneratorMethod07(); virtual void GeneratorMethod08();
    virtual void GeneratorMethod09(); virtual void GeneratorMethod10();
    virtual bool Generate(std::vector<cOverlayEntry>* entries);  // guess, slot 11
};

class cIOverlayNode;

class cIOverlayDevice {  // guess
public:
    virtual void Device00(); virtual void Device01(); virtual void Device02(); virtual void Device03();
    virtual void Device04(); virtual void Device05(); virtual void Device06(); virtual void Device07();
    virtual void Device08(); virtual void Device09(); virtual void Device10(); virtual void Device11();
    virtual void Device12(); virtual void Device13(); virtual void Device14(); virtual void Device15();
    virtual void Device16(); virtual void Device17(); virtual void Device18(); virtual void Device19();
    virtual void Device20(); virtual void Device21(); virtual void Device22(); virtual void Device23();
    virtual void Device24(); virtual void Device25(); virtual void Device26(); virtual void Device27();
    virtual void Submit(class cOverlayGeometry* geometry, uint32 flags, uint32 key, uint32* first, uint32* second,
                        int c, int d, uint32 value);  // guess, slot 28
};

struct cOverlayRenderContext {  // guess
    cIOverlayDevice* mDevice;
};

struct cOverlayGeometryData {  // guess
    char mPad00[0x14];  // guess
    cBox3 mBox;         // guess
};

class cOverlayGeometry : public cIGZUnknown {  // guess
public:
    virtual void GeometryMethod03();
    virtual cOverlayGeometryData* GetGeometryData();  // guess, slot 4
    virtual void GeometryMethod05(); virtual void GeometryMethod06();
    virtual void GeometryMethod07(); virtual void GeometryMethod08();
    virtual void SetNode(cIOverlayNode* node);  // guess, slot 9
    virtual void Detach();                      // guess, slot 10
    virtual void UpdateEntries(std::vector<cOverlayEntry>* entries);  // guess, slot 11
};

class cIOverlayNode : public cIGZUnknown {
public:
    virtual bool Init();                                                // guess, slot 3
    virtual bool Shutdown();                                            // guess, slot 4
    virtual void SetGenerator(cOverlayGenerator* generator);            // slot 5
    virtual void SetGeometry(cOverlayGeometry* geometry);               // guess, slot 6
    virtual cOverlayGeometry* GetGeometry();                            // guess, slot 7
    virtual bool Update();                                              // slot 8
    virtual void SetMaterial(unsigned int index, const cMaterialHandle& handle);
    virtual int GetEntryCount() const;
    virtual cOverlayEntry* GetEntry(int index, unsigned char* outFlag);

    bool mInitialized;                // +0x04, guess
    char mPad05[7];                   // guess
    cOverlayGenerator* mGenerator;    // 0x0c, guess
    cOverlayGeometry* mGeometry;      // 0x10, guess
    cMaterialHandle mHandles[7];      // 0x14, guess
    char mPad30[4];                   // guess
    std::vector<cOverlayEntry> mEntries;  // 0x34, guess
    char mPad40[8];                   // guess
    cOverlayEntry mDefault;           // 0x48, guess
    unsigned char mMaterialsBuilt;    // 0x100, guess
    uint32 mSortKey;                  // 0x104, guess
    char mPad108[0x0c];               // guess
    uint32 mSortValue;                // 0x114, guess
    char mPad118[0x08];               // guess
};

class cRenderableNodeBase {  // guess: the node's primary vtable order
public:
    virtual void NodeMethod00(); virtual void NodeMethod01(); virtual void NodeMethod02();
    virtual void NodeMethod03(); virtual void NodeMethod04(); virtual void NodeMethod05();
    virtual void NodeMethod06(); virtual void NodeMethod07(); virtual void NodeMethod08();
    virtual void NodeMethod09(); virtual void NodeMethod10(); virtual void NodeMethod11();
    virtual void NodeMethod12(); virtual void NodeMethod13(); virtual void NodeMethod14();
    virtual void NodeMethod15(); virtual void NodeMethod16(); virtual void NodeMethod17();
    virtual void NodeMethod18(); virtual void NodeMethod19(); virtual void NodeMethod20();
    virtual void NodeMethod21(); virtual void NodeMethod22(); virtual void NodeMethod23();
    virtual void NodeMethod24(); virtual void NodeMethod25(); virtual void NodeMethod26();
    virtual void NodeMethod27(); virtual void NodeMethod28(); virtual void NodeMethod29();
    virtual void NodeMethod30(); virtual void NodeMethod31(); virtual void NodeMethod32();
    virtual void NodeMethod33(); virtual void NodeMethod34(); virtual void NodeMethod35();
    virtual void NodeMethod36(); virtual void NodeMethod37(); virtual void NodeMethod38();
    virtual void NodeMethod39(); virtual void NodeMethod40(); virtual void NodeMethod41();
    virtual void NodeMethod42(); virtual void NodeMethod43(); virtual void NodeMethod44();
    virtual void NodeMethod45(); virtual void NodeMethod46(); virtual void NodeMethod47();
    virtual void NodeMethod48(); virtual void NodeMethod49(); virtual void NodeMethod50();
    virtual void NodeMethod51(); virtual void NodeMethod52(); virtual void NodeMethod53();
    virtual void NodeMethod54(); virtual void NodeMethod55(); virtual void NodeMethod56();
    virtual void NodeMethod57(); virtual void NodeMethod58(); virtual void NodeMethod59();
    virtual void NodeMethod60(); virtual void NodeMethod61(); virtual void NodeMethod62();
    virtual void NodeMethod63(); virtual void NodeMethod64(); virtual void NodeMethod65();
    virtual void NodeMethod66(); virtual void NodeMethod67(); virtual void NodeMethod68();
    virtual void NodeMethod69(); virtual void NodeMethod70(); virtual void NodeMethod71();
    virtual cBox3 GetBoundBox();  // slot 72, guess
    virtual void NodeMethod73(); virtual void NodeMethod74(); virtual void NodeMethod75();
    virtual void NodeMethod76(); virtual void NodeMethod77(); virtual void NodeMethod78();
    virtual void NodeMethod79(); virtual void NodeMethod80(); virtual void NodeMethod81();
    virtual void NodeMethod82();
    virtual void Draw(cOverlayRenderContext* context, int pass);  // guess, slot 83

    char mPad04[0x78];  // guess, total base size 0x7c
};

class cOverlayNode : public cRenderableNodeBase, public cIOverlayNode {
public:
    cOverlayNode();
    virtual ~cOverlayNode();
    virtual cBox3 GetBoundBox();
    virtual void Draw(cOverlayRenderContext* context, int pass);
    virtual void SetGeometry(cOverlayGeometry* geometry);
    cBox3 GetBoundBoxIn(const cTransform3& transform);
};

// Not matching yet
cOverlayNode::cOverlayNode() {}

void cOverlayNode::SetGeometry(cOverlayGeometry* geometry) {
    cOverlayGeometry* old = mGeometry;
    if (geometry != old) {
        if (geometry)
            geometry->AddRef();
        mGeometry = geometry;
        if (old)
            old->Release();
    }
    geometry->SetNode(this);
}

void cOverlayNode::Draw(cOverlayRenderContext* context, int pass) {
    if (mGenerator && mGeometry) {
        uint32 first = 0;
        uint32 second = 0;
        context->mDevice->Submit(mGeometry, 0x81, mSortKey, &first, &second, 0, 0, mSortValue);
    }
}

void cIOverlayNode::SetGenerator(cOverlayGenerator* generator) {
    cOverlayGenerator* old = mGenerator;
    if (generator == old)
        return;
    if (generator)
        generator->AddRef();
    mGenerator = generator;
    if (old)
        old->Release();
}

bool cIOverlayNode::Update() {
    if (!mGenerator)
        return false;
    if (!mGenerator->Generate(&mEntries))
        return false;
    if (mGeometry)
        mGeometry->UpdateEntries(&mEntries);
    return true;
}

void cIOverlayNode::SetMaterial(unsigned int index, const cMaterialHandle& handle) {
    if (index > 6)
        return;
    mHandles[index] = cMaterialHandle(handle);
}

int cIOverlayNode::GetEntryCount() const {
    return (int)mEntries.size();
}

cOverlayEntry* cIOverlayNode::GetEntry(int index, unsigned char* outFlag) {
    if (outFlag)
        *outFlag = mMaterialsBuilt;
    if (index < 0 || index >= (int)mEntries.size())
        return &mDefault;
    return &mEntries.at(index);
}

cBox3 cOverlayNode::GetBoundBox() {
    if (mGeometry) {
        cOverlayGeometryData* data = mGeometry->GetGeometryData();
        return data->mBox;
    }
    cBox3 box;
    box.mMin.x = FLT_MAX;
    box.mMin.y = FLT_MAX;
    box.mMin.z = FLT_MAX;
    box.mMax.x = -FLT_MAX;
    box.mMax.y = -FLT_MAX;
    box.mMax.z = -FLT_MAX;
    return box;
}

cBox3 cOverlayNode::GetBoundBoxIn(const cTransform3& transform) {
    cBox3 box = GetBoundBox();
    box.Transform(transform);
    return box;
}

}  // namespace nTSSG
