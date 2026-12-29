#include <set>

#include "cRZAutoRefCount.h"

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    operator T*() const { return mPtr; }
    T* operator->() const { return mPtr; }
    T* mPtr;
};

struct cVector3 {  // guess
    cVector3() {}
    cVector3(const cVector3& o) : x(o.x), y(o.y), z(o.z) {}
    float x, y, z;
};
struct cPosition { float x, y, z; };  // guess
struct cQuaternion;  // guess
struct cRZPoint { int x, y; };
struct cTSLocation {  // guess
    cTSLocation() : x(-1.0f), y(-1.0f), mLevel(0) {}
    cTSLocation(const cTSLocation& o) : x(o.x), y(o.y), mLevel(o.mLevel) {}
    float x, y;
    int mLevel;
};
struct cTSTileLocation {  // guess
    cTSTileLocation() {}
    __forceinline bool operator==(const cTSTileLocation& o) const { return x == o.x && y == o.y && mLevel == o.mLevel; }
    int x, y, mLevel;
};
struct cTileRef {  // guess
    cTileRef() {}
    cTSTileLocation mTile;
    signed char mQuadrant;
};
cTSTileLocation LocationToTile(const cTSLocation& location);  // guess
void GetLocationTile(cTileRef* out, const cTSLocation& location);  // guess
cVector3 LocationToPosition(const cTSLocation& location);  // guess

struct cPlacementErrorList {  // guess
    cPlacementErrorList();
    ~cPlacementErrorList();
    int mData[8];
};
struct cPlacementTile {  // guess
    void Reset();  // guess
    bool HasError() const;  // guess
    cPlacementErrorList mErrors;  // guess
};

class cIGZEffect;  // guess
class cTSUserToolHost : public cIGZUnknown {  // guess
};
class cIGZVariant;
class cIClassFactory : public cIGZUnknown {  // guess
public:
    virtual bool GetClassObject(uint32 id, void** out);  // guess
};
class cIWallTool;  // guess
struct cKeySet {  // guess
    std::set<uint32> mSet;
};
class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();  // guess
    virtual uint32 GetType();  // guess
};
bool IsToolPaused();  // guess
class cTSSound {  // guess
public:
    virtual void Sound00(); virtual void Sound01(); virtual void Sound02(); virtual void Sound03();
    virtual void Sound04(); virtual void Sound05(); virtual void Sound06(); virtual void Sound07();
    virtual void Sound08(); virtual void Sound09(); virtual void Sound10();
    virtual void Play(int a, uint32 id, int b, int c, int d);  // guess
};
cTSSound* GetSound();  // guess
extern const uint32 kStairsSound;  // guess
extern const uint32 kStairsPlaceSound;  // guess
extern uint32 kStairsCursorDown;  // guess
extern uint32 kStairsCursorUp;  // guess
class cIGZWin {  // guess
public:
    virtual bool Win163(cIGZUnknown* unknown);  // guess
};

