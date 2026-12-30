// cTSWinProcUCP: the control panel window.
#include <stddef.h>
#include <string>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);  // guess
};

cIGZAllocator* GetAllocator();  // guess

__forceinline cIGZAllocator* Allocator() {  // guess
    static cIGZAllocator* sAllocator = GetAllocator();
    return sAllocator;
}

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count) { return static_cast<T*>(Allocator()->Allocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t) { Allocator()->Free(ptr); }
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

typedef std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > cRZAllocString;  // guess

class cRZSettingKey : public cRZAllocString {  // guess
public:
    cRZSettingKey(const char* name);
};

struct cGZMessage {  // guess
    uint32 m0;
    uint32 type;
    long data;
    long data2;
};

struct cRZRect;
class cIGZMessage2;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win_3(); virtual void Win_4(); virtual void Win_5(); virtual void Win_6();
    virtual void Win_7(); virtual void Win_8(); virtual void Win_9(); virtual void Win_10();
    virtual void Win_11(); virtual void Win_12(); virtual void Win_13(); virtual void Win_14();
    virtual void Win_15(); virtual void Win_16(); virtual void Win_17(); virtual void Win_18();
    virtual void Win_19(); virtual void Win_20(); virtual void Win_21(); virtual void Win_22();
    virtual void Win_23(); virtual void Win_24(); virtual void Win_25(); virtual void Win_26();
    virtual void Win_27(); virtual void Win_28(); virtual void Win_29(); virtual void Win_30();
    virtual void Win_31(); virtual void Win_32(); virtual void Win_33(); virtual void Win_34();
    virtual void Win_35(); virtual void Win_36(); virtual void Win_37(); virtual void Win_38();
    virtual void Win_39(); virtual void Win_40(); virtual void Win_41(); virtual void Win_42();
    virtual void Win_43(); virtual void Win_44(); virtual void Win_45(); virtual void Win_46();
    virtual void Win_47(); virtual void Win_48();
    virtual void SetText(const cRZString& text);  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onUserAreaChanged(cIGZWin* window, const cRZRect& area);  // guess
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc14();
    virtual void Proc15();
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual void Proc24();
    uint32 mRefCount;  // guess
};

