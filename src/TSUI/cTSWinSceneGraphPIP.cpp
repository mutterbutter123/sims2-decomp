// cTSWinSceneGraphPIP: a picture-in-picture window onto a scene graph.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

struct cGZMessage;
class cIGZWin;
class cGZWin;
class cITSWinSceneGraphPIP;
class cTSWinSceneGraphPIP;

class cITSViewer : public cIGZUnknown {  // guess
public:
    virtual void Viewer03(); virtual void Viewer04(); virtual void Viewer05(); virtual void Viewer06(); virtual void Viewer07();
    virtual void Viewer08(); virtual void Viewer09(); virtual void Viewer10(); virtual void Viewer11(); virtual void Viewer12();
    virtual void Viewer13(); virtual void Viewer14(); virtual void Viewer15(); virtual void Viewer16(); virtual void Viewer17();
    virtual void Viewer18(); virtual void Viewer19(); virtual void Viewer20(); virtual void Viewer21(); virtual void Viewer22();
    virtual void Viewer23(); virtual void Viewer24(); virtual void Viewer25(); virtual void Viewer26(); virtual void Viewer27();
    virtual void Viewer28(); virtual void Viewer29(); virtual void Viewer30(); virtual void Viewer31(); virtual void Viewer32();
    virtual void Viewer33(); virtual void Viewer34(); virtual void Viewer35(); virtual void Viewer36(); virtual void Viewer37();
    virtual void Viewer38(); virtual void Viewer39(); virtual void Viewer40(); virtual void Viewer41(); virtual void Viewer42();
    virtual void Viewer43(); virtual void Viewer44();
    virtual void Viewer45(cIGZUnknown* scene);
    virtual void Viewer46(cIGZUnknown* scene);
    virtual void Viewer47(); virtual void Viewer48(); virtual void Viewer49(); virtual void Viewer50();
    virtual void Viewer51(); virtual void Viewer52(); virtual void Viewer53(); virtual void Viewer54();
    virtual void Viewer55(); virtual void Viewer56(); virtual void Viewer57(); virtual void Viewer58();
    virtual void Viewer59(); virtual void Viewer60(); virtual void Viewer61(); virtual void Viewer62();
    virtual void Viewer63(); virtual void Viewer64(); virtual void Viewer65(); virtual void Viewer66();
    virtual void Viewer67(); virtual void Viewer68(); virtual void Viewer69(); virtual void Viewer70();
    virtual void Viewer71(); virtual void Viewer72(); virtual void Viewer73(); virtual void Viewer74();
    virtual void Viewer75(); virtual void Viewer76(); virtual void Viewer77(); virtual void Viewer78();
    virtual void Viewer79(); virtual void Viewer80(); virtual void Viewer81(); virtual void Viewer82();
    virtual void Viewer83(); virtual void Viewer84(); virtual void Viewer85(); virtual void Viewer86();
    virtual void Viewer87(); virtual void Viewer88(); virtual void Viewer89(); virtual void Viewer90();
    virtual void Viewer91(); virtual void Viewer92(); virtual void Viewer93(); virtual void Viewer94();
    virtual void Viewer95(); virtual void Viewer96();
    virtual void SetProjection(int type);  // guess
    virtual void Viewer98(); virtual void Viewer99(); virtual void Viewer100();
    virtual void Viewer101(); virtual void Viewer102(); virtual void Viewer103(); virtual void Viewer104();
    virtual void Viewer105(); virtual void Viewer106(); virtual void Viewer107(); virtual void Viewer108();
    virtual void Viewer109(); virtual void Viewer110(); virtual void Viewer111(); virtual void Viewer112();
    virtual void Viewer113(); virtual void Viewer114(); virtual void Viewer115(); virtual void Viewer116();
    virtual void Viewer117(); virtual void Viewer118(); virtual void Viewer119(); virtual void Viewer120();
    virtual void Viewer121(); virtual void Viewer122(); virtual void Viewer123();
    virtual void SetEnabled(bool enabled);  // guess
    virtual void Viewer125(); virtual void Viewer126(); virtual void Viewer127();
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
    virtual bool Init();
    virtual bool Shutdown();
};