class cTSWantMessage {
public:
    cTSWantMessage();
    static void* operator new(size_t size);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Msg03();
    virtual uint32 GetType();  // guess
    virtual void SetType(uint32 type);  // guess
    virtual void Msg06(); virtual void Msg07(); virtual void Msg08(); virtual void Msg09(); virtual void Msg10();
    virtual void SetSource(uint32 id);  // guess
    virtual void Msg12(); virtual void Msg13(); virtual void Msg14(); virtual void Msg15();
    virtual void SetData(int data);  // guess
    int mData[10];
};
class cTSMessageServer {
public:
    virtual void Server00(); virtual void Server01(); virtual void Server02(); virtual void Server03();
    virtual void Post(cTSWantMessage* message, int flags);  // guess
    virtual void Server05();
    virtual void RemoveNotification(class cIGZMessageTarget2* target, uint32 type);  // guess
};
cTSMessageServer* GetMessageServer();
struct cMessageRef {  // guess
    cMessageRef(cTSWantMessage* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cMessageRef() {
        if (mPtr) mPtr->Release();
    }
    operator cTSWantMessage*() const { return mPtr; }
    cTSWantMessage* operator->() const { return mPtr; }
    cTSWantMessage* mPtr;
};

class cStairsPreview : public cIGZUnknown {  // guess
public:
    virtual void Preview03();
    virtual void Shutdown();  // guess
    virtual void Preview05(); virtual void Preview06(); virtual void Preview07();
    virtual void Hide();  // guess
    virtual void Preview09(); virtual void Preview10(); virtual void Preview11();
    virtual void Preview12(); virtual void Preview13(); virtual void Preview14();
    virtual void Preview15(); virtual void Preview16(); virtual void Preview17();
    virtual void Preview18(); virtual void Preview19(); virtual void Preview20();
    virtual void Preview21(); virtual void Preview22(); virtual void Preview23();
    virtual void Preview24(); virtual void Preview25();
    virtual void RemoveGroup(int group);  // guess
    virtual void Preview27();
    virtual int GetCount();  // guess
    void AddLowerPreview(cStairsPreview* preview);  // guess
};
class cITSStateRenderer;  // guess
class cRendererHolder {  // guess
public:
    cRendererHolder();
    // Not matching yet
    ~cRendererHolder() {
        if (mPtr) mPtr->Release();
    }
    cRendererHolder& operator=(cITSStateRenderer* renderer);
    cStairsPreview** AsPPObj() {
        if (mPtr) {
            cStairsPreview* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    cStairsPreview* operator->() const { return mPtr; }
    operator cStairsPreview*() const { return mPtr; }
    cStairsPreview* mPtr;
};

class cRZCallbackTimer {  // guess
public:
    cRZCallbackTimer();
    virtual ~cRZCallbackTimer();
    virtual void Timer00(); virtual void Timer01(); virtual void Timer02(); virtual void Timer03();
    virtual void Timer04();
    virtual void Start(int a, int b);  // guess
    virtual void Stop();  // guess
    virtual bool IsRunning();  // guess
    char mData[0x24];  // guess
};

class cTSStairsTimer : public cRZCallbackTimer {  // guess
};

class cIWallTool;
class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSUserTool : public cIGZMessageTarget2 {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual bool ToolUnknown06(cIGZUnknown* object);  // guess
    virtual void ToolUnknown07();
    virtual bool ToolUnknown08(int a1, int key, const cRZPoint* point, bool a4);  // guess
    virtual void ToolUnknown09();
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);  // guess
    virtual void StateChange(uint32 state);
    virtual void Update();  // guess
    virtual void ToolUnknown13();
    virtual void ToolUnknown14();
    virtual uint32 GetID();  // guess
};

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void ObjectUnknown03();  // guess
    virtual void ObjectUnknown04();  // guess
    virtual void ObjectUnknown05();  // guess
    virtual void ObjectUnknown06();  // guess
    virtual void ObjectUnknown07();  // guess
    virtual void ObjectUnknown08();  // guess
    virtual void ObjectUnknown09();  // guess
    virtual void ObjectUnknown10();  // guess
    virtual void ObjectUnknown11();  // guess
    virtual void ObjectUnknown12();  // guess
    virtual void ObjectUnknown13();  // guess
    virtual void ObjectUnknown14();  // guess
    virtual void ObjectUnknown15();  // guess
    virtual void ObjectUnknown16();  // guess
    virtual void ObjectUnknown17();  // guess
    virtual void ObjectUnknown18();  // guess
    virtual void ObjectUnknown19();  // guess
    virtual void ObjectUnknown20();  // guess
    virtual void ObjectUnknown21();  // guess
    virtual void ObjectUnknown22();  // guess
    virtual void ObjectUnknown23();  // guess
    virtual void ObjectUnknown24();  // guess
    virtual void ObjectUnknown25();  // guess
    virtual void ObjectUnknown26();  // guess
    virtual void ObjectUnknown27();  // guess
    virtual void ObjectUnknown28();  // guess
    virtual void ObjectUnknown29();  // guess
    virtual void ObjectUnknown30();  // guess
    virtual void ObjectUnknown31();  // guess
    virtual void ObjectUnknown32();  // guess
    virtual void ObjectUnknown33();  // guess
    virtual void ObjectUnknown34();  // guess
    virtual void ObjectUnknown35();  // guess
    virtual void ObjectUnknown36();  // guess
    virtual void ObjectUnknown37();  // guess
    virtual void ObjectUnknown38();  // guess
    virtual void ObjectUnknown39();  // guess
    virtual void ObjectUnknown40();  // guess
    virtual void ObjectUnknown41();  // guess
    virtual void ObjectUnknown42();  // guess
    virtual void ObjectUnknown43();  // guess
    virtual void ObjectUnknown44();  // guess
    virtual void ObjectUnknown45();  // guess
    virtual void ObjectUnknown46();  // guess
    virtual void ObjectUnknown47();  // guess
    virtual void ObjectUnknown48();  // guess
    virtual void ObjectUnknown49();  // guess
    virtual void ObjectUnknown50();  // guess
    virtual void ObjectUnknown51();  // guess
    virtual void ObjectUnknown52();  // guess
    virtual void ObjectUnknown53();  // guess
    virtual void ObjectUnknown54();  // guess
    virtual void ObjectUnknown55();  // guess
    virtual void ObjectUnknown56();  // guess
    virtual long GetGroupID();  // guess
    virtual void ObjectUnknown58();  // guess
    virtual void ObjectUnknown59();  // guess
    virtual void ObjectUnknown60();  // guess
    virtual void ObjectUnknown61();  // guess
    virtual void ObjectUnknown62();  // guess
    virtual void ObjectUnknown63();  // guess
    virtual void ObjectUnknown64();  // guess
    virtual void ObjectUnknown65();  // guess
    virtual void ObjectUnknown66();  // guess
    virtual void ObjectUnknown67();  // guess
    virtual void ObjectUnknown68();  // guess
    virtual void ObjectUnknown69();  // guess
    virtual void ObjectUnknown70();  // guess
    virtual void ObjectUnknown71();  // guess
    virtual void ObjectUnknown72();  // guess
    virtual void ObjectUnknown73();  // guess
    virtual void ObjectUnknown74();  // guess
    virtual void ObjectUnknown75();  // guess
    virtual void ObjectUnknown76();  // guess
    virtual void ObjectUnknown77();  // guess
    virtual void ObjectUnknown78();  // guess
    virtual void ObjectUnknown79();  // guess
    virtual void ObjectUnknown80();  // guess
    virtual void ObjectUnknown81();  // guess
    virtual void ObjectUnknown82();  // guess
    virtual void ObjectUnknown83();  // guess
    virtual void ObjectUnknown84();  // guess
    virtual void ObjectUnknown85();  // guess
    virtual void ObjectUnknown86();  // guess
    virtual void ObjectUnknown87();  // guess
    virtual void ObjectUnknown88();  // guess
    virtual void ObjectUnknown89();  // guess
    virtual void ObjectUnknown90();  // guess
    virtual void ObjectUnknown91();  // guess
    virtual void ObjectUnknown92();  // guess
    virtual void ObjectUnknown93();  // guess
    virtual void ObjectUnknown94();  // guess
    virtual void ObjectUnknown95();  // guess
    virtual void ObjectUnknown96();  // guess
    virtual void ObjectUnknown97();  // guess
    virtual int GetType();  // guess
    virtual void ObjectUnknown99();  // guess
    virtual void ObjectUnknown100();  // guess
    virtual void ObjectUnknown101();  // guess
    virtual void ObjectUnknown102();  // guess
    virtual void ObjectUnknown103();  // guess
    virtual void ObjectUnknown104();  // guess
    virtual void ObjectUnknown105();  // guess
    virtual void ObjectUnknown106();  // guess
    virtual void ObjectUnknown107();  // guess
    virtual void ObjectUnknown108();  // guess
    virtual void ObjectUnknown109();  // guess
    virtual void ObjectUnknown110();  // guess
    virtual void ObjectUnknown111();  // guess
    virtual void ObjectUnknown112();  // guess
    virtual void ObjectUnknown113();  // guess
    virtual void ObjectUnknown114();  // guess
    virtual void ObjectUnknown115();  // guess
    virtual void ObjectUnknown116();  // guess
    virtual void ObjectUnknown117();  // guess
    virtual void ObjectUnknown118();  // guess
    virtual void ObjectUnknown119();  // guess
    virtual cITSObject* ObjectUnknown120();  // guess
};

class cTSPlacementView {  // guess
public:
    virtual void View00();  // guess
    virtual void View01();  // guess
    virtual void View02();  // guess
    virtual void View03();  // guess
    virtual void View04();  // guess
    virtual void View05();  // guess
    virtual void View06();  // guess
    virtual void View07();  // guess
    virtual void View08();  // guess
    virtual void View09();  // guess
    virtual void View10();  // guess
    virtual void View11();  // guess
    virtual void View12();  // guess
    virtual void View13();  // guess
    virtual void View14();  // guess
    virtual void View15();  // guess
    virtual void View16();  // guess
    virtual void View17();  // guess
    virtual void View18();  // guess
    virtual void View19();  // guess
    virtual void View20();  // guess
    virtual void View21();  // guess
    virtual void View22();  // guess
    virtual void View23();  // guess
    virtual void View24();  // guess
    virtual void View25();  // guess
    virtual void View26();  // guess
    virtual void View27();  // guess
    virtual void View28();  // guess
    virtual void View29();  // guess
    virtual void View30();  // guess
    virtual void View31();  // guess
    virtual void View32();  // guess
    virtual void View33();  // guess
    virtual void View34();  // guess
    virtual void View35();  // guess
    virtual void View36();  // guess
    virtual void View37();  // guess
    virtual void View38();  // guess
    virtual void View39();  // guess
    virtual void View40();  // guess
    virtual void View41();  // guess
    virtual void View42();  // guess
    virtual void View43();  // guess
    virtual void View44();  // guess
    virtual void View45();  // guess
    virtual void View46();  // guess
    virtual void View47();  // guess
    virtual void View48();  // guess
    virtual void View49();  // guess
    virtual void View50();  // guess
    virtual void View51();  // guess
    virtual void View52();  // guess
    virtual void View53();  // guess
    virtual void View54();  // guess
    virtual void View55();  // guess
    virtual void View56();  // guess
    virtual void View57();  // guess
    virtual void View58();  // guess
    virtual void View59();  // guess
    virtual void View60();  // guess
    virtual void View61();  // guess
    virtual void View62();  // guess
    virtual void View63();  // guess
    virtual void View64();  // guess
    virtual void View65();  // guess
    virtual void View66();  // guess
    virtual void View67();  // guess
    virtual void View68();  // guess
    virtual void View69();  // guess
    virtual void View70();  // guess
    virtual bool IsTileHidden(const cTSTileLocation* tile);  // guess
};

class cTSViewManager {  // guess
public:
    virtual void Manager00();  // guess
    virtual void Manager01();  // guess
    virtual void Manager02();  // guess
    virtual void Manager03();  // guess
    virtual void Manager04();  // guess
    virtual void Manager05();  // guess
    virtual void Manager06();  // guess
    virtual void Manager07();  // guess
    virtual void Manager08();  // guess
    virtual void Manager09();  // guess
    virtual void RemoveIcon(cStairsPreview* preview, int level);  // guess
};
cTSViewManager* GetViewManager();  // guess

class cTSUserToolBase : public cITSUserTool {
public:
    cTSUserToolBase();  // guess
    virtual bool QueryInterface(uint32 id, void** out);  // guess
    virtual uint32 AddRef();  // guess
    virtual uint32 Release();  // guess
    virtual bool Shutdown();
    virtual ~cTSUserToolBase();
    virtual bool ToolUnknown06(cIGZUnknown* object);  // guess
    virtual void BaseUnknown17(int a, int b, const void* c);  // guess
    virtual void BaseUnknown18(int a, int b, int c);  // guess
    virtual void StartEffect(cIGZEffect* effect, const cVector3& pos, int time, int d, int e, int f);  // guess
    virtual void StartEffectAtCursor(cIGZEffect* effect, int time);  // guess
    virtual void StartEffectAtCenter(cIGZEffect* effect, int time);  // guess
    virtual void CallHost37();  // guess
    virtual void CallHost17(int a);  // guess
    virtual void PlayEffect(const char* name, const cPosition* pos);  // guess
    virtual void CreateEffect(const char* name, cIGZEffect** out);  // guess
    virtual void SetEffectPosition(const cPosition* pos, cIGZEffect* effect);  // guess
    virtual void SetEffectRotation(const cQuaternion& q, cIGZEffect* effect);  // guess
    virtual void RestartEffect(const char* name, cIGZEffect** effect);  // guess
    virtual int Pick23(int a, int b, int c, int d, int e);  // guess
    virtual int PickPosition(int x, int y, cVector3* out);  // guess
    virtual bool PickLocation(int x, int y, cTSLocation* out, bool flag);  // guess
    virtual bool Pick26(int a, int b, int c, int d);  // guess
    virtual bool Pick27(int a, int b, int c);  // guess
    virtual bool PickWall(int x, int y, void* out, int* type);  // guess
    virtual bool Pick32(int a, int b, int c);  // guess
    virtual int Pick31(int a, int b, int c);  // guess
    virtual int Pick33(int a, int b, int c, int d, int e, int f, int g, int h);  // guess