class cITSWinProcUCP : public cIGZUnknown {  // guess
public:
    virtual void UCP03();  // guess
    virtual void UCP04();  // guess
    virtual bool Deactivate();                   // guess
    virtual cIGZWin* GetCachedWindow(uint32 id);  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSWinProcUCPSubPanel : public cIGZUnknown {  // guess
public:
    virtual void Panel03();  // guess
    virtual void Panel04();  // guess
    virtual void Panel05();
    virtual void Panel06();
    virtual void Panel07();
    virtual void Panel08();
    virtual void Panel09();
    virtual void Panel10();
    virtual void Panel11();
    virtual void Panel12();
    virtual void Panel13();
    virtual void Panel14();
    virtual cIGZWin* GetWin();  // guess
};

class cUCPPanelA {  // guess
public:
    virtual void A00();
    virtual void A01();
    virtual void A02();
    virtual void A03();
    virtual cIGZWin* GetWin();  // guess
};

class cUCPPanelB {  // guess
public:
    virtual void B00();
    virtual void B01();
    virtual void B02();
    virtual void B03();
    virtual void B04();
    virtual void B05();
    virtual cIGZWin* GetWin();  // guess
};

class cUCPVisible : public cIGZUnknown {  // guess
public:
    virtual void SetVisible(bool visible);  // guess
};

class cTSWantMessage : public cIGZUnknown {  // guess
public:
    static void* operator new(size_t size);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Message03();
    virtual void Message04();
    virtual void SetType(uint32 type);  // guess
    char pad4[0x28];
};

class cTSMessageServer : public cIGZUnknown {  // guess
public:
    virtual void Server03();
    virtual void Post(cTSWantMessage* message, int flags);  // guess
};
cTSMessageServer* GetMessageServer();

// Owning pointer constructed from a new object.
template <class T>
class cAutoRef {
public:
    cAutoRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSNeighborhood {  // guess
public:
    virtual void N00();
    virtual void N01();
    virtual void N02();
    virtual void N03();
    virtual void N04();
    virtual void N05();
    virtual void N06();
    virtual void N07();
    virtual void N08();
    virtual void* GetLot();  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void S00();
    virtual void S01();
    virtual void S02();
    virtual void S03();
    virtual void S04();
    virtual void S05();
    virtual void S06();
    virtual void S07();
    virtual void S08();
    virtual void S09();
    virtual void S10();
    virtual void S11();
    virtual void S12();
    virtual void S13();
    virtual void S14();
    virtual cITSNeighborhood* GetCurrentNeighborhood();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cVariantBool {  // guess
public:
    cVariantBool() : mValue(false) {}
    virtual ~cVariantBool() {}
    bool mValue;
};

class cITSPreferences {  // guess
public:
    virtual void Prefs00();
    virtual void Prefs01();
    virtual void Prefs02();
    virtual void Prefs03();
    virtual void Prefs04();
    virtual void Prefs05();
    virtual void Prefs06();
    virtual void Prefs07();
    virtual void Prefs08();
    virtual bool GetValue(const cRZAllocString& name, cVariantBool& value);  // guess
};

class cITSSettingsServer {  // guess
public:
    virtual void Settings00();
    virtual void Settings01();
    virtual void Settings02();
    virtual cITSPreferences* GetPreferences();  // guess
};

class cServiceRef {
public:
    void Release();
};
class cCatalogServerRef : public cServiceRef {  // guess
public:
    cCatalogServerRef();
    ~cCatalogServerRef();
    cITSSettingsServer* mPtr;
};
class cCatalogPrefsRef : public cServiceRef {  // guess
public:
    cCatalogPrefsRef();
    ~cCatalogPrefsRef();
    cIGZUnknown* mPtr;
};

class cTSGameMode {  // guess
public:
    virtual void Game00(); virtual void Game01(); virtual void Game02(); virtual void Game03();
    virtual void Game04(); virtual void Game05(); virtual void Game06(); virtual void Game07();
    virtual void Game08(); virtual void Game09(); virtual void Game10(); virtual void Game11();
    virtual void Game12(); virtual void Game13(); virtual void Game14(); virtual void Game15();
    virtual void Game16(); virtual void Game17(); virtual void Game18(); virtual void Game19();
    virtual void Game20(); virtual void Game21(); virtual void Game22(); virtual void Game23();
    virtual void Game24(); virtual void Game25(); virtual void Game26(); virtual void Game27();
    virtual void Game28();
    virtual uint32 GetSpecies();  // guess
};
cTSGameMode* GetGameMode();  // guess
cIGZString* GetSpeciesName(uint32 species);  // guess

class cIGZSimObject : public cIGZUnknown {  // guess
public:
    virtual void S03(); virtual void S04(); virtual void S05(); virtual void S06();
    virtual void S07(); virtual void S08();
    virtual cIGZSimObject* S09();  // guess
    virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13();
    virtual void S14(); virtual void S15(); virtual void S16(); virtual void S17();
    virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21();
    virtual void S22(); virtual void S23(); virtual void S24(); virtual void S25();
    virtual void S26(); virtual void S27(); virtual void S28(); virtual void S29();
    virtual void S30(); virtual void S31(); virtual void S32(); virtual void S33();
    virtual void S34(); virtual void S35(); virtual void S36();
    virtual bool S37();  // guess
    virtual bool S38();  // guess
};

class cIGZSimManager : public cIGZUnknown {  // guess
public:
    virtual void M03(); virtual void M04(); virtual void M05(); virtual void M06();
    virtual void M07(); virtual void M08(); virtual void M09(); virtual void M10();
    virtual void M11(); virtual void M12(); virtual void M13(); virtual void M14();
    virtual cIGZSimObject* M15();  // guess
    virtual void M16(); virtual void M17(); virtual void M18(); virtual void M19();
    virtual void M20(); virtual void M21(); virtual void M22(); virtual void M23();
    virtual void M24(); virtual void M25();
    virtual cIGZSimObject* M26();  // guess
};
cIGZSimManager* GetSimManager();  // guess

class cTSSimulatorMode {  // guess
public:
    virtual void Sim00(); virtual void Sim01(); virtual void Sim02(); virtual void Sim03();
    virtual void Sim04(); virtual void Sim05(); virtual void Sim06(); virtual void Sim07();
    virtual void Sim08(); virtual void Sim09(); virtual void Sim10(); virtual void Sim11();
    virtual void Sim12(); virtual void Sim13(); virtual void Sim14(); virtual void Sim15();
    virtual void Sim16(); virtual void Sim17(); virtual void Sim18(); virtual void Sim19();
    virtual void Sim20(); virtual void Sim21(); virtual void Sim22(); virtual void Sim23();
    virtual void Sim24(); virtual void Sim25();
    virtual long GetLevel();  // guess
};
cTSSimulatorMode* GetSimulatorMode();  // guess

class cITSWorldSystem {  // guess
public:
    virtual void World00(); virtual void World01(); virtual void World02(); virtual void World03();
    virtual void World04(); virtual void World05(); virtual void World06(); virtual void World07();
    virtual void World08(); virtual void World09(); virtual void World10(); virtual void World11();
    virtual void World12(); virtual void World13(); virtual void World14(); virtual void World15();
    virtual void World16(); virtual void World17(); virtual void World18(); virtual void World19();
    virtual void World20(); virtual void World21(); virtual void World22(); virtual void World23();
    virtual void World24(); virtual void World25(); virtual void World26(); virtual void World27();
    virtual void World28(); virtual void World29(); virtual void World30(); virtual void World31();
    virtual void World32(); virtual void World33(); virtual void World34(); virtual void World35();
    virtual void World36(); virtual void World37(); virtual void World38(); virtual void World39();
    virtual void World40(); virtual void World41(); virtual void World42(); virtual void World43();
    virtual void World44(); virtual void World45(); virtual void World46(); virtual void World47();
    virtual void World48(); virtual void World49(); virtual void World50(); virtual void World51();
    virtual void World52(); virtual void World53(); virtual void World54(); virtual void World55();
    virtual void World56(); virtual void World57(); virtual void World58(); virtual void World59();
    virtual void World60(); virtual void World61(); virtual void World62(); virtual void World63();
    virtual void World64(); virtual void World65(); virtual void World66(); virtual void World67();
    virtual void World68(); virtual void World69(); virtual void World70(); virtual void World71();
    virtual void World72(); virtual void World73(); virtual void World74(); virtual void World75();
    virtual void World76(); virtual void World77(); virtual void World78(); virtual void World79();
    virtual void World80(); virtual void World81(); virtual void World82(); virtual void World83();
    virtual void World84(); virtual void World85(); virtual void World86(); virtual void World87();
    virtual long GetMinLevel();  // guess
    virtual long GetMaxLevel();  // guess
};
cITSWorldSystem* GetWorldSystem();  // guess

void AlignWindow(cIGZWin* window, cIGZWin* other, uint32 flags);  // guess
void SetWindowVisible(cIGZWin* window, uint32 id, bool visible);  // guess
void SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);  // guess
bool IsBuildLocked();                                             // guess


class cTSWinProcUCP : public cRZWinProc4, public cITSWinProcUCP, public cIGZMessageTarget2 {
public:
    virtual ~cTSWinProcUCP();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onUserAreaChanged(cIGZWin* window, const cRZRect& area);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void UpdateCeilingsButton();  // guess

