// cTSWinSceneGraph: the window that shows the 3D scene.
#include "IGZUnknown.h"

struct cRZRect {  // guess
    long left, top, right, bottom;
    bool Contains(long x, long y) const;
};

class cIGZWinBounds : public cIGZUnknown {  // guess
public:
    virtual void Bounds03(); virtual void Bounds04(); virtual void Bounds05(); virtual void Bounds06();
    virtual void Bounds07(); virtual void Bounds08(); virtual void Bounds09(); virtual void Bounds10();
    virtual void Bounds11(); virtual void Bounds12(); virtual void Bounds13(); virtual void Bounds14();
    virtual void Bounds15(); virtual void Bounds16(); virtual void Bounds17(); virtual void Bounds18();
    virtual void Bounds19(); virtual void Bounds20(); virtual void Bounds21(); virtual void Bounds22();
    virtual void Bounds23(); virtual void Bounds24(); virtual void Bounds25(); virtual void Bounds26();
    virtual void Bounds27(); virtual void Bounds28(); virtual void Bounds29(); virtual void Bounds30();
    virtual void Bounds31(); virtual void Bounds32(); virtual void Bounds33(); virtual void Bounds34();
    virtual void Bounds35(); virtual void Bounds36(); virtual void Bounds37(); virtual void Bounds38();
    virtual void Bounds39(); virtual void Bounds40(); virtual void Bounds41(); virtual void Bounds42();
    virtual void Bounds43(); virtual void Bounds44(); virtual void Bounds45(); virtual void Bounds46();
    virtual void Bounds47(); virtual void Bounds48(); virtual void Bounds49(); virtual void Bounds50();
    virtual void Bounds51(); virtual void Bounds52(); virtual void Bounds53(); virtual void Bounds54();
    virtual void Bounds55(); virtual void Bounds56(); virtual void Bounds57(); virtual void Bounds58();
    virtual const cRZRect& GetBounds();  // guess
};

struct cScenePoint {  // guess
    long x, y;
};

struct cSceneVector {  // guess
    float x, y, z;
};

class cISceneProjection : public cIGZUnknown {  // guess
public:
    virtual void Projection03();
    virtual void Projection04();
    virtual void Projection05();
    virtual void Projection06();
    virtual void Projection07();
    virtual void Projection08();
    virtual void Projection09();
    virtual void Projection10();
    virtual void Projection11();
    virtual void Projection12();
    virtual void Projection13();
    virtual void Projection14();
    virtual void Projection15();
    virtual void Projection16();
    virtual void Projection17();
    virtual void Projection18();
    virtual void Projection19();
    virtual void Projection20();
    virtual void Projection21();
    virtual void Projection22();
    virtual void Projection23();
    virtual void Projection24();
    virtual void Projection25();
    virtual void Projection26();
    virtual void Projection27();
    virtual void Projection28();
    virtual void Projection29();
    virtual void Projection30();
    virtual void Projection31();
    virtual void Projection32();
    virtual void Projection33();
    virtual void Projection34();
    virtual void Projection35();
    virtual void Projection36();
    virtual void Projection37();
    virtual void Projection38();
    virtual void Projection39();
    virtual void Projection40();
    virtual void Projection41();
    virtual void Projection42();
    virtual void Projection43();
    virtual void Projection44();
    virtual void Projection45();
    virtual void Projection46();
    virtual void Projection47();
    virtual void Projection48();
    virtual void Projection49();
    virtual void Projection50();
    virtual void Projection51();
    virtual void Projection52();
    virtual void Projection53();
    virtual void Projection54();
    virtual void Projection55();
    virtual void Projection56();
    virtual void Projection57();
    virtual void Projection58();
    virtual void Projection59();
    virtual void Projection60();
    virtual void Projection61();
    virtual void Projection62();
    virtual void Projection63();
    virtual void Projection64();
    virtual void Projection65();
    virtual void Projection66();
    virtual void Projection67();
    virtual void Projection68();
    virtual void Projection69();
    virtual void Projection70();
    virtual void Projection71();
    virtual void Projection72();
    virtual void Projection73();
    virtual void Projection74();
    virtual void Projection75();
    virtual void Projection76();
    virtual void Projection77();
    virtual void Projection78();
    virtual void Projection79();
    virtual void Projection80();
    virtual void Projection81();
    virtual void Projection82();
    virtual void Projection83();
    virtual void Projection84();
    virtual void Projection85();
    virtual void Projection86();
    virtual void Projection87();
    virtual void Projection88();
    virtual void Projection89();
    virtual void Projection90();
    virtual void Projection91();
    virtual void Projection92();
    virtual void Projection93();
    virtual void Projection94();
    virtual void Projection95();
    virtual void Projection96();
    virtual void Projection97();
    virtual void Projection98();
    virtual void Projection99();
    virtual void Projection100();
    virtual void Projection101();
    virtual void Projection102();
    virtual void Projection103();
    virtual void Projection104();
    virtual void Projection105();
    virtual void Projection106();
    virtual void Projection107();
    virtual void Projection108();
    virtual void Projection109();
    virtual void Projection110();
    virtual void Projection111();
    virtual void Projection112();
    virtual void Projection113();
    virtual void Projection114();
    virtual void Projection115();
    virtual void Projection116();
    virtual void Projection117();
    virtual void Projection118();
    virtual void Projection119();
    virtual void Projection120();
    virtual void Projection121();
    virtual void Projection122();
    virtual void Projection123();
    virtual void Projection124();
    virtual void Projection125();
    virtual void Projection126();
    virtual void Projection127();
    virtual void Projection128();
    virtual void Projection129();
    virtual void Projection130();
    virtual void Projection131();
    virtual void Projection132();
    virtual void Projection133();
    virtual void Projection134();
    virtual void Projection135();
    virtual void Projection136();
    virtual void Projection137();
    virtual void Projection138();
    virtual void Projection139();
    virtual void Projection140();
    virtual void Projection141();
    virtual cSceneVector Project(const cSceneVector& point, bool clip);
};