    bool IsPaused();  // guess
    void ShowPlacementError(cPlacementTile* tile, int flags);  // guess
    void StartCursor();  // guess
    void StopCursor();  // guess
    void SetCursorImage(uint32 image);  // guess
    void MoveCursor(const cVector3& position);  // guess
    void HideCursorA();  // guess
    void HideCursorB();  // guess
    cIClassFactory* GetService();  // guess
    void SetCursor(bool value);  // guess
    void SetToolState(int value);  // guess
    void SetToolFloat(float value);  // guess
    void OnMoveB(int value);  // guess
    bool CheckToolState(int value);  // guess
    void Forward17(int a, int b, int* point, bool d);  // guess
    void Forward18(int a, int b, int c, int d);  // guess

    cRefHolder<cTSUserToolHost> mHost;  // guess
    int mUnknown08[2];
    bool mFlag10;  // guess
    char mPad11[3];
    int mMouseX;
    int mMouseY;
};

class cTSUserToolOneButton : public cTSUserToolBase {
public:
    cTSUserToolOneButton();  // guess
    virtual ~cTSUserToolOneButton();
    virtual void CallHost19();  // guess
    virtual void ButtonUnknown39();
    virtual void AddKey(uint32 key);  // guess
    virtual void SetFlag(bool value);  // guess
    virtual void OnMove(uint32 flags, const cRZPoint& point);  // guess
    virtual bool ToolUnknown08(int a1, int key, const cRZPoint* point, bool a4);  // guess
    virtual void OnButtonDown(const cRZPoint& point);  // guess
    virtual void OnButtonUp(const cRZPoint& point);  // guess
    virtual void OnMovePoint(const cRZPoint& point);  // guess  // guess
    virtual void ButtonUnknown46();
    virtual void ButtonUnknown47();
    virtual void ButtonUnknown48();
    virtual void Activate();  // guess

