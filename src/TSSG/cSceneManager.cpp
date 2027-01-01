// nTSSG::cSceneManager: keeps the scene graph's frames (one node per level) and their statistics.
#include <deque>
#include <string.h>

#include "cRZAutoRefCountAssign.h"
#include "cRZString.h"
#include "cWinPtr.h"

// guess: class, member and method names are inferred from behaviour.

class cISceneNode : public cIGZUnknown {  // guess
public:
    virtual void Node03(); virtual void Node04(); virtual void Node05(); virtual void Node06();
    virtual void Node07(); virtual void Node08(); virtual void Node09(); virtual void Node10(); virtual void Node11();
    virtual void Node12(); virtual void Node13(); virtual void Node14();
    virtual void Node15(); virtual void Node16(); virtual void Node17(); virtual void Node18(); virtual void Node19();
    virtual void Node20(); virtual void Node21(); virtual void Node22(); virtual void Node23(); virtual void Node24();
    virtual void Node25(); virtual void Node26(); virtual void Node27(); virtual void Node28(); virtual void Node29();
    virtual void Node30(); virtual void Node31(); virtual void Node32(); virtual void Node33();
    virtual cISceneNode* GetParent();  // guess
    virtual void Node35(); virtual void Node36(); virtual void Node37(); virtual void Node38(); virtual void Node39();
    virtual void Node40(); virtual void Node41(); virtual void Node42(); virtual void Node43(); virtual void Node44();
    virtual void AddChild(cISceneNode* child);     // guess
    virtual void RemoveChild(cISceneNode* child);  // guess
    virtual void Node47();
    virtual bool GetBoundFlag(int flag);  // guess
};

namespace nGZSceneGraph {
void SetBoundFlagInTree(cISceneNode* node, int flag, bool first, bool second, int third, int fourth);  // guess
}

class cIGZRealtimeDebugDisplay : public cIGZUnknown {  // guess
public:
    virtual void Show();
    virtual void Hide();
    virtual bool IsVisible();
    virtual bool AddLine(cIGZString* text);
    virtual bool RemoveLine(cIGZString* text);
};

