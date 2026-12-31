// cTSUserToolUndoableTerrainPaint: the undoable step that paints terrain vertices.
#include <unordered_map>
#include "IGZUnknown.h"

class cIGZMessage2;

struct cVertexData {  // guess
    int mCount;
    short mValues[4];
};

class cVariantRef {  // guess
public:
    // Not matching yet
    ~cVariantRef() {
        if (mPtr) mPtr->Release();
    }
    cVariantRef& operator=(cIGZUnknown* other);
    cIGZUnknown* mPtr;
};

typedef std::unordered_map<uint32, cVertexData> tVertexMap;  // guess

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSUserToolUndoable : public cIGZUnknown {
public:
    virtual bool Init() = 0;  // guess
    virtual bool Shutdown() = 0;  // guess
    virtual long CommitIt() = 0;  // guess
    virtual long UndoIt() = 0;  // guess
    virtual long RedoIt() = 0;  // guess
    virtual long ResetIt() = 0;  // guess
    virtual void SetCost(long cost) = 0;  // guess
    virtual bool NoCharge() = 0;  // guess
    virtual void Undoable11() = 0;
    virtual long Cost() = 0;  // guess
    virtual long TotalCost() = 0;  // guess
    virtual void Undoable14() = 0;
    virtual void Undoable15() = 0;
    virtual void Undoable16() = 0;
    virtual void Undoable17() = 0;
};

class cTSUserToolUndoable : public cITSUserToolUndoable, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual long CommitIt();
    virtual long UndoIt();
    virtual long RedoIt();
    virtual long ResetIt();
    virtual void SetCost(long cost);
    virtual bool NoCharge();
    virtual void Undoable11();
    virtual long Cost();
    virtual long TotalCost();
    virtual void Undoable14();
    virtual void Undoable15();
    virtual void Undoable16();
    virtual void Undoable17();
    virtual ~cTSUserToolUndoable();
    virtual void PostUndoMessage(uint32 source);  // guess
    virtual uint32 CommitSelf();  // guess
    virtual long UndoSelf();  // guess
    virtual long RedoSelf();  // guess
    virtual long ResetSelf();  // guess
    virtual void AdjustFunds(long amount);  // guess
    virtual bool DoMessage(cIGZMessage2* message);

    int mUnknown08[19];  // guess
};

class cTSUserToolUndoableTerrainPaint : public cTSUserToolUndoable {
public:
    virtual ~cTSUserToolUndoableTerrainPaint();
    virtual long UndoSelf();  // guess
    virtual long RedoSelf();  // guess

    void ReverseAll();  // guess

    tVertexMap mVertices;  // guess
    int mTiles_x0;  // guess
    int mTiles_y0;  // guess
    int mTiles_x1;  // guess
    int mTiles_y1;  // guess
    uint32 mVerticesPerTile;  // guess
    cVariantRef mTerrain;  // guess
    cVariantRef mSceneTerrain;  // guess
    cVariantRef mSimulator;  // guess
    float mCostPerVertex;  // guess
    float mPainted;  // guess
    int mCost;  // guess
};

long cTSUserToolUndoableTerrainPaint::UndoSelf() {
    ReverseAll();
    AdjustFunds(-mCost);
    return 0;
}

long cTSUserToolUndoableTerrainPaint::RedoSelf() {
    ReverseAll();
    AdjustFunds(mCost);
    return 0;
}

cTSUserToolUndoableTerrainPaint::~cTSUserToolUndoableTerrainPaint() {
    mSimulator = 0;
    mSceneTerrain = 0;
    mTerrain = 0;
}
