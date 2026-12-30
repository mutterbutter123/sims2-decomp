// cTSCommonPoolWater::UpdateGomezWater.
// Kept in its own translation unit: the game's Update (a0cbdd40) calls this function
// instead of inlining it, which only happens when the body is not visible there.
#include <vector>

#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZMessage2 : public cIGZUnknown {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

struct cTSWaterVector {  // guess
    float x;  // guess
    float y;  // guess
    float z;  // guess
};

class cITSPoolNode : public cIGZUnknown {  // guess
public:
    virtual void Node03(); virtual void Node04(); virtual void Node05(); virtual void Node06();
    virtual void Node07(); virtual void Node08(); virtual void Node09(); virtual void Node10();
    virtual void Node11(); virtual void Node12(); virtual void Node13(); virtual void Node14();
    virtual void Node15(); virtual void Node16(); virtual void Node17(); virtual void Node18();
    virtual void Node19(); virtual void Node20(); virtual void Node21(); virtual void Node22();
    virtual void Node23(); virtual void Node24(); virtual void Node25(); virtual void Node26();
    virtual void Node27(); virtual void Node28(); virtual void Node29(); virtual void Node30();
    virtual void Node31(); virtual void Node32(); virtual void Node33(); virtual void Node34();
    virtual void Node35(); virtual void Node36(); virtual void Node37(); virtual void Node38();
    virtual void Node39(); virtual void Node40(); virtual void Node41(); virtual void Node42();
    virtual void Node43(); virtual void Node44(); virtual void Node45(); virtual void Node46();
    virtual void Node47(); virtual void Node48(); virtual void Node49(); virtual void Node50();
    virtual void Node51(); virtual void Node52();
    virtual cTSWaterVector GetPosition();  // guess
};

// A reference counted grid of water heights. Its Release comes before its AddRef.
class cTSWaterHeightField {  // guess
public:
    cTSWaterHeightField();  // guess
    virtual ~cTSWaterHeightField();
    virtual uint32 Release();
    virtual uint32 AddRef();

    long mRefCount;           // guess
    int mWidth;               // guess
    int mHeight;              // guess
    std::vector<float> mData;  // guess
    float mScaleX;            // guess
    float mScaleY;            // guess
};

// Owning pointer with inline assignment.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder() : mPtr(0) {}
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    cRefHolder& operator=(T* p) {
        if (p != mPtr) {
            T* old = mPtr;
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cTSMessageRegistration {
public:
    ~cTSMessageRegistration();
    void Register(cIGZMessageTarget2* target, int priority);
    void Unregister(cIGZMessageTarget2* target, int priority);

    uint32 mData[2];  // guess
};

class cITSCommonPoolWater : public cIGZUnknown {
public:
    struct cSimulationParams {
        float mValue[5];  // guess
    };

    virtual bool Init() = 0;                                               // guess
    virtual bool Shutdown() = 0;                                           // guess
    virtual void SetSize(int width, int height) = 0;                       // guess
    virtual void SetStyle(int style) = 0;                                  // guess
    virtual void SetSimulationParams(const cSimulationParams& params) = 0;  // guess
    virtual cITSPoolNode* PoolNode() = 0;                                  // guess
    virtual void Update(float seconds) = 0;                                // guess
    virtual void AddWaterBlob(int x, int y, float amount, int radius) = 0;  // guess
    virtual void BuildMesh() = 0;                                          // guess
};

class cTSCommonPoolWater : public cITSCommonPoolWater, public cIGZMessageTarget2 {
public:
    cTSCommonPoolWater();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void SetSize(int width, int height);
    virtual void SetStyle(int style);
    virtual void SetSimulationParams(const cSimulationParams& params);
    virtual cITSPoolNode* PoolNode();
    virtual void Update(float seconds);
    virtual void AddWaterBlob(int x, int y, float amount, int radius);
    virtual void BuildMesh();
    virtual ~cTSCommonPoolWater();
    virtual bool DoMessage(cIGZMessage2* message);

    void UpdateGomezWater(float seconds);            // guess
    void UpdateGomezWaterSingleStep(float seconds);  // guess

    bool mbInitialized;                         // guess
    uint32 mRefCount;                           // guess
    cTSMessageRegistration mMessages;           // guess
    int mWidth;                                 // guess
    int mHeight;                                // guess
    int mScale;                                 // guess
    uint32 mUnknown24[3];                       // guess
    cRefHolder<cITSPoolNode> mPoolNode;         // guess
    bool mbRunning;                             // guess
    bool mbDirty;                               // guess
    uint32 mUnknown38[2];                       // guess
    cRefHolder<cTSWaterHeightField> mCurrent;   // guess
    cRefHolder<cTSWaterHeightField> mPrevious;  // guess
    float mTime;                                // guess
    cSimulationParams mParams;                  // guess
};

void cTSCommonPoolWater::UpdateGomezWater(float seconds) {
    // The game compares and subtracts the literal 1/30 (a constant-pool load) and
    // passes the same literal to the single-step function.
    mTime += seconds;
    while (mTime >= 1.0f / 30.0f) {
        mTime -= 1.0f / 30.0f;
        UpdateGomezWaterSingleStep(1.0f / 30.0f);
    }
}