cIGZRealtimeDebugDisplay* GetRealtimeDebugDisplay();

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool CreateInstance(uint32 classId, uint32 riid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();

class cIGZSystemService;

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetService(uint32 service, uint32 interfaceId, void** out);  // guess
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void AddService(cIGZSystemService* service);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

class cRZStopwatch {  // guess
public:
    void Start();

    char mData[0x18];
};

namespace nTSSG {

class cICameraSystem : public cIGZUnknown {  // guess
public:
    virtual void Camera03(); virtual void Camera04(); virtual void Camera05(); virtual void Camera06();
    virtual void Camera07(); virtual void Camera08(); virtual void Camera09(); virtual void Camera10();
    virtual void Camera11(); virtual void Camera12(); virtual void Camera13(); virtual void Camera14();
    virtual void Camera15(); virtual void Camera16(); virtual void Camera17(); virtual void Camera18();
    virtual void Camera19(); virtual void Camera20(); virtual void Camera21(); virtual void Camera22();
    virtual void Camera23();
    virtual void SetSceneManager(cIGZUnknown* manager);  // guess
};

class cIViewer : public cIGZUnknown {  // guess
public:
    virtual cICameraSystem* GetCameraSystem();  // guess
};

struct cServiceRef {  // guess
    void Release();

    void* mPtr;
};

struct cViewerRef : public cServiceRef {  // guess
    // Not matching yet
    cViewerRef() {
        mPtr = 0;
        cIGZServiceManager* manager = GetServiceManager();
        if (manager)
            manager->GetService(0x8af76dc8, 0x4af76d8c, &mPtr);
    }
    ~cViewerRef();
    cIViewer* operator->() const { return static_cast<cIViewer*>(mPtr); }
};

struct cFrame {  // guess
    cRZAutoRefCount<cISceneNode> mNode;
    bool mFlag;
};

struct cFrameSamples {  // guess
    void Clear(bool all);  // guess
    char mData[0xc];       // guess
};

class cSceneManager : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void SetFrameRange(int first, int last);  // guess
    virtual void Scene06();
    virtual void AddNode(cISceneNode* node);                   // guess
    virtual void AddNodeToFrame(cISceneNode* node, int frame);  // guess
    virtual void Scene09();
    virtual void RemoveNodeFromFrame(cISceneNode* node, int frame);         // guess
    virtual void AddChildNode(cISceneNode* parent, cISceneNode* child);    // guess
    virtual void Scene12();
    virtual void SetFrameBoundFlag(int frame, int flag, int mask);  // guess
    virtual void Scene14();
    virtual void Scene15();
    virtual void SetStatsSink(cIGZUnknown* sink);  // guess
    virtual void Scene17();
    virtual void Scene18();
    virtual int GetFirstFrame();  // guess
    virtual int GetLastFrame();   // guess
    virtual cISceneNode* FrameNode(int frame);  // guess
    virtual bool FrameFlag(int frame);  // guess
    virtual void Scene23(); virtual void Scene24(); virtual void Scene25(); virtual void ResetSamples();
    virtual void Scene27(); virtual ~cSceneManager(); virtual float AverageFrameMs(); virtual void Scene30();
    virtual void Scene31();
    virtual void InsertFrame(bool atBack, int frame);  // guess
    virtual void RemoveFrame(bool atBack);             // guess

    uint32 mRefCount;                            // guess
    cRZAutoRefCount<cISceneNode> mScene;         // guess
    cRZAutoRefCount<cIGZUnknown> mViewer;        // guess
    std::deque<cFrame> mFrames;                  // guess
    int mFirstFrame;                             // guess
    char mUnknown28[8];                          // guess
    cRZStopwatch mStopwatch;                     // guess
    cRZString mTitleLine;                        // guess
    cRZString mFrameLines[7];                    // guess
    cRZString mSummaryLine;                      // guess
    char mUnknown168[0x40];                      // guess
    bool mResetFlag;                             // 0x1a8 guess
    char mPad1a9[3];                             // guess
    cFrameSamples mSamples;                      // 0x1ac guess
    int mUnknown1b8;                             // guess
    int mUnknown1bc;                             // guess
    __int64 mTimes[100];                      // guess
    char mUnknown4e0[0x3c];                      // guess
    cWinPtr<cIGZUnknown> mStatistics;              // guess
    cRZAutoRefCount<cIGZUnknown> mStatsSink;     // guess
    char mUnknown524[4];                         // guess
};

bool cSceneManager::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    switch (id) {
    case 1:
    case 0x69512c64:
    case 0x69512c6d:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cSceneManager::Release() {
    mRefCount = mRefCount - 1;
    if (mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

cISceneNode* cSceneManager::FrameNode(int frame) {
    return mFrames[frame - mFirstFrame].mNode;
}

bool cSceneManager::Shutdown() {
    if (mStatistics.mPtr) {
        cIGZUnknown* old = mStatistics.mPtr;
        mStatistics.mPtr = 0;
        old->Release();
    }
    cIGZRealtimeDebugDisplay* display = GetRealtimeDebugDisplay();
    if (display) {
        display->RemoveLine(&mTitleLine);
        display->RemoveLine(&mFrameLines[0]);
        display->RemoveLine(&mSummaryLine);
    }
    if (mScene.mPtr) {
        cISceneNode* old = mScene.mPtr;
        mScene.mPtr = 0;
        old->Release();
    }
    if (mViewer.mPtr) {
        cIGZUnknown* old = mViewer.mPtr;
        mViewer.mPtr = 0;
        old->Release();
    }
    cICameraSystem* cameras;
    {
        cViewerRef viewer;
        cameras = viewer->GetCameraSystem();
    }
    cameras->SetSceneManager(0);
    return true;
}

void cSceneManager::SetFrameRange(int first, int last) {
    int oldFirst = GetFirstFrame();
    int oldLast = GetLastFrame();
    if (oldLast >= oldFirst && last >= oldFirst && first <= oldLast) {
        int removeFront = first - oldFirst;
        int addBack = last - oldLast;
        if (removeFront < 0) {
            for (int i = 0; i < -removeFront; i++)
                InsertFrame(false, oldFirst - 1 - i);
        } else {
            for (int i = 0; i < removeFront; i++)
                RemoveFrame(false);
        }
        if (addBack > 0) {
            for (int i = 0; i < addBack; i++)
                InsertFrame(true, oldLast + 1 + i);
        } else if (addBack < 0) {
            for (int i = 0; i < -addBack; i++)
                RemoveFrame(true);
        }
    } else {
        int count = mFrames.size();
        for (int i = 0; i < count; i++)
            RemoveFrame(true);
        int added = last - first + 1;
        for (int j = 0; j < added; j++)
            InsertFrame(true, first + j);
    }
    mFirstFrame = first;
}

void cSceneManager::AddNode(cISceneNode* node) {
    nGZSceneGraph::SetBoundFlagInTree(node, 1, false, false, -1, -1);
    mScene->AddChild(node);
}

void cSceneManager::AddNodeToFrame(cISceneNode* node, int frame) {
    nGZSceneGraph::SetBoundFlagInTree(node, FrameFlag(frame), false, false, -1, -1);
    mFrames[frame - mFirstFrame].mNode->AddChild(node);
}

void cSceneManager::RemoveNodeFromFrame(cISceneNode* node, int frame) {
    nGZSceneGraph::SetBoundFlagInTree(node, 1, false, false, -1, -1);
    mFrames[frame - mFirstFrame].mNode->RemoveChild(node);
}

void cSceneManager::AddChildNode(cISceneNode* parent, cISceneNode* child) {
    for (cISceneNode* node = parent; node; node = node->GetParent()) {
        if (node->GetBoundFlag(1)) {
            nGZSceneGraph::SetBoundFlagInTree(child, node->GetBoundFlag(0xb), false, false, -1, -1);
            break;
        }
    }
    parent->AddChild(child);
}

void cSceneManager::SetFrameBoundFlag(int frame, int flag, int mask) {
    nGZSceneGraph::SetBoundFlagInTree(mFrames[frame - mFirstFrame].mNode, flag, false, false, mask, -1);
}

void cSceneManager::SetStatsSink(cIGZUnknown* sink) {
    mStatsSink = sink;
}

bool cSceneManager::Init() {
    mStopwatch.Start();
    for (int i = 0; i < 100; i++)
        mTimes[i] = 0;
    cIGZRealtimeDebugDisplay* display = GetRealtimeDebugDisplay();
    if (display) {
        display->AddLine(&mTitleLine);
        display->AddLine(&mFrameLines[0]);
        display->AddLine(&mSummaryLine);
    }
    cITSResourceFactory* factory = GetResourceFactory();
    factory->CreateInstance(0xfa2e6efa, 0x7a2e6d6f, mStatistics.AsPPVoid());
    return true;
}

bool cSceneManager::FrameFlag(int frame) {
    return mFrames[frame - mFirstFrame].mFlag;
}

float cSceneManager::AverageFrameMs() {
    unsigned __int64 total = 0;
    for (int i = 0; i < 100; i++)
        total += mTimes[i];
    return (float)((double)total / 100000.0);
}

void cSceneManager::ResetSamples() {
    mResetFlag = true;
    mSamples.Clear(false);
    mUnknown1b8 = 0;
    mUnknown1bc = 0;
}

}  // namespace nTSSG