    bool mFlag1c;  // guess
    char mPad1d[3];
    int mField20;  // guess
    cKeySet mKeys;
    bool mFlag2c;
    void HelperDB5C();  // guess
    void HelperDB29();  // guess
};

class cTSUserToolBuyBuild : public cTSUserToolOneButton {
public:
    cTSUserToolBuyBuild();  // guess
    virtual bool Init(cIGZVariant* args);
    virtual ~cTSUserToolBuyBuild();
    virtual void Deactivate();  // guess
    virtual bool IsFreeBuild();  // guess
    virtual cITSObject* PickObjectPosition(int x, int y, cVector3* out, bool flag);  // guess
    virtual void BuildUnknown53(cStairsPreview* preview);  // guess
    virtual void SetCursorState(int value);  // guess  // guess

    int mRooms[3];
    bool mLimitRooms;
    int mUnknown40[4];
    void InitSomething(int value);  // guess
};

class cTSUserToolGroundBased : public cTSUserToolBuyBuild {
public:
    cTSPlacementView* GetView();  // guess
};

class cTSUserToolGroundCursor : public cTSUserToolGroundBased {
public:
    virtual ~cTSUserToolGroundCursor();
    virtual void OnTimer(int value);  // guess
    virtual void OnDrag(const cTSLocation& location);
    virtual void OnClick(const cTSLocation& location);
    virtual void OnMoveLocation(const cTSLocation& location);  // guess
};

bool UpdateStairsPreview(void* tool, cTileRef* tile, bool charge, const cTSLocation& location, cStairsPreview* a,
                         cStairsPreview* b, cPlacementTile* placement);  // guess
bool PlaceStairs(void* tool, cTileRef* tile, bool apply, bool charge, const cTSLocation& location, cStairsPreview* a,
                 cStairsPreview* b, cPlacementTile* placement);  // guess
bool RemoveStairs(int group, cStairsPreview* preview, cPlacementErrorList* errors);  // guess

class cTSUserToolModularStairs : public cTSUserToolGroundCursor {
public:
    virtual bool DoMessage(cIGZMessage2* message);  // guess
    virtual bool Shutdown();  // guess
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);  // guess
    virtual void StateChange(uint32 state);  // guess
    virtual uint32 GetID();  // guess
    virtual ~cTSUserToolModularStairs() throw();  // guess
    virtual void OnButtonDown(const cRZPoint& point);  // guess
    virtual void OnButtonUp(const cRZPoint& point);  // guess
    virtual void OnMovePoint(const cRZPoint& point);  // guess
    virtual void Activate();  // guess
    virtual void Deactivate();  // guess
    virtual void OnTimer(int value);  // guess
    virtual void OnDrag(const cTSLocation& location);  // guess
    virtual void OnClick(const cTSLocation& location);  // guess
    virtual void OnMoveLocation(const cTSLocation& location);  // guess