class cGZWin : public cIGZWin {
public:
    cGZWin();  // guess: defined elsewhere; the game's derived ctors call it
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    virtual void Win05(); virtual void Win06(); virtual void Win07(); virtual void Win08(); virtual void Win09();
    virtual void Win10(); virtual void Win11(); virtual void Win12(); virtual void Win13(); virtual void Win14();
    virtual void Win15(); virtual void Win16(); virtual void Win17(); virtual void Win18(); virtual void Win19();
    virtual void Win20(); virtual void Win21(); virtual void Win22(); virtual void Win23(); virtual void Win24();
    virtual void Win25(); virtual void Win26(); virtual void Win27(); virtual void Win28(); virtual void Win29();
    virtual void Win30(); virtual void Win31(); virtual void Win32(); virtual void Win33(); virtual void Win34();
    virtual void Win35(); virtual void Win36(); virtual void Win37(); virtual void Win38(); virtual void Win39();
    virtual void Win40(); virtual void Win41(); virtual void Win42(); virtual void Win43(); virtual void Win44();
    virtual void Win45(); virtual void Win46(); virtual void Win47(); virtual void Win48(); virtual void Win49();
    virtual void Win50(); virtual void Win51(); virtual void Win52(); virtual void Win53(); virtual void Win54();
    virtual void Win55(); virtual void Win56(); virtual void Win57(); virtual void Win58(); virtual void Win59();
    virtual void Win60(); virtual void Win61(); virtual void Win62(); virtual void Win63(); virtual void Win64();
    virtual void Win65(); virtual void Win66(); virtual void Win67(); virtual void Win68(); virtual void Win69();
    virtual void Win70(); virtual void Win71(); virtual void Win72(); virtual void Win73(); virtual void Win74();
    virtual void Win75(); virtual void Win76(); virtual void Win77(); virtual void Win78(); virtual void Win79();
    virtual void Win80(); virtual void Win81(); virtual void Win82(); virtual void Win83(); virtual void Win84();
    virtual void Win85(); virtual void Win86(); virtual void Win87(); virtual void Win88(); virtual void Win89();
    virtual void Win90(); virtual void Win91(); virtual void Win92(); virtual void Win93(); virtual void Win94();
    virtual void Win95(); virtual void Win96(); virtual void Win97(); virtual void Win98(); virtual void Win99();
    virtual void Win100(); virtual void Win101(); virtual void Win102(); virtual void Win103(); virtual void Win104();

    // guess: declared here so the derived destructor calls it; defined elsewhere.
    virtual ~cGZWin();

    bool IsVisible();

    long mUnknown04[61];  // guess
};

class cITSWinSceneGraphPIP : public cIGZUnknown {
public:
    virtual void PIP03();
    virtual float GetFieldOfView();  // guess
    virtual void PIP05();
    virtual void PIP06();
    virtual void SetFlags(uint32 flags, bool set);  // guess
    virtual void SetScene(cIGZUnknown* scene);       // guess
    virtual void UpdateCamera();                     // guess
    virtual void SetCameraOffset(float x, float y);  // guess