class cISceneView : public cIGZUnknown {  // guess
public:
    virtual void View03();
    virtual void View04();
    virtual void View05();
    virtual void View06();
    virtual void View07();
    virtual void View08();
    virtual void View09();
    virtual void View10();
    virtual void View11();
    virtual void View12();
    virtual void View13();
    virtual void View14();
    virtual void View15();
    virtual void View16();
    virtual void View17();
    virtual cISceneProjection* GetProjection();
    virtual void View19(); virtual void View20(); virtual void View21();
    virtual void View22(); virtual void View23(); virtual void View24();
    virtual void View25(); virtual void View26(); virtual void View27();
    virtual void View28();
    virtual void View29(long a, long b, long c);
};

class cIScene : public cIGZUnknown {  // guess
public:
    virtual void Scene03();
    virtual void Scene04();
    virtual void Scene05();
    virtual void Scene06();
    virtual void Scene07();
    virtual void Scene08();
    virtual void Scene09();
    virtual void Scene10();
    virtual void Scene11();
    virtual void Scene12();
    virtual void Scene13();
    virtual void Scene14();
    virtual void Scene15();
    virtual void Scene16();
    virtual void Scene17();
    virtual void Scene18();
    virtual void Scene19();
    virtual void Scene20();
    virtual void Scene21();
    virtual void Scene22();
    virtual void Scene23();
    virtual void Scene24();
    virtual void Scene25();
    virtual void Scene26();
    virtual void Scene27();
    virtual void Scene28();
    virtual void Scene29();
    virtual void Scene30();
    virtual void Scene31();
    virtual void Scene32();
    virtual cISceneView* GetView();
    virtual void Scene34(); virtual void Scene35(); virtual void Scene36();
    virtual void Scene37(); virtual void Scene38(); virtual void Scene39();
    virtual void Scene40(); virtual void Scene41(); virtual void Scene42();
    virtual void Scene43(); virtual void Scene44(); virtual void Scene45();
    virtual void Scene46(); virtual void Scene47(); virtual void Scene48();
    virtual void Scene49(); virtual void Scene50(); virtual void Scene51();
    virtual void Scene52();
    virtual cISceneView* Scene53();  // guess
};

class cSceneCamera {  // guess
public:
    void SetCenter(const cScenePoint& center);
    void Rotate(long amount, long axis);
    void Update();
};