    void HidePlacementFeedback();  // guess
    void RevertChanges();  // guess
    void ComputeTopQuadrant(const cTSLocation& location);  // guess
    void TryAutoPlaceStairs();  // guess
    void SubmitChanges();  // guess
    int ObjectGroupAtPoint(int x, int y);  // guess
    void TryPlaceStairsAt(const cTSLocation& location, bool flag, cPlacementTile* tile);  // guess
    void ShowGoodIcons();  // guess
    void ShowBadIcon();  // guess
    void PriceFlight(const cTSLocation& location, bool flag);  // guess
    void PlaceIcon(cTileRef* tileRef, cStairsPreview* preview);  // guess
    cTSStairsTimer& Timer() { return mTimer; }

    bool mbHasLocation;  // guess
    cTSLocation mLastLocation;  // guess
    int mUnknown60[2];
    void* mTool;  // guess
    cRendererHolder mCursorPreview;  // guess
    cRendererHolder mLowerPreview;  // guess
    cRendererHolder mUpperPreview;  // guess
    cRendererHolder mUnknown78;  // guess
    cRendererHolder mUnknown7c;  // guess
    cRendererHolder mUnknown80;  // guess
    cRendererHolder mUnknown84;  // guess
    cRendererHolder mUnknown88;  // guess
    bool mFlag8c;  // guess
    bool mFlag8d;  // guess
    bool mFlag8e;  // guess
    bool mFlag8f;  // guess
    bool mFlag90;  // guess
    char mPad91[3];  // guess
    int mState;  // guess
    cPlacementTile mTile;  // guess
    cTSLocation mUnknownb8;  // guess
    cTileRef mTileRef;  // guess
    cTSTileLocation mUnknownd4;  // guess
    bool mbDragged;  // guess
    int mUnknowne4;
    int mObjectGroup;  // guess
    cTSTileLocation mUnknownec;  // guess
    cTSStairsTimer mTimer;  // guess
    int mUnknown120;  // guess
    uint32 mToolStateId;  // guess
};

