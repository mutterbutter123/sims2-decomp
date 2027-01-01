// Missing texture update strategy.
#include "cRZString.h"

// guess: class and member names are inferred from behaviour.
namespace nGZSceneGraph {

class cITextureUpdateStrategy : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
};

void DrawMissingTextureName(void* context, cRZString* name);  // guess

}  // namespace nGZSceneGraph

namespace nRZSceneGraph {

class cTextureUpdateStrategy : public nGZSceneGraph::cITextureUpdateStrategy {
public:
    cTextureUpdateStrategy();
    virtual ~cTextureUpdateStrategy();

    int mRefCount;  // guess
};

}  // namespace nRZSceneGraph

namespace nGZSceneGraph {

class cMissingTextureUpdateStrategy : public nRZSceneGraph::cTextureUpdateStrategy {
public:
    cMissingTextureUpdateStrategy();  // guess: emits the class tables
    virtual void Update(void* context, int unused1, int unused2);  // guess

    cRZString mName;  // +0x8, guess
};

// Not matching yet
cMissingTextureUpdateStrategy::cMissingTextureUpdateStrategy() {}

void cMissingTextureUpdateStrategy::Update(void* context, int, int) {
    DrawMissingTextureName(context, &mName);
}

}  // namespace nGZSceneGraph
