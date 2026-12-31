// QueryInterface of the scene graph geometry node classes.
#include "IGZUnknown.h"

// guess: class layouts and interface names are inferred from behaviour.

namespace nGZSceneGraph {

class cGeometryNode : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData04[0x2c];  // guess
};

}  // namespace nGZSceneGraph

class cGeometryNodeShared {  // guess
public:
    virtual void Shared00();  // guess
};

namespace nTSSG {

class cITSTerrainSnowGeometryNode : public cIGZUnknown {};  // guess
class cITSLightSnowGeometryNode : public cIGZUnknown {};  // guess

class cTerrainSnowGeometryNode : public nGZSceneGraph::cGeometryNode,
                                 public virtual cGeometryNodeShared,
                                 public virtual cITSTerrainSnowGeometryNode {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cLightSnowGeometryNode : public nGZSceneGraph::cGeometryNode,
                               public virtual cGeometryNodeShared,
                               public virtual cITSLightSnowGeometryNode {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cITSFenceGeometryNode : public cIGZUnknown {};  // guess

class cFenceGeometryNode : public nGZSceneGraph::cGeometryNode,
    public virtual cGeometryNodeShared,
    public virtual cITSFenceGeometryNode {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cITSNHoodFloraGeometryNode : public cIGZUnknown {};  // guess

class cNHoodFloraGeometryNode : public nGZSceneGraph::cGeometryNode,
    public virtual cGeometryNodeShared,
    public virtual cITSNHoodFloraGeometryNode {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cITSFloorGeometryNode : public cIGZUnknown {};  // guess

class cFloorGeometryNode : public nGZSceneGraph::cGeometryNode,
    public virtual cGeometryNodeShared,
    public virtual cITSFloorGeometryNode {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cITSMergedGeometryNode : public cIGZUnknown {};  // guess

class cMergedGeometryNode : public nGZSceneGraph::cGeometryNode,
    public virtual cGeometryNodeShared,
    public virtual cITSMergedGeometryNode {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cITSPoolGeometryNode : public cIGZUnknown {};  // guess

class cPoolGeometryNode : public nGZSceneGraph::cGeometryNode,
    public virtual cGeometryNodeShared,
    public virtual cITSPoolGeometryNode {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cITSFloorThicknessGeometryNode : public cIGZUnknown {};  // guess

class cFloorThicknessGeometryNode : public nGZSceneGraph::cGeometryNode,
    public virtual cGeometryNodeShared,
    public virtual cITSFloorThicknessGeometryNode {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cITSWallGeometryNode : public cIGZUnknown {};  // guess

class cWallGeometryNode : public nGZSceneGraph::cGeometryNode,
    public virtual cGeometryNodeShared,
    public virtual cITSWallGeometryNode {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTerrainSnowGeometryNode::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0xb224ec27)
        return nGZSceneGraph::cGeometryNode::QueryInterface(id, out);
    *out = static_cast<cITSTerrainSnowGeometryNode*>(this);
    static_cast<cITSTerrainSnowGeometryNode&>(*this).AddRef();
    return true;
}

bool cLightSnowGeometryNode::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0xb230f329)
        return nGZSceneGraph::cGeometryNode::QueryInterface(id, out);
    *out = static_cast<cITSLightSnowGeometryNode*>(this);
    static_cast<cITSLightSnowGeometryNode&>(*this).AddRef();
    return true;
}

bool cFenceGeometryNode::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0xcc2a8ea0)
        return nGZSceneGraph::cGeometryNode::QueryInterface(id, out);
    *out = static_cast<cITSFenceGeometryNode*>(this);
    static_cast<cITSFenceGeometryNode&>(*this).AddRef();
    return true;
}

bool cNHoodFloraGeometryNode::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x4ef8f0b9)
        return nGZSceneGraph::cGeometryNode::QueryInterface(id, out);
    *out = static_cast<cITSNHoodFloraGeometryNode*>(this);
    static_cast<cITSNHoodFloraGeometryNode&>(*this).AddRef();
    return true;
}

bool cFloorGeometryNode::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x8bcf832e)
        return nGZSceneGraph::cGeometryNode::QueryInterface(id, out);
    *out = static_cast<cITSFloorGeometryNode*>(this);
    static_cast<cITSFloorGeometryNode&>(*this).AddRef();
    return true;
}

bool cMergedGeometryNode::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x8fd79c0b)
        return nGZSceneGraph::cGeometryNode::QueryInterface(id, out);
    *out = static_cast<cITSMergedGeometryNode*>(this);
    static_cast<cITSMergedGeometryNode&>(*this).AddRef();
    return true;
}

bool cPoolGeometryNode::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x4f46c330)
        return nGZSceneGraph::cGeometryNode::QueryInterface(id, out);
    *out = static_cast<cITSPoolGeometryNode*>(this);
    static_cast<cITSPoolGeometryNode&>(*this).AddRef();
    return true;
}

bool cFloorThicknessGeometryNode::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x4c4c96a0)
        return nGZSceneGraph::cGeometryNode::QueryInterface(id, out);
    *out = static_cast<cITSFloorThicknessGeometryNode*>(this);
    static_cast<cITSFloorThicknessGeometryNode&>(*this).AddRef();
    return true;
}

bool cWallGeometryNode::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x0b8f0c73)
        return nGZSceneGraph::cGeometryNode::QueryInterface(id, out);
    *out = static_cast<cITSWallGeometryNode*>(this);
    static_cast<cITSWallGeometryNode&>(*this).AddRef();
    return true;
}

}  // namespace nTSSG