// Not matching yet
bool cTSUserToolModularStairs::DoMessage(cIGZMessage2* message) {
    if (((cIGZWin*)this)->cIGZWin::Win163(message)) return true;
    if (!message) return false;
    bool handled = false;
    cRZAutoRefCount<cIGZMessage2> query;
    if (message->QueryInterface(0x65297976, (void**)query.AsPPObj()) && query->GetType() == 0xed8b95b3) {
        Timer().Stop();
        HidePlacementFeedback();
        RevertChanges();
        mTile.Reset();
        if (mState == 0 && mbHasLocation) {
            ComputeTopQuadrant(cTSLocation(mLastLocation));
            TryAutoPlaceStairs();
        }
        handled = true;
    }
    return handled;
}

bool cTSUserToolModularStairs::Shutdown() {
    GetMessageServer()->RemoveNotification(this, 0xed8b95b3);
    Timer().Stop();
    if (mCursorPreview) {
        mCursorPreview->Shutdown();
        mCursorPreview = 0;
    }
    if (mLowerPreview) {
        mLowerPreview->Shutdown();
        mLowerPreview = 0;
    }
    if (mUpperPreview) {
        mUpperPreview->Shutdown();
        mUpperPreview = 0;
    }
    return true;
}

bool cTSUserToolModularStairs::KeyCommand(cIGZMessage2* message, bool handled) {
    if (!handled) {
        if (!message) return false;
        if (message->GetType() != 0xecb3fb43) return cTSUserToolBase::KeyCommand(message, false);
        Activate();
        cMessageRef want(new cTSWantMessage);
        if (want) {
            want->SetType(0xac4dffc4);
            want->SetSource(0x492def1c);
            want->SetData(0);
            GetMessageServer()->Post(want, 0);
        }
    }
    return true;
}

void cTSUserToolModularStairs::StateChange(uint32 state) {
    if (Timer().IsRunning()) {
        Timer().Stop();
    }
    RevertChanges();
    switch ((uint16)state) {
    case 2:
    case 4:
        mState = 1;
        StartCursor();
        HidePlacementFeedback();
        break;
    case 1:
    case 3:
        mState = 0;
        StopCursor();
        break;
    }
}

uint32 cTSUserToolModularStairs::GetID() {
    return 0xcb33f9eb;
}

cTSUserToolModularStairs::~cTSUserToolModularStairs() throw() {
}

// Not matching yet
void cTSUserToolModularStairs::OnButtonDown(const cRZPoint& point) {
    cTSUserToolOneButton::OnButtonDown(point);
    if (mState == 1) {
        mObjectGroup = ObjectGroupAtPoint(point.x, point.y);
        SetCursorImage(kStairsCursorDown);
    }
}

