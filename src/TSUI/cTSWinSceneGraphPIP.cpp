// cTSWinSceneGraphPIP: a picture-in-picture window onto a scene graph.
#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

struct cGZMessage;
class cISceneNode;
class cTSWinSceneGraphPIP;

class cVariantRef {  // guess
public:
    cVariantRef& operator=(cIGZUnknown* p);
    cIGZUnknown* mPtr;
};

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
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
    virtual bool Init();
    virtual bool Shutdown();
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    bool IsVisible();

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

    long mUnknown04[61];  // guess
};

class cITSWinSceneGraphPIP : public cIGZUnknown {
public:
    virtual void PIP03();
    virtual void PIP04();
    virtual void PIP05();
    virtual void PIP06();
    virtual void SetFlags(uint32 flags, bool set);  // guess
    virtual void SetScene(cIGZUnknown* scene);       // guess
    virtual void PIP09();
    virtual void SetCameraOffset(float x, float y);  // guess

    cVariantRef mViewer;  // guess
    cIGZUnknown* mScene;  // guess
    uint32 mFlags;        // guess
    uint32 mUnknown10;    // guess
    float mOffsetX;       // guess
    float mOffsetY;       // guess
};

class cTSWinSceneGraphPIP : public cGZWin, public cITSWinSceneGraphPIP {
public:
    cTSWinSceneGraphPIP();  // guess
    virtual ~cTSWinSceneGraphPIP();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinSceneGraphPIP::cTSWinSceneGraphPIP() {}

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
    if (mScene && mViewer.mPtr) SetScene(0);
    return cGZWin::Shutdown();
}

void cITSWinSceneGraphPIP::SetScene(cIGZUnknown* scene) {
    if (mViewer.mPtr && mScene) {
        static_cast<cITSViewer*>(mViewer.mPtr)->Viewer46(mScene);
    }
    mViewer = scene;
    if (mViewer.mPtr && mScene) {
        static_cast<cITSViewer*>(mViewer.mPtr)->Viewer45(mScene);
    }
    cTSWinSceneGraphPIP* win = reinterpret_cast<cTSWinSceneGraphPIP*>(reinterpret_cast<char*>(this) - 0xf8);
    win->Win104();
}

void cITSWinSceneGraphPIP::SetFlags(uint32 flags, bool set) {
    if (set) {
        mFlags |= flags;
    } else {
        mFlags &= ~flags;
    }
}

void cITSWinSceneGraphPIP::SetCameraOffset(float x, float y) {
    mOffsetX = x;
    mOffsetY = y;
}
