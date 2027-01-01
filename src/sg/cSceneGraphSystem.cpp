// nGZSceneGraph::cSceneGraphSystem: the scene graph's system service, which keeps the set of scene nodes.
#include <set>

#include "cAbstractBehaviorTypeT.h"
#include "cRZAutoRefCount.h"

// guess: class, member and method names are inferred from behaviour.

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03(); virtual void Service04(); virtual void Service05();
    virtual void Service06(); virtual void Service07();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 unknown);
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();
    char mUnknown04[0x14];
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cITSMaterialSystem;
class cITSMaterialNameManager;
class cMaterialParser;

namespace nGZSceneGraph {

class cTextureManager;
class cRenderGroupRegistry;
class cDetailObject;

class cSceneNodeIterator : public cIGZUnknown {  // guess
public:
    cSceneNodeIterator(const std::set<cISceneNode*>::iterator& it);
    static void* operator new(uint32 size);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cISceneNode* Get();  // guess

    uint32 mRefCount;                           // guess
    std::set<cISceneNode*>::iterator mIterator;  // guess
};

struct cSceneNodeRange {  // guess
    cSceneNodeRange(cSceneNodeIterator* begin, cSceneNodeIterator* end)
        : mNode(begin->Get()), mIterator(begin), mEnd(end) {}

    cRZAutoRefCount<cISceneNode> mNode;
    cRZAutoRefCount<cSceneNodeIterator> mIterator;
    cRZAutoRefCount<cSceneNodeIterator> mEnd;
};

class cSceneGraphSystem : public cIGZUnknown, public cRZSystemService {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cSceneNodeRange GetSceneNodes();  // guess
    virtual void System04();                  // guess
    virtual cITSMaterialSystem* GetMaterialSystem();  // guess
    virtual cTextureManager* GetTextureManager();  // guess
    virtual cRenderGroupRegistry* GetRenderGroupRegistry();  // guess
    virtual cITSMaterialNameManager* GetMaterialNameManager();  // guess
    virtual cDetailObject* GetDetailObject();  // guess
    virtual void System10();  // guess
    virtual cMaterialParser* GetMaterialParser();  // guess
    virtual void System12();                       // guess
    virtual void AddSceneNode(cISceneNode* node);  // guess

    std::set<cISceneNode*> mSceneNodes;  // guess
};

cSceneNodeIterator::cSceneNodeIterator(const std::set<cISceneNode*>::iterator& it) : mRefCount(0), mIterator(it) {}

cSceneNodeRange cSceneGraphSystem::GetSceneNodes() {
    return cSceneNodeRange(new cSceneNodeIterator(mSceneNodes.begin()), new cSceneNodeIterator(mSceneNodes.end()));
}

void cSceneGraphSystem::AddSceneNode(cISceneNode* node) {
    mSceneNodes.insert(node);
}

}  // namespace nGZSceneGraph