class cTSSceneDimensionsIndicator {  // guess
public:
    void ShowLength(float length);  // guess
};

class cIGZWinManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void SendCommand(uint32 command, class cGZWin* window, uint32 id);
    virtual void Manager08();
    virtual void Manager09();
    virtual void Manager10();
    virtual void Manager11();
    virtual void Manager12();
    virtual void Manager13();
    virtual void Manager14();
    virtual void Manager15();
    virtual void Manager16();
    virtual void Manager17();
    virtual void Manager18();
    virtual void Manager19();
    virtual void Manager20();
    virtual void Manager21();
    virtual void Manager22();
    virtual void Manager23();
    virtual void Manager24();
    virtual void Manager25();
    virtual void Manager26();
    virtual void Manager27();
    virtual void Manager28();
    virtual void Manager29();
    virtual void Manager30();
    virtual void Manager31();
    virtual void Manager32();
    virtual void Manager33();
    virtual void Manager34();
    virtual void GetCursorPosition(cGZWin* window, long& x, long& y);
};

class cGZWin : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual cIGZWinManager* GetManager();  // guess
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual cIGZWinBounds* Win11();  // guess
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void Win20();
    virtual void Win21();
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Win28();
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual void Win38();
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual void Win49();
    virtual void Win50();
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void Win66();
    virtual void Win67();
    virtual void Win68();
    virtual void Win69();
    virtual void Win70();
    virtual void Win71();
    virtual void Win72();
    virtual void Win73();
    virtual void ScreenToClient(long& x, long& y);  // guess
    virtual void Win75();
    virtual void Win76();
    virtual void Win77();
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual bool GetFlag(uint32 flag);  // guess
    virtual void Win83();
    virtual void Win84();
    virtual void Win85();
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void Win90();
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void Win98();
    virtual void Win99();
    virtual void Win100();
    virtual void Win101();
    virtual void Win102();
    virtual void Win103();
    virtual void Win104();
    virtual void Win105();
    virtual void Win106();
    virtual void Win107();
    virtual void Win108();
    virtual void Win109();
    virtual void Win110();
    virtual void Win111();
    virtual void Win112();
    virtual void Win113();
    virtual void Win114();
    virtual void Win115();
    virtual void Win116();
    virtual void Win117();
    virtual void Win118();
    virtual void Win119();
    virtual void Win120(long a, long b, long c);
    virtual void Win121();
    virtual void Win122();
    virtual void Win123();
    virtual void Win124();
    virtual void Win125();
    virtual void Win126();
    virtual void Win127();
    virtual void Win128();
    virtual void Win129();
    virtual void Win130();
    virtual void Win131();
    virtual void Win132();
    virtual void Win133();
    virtual void Win134();
    virtual void Win135();
    virtual void Win136();
    virtual void Win137();
    virtual void Win138();
    virtual void Win139();
    virtual void Win140();
    virtual void Win141();
    virtual void Win142();
    virtual void Win143();
    virtual void Win144();
    virtual void Win145();
    virtual void Win146();
    virtual void Win147();
    virtual void Win148();
    virtual void Win149();
    virtual void Win150();
    virtual bool OnKeyDown(uint32 key, uint32 modifiers);  // guess

    char mUnknown04[0xf4];  // guess
};

namespace nGZEvent {
class cRefSingleThreaded {};  // guess

class cAbstractBehaviorTypeBase : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

template <class T, class R>
class cAbstractBehaviorTypeT : public T {  // guess
public:
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown04;  // guess
};
}  // namespace nGZEvent