void cTSUserToolModularStairs::OnButtonUp(const cRZPoint& point) {
    cTSUserToolOneButton::OnButtonUp(point);
    if (mState == 1) {
        if (mObjectGroup != -1) {
            int group = ObjectGroupAtPoint(point.x, point.y);
            if (group == mObjectGroup) {
                cPlacementErrorList errors;
                if (RemoveStairs(group, mUpperPreview, &errors)) {
                    SubmitChanges();
                    if (GetSound()) GetSound()->Play(1, kStairsSound, 0, 0, 0);
                }
            }
        }
        SetCursorImage(kStairsCursorUp);
    }
}

void cTSUserToolModularStairs::OnMovePoint(const cRZPoint& point) {
    cTSUserToolOneButton::OnMovePoint(point);
    if (mState == 1) {
        cVector3 position;
        cTSLocation location;
        if (PickObjectPosition(point.x, point.y, &position, false))
            MoveCursor(cVector3(position));
        else if (PickLocation(point.x, point.y, &location, false))
            MoveCursor(LocationToPosition(location));
    }
}

void cTSUserToolModularStairs::Activate() {
    cTSUserToolOneButton::Activate();
    HidePlacementFeedback();
    if (mCursorPreview) mCursorPreview->Hide();
    if (mLowerPreview) mLowerPreview->Hide();
    if (mUpperPreview) mUpperPreview->Hide();
}

void cTSUserToolModularStairs::Deactivate() {
    HidePlacementFeedback();
    if (mCursorPreview) mCursorPreview->Hide();
    if (mLowerPreview) mLowerPreview->Hide();
    if (mUpperPreview) mUpperPreview->Hide();
}

void cTSUserToolModularStairs::OnTimer(int value) {
    if (mState == 0 && !Timer().IsRunning()) Timer().Start(0, 0);
}

void cTSUserToolModularStairs::OnDrag(const cTSLocation& location) {
    if (mState == 0) {
        HidePlacementFeedback();
        RevertChanges();
        ComputeTopQuadrant(location);
        UpdateStairsPreview(mTool, &mTileRef, !IsFreeBuild(), cTSLocation(location), mLowerPreview, mUpperPreview,
                            &mTile);
    }
}

void cTSUserToolModularStairs::OnClick(const cTSLocation& location) {
    if (mState == 0 && !IsToolPaused()) {
        bool allowed = CheckToolState(mToolStateId);
        if (!mTile.HasError() && allowed) {
            HidePlacementFeedback();
            RevertChanges();
            mTile.Reset();
            cTSTileLocation at = LocationToTile(location);
            if (at == mTileRef.mTile) {
                ComputeTopQuadrant(location);
                UpdateStairsPreview(mTool, &mTileRef, !IsFreeBuild(), cTSLocation(), mLowerPreview, mUpperPreview,
                                    &mTile);
            } else {
                PlaceStairs(mTool, &mTileRef, true, !IsFreeBuild(), cTSLocation(location), mLowerPreview,
                            mUpperPreview, &mTile);
            }
            if (!mTile.HasError()) {
                SubmitChanges();
                if (GetSound()) GetSound()->Play(1, kStairsSound, 0, 0, 0);
            } else {
                ShowPlacementError(&mTile, 1);
                RevertChanges();
            }
        } else {
            if (!allowed) SetCursorState(0);
            ShowPlacementError(&mTile, 1);
            HidePlacementFeedback();
            RevertChanges();
        }
        mCursorPreview->Hide();
        mCursorPreview->Shutdown();
        GetService()->GetClassObject(0x6c167887, (void**)mCursorPreview.AsPPObj());
    }
}

void cTSUserToolModularStairs::OnMoveLocation(const cTSLocation& location) {
    if (mState == 0 && !IsToolPaused()) {
        cTSTileLocation at = LocationToTile(location);
        if (at == mTileRef.mTile) {
            cTileRef tile;
            GetLocationTile(&tile, location);
            if (!(tile.mTile == mTileRef.mTile) || tile.mQuadrant != mTileRef.mQuadrant) {
                HidePlacementFeedback();
                RevertChanges();
                mTile.Reset();
                ComputeTopQuadrant(location);
                TryAutoPlaceStairs();
            }
        } else {
            mbDragged = false;
            HidePlacementFeedback();
            RevertChanges();
            mTile.Reset();
            TryPlaceStairsAt(location, 1, &mTile);
        }
    }
}

