// QueryInterface of the scene graph geometry node classes.
#include "IGZUnknown.h"
#include "cSGStream.h"

// guess: class layouts and interface names are inferred from behaviour.

namespace nGZSceneGraph {

class cGeometryNode : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Read(cSGReader& reader);      // guess
    virtual cResourceTypeInfo GetTypeInfo();   // guess
    virtual void Write(cSGStream& stream);     // guess
    char mData04[0x2c];  // guess
};

}  // namespace nGZSceneGraph

class cGeometryNodeShared {  // guess
public:
    virtual void Shared00();  // guess
};

namespace nGZSceneGraph {

class cISGResource {  // guess: only that it is a virtual base here
public:
    virtual void Resource00();  // guess
};

}  // namespace nGZSceneGraph

namespace nTSSG {

class cITSTerrainSnowGeometryNode : public cIGZUnknown {};  // guess
class cITSLightSnowGeometryNode : public cIGZUnknown {};  // guess

class cTerrainSnowGeometryNode : public nGZSceneGraph::cGeometryNode,
                                 public virtual cGeometryNodeShared,
                                 public virtual cITSTerrainSnowGeometryNode {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
};

class cLightSnowGeometryNode : public nGZSceneGraph::cGeometryNode,
                               public virtual cGeometryNodeShared,
                               public virtual cITSLightSnowGeometryNode {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
};

class cITSFenceGeometryNode : public cIGZUnknown {};  // guess

class cFenceGeometryNode : public nGZSceneGraph::cGeometryNode,
    public virtual cGeometryNodeShared,
    public virtual cITSFenceGeometryNode {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
};

class cITSNHoodFloraGeometryNode : public cIGZUnknown {};  // guess

class cNHoodFloraGeometryNode : public nGZSceneGraph::cGeometryNode,
    public virtual cGeometryNodeShared,
    public virtual cITSNHoodFloraGeometryNode {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
};

class cITSFloorGeometryNode : public cIGZUnknown {};  // guess

class cFloorGeometryNode : public nGZSceneGraph::cGeometryNode,
    public virtual cGeometryNodeShared,
    public virtual cITSFloorGeometryNode {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Read(cSGReader& reader);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
};

class cITSMergedGeometryNode : public cIGZUnknown {};  // guess

class cMergedGeometryNode : public nGZSceneGraph::cGeometryNode,
    public virtual cGeometryNodeShared,
    public virtual cITSMergedGeometryNode {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
};

class cITSPoolGeometryNode : public cIGZUnknown {};  // guess

class cPoolGeometryNode : public nGZSceneGraph::cGeometryNode,
    public virtual cGeometryNodeShared,
    public virtual cITSPoolGeometryNode {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
};

class cITSFloorThicknessGeometryNode : public cIGZUnknown {};  // guess

class cFloorThicknessGeometryNode : public nGZSceneGraph::cGeometryNode,
    public virtual cGeometryNodeShared,
    public virtual cITSFloorThicknessGeometryNode {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
};

class cITSWallGeometryNode : public cIGZUnknown {};  // guess

class cWallGeometryNode : public nGZSceneGraph::cGeometryNode,
    public virtual cGeometryNodeShared,
    public virtual cITSWallGeometryNode {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
};

class cIRugGeometryNode : public cIGZUnknown {};  // guess

class cRugGeometryNode : public cIRugGeometryNode,
    public nGZSceneGraph::cGeometryNode,  // guess: other bases unknown
    public virtual nGZSceneGraph::cISGResource {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);

    cRugGeometryNode();
    static cRugGeometryNode* Create();  // guess

    char mUnknown30[0x118];  // guess: only the size is known
};

class cICurvedPoolGeometryNode : public cIGZUnknown {};  // guess

class cCurvedPoolGeometryNode : public cICurvedPoolGeometryNode,
    public nGZSceneGraph::cGeometryNode,  // guess: other bases unknown
    public virtual nGZSceneGraph::cISGResource {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);

    cCurvedPoolGeometryNode();
    static cCurvedPoolGeometryNode* Create();  // guess

    char mUnknown30[0x128];  // guess: only the size is known
};

class cITerrainCutoutObjectGeometryNode : public cIGZUnknown {};  // guess

class cTerrainCutoutObjectGeometryNode : public cITerrainCutoutObjectGeometryNode,
    public nGZSceneGraph::cGeometryNode,  // guess: other bases unknown
    public virtual nGZSceneGraph::cISGResource {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);

    cTerrainCutoutObjectGeometryNode();
    static cTerrainCutoutObjectGeometryNode* Create();  // guess

    char mUnknown30[0x118];  // guess: only the size is known
};

class cIAwningGeometryNode : public cIGZUnknown {};  // guess