class cITSWinSceneGraph : public nGZEvent::cAbstractBehaviorTypeBase {  // guess
public:
    virtual void Graph03();
    virtual void Graph04();
    virtual void Graph05();
    virtual void Graph06();
    virtual void Graph07();
    virtual void Graph08();
    virtual void Graph09();
    virtual void Graph10();
    virtual void Graph11();
    virtual void Graph12();
    virtual void Graph13();
    virtual void Graph14();
    virtual void Graph15();
    virtual void Graph16();
    virtual void Graph17();
    virtual void Graph18();
    virtual void Graph19();
    virtual void Graph20();
    virtual void Graph21();
    virtual cScenePoint ProjectPoint(const cSceneVector& point);
    virtual void Graph23();
    virtual void Graph24();
    virtual long PickFloorOrTerrain(long a, long b, long c, long d, long e);  // guess
    virtual long PickFloorAtLevel(long a, long b, long c, long d, long e);  // guess
    virtual void Graph27();
    virtual long PickWall(long a, long b, long c, long d);  // guess
    virtual long PickFence(long a, long b, long c);  // guess
    virtual long PickAwning(long a, long b, long c);  // guess
    virtual void Graph31();
    virtual long PickSurfaceOrWall(long a, long b, long c);  // guess
    virtual void Graph33();
    virtual void Graph34();
    virtual void Graph35();
    virtual void Graph36();
    virtual void Graph37();
    virtual void Graph38();
    virtual void Graph39();
    virtual void ShowLengthDimensions(float length);  // guess
    virtual void Graph41();
    virtual void Graph42();
    virtual void FloatCostAtScreenPos(long amount, long x, long y);  // guess
    virtual void FloatCostAtWorldPos(long amount, const cSceneVector& point);  // guess
    virtual void RotateCamera(long amount);
    virtual void Graph46();
    virtual void Graph47();
    virtual void GetCursorPosition(long& x, long& y);
};

class cIGZMessageTarget2 : public cIGZUnknown {};  // guess

class cTSWinSceneGraph : public cGZWin,
                         public nGZEvent::cAbstractBehaviorTypeT<cITSWinSceneGraph, nGZEvent::cRefSingleThreaded>,
                         public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool OnKeyDown(uint32 key, uint32 modifiers);  // guess
    virtual cScenePoint ProjectPoint(const cSceneVector& point);  // guess
    virtual void RotateCamera(long amount);  // guess
    virtual void GetCursorPosition(long& x, long& y);  // guess
    virtual long PickFloorOrTerrain(long a, long b, long c, long d, long e);  // guess
    virtual long PickFloorAtLevel(long a, long b, long c, long d, long e);  // guess
    virtual long PickWall(long a, long b, long c, long d);  // guess
    virtual long PickFence(long a, long b, long c);  // guess
    virtual long PickAwning(long a, long b, long c);  // guess
    virtual long PickSurfaceOrWall(long a, long b, long c);  // guess
    virtual void ShowLengthDimensions(float length);  // guess
    virtual void FloatCostAtScreenPos(long amount, long x, long y);  // guess
    virtual void FloatCostAtWorldPos(long amount, const cSceneVector& point);  // guess
    virtual void Win120(long a, long b, long c);
    virtual ~cTSWinSceneGraph();
    long PickFloor(long a, long b, long c, long d, long e, long f, long g, long h, long i, long j, long k);  // guess
    long PickWallHelper(long a, long b, long c, long d, long e, long f);  // guess
    long PickFenceHelper(long a, long b, long c, long d);  // guess
    long PickAwningHelper(long a, long b, long c, long d);  // guess
    long PickSurfaceOrWallHelper(long a, long b, long c, long d);  // guess
    bool IsPointInEdgeMargin(long x, long y);  // guess

    cIScene* mScene;           // guess
    char mUnknown108[0xc];    // guess
    float mEdgeMarginX;        // guess, 0x114
    float mEdgeMarginY;        // guess, 0x118
    char mUnknown11c[8];       // guess
    cRZRect mEdgeRect;         // guess, 0x124
    char mUnknown134[0x44];    // guess
    cSceneCamera* mCamera;    // guess
    cTSSceneDimensionsIndicator* mDimensionsIndicator;  // guess
    uint32 mUnknown180;       // guess
    bool mCursorLocked;       // guess
    cScenePoint mCursor;      // guess
    char mUnknown190[0x28];   // guess
};

bool cTSWinSceneGraph::QueryInterface(uint32 id, void** out) {
    if (id != 0x854450ee) {
        if (!nGZEvent::cAbstractBehaviorTypeBase::QueryInterface(id, out)) return cGZWin::QueryInterface(id, out);
    } else {
        *out = static_cast<nGZEvent::cAbstractBehaviorTypeBase*>(this);
        AddRef();
    }
    return true;
}