    virtual bool Deactivate();
    virtual cIGZWin* GetCachedWindow(uint32 id);

    bool onSelectedPersonChanged();                                        // guess
    void onSelectableSimsChanged();                                        // guess
    void onFundsChanged();                                                 // guess
    bool onBtnDepressionChanged(cIGZWin* window, const cGZMessage& message);  // guess
    bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);       // guess
    bool onLevelChanged();                                                 // guess
    bool onWallChanged();                                                  // guess
    bool onModeChanged();                                                  // guess
    bool GetFlag64();                                                      // guess

    cTSWinProcUCP();
    static cITSWinProcUCP* Create();                                       // guess
    bool HasSelection();                                                   // guess
    cITSWinProcUCPSubPanel* LivePanel();                                   // guess
    uint32 PanelWindowId(int index);                                       // guess
    uint32 PanelScript(int index);                                         // guess
    uint32 PanelClass(int index);                                          // guess

    cITSWinProcUCPSubPanel* mPanels[6];  // guess
    uint32 m28[2];                       // guess
    cUCPPanelA* mPanelA;                 // guess
    cUCPPanelA* mPanelC;                 // guess
    uint32 m38;                          // guess
    cUCPPanelB* mPanelB;                 // guess
    char pad40[0x18];                    // guess
    cIGZWin* mField58;                   // guess
    cIGZWin* mWindow;                    // guess
    char pad60[4];                       // guess
    bool mbField64;                      // guess
    char pad65[3];                       // guess
    int mMode;                           // guess
    uint32 m64;                          // guess
    bool mbCeilings;                     // guess
    char pad69[3];
};

cTSWinProcUCP::~cTSWinProcUCP() {}  // guess

bool cTSWinProcUCP::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x22e85d8e:
        *out = static_cast<cRZWinProc4*>(this);
        static_cast<cRZWinProc4*>(this)->AddRef();
        return true;
    case 1:
    case 0x17d5d3d7:
        *out = static_cast<cITSWinProcUCP*>(this);
        static_cast<cRZWinProc4*>(this)->AddRef();
        return true;
    default:
        return false;
    }
}

