// nGZSceneGraph::cShaderDynamicRectPreRenderStrategy: swaps a shader's geometry for a dynamic rectangle.
#include "IGZUnknown.h"
#include "cRZAutoRefCountAssign.h"

// guess: member, slot and method names are inferred from behaviour.

namespace nGZSceneGraph {

class cIVertexFormat {  // guess
public:
    virtual void Format00();
    virtual void Format01();
    virtual void Format02();
    virtual uint32 GetStreamCount();  // guess
};

struct cGeometryPrimitive {  // guess
    uint32 mUnknown00[3];
    cIVertexFormat* mFormat;  // guess
    uint32 mUnknown10[9];
    bool mFlag;  // guess
};

class cDynamicGeometryRect : public cIGZUnknown {
public:
    cDynamicGeometryRect();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Geometry03();  // guess
    virtual void Geometry04();  // guess
    virtual cGeometryPrimitive* GetPrimitive(uint32 index);

    char mUnknown[0xac];  // guess
};

struct cShaderKey {  // guess
    uint32 m00;
    uint32 m04;
    uint32 mLow : 4;
    uint32 mStreams : 7;
    uint32 mPass : 4;
    uint32 mRest : 17;

    // Not matching yet
    cShaderKey() : m00(0), m04(0), mLow(0), mStreams(0), mPass(0), mRest(0) {}
};

struct cShaderTransform;  // guess

struct cShaderFrame {  // guess
    uint32 m00;
    uint32 m04;
    uint32 m08;
    cDynamicGeometryRect* mGeometry;
    uint32 m10;
    uint16 m14;
    uint16 mFlags;
    uint32 m18;
    uint32 m1c;
    uint32 m20;
    uint32 m24;
    cShaderTransform* mTransform;
    uint32 m2c;
    cShaderKey mKey;
    uint32 m3c;
    uint32 m40;
};

class cIShaderPreRenderStrategy : public cIGZUnknown {  // guess
public:
    virtual void Strategy03();  // guess
    virtual void Strategy04();  // guess
    virtual void Strategy05();  // guess
    virtual void Strategy06();  // guess
    virtual void Strategy07();  // guess
    virtual cShaderFrame* MapFrame(const cShaderFrame& frame, uint32 unused);
    virtual cShaderKey MapKey(const cShaderKey& key);
};

template <class I>
class cShaderComponentT : public I {
public:
    virtual bool QueryInterface(uint32 id, void** out);

    cShaderComponentT();
    virtual ~cShaderComponentT();

    uint32 mUnknown04;
    uint32 mUnknown08;
};

class cShaderDynamicRectPreRenderStrategy : public cShaderComponentT<cIShaderPreRenderStrategy> {
public:
    cShaderDynamicRectPreRenderStrategy();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual cShaderFrame* MapFrame(const cShaderFrame& frame, uint32 unused);
    virtual cShaderKey MapKey(const cShaderKey& key);
    virtual ~cShaderDynamicRectPreRenderStrategy();

    cRZAutoRefCount<cDynamicGeometryRect> mGeometry;  // guess
    cShaderFrame mFrame;                              // guess
};

cShaderDynamicRectPreRenderStrategy::cShaderDynamicRectPreRenderStrategy() {
    mGeometry = new cDynamicGeometryRect;
}

bool cShaderDynamicRectPreRenderStrategy::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x2ced4fc7:
            *out = this;
            return true;
        case 0x2ced4fc6:
            *out = this;
            AddRef();
            return true;
    }
    return cShaderComponentT<cIShaderPreRenderStrategy>::QueryInterface(id, out);
}

cShaderKey cShaderDynamicRectPreRenderStrategy::MapKey(const cShaderKey& key) {
    cGeometryPrimitive* primitive = mGeometry->GetPrimitive(0);
    cShaderKey result;
    result.mStreams = primitive->mFormat->GetStreamCount();
    result.mPass = key.mPass;
    result.mLow |= primitive->mFlag != 0;
    return result;
}

}  // namespace nGZSceneGraph