uint32 cTSWinSceneGraph::AddRef() {
    return nGZEvent::cAbstractBehaviorTypeT<cITSWinSceneGraph, nGZEvent::cRefSingleThreaded>::AddRef();
}

uint32 cTSWinSceneGraph::Release() {
    return nGZEvent::cAbstractBehaviorTypeT<cITSWinSceneGraph, nGZEvent::cRefSingleThreaded>::Release();
}

bool cTSWinSceneGraph::OnKeyDown(uint32 key, uint32 modifiers) {
    if (key == 0x1b && GetFlag(0x1000)) {
        GetManager()->SendCommand(15, this, 123456789);
        return true;
    }
    return false;
}

cScenePoint cTSWinSceneGraph::ProjectPoint(const cSceneVector& point) {
    cSceneVector screen = mScene->GetView()->GetProjection()->Project(point, false);
    long x = static_cast<long>(screen.x);
    long y = static_cast<long>(screen.y);
    ScreenToClient(x, y);
    cScenePoint result;
    result.x = x;
    result.y = y;
    return result;
}

void cTSWinSceneGraph::RotateCamera(long amount) {
    cScenePoint center;
    GetManager()->GetCursorPosition(this, center.x, center.y);
    mCamera->SetCenter(center);
    mCamera->Rotate(-amount, 0);
    mCamera->Update();
}

void cTSWinSceneGraph::GetCursorPosition(long& x, long& y) {
    if (!mCursorLocked) GetManager()->GetCursorPosition(this, mCursor.x, mCursor.y);
    x = mCursor.x;
    y = mCursor.y;
}


long cTSWinSceneGraph::PickSurfaceOrWall(long a, long b, long c) {
    return PickSurfaceOrWallHelper(a, b, 0, c);
}

void cTSWinSceneGraph::ShowLengthDimensions(float length) {
    mDimensionsIndicator->ShowLength(length);
}

// Not matching yet
cTSWinSceneGraph::~cTSWinSceneGraph() {
    if (mScene)
        mScene->Release();
}

void cTSWinSceneGraph::FloatCostAtWorldPos(long amount, const cSceneVector& point) {
    cSceneCamera* camera = mCamera;
    camera->SetCenter(ProjectPoint(point));
    mCamera->Rotate(-amount, 0);
    mCamera->Update();
}

void cTSWinSceneGraph::FloatCostAtScreenPos(long amount, long x, long y) {
    cScenePoint center;
    center.x = x;
    center.y = y;
    mCamera->SetCenter(center);
    mCamera->Rotate(-amount, 0);
    mCamera->Update();
}

long cTSWinSceneGraph::PickFloorOrTerrain(long a, long b, long c, long d, long e) {
    return PickFloor(a, b, 1, 1, 1, 0, d, 0, e, c, 0);
}

// Not matching yet
long cTSWinSceneGraph::PickFloorAtLevel(long a, long b, long c, long d, long e) {
    return PickFloor(a, b, 1, 1, 0, 1, e, c, c == 0xffffffffu, d, 0);
}

long cTSWinSceneGraph::PickWall(long a, long b, long c, long d) {
    return PickWallHelper(a, b, c, 0, 0, d);
}

long cTSWinSceneGraph::PickFence(long a, long b, long c) {
    return PickFenceHelper(a, b, c, 0);
}

long cTSWinSceneGraph::PickAwning(long a, long b, long c) {
    return PickAwningHelper(a, b, c, 0);
}


void cTSWinSceneGraph::Win120(long a, long b, long c) {
    cGZWin::Win120(a, b, c);
    if (mScene)
        return mScene->Scene53()->View29(a, b, c);
}

bool cTSWinSceneGraph::IsPointInEdgeMargin(long x, long y) {
    if (mEdgeRect.Contains(x, y)) return false;
    cRZRect rect = Win11()->GetBounds();
    long margin = (mEdgeMarginX == 0.0f && mEdgeMarginY == 0.0f) ? 4 : 16;
    rect.left += margin;
    rect.right -= margin;
    rect.top += margin;
    rect.bottom -= margin;
    return rect.Contains(x, y);
}