bool cTSWinProcUCP::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.m0) {
    case 0x5ab4fe71:
        onSelectedPersonChanged();
        return true;
    case 0xed7f9ece:
        onSelectableSimsChanged();
        return true;
    case 0xfabce39a:
        onFundsChanged();
        return true;
    default:
        return cRZWinProc4::DoWinProcMessage(window, message);
    }
}

bool cTSWinProcUCP::onUserAreaChanged(cIGZWin* window, const cRZRect& area) {
    if (mWindow) {
        for (int i = 0; i < 6; i++) {
            if (mPanels[i] && mPanels[i]->GetWin()) AlignWindow(mPanels[i]->GetWin(), mWindow, 0xaaaa);
        }
        cAutoRef<cTSWantMessage> want(new cTSWantMessage);
        want->SetType(0x8dde6e6f);
        GetMessageServer()->Post(want, 0);
    }
    return true;
}

bool cTSWinProcUCP::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.type) {
    default:
        return false;
    case 0x8953bb69:
        return onModeChanged();
    case 0x89400560:
        return onWallChanged();
    case 0x287259f8:
        return onBtnDepressionChanged(window, message);
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x0ec9aab1:
        onFundsChanged();
        break;
    case 0x0d938d92: {
        long data = message.data;
        bool hasData = data != 0;
        if (mWindow) {
            bool hasLot = false;
            cITSNeighborhood* neighborhood = GetNeighborhoodSystem()->GetCurrentNeighborhood();
            if (neighborhood) hasLot = neighborhood->GetLot() != 0;
            SetWindowVisible(mWindow, 0x67d97b2a, data && (hasLot || !IsBuildLocked()));
            SetWindowVisible(mWindow, 0x77d97b28, hasData);
        }
        if (mMode == 1 || mMode == 2) {
            if (mPanels[0]) {
                cRZAutoRefCount<cUCPVisible> visible;
                if (mPanels[0]->QueryInterface(0x77d98e47, (void**)visible.AsPPObj())) visible->SetVisible(hasData);
            }
        }
        break;
    }
    case 0x0953bb4a:
        return onLevelChanged();
    }
    return true;
}

void cTSWinProcUCP::UpdateCeilingsButton() {
    cVariantBool value;
    cCatalogServerRef server;
    cCatalogPrefsRef prefs;
    if (prefs.mPtr) {
        cRZSettingKey key("includeCeilings");
        server.mPtr->GetPreferences()->GetValue(key, value);
    }
    SetButtonEnabled(mWindow, 0x7000, value.mValue);
    mbCeilings = value.mValue;
}