    // The data members live in the most-derived object; this gives the
    // interface methods access to them.
    cTSWinSceneGraphPIP* self();
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 classId, uint32 riid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();  // guess

class cTSWinSceneGraphPIP : public cGZWin, public cITSWinSceneGraphPIP {
public:
    cTSWinSceneGraphPIP();  // guess
    // The game's destructor calls __EH_prolog.
    virtual ~cTSWinSceneGraphPIP() throw();
    static cITSWinSceneGraphPIP* Create();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    // The members live in the most-derived object so the complete-object
    // destructor inlines their release, like the game's code.
    cRZAutoRefCount<cIGZUnknown> mViewer;   // guess
    cRZAutoRefCount<cIGZUnknown> mScene;    // guess
    uint32 mFlags;                   // guess
    float mFieldOfView;              // guess
    float mOffsetX;                  // guess
    float mOffsetY;                  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinSceneGraphPIP::cTSWinSceneGraphPIP()
    : mViewer(),
      mScene(),
      mFlags(0),
      mFieldOfView(0.4f),
      mOffsetX(0.1f),
      mOffsetY(500.0f) {
    // The game creates a viewer-style object straight into the scene member
    // and configures it. The game doesn't check the create result either.
    cITSResourceFactory* factory = GetResourceFactory();
    if (mScene.mPtr) {
        cIGZUnknown* old = mScene.mPtr;
        mScene.mPtr = 0;
        old->Release();
    }
    factory->CreateInstance(0xdca76dbb, 0x5ca76db6, reinterpret_cast<void**>(&mScene.mPtr));
    static_cast<cITSViewer*>(mScene.mPtr)->SetProjection(0xb);
    static_cast<cITSViewer*>(mScene.mPtr)->SetEnabled(true);
}

// The vftable stores for both base subobjects and the call to the cGZWin
// destructor are compiler-generated. The scene and viewer members are released
// by their destructors, in reverse declaration order (scene first).
cTSWinSceneGraphPIP::~cTSWinSceneGraphPIP() throw() {
}

cITSWinSceneGraphPIP* cTSWinSceneGraphPIP::Create() {
    return new cTSWinSceneGraphPIP();
}

// The interface is an empty marker; the data members live in the most-derived
// object so the complete-object destructor inlines their release. The helpers
// below give the interface methods access to those members.
// Not matching yet
cTSWinSceneGraphPIP* cITSWinSceneGraphPIP::self() {
    return reinterpret_cast<cTSWinSceneGraphPIP*>(reinterpret_cast<char*>(this) - 0xf8);
}

float cITSWinSceneGraphPIP::GetFieldOfView() {
    return self()->mFieldOfView;
}

bool cTSWinSceneGraphPIP::QueryInterface(uint32 id, void** out) {
    if (id == 0x8980d835) {
        *out = static_cast<cITSWinSceneGraphPIP*>(this);
        AddRef();
        return true;
    }
    return cGZWin::QueryInterface(id, out);
}

bool cTSWinSceneGraphPIP::Init() {
    if (!IsVisible()) return cGZWin::Init();
    return true;
}

bool cTSWinSceneGraphPIP::Shutdown() {
    if (mScene.mPtr && mViewer.mPtr) SetScene(0);
    return cGZWin::Shutdown();
}

void cITSWinSceneGraphPIP::SetScene(cIGZUnknown* scene) {
    // The members live in the most-derived object; through the empty interface
    // pointer they are addressed at the small disp offsets the game uses.
    cRZAutoRefCount<cIGZUnknown>& viewer = *reinterpret_cast<cRZAutoRefCount<cIGZUnknown>*>(reinterpret_cast<char*>(this) + 4);
    cRZAutoRefCount<cIGZUnknown>& scene_ref = *reinterpret_cast<cRZAutoRefCount<cIGZUnknown>*>(reinterpret_cast<char*>(this) + 8);
    if (viewer.mPtr && scene_ref.mPtr) {
        static_cast<cITSViewer*>(viewer.mPtr)->Viewer46(scene_ref.mPtr);
    }
    viewer = scene;
    if (viewer.mPtr && scene_ref.mPtr) {
        static_cast<cITSViewer*>(viewer.mPtr)->Viewer45(scene_ref.mPtr);
    }
    // Win104 belongs to the cGZWin base; the game downcasts the interface
    // pointer back to the window object only for this last call.
    reinterpret_cast<cTSWinSceneGraphPIP*>(reinterpret_cast<char*>(this) - 0xf8)->Win104();
}

void cITSWinSceneGraphPIP::SetFlags(uint32 flags, bool set) {
    cTSWinSceneGraphPIP* self = this->self();
    if (set) {
        self->mFlags |= flags;
    } else {
        self->mFlags &= ~flags;
    }
}

void cITSWinSceneGraphPIP::SetCameraOffset(float x, float y) {
    cTSWinSceneGraphPIP* self = this->self();
    self->mOffsetX = x;
    self->mOffsetY = y;
}