void cTSUserToolModularStairs::HidePlacementFeedback() {
    if (GetView()->IsTileHidden(&mTileRef.mTile)) {
        if (mFlag90) {
            GetViewManager()->RemoveIcon(mUnknown88, mTileRef.mTile.mLevel);
            mFlag90 = false;
        }
        if (mFlag8c) {
            GetViewManager()->RemoveIcon(mUnknown78, mTileRef.mTile.mLevel);
            mFlag8c = false;
        }
        if (mFlag8d) {
            GetViewManager()->RemoveIcon(mUnknown7c, mTileRef.mTile.mLevel);
            mFlag8d = false;
        }
    }
    if (GetView()->IsTileHidden(&mUnknownd4)) {
        if (mFlag8e) {
            GetViewManager()->RemoveIcon(mUnknown80, mUnknownd4.mLevel);
            mFlag8e = false;
        }
        if (mFlag8f) {
            GetViewManager()->RemoveIcon(mUnknown84, mUnknownd4.mLevel);
            mFlag8f = false;
        }
    }
    HideCursorA();
}

void cTSUserToolModularStairs::RevertChanges() {
    mCursorPreview->Hide();
    mCursorPreview->Shutdown();
    GetService()->GetClassObject(0x6c167887, (void**)mCursorPreview.AsPPObj());
    mUpperPreview->Hide();
    mUpperPreview->Shutdown();
    GetService()->GetClassObject(0x4c0fe406, (void**)mUpperPreview.AsPPObj());
    mLowerPreview->Hide();
    mLowerPreview->Shutdown();
    GetService()->GetClassObject(0x6c167887, (void**)mLowerPreview.AsPPObj());
}

int cTSUserToolModularStairs::ObjectGroupAtPoint(int x, int y) {
    cVector3 position;
    cITSObject* object = PickObjectPosition(x, y, &position, false);
    if (!object) return -1;
    cITSObject* other = object->ObjectUnknown120();
    if (!other) return -1;
    int type = other->GetType();
    if (type != 0xb && type != 0xc) return -1;
    return other->GetGroupID();
}

void cTSUserToolModularStairs::SubmitChanges() {
    if (mUpperPreview->GetCount() > 0) {
        mUpperPreview->AddLowerPreview(mLowerPreview);
        BuildUnknown53(mUpperPreview);
        mCursorPreview->Shutdown();
        GetService()->GetClassObject(0x6c167887, (void**)mCursorPreview.AsPPObj());
        GetService()->GetClassObject(0x6c167887, (void**)mLowerPreview.AsPPObj());
        GetService()->GetClassObject(0x4c0fe406, (void**)mUpperPreview.AsPPObj());
    }
}

void cTSUserToolModularStairs::TryAutoPlaceStairs() {
    cTSLocation location;
    if (UpdateStairsPreview(mTool, &mTileRef, !IsFreeBuild(), location, mCursorPreview, 0, &mTile)) {
        cTSLocation end = location;
        switch (mTileRef.mQuadrant) {
        case 8:
            end.y -= 0.251f;
            break;
        case 4:
            end.x += 0.251f;
            break;
        case 2:
            end.y += 0.251f;
            break;
        case 1:
            end.x -= 0.251f;
            break;
        }
        mUnknownd4 = LocationToTile(end);
        ShowGoodIcons();
        if (!(mUnknownd4 == mUnknownec)) {
            if (GetSound()) GetSound()->Play(1, kStairsPlaceSound, 0, 0, 0);
            mUnknownec = mUnknownd4;
        }
        PriceFlight(location, true);
        SetToolState(mToolStateId);
    } else {
        mUnknownd4 = mTileRef.mTile;
        ShowBadIcon();
        HideCursorA();
    }
}

void cTSUserToolModularStairs::TryPlaceStairsAt(const cTSLocation& location, bool flag, cPlacementTile* tile) {
    // The game ignores tile and uses mTile instead.
    cTSLocation pos(location);
    if (PlaceStairs(mTool, &mTileRef, flag, !IsFreeBuild(), pos, mCursorPreview, 0, &mTile)) {
        cTSLocation top(pos);
        switch (mTileRef.mQuadrant) {
        case 8:
            top.y -= 0.251f;
            break;
        case 4:
            top.x += 0.251f;
            break;
        case 2:
            top.y += 0.251f;
            break;
        case 1:
            top.x -= 0.251f;
            break;
        }
        mUnknownd4 = LocationToTile(top);
        ShowGoodIcons();
        PriceFlight(pos, flag);
        SetToolState(mToolStateId);
    } else {
        mUnknownd4 = mTileRef.mTile;
        ShowBadIcon();
        HideCursorA();
    }
}

void cTSUserToolModularStairs::ShowBadIcon() {
    PlaceIcon(&mTileRef, mUnknown7c);
    mFlag8d = true;
}