class cAwningGeometryNode : public cIAwningGeometryNode,
    public nGZSceneGraph::cGeometryNode,  // guess: other bases unknown
    public virtual nGZSceneGraph::cISGResource {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);

    cAwningGeometryNode();
    static cAwningGeometryNode* Create();  // guess

    char mUnknown30[0x124];  // guess: only the size is known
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

void cFloorGeometryNode::Read(cSGReader& reader) {
    cResourceTypeInfo info = reader.ReadTypeInfo();
    nGZSceneGraph::cGeometryNode::Read(reader);
}

void cFloorGeometryNode::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cFloorGeometryNode::GetTypeInfo());
    nGZSceneGraph::cGeometryNode::Write(stream);
}

void cFloorThicknessGeometryNode::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cFloorThicknessGeometryNode::GetTypeInfo());
    nGZSceneGraph::cGeometryNode::Write(stream);
}

void cTerrainSnowGeometryNode::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cTerrainSnowGeometryNode::GetTypeInfo());
    nGZSceneGraph::cGeometryNode::Write(stream);
}

void cLightSnowGeometryNode::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cLightSnowGeometryNode::GetTypeInfo());
    nGZSceneGraph::cGeometryNode::Write(stream);
}

void cWallGeometryNode::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cWallGeometryNode::GetTypeInfo());
    nGZSceneGraph::cGeometryNode::Write(stream);
}

void cFenceGeometryNode::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cFenceGeometryNode::GetTypeInfo());
    nGZSceneGraph::cGeometryNode::Write(stream);
}

void cNHoodFloraGeometryNode::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cNHoodFloraGeometryNode::GetTypeInfo());
    nGZSceneGraph::cGeometryNode::Write(stream);
}

void cMergedGeometryNode::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cMergedGeometryNode::GetTypeInfo());
    nGZSceneGraph::cGeometryNode::Write(stream);
}

void cPoolGeometryNode::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cPoolGeometryNode::GetTypeInfo());
    nGZSceneGraph::cGeometryNode::Write(stream);
}

void cRugGeometryNode::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cRugGeometryNode::GetTypeInfo());
    nGZSceneGraph::cGeometryNode::Write(stream);
}

void cCurvedPoolGeometryNode::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cCurvedPoolGeometryNode::GetTypeInfo());
    nGZSceneGraph::cGeometryNode::Write(stream);
}

void cTerrainCutoutObjectGeometryNode::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cTerrainCutoutObjectGeometryNode::GetTypeInfo());
    nGZSceneGraph::cGeometryNode::Write(stream);
}

void cAwningGeometryNode::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cAwningGeometryNode::GetTypeInfo());
    nGZSceneGraph::cGeometryNode::Write(stream);
}

cRugGeometryNode* cRugGeometryNode::Create() {
    return new cRugGeometryNode;
}

cCurvedPoolGeometryNode* cCurvedPoolGeometryNode::Create() {
    return new cCurvedPoolGeometryNode;
}

cTerrainCutoutObjectGeometryNode* cTerrainCutoutObjectGeometryNode::Create() {
    return new cTerrainCutoutObjectGeometryNode;
}

cAwningGeometryNode* cAwningGeometryNode::Create() {
    return new cAwningGeometryNode;
}

}  // namespace nTSSG

// Type records: each class returns its name, resource ID and version.

namespace nGZSceneGraph {

cResourceTypeInfo cGeometryNode::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cGeometryNode"), 0x7ba3838c, 12);
}

}  // namespace nGZSceneGraph

bool nTSSG::cRugGeometryNode::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x2f5e4edc)
        return nGZSceneGraph::cGeometryNode::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool nTSSG::cCurvedPoolGeometryNode::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x916df103)
        return nGZSceneGraph::cGeometryNode::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool nTSSG::cTerrainCutoutObjectGeometryNode::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x7188304d)
        return nGZSceneGraph::cGeometryNode::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool nTSSG::cAwningGeometryNode::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x904d1b67)
        return nGZSceneGraph::cGeometryNode::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

// Type records: each class returns its name, resource ID and version.
namespace nTSSG {

cResourceTypeInfo cRugGeometryNode::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cRugGeometryNode"), 0x2f5e4ee0, 1);
}

cResourceTypeInfo cCurvedPoolGeometryNode::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cCurvedPoolGeometryNode"), 0x916df106, 1);
}

cResourceTypeInfo cTerrainCutoutObjectGeometryNode::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cTerrainCutoutObjectGeometryNode"), 0x71883050, 1);
}

cResourceTypeInfo cAwningGeometryNode::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cAwningGeometryNode"), 0x904d1b6a, 1);
}

}  // namespace nTSSG