bool cTSWinProcUCP::Deactivate() {
    for (int i = 0; i < 6; i++) {
        if (mPanels[i]) mPanels[i]->Panel03();
    }
    onFundsChanged();
    onWallChanged();
    onModeChanged();
    onSelectedPersonChanged();
    onLevelChanged();
    UpdateCeilingsButton();
    return true;
}

cIGZWin* cTSWinProcUCP::GetCachedWindow(uint32 id) {
    switch (id) {
    case 0x8fc81054:
        return mPanelC ? mPanelC->GetWin() : 0;
    case 0x30899910:
        return mPanelB ? mPanelB->GetWin() : 0;
    case 0x0f8760d3:
        return mPanelA ? mPanelA->GetWin() : 0;
    }
    return 0;
}

bool cTSWinProcUCP::onLevelChanged() {
    cTSSimulatorMode* mode = GetSimulatorMode();
    if (mode && mWindow) {
        cITSWorldSystem* world = GetWorldSystem();
        if (world) {
            long level = mode->GetLevel();
            long maxLevel = world->GetMaxLevel();
            long minLevel = world->GetMinLevel();
            SetWindowVisible(mWindow, 0x2001, level < maxLevel);
            minLevel = minLevel < 0 ? 0 : minLevel;
            SetWindowVisible(mWindow, 0x2000, level > minLevel);
        }
    }
    return true;
}

bool cTSWinProcUCP::HasSelection() {
    return mMode != 0;
}

cITSWinProcUCPSubPanel* cTSWinProcUCP::LivePanel() {
    switch (mMode) {
    case 1:
        return mPanels[0];
    case 2:
        return mPanels[1];
    }
    return 0;
}

cITSWinProcUCP* cTSWinProcUCP::Create() {
    return new cTSWinProcUCP;
}

uint32 cTSWinProcUCP::PanelWindowId(int index) {
    switch (index) {
    case 0: return 0x77d986a1;
    case 1: return 0x77d986a4;
    case 2: return 0x37d986a2;
    case 3: return 0x17d986a3;
    case 4: return 0x6c759b24;
    case 5: return 0x37d986aa;
    }
    return 0;
}

uint32 cTSWinProcUCP::PanelScript(int index) {
    switch (index) {
    case 0: return 0x49060005;
    case 1: return 0xfeed2000;
    case 2: return 0x49060004;
    case 3: return 0x49060003;
    case 4: return 0x49060007;
    case 5: return 0x49060001;
    }
    return 0;
}

uint32 cTSWinProcUCP::PanelClass(int index) {
    switch (index) {
    case 0: return 0x77d98e46;
    case 1: return 0x715335af;
    case 2: return 0x27d98e43;
    case 3: return 0x17d98e3f;
    case 4: return 0x8c75943d;
    case 5: return 0x57d98e37;
    }
    return 0;
}

bool cTSWinProcUCP::onSelectedPersonChanged() {
    cTSGameMode* mode = GetGameMode();
    if (mode && mField58) {
        cRZString name(*static_cast<const cRZString*>(GetSpeciesName(mode->GetSpecies())));
        mField58->SetText(name);
    }
    return true;
}

void cTSWinProcUCP::onFundsChanged() {
    if (!mWindow) return;
    mMode = 0;
    mbField64 = false;
    cIGZSimManager* simManager = GetSimManager();
    if (simManager) {
        cIGZSimObject* object = simManager->M26();
        if (object) {
            bool flag = object->S37();
            mbField64 = !flag;
            if (!flag) {
                cIGZSimObject* panel = simManager->M15();
                if (panel) {
                    cIGZSimObject* child = panel->S09();
                    if (child) mMode = child->S38() ? 1 : 2;
                }
            }
        }
    }
    SetWindowVisible(mWindow, 0x37d97b25, GetFlag64());
    onWallChanged();
}
