// cTSWinProcLivePanel: the live mode control panel.
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cIGZMessage2.h"
#include "cRZRect.h"
#include "cWinPtr.h"

class cIGZWin;

template <class T>
class cRefLocal {  // guess
public:
    cRefLocal() : mPtr(0) {}
    cRefLocal(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefLocal() {
        if (mPtr) mPtr->Release();
    }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual void Win11();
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
    virtual cIGZWin* GetChildByID(uint32 id);  // guess
    virtual cIGZWin* FindChild(uint32 id);  // guess
    virtual void GetArea(long* area);  // guess
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetLeft();  // guess
    virtual int GetTop();  // guess
    virtual int GetRight();  // guess
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual const cRZRect& GetScreenArea();  // guess
    virtual void SetWidth(int width);  // guess
    virtual void SetHeight(int height);  // guess
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void Move(int x, int y);  // guess
    virtual void Win67();
    virtual void Win68();
    virtual void Win69();
    virtual void Win70();
    virtual void Win71();
    virtual void Win72();
    virtual void Win73();
    virtual void Win74();
    virtual void Win75();
    virtual void Win76();
    virtual void Win77();
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetVisible(bool visible);          // guess
    virtual void HideWindow();                      // guess
    virtual bool IsVisible();                       // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();                      // guess
    virtual bool IsStyle(uint32 flag);                // guess
    virtual void SetStyle(uint32 flag, bool value);   // guess
    virtual void Button06();
    virtual void Button07();
    virtual void Button08();
    virtual void Button09();
    virtual void Button10();
    virtual void Button11();
    virtual void Button12();
    virtual void Button13();
    virtual void Button14();
    virtual void Button15();
    virtual void Start();  // guess
    virtual void Stop();   // guess
};

class cITSPerson;

class cITSPersonData {  // guess
public:
    virtual void Data00();
    virtual void Data01();
    virtual void Data02();
    virtual void Data03();
    virtual void Data04();
    virtual void Data05();
    virtual void Data06();
    virtual void Data07();
    virtual void Data08();
    virtual void Data09();
    virtual void Data10();
    virtual void Data11();
    virtual void Data12();
    virtual void Data13();
    virtual void Data14();
    virtual void Data15();
    virtual void Data16();
    virtual void Data17();
    virtual void Data18();
    virtual void Data19();
    virtual void Data20();
    virtual void Data21();
    virtual void Data22();
    virtual void Data23();
    virtual void Data24();
    virtual void Data25();
    virtual void Data26();
    virtual void Data27();
    virtual long GetInstanceID();  // guess
};

class cITSSimObject {  // guess
public:
    virtual void Sim00();
    virtual void Sim01();
    virtual void Sim02();
    virtual void Sim03();
    virtual void Sim04();
    virtual void Sim05();
    virtual void Sim06();
    virtual void Sim07();
    virtual void Sim08();
    virtual void Sim09();
    virtual void Sim10();
    virtual void Sim11();
    virtual void Sim12();
    virtual void Sim13();
    virtual void Sim14();
    virtual void Sim15();
    virtual void Sim16();
    virtual void Sim17();
    virtual void Sim18();
    virtual void Sim19();
    virtual void Sim20();
    virtual void Sim21();
    virtual void Sim22();
    virtual void Sim23();
    virtual void Sim24();
    virtual void Sim25();
    virtual void Sim26();
    virtual void Sim27();
    virtual void Sim28();
    virtual void Sim29();
    virtual void Sim30();
    virtual void Sim31();
    virtual void Sim32();
    virtual void Sim33();
    virtual void Sim34();
    virtual void Sim35();
    virtual void Sim36();
    virtual void Sim37();
    virtual void Sim38();
    virtual void Sim39();
    virtual void Sim40();
    virtual void Sim41();
    virtual void Sim42();
    virtual void Sim43();
    virtual void Sim44();
    virtual void Sim45();
    virtual void Sim46();
    virtual short GetNeighborID();  // guess
    virtual void Sim48();
    virtual void Sim49();
    virtual void Sim50();
    virtual void Sim51();
    virtual void Sim52();
    virtual void Sim53();
    virtual void Sim54();
    virtual void Sim55();
    virtual void Sim56();
    virtual void Sim57();
    virtual void Sim58();
    virtual void Sim59();
    virtual void Sim60();
    virtual cITSPersonData* GetPersonData();  // guess
};

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual cITSSimObject* GetSimObject();  // guess
    virtual void Person09();
    virtual short GetValue(int index, int mode);  // guess
    virtual void Person11();
    virtual void Person12();
    virtual void Person13();
    virtual void Person14();
    virtual void Person15();
    virtual void Person16();
    virtual void Person17();
    virtual void Person18();
    virtual void Person19();
    virtual void Person20();
    virtual void Person21();
    virtual void Person22();
    virtual void Person23();
    virtual void Person24();
    virtual void Person25();
    virtual void Person26();
    virtual void Person27();
    virtual void Person28();
    virtual void Person29();
    virtual void Person30();
    virtual void Person31();
    virtual void Person32();
    virtual void Person33();
    virtual void Person34();
    virtual void Person35();
    virtual void Person36();
    virtual void Person37();
    virtual void Person38();
    virtual void Person39();
    virtual void Person40();
    virtual void Person41();
    virtual void Person42();
    virtual void Person43();
    virtual void Person44();
    virtual void Person45();
    virtual void Person46();
    virtual void Person47();
    virtual void Person48();
    virtual void Person49();
    virtual void Person50();
    virtual void Person51();
    virtual void Person52();
    virtual void Person53();
    virtual void Person54();
    virtual void Person55();
    virtual void Person56();
    virtual short GetObjectID();  // guess
    virtual void Person58();
    virtual void Person59();
    virtual void Person60();
    virtual void Person61();
    virtual void Person62();
    virtual void Person63();
    virtual void Person64();
    virtual void Person65();
    virtual void Person66();
    virtual void Person67();
    virtual void Person68();
    virtual void Person69();
    virtual void Person70();
    virtual void Person71();
    virtual void Person72();
    virtual void Person73();
    virtual void Person74();
    virtual void Person75();
    virtual void Person76();
    virtual void Person77();
    virtual void Person78();
    virtual void Person79();
    virtual void Person80();
    virtual void Person81();
    virtual void Person82();
    virtual void Person83();
    virtual void Person84();
    virtual void Person85();
    virtual void Person86();
    virtual void Person87();
    virtual void Person88();
    virtual void Person89();
    virtual void Person90();
    virtual void Person91();
    virtual void Person92();
    virtual void Person93();
    virtual void Person94();
    virtual void Person95();
    virtual void Person96();
    virtual void Person97();
    virtual void Person98();
    virtual void Person99();
    virtual void Person100();
    virtual void Person101();
    virtual void Person102();
    virtual void Person103();
    virtual void Person104();
    virtual void Person105();
    virtual void Person106();
    virtual void Person107();
    virtual void Person108();
    virtual void Person109();
    virtual void Person110();
    virtual void Person111();
    virtual void Person112();
    virtual void Person113();
    virtual void Person114();
    virtual void Person115();
    virtual void Person116();
    virtual void Person117();
    virtual void Person118();
    virtual void Person119();
    virtual void Person120();
    virtual void Person121();
    virtual void Person122();
    virtual void Person123();
    virtual void Person124();
    virtual void Person125();
    virtual void Person126();
    virtual void Person127();
    virtual void Person128();
    virtual void Person129();
    virtual void Person130();
    virtual void Person131();
    virtual void Person132();
    virtual void Person133();
    virtual void Person134();
    virtual void Person135();
    virtual void Person136();
    virtual void Person137();
    virtual void Person138();
    virtual void Person139();
    virtual void Person140();
    virtual void Person141();
    virtual void Person142();
    virtual void Person143();
    virtual void Person144();
    virtual void Person145();
    virtual void Person146();
    virtual void Person147();
    virtual void Person148();
    virtual void Person149();
    virtual void Person150();
    virtual void Person151();
    virtual void Person152();
    virtual void Person153();
    virtual void Person154();
    virtual void Person155();
    virtual void Person156();
    virtual void Person157();
    virtual void Person158();
    virtual void Person159();
    virtual void Person160();
    virtual void Person161();
    virtual void Person162();
    virtual void Person163();
    virtual void Person164();
    virtual short GetRank();  // guess
};

class cTSSimulatorMode {
public:
    virtual void Sim00();
    virtual void Sim01();
    virtual void Sim02();
    virtual void Sim03();
    virtual void Sim04();
    virtual void Sim05();
    virtual void Sim06();
    virtual void Sim07();
    virtual void Sim08();
    virtual void Sim09();
    virtual void Sim10();
    virtual void Sim11();
    virtual void Sim12();
    virtual void Sim13();
    virtual void Sim14();
    virtual void Sim15();
    virtual void SetSpeed(int speed, bool a, bool b);    // guess
    virtual void SetPaused(bool paused, bool update);    // guess
    virtual void Sim18();
    virtual void Sim19();
    virtual void Sim20();
    virtual void Sim21();
    virtual void Sim22();
    virtual int GetMode();  // guess
    virtual void Sim24();
    virtual void SetMode(int mode, int data);  // guess
    virtual void Sim26();
    virtual void Sim27();
    virtual void Sim28();
    virtual void Sim29();
    virtual void Sim30();
    virtual void Sim31();
    virtual void Sim32();
    virtual void Sim33();
    virtual void Sim34();
    virtual void Sim35();
    virtual void Sim36();
    virtual void Sim37();
    virtual void CenterOnSim(cITSPerson* person);  // guess
    virtual void Sim39();
    virtual void Sim40();
    virtual void FollowSim(cITSPerson* person, bool follow);  // guess
    virtual void Sim42();
    virtual long GetFollowedSimID();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cTSGameMode {
public:
    virtual void Game00();
    virtual void Game01();
    virtual void Game02();
    virtual void Game03();
    virtual void Game04();
    virtual void Game05();
    virtual void Game06();
    virtual void Game07();
    virtual void Game08();
    virtual void Game09();
    virtual void Game10();
    virtual void Game11();
    virtual void Game12();
    virtual void Game13();
    virtual void Game14();
    virtual uint32 GetOptions(uint32 id);  // guess
    virtual void Game16();
    virtual void Game17();
    virtual void Game18();
    virtual void Game19();
    virtual void Game20();
    virtual int GetSpeed();  // guess
    virtual void Game22();
    virtual void Game23();
    virtual void Game24();
    virtual void Game25();
    virtual bool IsPaused();  // guess
};
cTSGameMode* GetGameMode();

class cITSSeasonInfo : public cIGZUnknown {  // guess
public:
    virtual void Season03();
    virtual void Season04();
    virtual void Season05();
    virtual void Season06();
    virtual void Season07();
    virtual void Season08();
    virtual void Season09();
    virtual void Season10();
    virtual void Season11();
    virtual void Season12();
    virtual void Season13();
    virtual void Season14();
    virtual void Season15();
    virtual void Season16();
    virtual long GetDaysLeft();  // guess
    virtual void Season18();
    virtual long GetSeason();  // guess
    virtual void Season20();
    virtual long GetQuadrant();  // guess
    virtual void Season22();
    virtual long GetDay();  // guess
};

class cITSInfluenceSystem {  // guess
public:
    virtual void Influence00();
    virtual void Influence01();
    virtual void Influence02();
    virtual void Influence03();
    virtual void Influence04();
    virtual void Influence05();
    virtual void Influence06();
    virtual void Influence07();
    virtual void Influence08();
    virtual void Influence09();
    virtual void Influence10();
    virtual void Influence11();
    virtual void Influence12();
    virtual void Influence13();
    virtual void Influence14();
    virtual void Influence15();
    virtual void Influence16();
    virtual bool GetAspirationLevel(uint16 person, uint32* level, uint32* unknown);  // guess
    virtual void Influence18();
    virtual void Influence19();
    virtual void Influence20();
    virtual void Influence21();
    virtual void Influence22();
    virtual void Influence23();
    virtual void Influence24();
    virtual void Influence25();
    virtual void Influence26();
    virtual void Influence27();
    virtual void Influence28();
    virtual void Influence29();
    virtual void Influence30();
    virtual void Influence31();
    virtual void Influence32();
    virtual void Influence33();
    virtual void Influence34();
    virtual void ShowDialog(uint32 id, int flags);  // guess
    virtual void Influence36();
    virtual void Influence37();
    virtual void Influence38();
    virtual void Influence39();
    virtual void Influence40();
    virtual void Influence41();
    virtual void Influence42();
    virtual void Influence43();
    virtual void Influence44();
    virtual void ShowInfluence(uint32 id);  // guess
};

class cITSFamily {  // guess
public:
    virtual void Family00();
    virtual void Family01();
    virtual void Family02();
    virtual void Family03();
    virtual void Family04();
    virtual void Family05();
    virtual void Family06();
    virtual void Family07();
    virtual void Family08();
    virtual cITSPerson* GetSelectedPerson();  // guess
};

class cITSNeighborhoodSystem {
public:
    virtual void Hood00();
    virtual void Hood01();
    virtual void Hood02();
    virtual void Hood03();
    virtual cITSInfluenceSystem* GetInfluenceSystem();  // guess
    virtual void Hood05();
    virtual void Hood06();
    virtual void Hood07();
    virtual void Hood08();
    virtual void Hood09();
    virtual void Hood10();
    virtual void Hood11();
    virtual void Hood12();
    virtual void Hood13();
    virtual void Hood14();
    virtual cITSFamily* GetActiveFamily();  // guess
    virtual void Hood16();
    virtual void Hood17();
    virtual void Hood18();
    virtual void Hood19();
    virtual void Hood20();
    virtual void Hood21();
    virtual void Hood22();
    virtual void Hood23();
    virtual void Hood24();
    virtual void Hood25();
    virtual void Hood26();
    virtual void Hood27();
    virtual void Hood28();
    virtual void Hood29();
    virtual void Hood30();
    virtual bool IsInfluenceEnabled();  // guess
    virtual void Hood32();
    virtual cITSSeasonInfo* GetSeasonInfo();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

cIGZWin* LookupSimHandle(int id);
bool IsWindowEnabled(cIGZWin* window);                             // guess
void SetButtonEnabled(cIGZWin* window, unsigned int id, bool enabled);
void SetButtonNotification(cIGZWin* window, uint32 id, cIGZWin* target);  // guess

cIGZMessageTarget* GetMessageTarget();

class cRZStopwatch {
public:
    void Stop();
    void Restart();
    bool IsRunning() const;
    unsigned int GetElapsed() const;
    uint32 mData[6];
};

class cIGZMessage2Standard : public cIGZMessage2 {  // guess
public:
    virtual void Standard3();
    virtual uint32 GetType();  // guess
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual void Standard08();
    virtual long GetData1();  // guess
};

class cTerrainMessageRegistration {
public:
    void Attach(cIGZMessageTarget2* target, int flags);
    void RemoveAll(cIGZMessageTarget2* target, int flags);
    uint32 mData[2];
};

class cUIDragHelper {  // guess
public:
    virtual void Attach(int flags, cIGZWin* window);  // guess
    virtual void Detach(int flags, cIGZWin* window);  // guess
    uint32 mData[2];
};

class cTSSeasonDial : public cIGZUnknown {  // guess
public:
    bool SetDaysLeft(long season, long daysLeft);              // guess
    bool SetSeason(long season);                               // guess
    bool SetProgress(long season, long quadrant, long day);    // guess
    void SetNotches(long season, long quadrant, long day);     // guess
};

class cITSSimDisplay : public cIGZUnknown {  // guess
public:
    virtual void Display3();
    virtual bool Init(cIGZWin* window, uint32 id);  // guess
    virtual void Display05();
    virtual void Display06();
    virtual void Display07();
    virtual void SetPerson(cITSPerson* person);  // guess
    virtual void Display9();
    virtual void SetZoom(int zoom);       // guess
    virtual void SetActive(bool active);  // guess
};

class cTSSimDisplayBase : public cIGZUnknown {  // guess
public:
    uint32 mRefCount;
};

class cTSSimDisplay : public cTSSimDisplayBase, public cITSSimDisplay {  // guess
public:
    cTSSimDisplay();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mData[16];
};

class cITSWinProcUCPSubPanel : public cIGZUnknown {  // guess
public:
    virtual void Configure();                      // guess
    virtual void Refresh();                        // guess
    virtual void Sub05();
    virtual void Sub06();
    virtual void SetActive(bool active);           // guess
    virtual void Sub08();
    virtual void OnVisibilityChanged(bool visible);  // guess
    virtual void Sub10(bool show);  // guess
    virtual void Sub11();
    virtual void Sub12();
    virtual void onSelPersonChanged(cITSPerson* person);  // guess
    virtual void Sub14();
    virtual cIGZWin* GetWin();  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(cIGZWin* window, cGZMessage& message);      // guess
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual void Proc13();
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
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;
};

class cTSWinProcUCPSubPanel : public cRZWinProc4, public cITSWinProcUCPSubPanel {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    uint32 mUnknown0c[2];
};

class cITSWinProcLivePanelBase : public cIGZUnknown {  // guess
public:
    virtual void Collapse();  // guess
};

typedef std::pair<cRZAutoRefCount<cIGZWin>, cRZAutoRefCount<cITSWinProcUCPSubPanel> > cSubPanel;  // guess

class cITSSubDisplay : public cIGZUnknown {  // guess
public:
    virtual void Display3();
    virtual void Update();  // guess
    virtual void Display05();
    virtual void Display06();
    virtual void Display07();
    virtual bool IsReady();  // guess
};

class cITSSubDisplaySim : public cIGZUnknown {  // guess
public:
    virtual void Sim3();
    virtual void SetSim(uint16 id);  // guess
};

class cITSWinProcPopup : public cIGZUnknown {  // guess
public:
    virtual bool Load();  // guess
    virtual void Popup04();
    virtual void Hide();  // guess
    virtual void Show();  // guess
    virtual void Popup07();
    virtual void SetPosition(int left, int top, int width);  // guess
    virtual void SetOwner(cIGZWin* window);                  // guess
    virtual void SetTargetArea(const cRZRect& area);         // guess
    virtual void Popup11();
    virtual void Popup12();
    virtual void Popup13();
    virtual void Popup14();
    virtual void Popup15();
    virtual void ShowDelayed(cIGZWin* target, uint32 delay);  // guess
    virtual void SetOffset(int offset);                       // guess
};

class cTSWinProcPopup : public cRZWinProc4, public cITSWinProcPopup {
public:
    cTSWinProcPopup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSWinProcPopup();
    uint32 mPopupData[33];  // guess
};

class cITSWinProcAspirationScorePopup : public cIGZUnknown {  // guess
public:
    virtual cITSWinProcPopup* AsPopup();  // guess
};

class cTSWinProcAspirationScorePopup : public cTSWinProcPopup, public cITSWinProcAspirationScorePopup {
public:
    cTSWinProcAspirationScorePopup(uint32 scriptID);
    virtual ~cTSWinProcAspirationScorePopup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mScoreData[11];  // guess
};

class cITSWinProcInfluenceScorePopup : public cIGZUnknown {  // guess
public:
    virtual cITSWinProcPopup* AsPopup();  // guess
};

class cTSWinProcInfluenceScorePopup : public cTSWinProcPopup, public cITSWinProcInfluenceScorePopup {
public:
    cTSWinProcInfluenceScorePopup(uint32 scriptID);
    virtual ~cTSWinProcInfluenceScorePopup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mScoreData[9];  // guess
};

class cITSWinProcLTAScorePopup : public cIGZUnknown {  // guess
public:
    virtual cITSWinProcPopup* AsPopup();  // guess
};

class cITSWinProcSimPopup : public cIGZUnknown {  // guess
public:
    virtual cITSWinProcPopup* AsPopup();  // guess
};

class cTSWinProcLTAScorePopup : public cTSWinProcPopup, public cITSWinProcLTAScorePopup {
public:
    cTSWinProcLTAScorePopup(uint32 scriptID);
    virtual ~cTSWinProcLTAScorePopup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mScoreData[11];  // guess
};

class cITSRewardsSubPanel : public cIGZUnknown {  // guess
public:
    virtual void Rewards3();
    virtual void SetRewardsMode(bool enable);  // guess
};

class cTSSound {
public:
    virtual void Sound00();
    virtual void Sound01();
    virtual void Sound02();
    virtual void Sound03();
    virtual void Sound04();
    virtual void Sound05();
    virtual void Sound06();
    virtual void Sound07();
    virtual void Sound08();
    virtual void Sound09();
    virtual void Sound10();
    virtual void Play(int type, uint32 id, int a, int b, int c);  // guess
};
cTSSound* GetSound();

class cIGZMessageSink {
public:
    virtual void Sink00();
    virtual void Sink01();
    virtual void Sink02();
    virtual cIGZWin* GetMainWindow();  // guess
};
cIGZMessageSink* GetGZMessageSink();

extern const uint32 kPanelOpenSound;   // guess
extern const uint32 kPanelCloseSound;  // guess

bool IsFeatureEnabled(int pack);       // guess
void ShowControl(cIGZWin* window);     // guess
void HideControl(cIGZWin* window);     // guess
void UpdateThumbnailButton(cIGZWin* window, uint32 id, bool selected, uint32 flags);

class cTSWinProcLivePanelBase : public cTSWinProcUCPSubPanel,
                                public cITSWinProcLivePanelBase,
                                public cIGZMessageTarget2 {
public:
    cTSWinProcLivePanelBase();
    virtual ~cTSWinProcLivePanelBase();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual bool onTick(cIGZWin* window);
    virtual void OnVisibilityChanged(bool visible);
    virtual bool DoMessage(cIGZMessage2* message);

    virtual void SelectSubPanel(long index, bool show);                        // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onSpeedChanged();                                            // guess
    virtual bool onSelPersonChanged();                                        // guess
    virtual bool OnSeasonDaysChanged();                                       // guess
    virtual bool OnSeasonChanged();                                           // guess
    virtual bool OnSeasonQuadrantChanged();                                   // guess

    cSubPanel& GetSubPanel(long index);              // guess
    cIGZWin* GetCurWindow();                         // guess
    cITSWinProcUCPSubPanel* GetCurSubPanel();        // guess
    void InitSeasonProgression();                    // guess
    void UpdateSeasonProgression();                  // guess
    void UpdateAwayStatus(bool away);                // guess

    cWinPtr<cIGZWinButton> mAwayButton;    // guess
    cWinPtr<cIGZWinButton> mPauseButton;   // guess
    cWinPtr<cIGZWin> mFollowWindow;        // guess
    uint32 mUnknown28;                     // guess
    cWinPtr<cTSSeasonDial> mSeasonDial;    // guess
    std::vector<cSubPanel> mSubPanels;     // guess
    long mCurSubPanel;                     // guess
    long mLastSubPanel;                    // guess
    cTerrainMessageRegistration mRegistration;  // guess
    cUIDragHelper mDragHelper;             // guess
    cRZStopwatch mPauseTimer;              // guess
    bool mbUnknown70;                      // guess
    cWinPtr<cITSPerson> mPerson;           // guess
    long mSimArea[4];                      // guess
    uint32 mUnknown88[4];                  // guess
    cWinPtr<cITSSimDisplay> mSimDisplay;   // guess
    uint32 mUnknown9c;                     // guess
    cRZStopwatch mAwayTimer;               // guess
};

// Guess: the two objects the live panel talks to when updating the lifetime score.
class cTSWinProcLivePanelData : public cIGZUnknown {  // guess
public:
    virtual void Data3();
    virtual void Data4();
    virtual void Data5();
    virtual void Data6();
    virtual void Data7();
    virtual void SetScore(int score, int, int show); // guess: the game pushes three values before the call
    virtual void Data9();
    virtual void Dataa();
    virtual void Datab();
    virtual void Datac();
    virtual void SetWindow(uint32 window);        // guess
    virtual void Datae();
    virtual void Dataf();
    virtual void Data10();
    virtual void Data11();
    virtual void Data12();
    virtual void Data13();
    virtual uint32 GetSomething();                 // guess
    virtual void Data15();
    virtual void Data16();
    virtual void Data17();
    virtual void Data18();
    virtual void Data19();
    virtual void Data1a();
    virtual void Data1b();
    virtual void Data1c();
    virtual void Data1d();
    virtual void Data1e();
    virtual void Data1f();
    virtual void Data20();
    virtual void Data21();
    virtual void Data22();
    virtual void Data23();
    virtual void Data24();
    virtual void Data25();
    virtual void Data26();
    virtual void Data27();
    virtual void Data28();
    virtual void Data29();
    virtual void Data2a();
    virtual void Data2b();
    virtual void Data2c();
    virtual void Data2d();
    virtual void Data2e();
    virtual void Data2f();
    virtual void Data30();
    virtual void Data31();
    virtual void Data32();
    virtual void Data33();
    virtual void Data34();
    virtual void Data35();
    virtual void Data36();
    virtual void Data37();
    virtual void Data38();
    virtual void Data39();
    virtual void Data3a();
    virtual void Data3b();
    virtual void Data3c();
    virtual void Data3d();
    virtual void Data3e();
    virtual void Data3f();
    virtual void Data40();
    virtual void Data41();
    virtual void Data42();
    virtual void Data43();
    virtual void Data44();
    virtual void Data45();
    virtual void Data46();
    virtual void Data47();
    virtual void Data48();
    virtual void Data49();
    virtual void Data4a();
    virtual void Data4b();
    virtual void Data4c();
    virtual void Data4d();
    virtual void Data4e();
    virtual void Data4f();
    virtual void Data50();
    virtual void Data51();
    virtual void Data52();
    virtual void UpdateState(uint32 state, bool atTop);  // guess
    virtual void Data54();
    virtual void Data55();
    virtual void Data56();
    virtual void Data57();
    virtual void Data58();
    virtual void Data59();
    virtual void Data5a();
    virtual void Data5b();
    virtual void Data5c();
    virtual void Data5d();
    virtual void Data5e();
    virtual void Data5f();
    virtual void Data60();
    virtual void Data61();
    virtual void Data62();
    virtual void Data63();
    virtual void Data64();
    virtual void Data65();
    virtual void Data66();
    virtual void Data67();
    virtual void Data68();
    virtual void Data69();
    virtual void Data6a();
    virtual void Data6b();
    virtual void Data6c();
    virtual void Data6d();
    virtual void Data6e();
    virtual void Data6f();
    virtual void Data70();
    virtual void Data71();
    virtual void Data72();
    virtual void Data73();
    virtual void Data74();
    virtual void Data75();
    virtual void Data76();
    virtual void Data77();
    virtual void Data78();
    virtual void Data79();
    virtual void SetPair(uint32 a, uint32 b);     // guess
    virtual void Data7b();
    virtual void Data7c();
    virtual void Data7d();
    virtual void Data7e();
    virtual void Data7f();
    virtual void Data80();
    virtual void Data81();
    virtual void Data82();
    virtual void Data83();
    virtual void Data84();
    virtual void Data85();
    virtual void Data86();
    virtual void Data87();
    virtual void Data88();
    virtual void Data89();
    virtual void Data8a();
    virtual void Data8b();
    virtual void Data8c();
    virtual void Data8d();
    virtual void Data8e();
    virtual void Data8f();
    virtual void Data90();
    virtual void Data91();
    virtual void Data92();
    virtual void Data93();
    virtual void Data94();
    virtual void Data95();
    virtual void Data96();
    virtual void Data97();
    virtual void Data98();
    virtual void Data99();
    virtual void Data9a();
    virtual void Data9b();
    virtual void Data9c();
    virtual void Data9d();
    virtual void Data9e();
    virtual void Data9f();
    virtual void Dataa0();
    virtual void Dataa1();
    virtual void Dataa2();
    virtual void Dataa3();
    virtual void Dataa4();
    virtual void Dataa5();
    virtual void Dataa6();
    virtual void Dataa7();
    virtual void Dataa8();
    virtual void Dataa9();
    virtual void Dataaa();
    virtual void Dataab();
    virtual void Dataac();
    virtual void Dataad();
    virtual void Dataae();
    virtual void Dataaf();
    virtual void Datab0();
    virtual void Datab1();
    virtual void Datab2();
    virtual void Datab3();
    virtual void Datab4();
    virtual void Datab5();
    virtual void Datab6();
    virtual void Datab7();
    virtual void Datab8();
    virtual void Datab9();
    virtual void Databa();
    virtual void Databb();
    virtual void Databc();
    virtual void Databd();
    virtual void Databe();
    virtual void Databf();
    virtual void Datac0();
    virtual void Datac1();
    virtual void Datac2();
    virtual void Datac3();
    virtual void Datac4();
    virtual void Datac5();
    virtual void Datac6();
    virtual void Datac7();
    virtual void Datac8();
    virtual void Datac9();
    virtual void Dataca();
    virtual void Datacb();
    virtual void Datacc();
    virtual void Datacd();
    virtual void Datace();
    virtual void Datacf();
    virtual void Datad0();
    virtual void Datad1();
    virtual void Datad2();
    virtual void Datad3();
    virtual void Datad4();
    virtual void Datad5();
    virtual void Datad6();
    virtual void Datad7();
    virtual void Datad8();
    virtual void Datad9();
    virtual void Datada();
    virtual void Datadb();
    virtual void Datadc();
    virtual void Datadd();
    virtual void Datade();
    virtual void Datadf();
    virtual void Datae0();
    virtual void Datae1();
    virtual void Datae2();
    virtual void Datae3();
    virtual void Datae4();
    virtual void Datae5();
    virtual void Datae6();
    virtual void Datae7();
    virtual void Datae8();
    virtual void Datae9();
    virtual void Dataea();
    virtual void Dataeb();
    virtual void Dataec();
    virtual void Dataed();
    virtual void Dataee();
    virtual void Dataef();
    virtual void Dataf0();
    virtual void Dataf1();
    virtual void Dataf2();
    virtual void Dataf3();
    virtual void Dataf4();
    virtual void Dataf5();
    virtual void Dataf6();
    virtual void Dataf7();
    virtual void Dataf8();
    virtual void Dataf9();
    virtual void Datafa();
    virtual void Datafb();
    virtual void Datafc();
    virtual void Datafd();
    virtual void Datafe();
    virtual void Dataff();
    virtual void Data100();
    virtual void Data101();
    virtual void Data102();
    virtual void Data103();
    virtual void Data104();
    virtual void Data105();
    virtual void Data106();
    virtual void Data107();
    virtual void Data108();
    virtual void Data109();
    virtual void Data10a();
    virtual void Data10b();
    virtual void Data10c();
    virtual void Data10d();
    virtual void Data10e();
    virtual void Data10f();
    virtual void Data110();
    virtual void Data111();
    virtual void Data112();
    virtual void Data113();
    virtual void Data114();
    virtual void Data115();
    virtual void Data116();
    virtual void Data117();
    virtual void Data118();
    virtual void Data119();
    virtual void Data11a();
    virtual void Data11b();
    virtual void Data11c();
    virtual void Data11d();
    virtual void Data11e();
    virtual void Data11f();
    virtual void Data120();
    virtual void Data121();
    virtual void Data122();
    virtual void Data123();
    virtual void Data124();
    virtual void Data125();
    virtual void Data126();
    virtual void Data127();
    virtual void Data128();
    virtual void Data129();
    virtual void Data12a();
    virtual void Data12b();
    virtual void Data12c();
    virtual void Data12d();
    virtual void Data12e();
    virtual void Data12f();
    virtual void Data130();
    virtual void Data131();
    virtual void Data132();
    virtual void Data133();
    virtual void Data134();
    virtual void Data135();
    virtual void Data136();
    virtual void Data137();
    virtual void Data138();
    virtual void Data139();
    virtual void Data13a();
    virtual void Data13b();
    virtual void Data13c();
    virtual void Data13d();
    virtual void Data13e();
    virtual void Data13f();
    virtual void Data140();
    virtual void Data141();
    virtual void Data142();
    virtual void Data143();
    virtual void Data144();
    virtual void Data145();
    virtual void Data146();
    virtual void Data147();
    virtual void Data148();
    virtual void Data149();
    virtual void Data14a();
    virtual void Data14b();
    virtual void Data14c();
    virtual void Data14d();
    virtual void Data14e();
    virtual void Data14f();
    virtual void Data150();
    virtual void Data151();
    virtual void Data152();
    virtual void Data153();
    virtual void Data154();
    virtual void Data155();
    virtual void Data156();
    virtual void Data157();
    virtual void Data158();
    virtual void Data159();
    virtual void Data15a();
    virtual void Data15b();
    virtual void Data15c();
    virtual void Data15d();
    virtual void Data15e();
    virtual void Data15f();
    virtual void Data160();
    virtual void Data161();
    virtual void Data162();
    virtual void Data163();
    virtual void Data164();
    virtual void Data165();
    virtual void Data166();
    virtual void Data167();
    virtual void Data168();
    virtual void Data169();
    virtual void Data16a();
    virtual void Data16b();
    virtual void Data16c();
    virtual void Data16d();
    virtual void Data16e();
    virtual void Data16f();
    virtual void Data170();
    virtual void Data171();
    virtual void Data172();
    virtual void Data173();
    virtual void Data174();
    virtual void Data175();
    virtual void Data176();
    virtual void Data177();
    virtual void Data178();
    virtual void Data179();
    virtual void Data17a();
    virtual void Data17b();
    virtual void Data17c();
    virtual void Data17d();
    virtual void Data17e();
    virtual void Data17f();
    virtual void Data180();
    virtual void Data181();
    virtual void Data182();
    virtual void Data183();
    virtual void Data184();
    virtual void Data185();
    virtual void Data186();
    virtual void Data187();
    virtual void Data188();
    virtual void Data189();
    virtual void Data18a();
    virtual void Data18b();
    virtual void Data18c();
    virtual void Data18d();
    virtual void Data18e();
    virtual void Data18f();
    virtual void Data190();
    virtual void Data191();
    virtual void Data192();
    virtual void Data193();
    virtual void Data194();
    virtual void Data195();
    virtual void Data196();
    virtual void Data197();
    virtual void Data198();
    virtual void Data199();
    virtual void Data19a();
    virtual void Data19b();
    virtual void Data19c();
    virtual void Data19d();
    virtual void Data19e();
    virtual void Data19f();
    virtual void Data1a0();
    virtual void Data1a1();
    virtual void Data1a2();
    virtual void Data1a3();
    virtual void Data1a4();
    virtual void Data1a5();
    virtual void Data1a6();
    virtual void Data1a7();
    virtual void Data1a8();
    virtual void Data1a9();
    virtual void Data1aa();
    virtual void Data1ab();
    virtual void Data1ac();
    virtual void Data1ad();
    virtual void Data1ae();
    virtual void Data1af();
    virtual void Data1b0();
    virtual void Data1b1();
    virtual void Data1b2();
    virtual void Data1b3();
    virtual void Data1b4();
    virtual void Data1b5();
    virtual void Data1b6();
    virtual void Data1b7();
    virtual void Data1b8();
    virtual void Data1b9();
    virtual void Data1ba();
    virtual void Data1bb();
    virtual void Data1bc();
    virtual void Data1bd();
    virtual void Data1be();
    virtual void Data1bf();
    virtual void Data1c0();
    virtual void Data1c1();
    virtual void Data1c2();
    virtual void Data1c3();
    virtual void Data1c4();
    virtual void Data1c5();
    virtual void Data1c6();
    virtual void Data1c7();
    virtual void Data1c8();
    virtual void Data1c9();
    virtual void Data1ca();
    virtual void Data1cb();
    virtual void Data1cc();
    virtual void Data1cd();
    virtual void Data1ce();
    virtual void Data1cf();
    virtual void Data1d0();
    virtual void Data1d1();
    virtual void Data1d2();
    virtual void Data1d3();
    virtual void Data1d4();
    virtual void Data1d5();
    virtual void Data1d6();
    virtual void Data1d7();
    virtual void Data1d8();
    virtual void Data1d9();
    virtual void Data1da();
    virtual void Data1db();
    virtual void Data1dc();
    virtual void Data1dd();
    virtual void Data1de();
    virtual void Data1df();
    virtual void Data1e0();
    virtual void Data1e1();
    virtual void Data1e2();
    virtual void Data1e3();
    virtual void Data1e4();
    virtual void Data1e5();
    virtual void Data1e6();
    virtual void Data1e7();
    virtual void Data1e8();
    virtual void Data1e9();
    virtual void Data1ea();
    virtual void Data1eb();
    virtual void Data1ec();
    virtual void Data1ed();
    virtual void Data1ee();
    virtual void Data1ef();
    virtual void Data1f0();
    virtual void Data1f1();
    virtual void Data1f2();
    virtual void Data1f3();
    virtual void Data1f4();
    virtual void Data1f5();
    virtual void Data1f6();
    virtual void Data1f7();
    virtual void Data1f8();
    virtual void Data1f9();
    virtual void Data1fa();
    virtual void Data1fb();
    virtual void Data1fc();
    virtual void Data1fd();
    virtual void Data1fe();
    virtual void Data1ff();
    virtual void Data200();
    virtual void Data201();
    virtual void Data202();
};
class cITSWinProcLivePanel : public cIGZUnknown {  // guess
public:
    virtual void EnableRewardsMode(bool enable);    // guess
    virtual void ShowPetBackground(bool show);      // guess
};

class cTSWinProcLivePanel : public cTSWinProcLivePanelBase, public cITSWinProcLivePanel {
public:
    cTSWinProcLivePanel();
    virtual ~cTSWinProcLivePanel();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool onTick(cIGZWin* window);
    virtual void SelectSubPanel(long index, bool show);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);
    virtual bool onSelPersonChanged();
    virtual void Configure();
    virtual void Refresh();
    virtual void OnVisibilityChanged(bool visible);
    virtual void Collapse();
    virtual void EnableRewardsMode(bool enable);
    virtual void ShowPetBackground(bool show);

    static uint32 GetAspirationCount();                  // guess
    void CacheCurSubPanelIdx();                          // guess
    uint32 GetSubPanelButtonID(long index);              // guess
    uint32 GetSubPanelTabID(long index);                 // guess
    void SelectWantsAndFearsSubPanel(bool select);       // guess
    void UpdateInfluenceBar(bool show, bool animate);    // guess
    void UpdateSimTemperature(bool show, bool animate);  // guess
    void onMoodChanged(bool show, bool animate);         // guess
    void onTimeChanged(bool show, bool animate);         // guess
    void UpdateWFPanel(bool show);                       // guess
    bool UpdateRewardsButton(bool show);                 // guess
    void UpdateTick0();                                  // guess
    void UpdateTick1();                                  // guess
    void UpdateTick2();                                  // guess
    void ShowAspirationPopup();                          // guess
    void ShowInfluencePopup();                           // guess
    void ShowMoodPopup();                                // guess
    void ShowSimPopup();                                 // guess
    void HideAspirationPopup();                          // guess
    void HideInfluencePopup();                           // guess
    void HideMoodPopup();                                // guess
    void HideSimPopup();                                 // guess
    void UpdateAgeState();                               // guess
    cIGZWin* ShownLeftEnd();                             // guess
    uint32 GetSubPanelClassId(long index);               // guess
    uint32 GetSubPanelWindowId(long index);              // guess
    void ShowWantsFrame(bool show);                      // guess
    void ShowWantsPart(bool show);                       // guess
    bool UpdateLifetimeScore();                          // guess

    uint32 mUnknownbc[42];                  // guess
    cWinPtr<cITSWinProcSimPopup> mSimPopup;  // guess
    uint32 mUnknown168[4];                  // guess
    cWinPtr<cITSWinProcAspirationScorePopup> mInfluencePopup;  // guess
    cWinPtr<cITSWinProcInfluenceScorePopup> mMoodPopup;        // guess
    cWinPtr<cITSWinProcLTAScorePopup> mAspirationPopup;        // guess
    uint32 mUnknown184[29];                 // guess
    cIGZWin* mNormalBackground;             // guess
    cIGZWin* mPetBackground;                // guess
    cWinPtr<cIGZWin> mAspirationWindow;     // guess
    cWinPtr<cIGZWin> mRewardsWindow;        // guess
    cIGZWinButton* mRewardsButton;          // guess
    uint32 mUnknown20c[5];                  // guess
    cIGZWin* mScoreWindow;                  // guess
    uint32 mUnknown224[4];                  // guess
    cWinPtr<cIGZWin> mTabWindow;            // guess
    cIGZWin* mButtonWindow;                 // guess
    cIGZWin* mButtonWindow2;                // guess
    uint32 mUnknown240[4];  // guess
    cWinPtr<cIGZWin> mRankWindow;                  // guess
    bool mbWFPanel;                         // guess
    bool mbSavedWFPanel;                    // guess
    bool mbSmallScreen;                     // guess
    bool mbUnknown257;                      // guess
    bool mbRewardsMode;                     // guess
    bool mbPetBackground;                   // guess
    uint32 mUnknown25c;                     // guess
    int mRewardsState;                      // guess
    uint32 mUnknown264[2];  // guess
    short mRank;  // guess
    uint32 mUnknown270[11];                 // guess
    cWinPtr<cITSSubDisplay> mWantsAndFears;  // guess
    uint32 mUnknown2a0[12];                 // guess: 0x2a0-0x2cf
    cTSWinProcLivePanelData* mUnknown2d0;   // guess
    cTSWinProcLivePanelData* mUnknown2d4;   // guess
    uint32 mUnknown2a8[2];                  // guess: 0x2d8-0x2df
    uint32 mUnknown2e0;                     // guess
    uint32 mUnknown2e4;                     // guess
    short mAgeGroup;                        // guess
    uint32 mUnknown2ec;                     // guess
};

// guess: stands in for the constructor, so the vtable is emitted here. The
// game's real constructor (a063de93) is a large initializer that is not
// reproduced in this unit.
cTSWinProcLivePanel::cTSWinProcLivePanel() {}

bool cTSWinProcLivePanel::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x77d98e47:
            *out = static_cast<cITSWinProcLivePanel*>(this);
            break;
        default:
            return cTSWinProcLivePanelBase::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

// Not matching yet
bool cTSWinProcLivePanel::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (IsWindowEnabled(GetWin())) {
        switch (message.mType) {
            case 0x7ab56431:
                UpdateSimTemperature(false, false);
                return true;
            case 0x4c4f2887:
                onTimeChanged(true, false);
                return true;
            case 0x326eea86:
                UpdateInfluenceBar(true, false);
                return true;
            case 0x2d1bd953:
                onTimeChanged(false, true);
                return true;
            case 0x0e938f4a:
                onMoodChanged(false, true);
                return true;
            case 0xd41607e6:
                UpdateRewardsButton(true);
                return true;
            case 0xcda61347:
                UpdateWFPanel(false);
                onMoodChanged(false, true);
                return true;
            case 0x8fce6d62:
            case 0x8fce6d68:
            case 0x8fce6d6e:
            case 0x8fce6d74: {
                if (GetNeighborhoodSystem()) {
                    cITSFamily* family = GetNeighborhoodSystem()->GetActiveFamily();
                    if (family) {
                        cITSPerson* person = family->GetSelectedPerson();
                        if (person && static_cast<long>(message.mData1) == person->GetObjectID()) {
                            if (message.mType == 0x8fce6d62 || message.mType == 0x8fce6d68 ||
                                message.mType == 0x8fce6d6e) {
                                UpdateWFPanel(false);
                                onMoodChanged(false, true);
                            } else if (message.mType == 0x8fce6d74) {
                                if (mWantsAndFears && mWantsAndFears->IsReady()) {
                                    Sub05();
                                    uint32 count = GetAspirationCount();
                                    if (mbWFPanel) {
                                        if (count > 4) {
                                            if (!mRewardsState) {
                                                mRewardsState = 1;
                                                mRewardsButton->SetStyle(8, false);
                                                mRewardsButton->Start();
                                                mRewardsButton->AsIGZWin()->SetVisible(true);
                                            }
                                        } else if (mRewardsState > 0) {
                                            mRewardsState = 0;
                                            if (mRewardsButton && mRewardsButton->AsIGZWin()->IsVisible()) {
                                                mRewardsButton->Stop();
                                                mRewardsButton->AsIGZWin()->HideWindow();
                                                mWantsAndFears->Update();
                                                if (mAspirationWindow && mRewardsWindow && mScoreWindow) {
                                                    mAspirationWindow->SetVisible(true);
                                                    mRewardsWindow->HideWindow();
                                                    mScoreWindow->SetVisible(true);
                                                }
                                            }
                                        }
                                    } else {
                                        mRewardsState = count > 4 ? 4 : 0;
                                    }
                                }
                            }
                        }
                    }
                }
                return true;
            }
        }
    }
    return cTSWinProcLivePanelBase::DoWinProcMessage(window, message);
}

bool cTSWinProcLivePanel::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
        case 0x2c6b2ef8:
            if (mCurSubPanel != -1) {
                cIGZWin* panel = GetCurWindow();
                if (mTabWindow && panel) {
                    mTabWindow->SetWidth(panel->GetWidth());
                    mTabWindow->SetHeight(panel->GetHeight());
                    cIGZWin* live = GetWin();
                    mTabWindow->Move(mTabWindow->GetLeft(), live->GetHeight() - mTabWindow->GetHeight());
                    panel->Move(0, 0);
                }
                // The original assumes an active panel always has a tab window.
                GetWin()->SetWidth(mTabWindow->GetRight());
            }
            return true;
        case 0x287259f6:
            return onBtnClickedID(window, message);
        case 0x2000:
            switch (message.mData2) {
                case 0x49064809:
                case 0x4906480a:
                    HideSimPopup();
                    break;
                case 0xcc0001:
                    HideMoodPopup();
                    break;
                case 0xbb0001:
                    HideInfluencePopup();
                    break;
                case 0xaa0001:
                    HideAspirationPopup();
                    break;
            }
            return true;
        case 0x1000:
            switch (message.mData2) {
                case 0x49064809:
                case 0x4906480a:
                    ShowSimPopup();
                    break;
                case 0xcc0001:
                    ShowMoodPopup();
                    break;
                case 0xbb0001:
                    ShowInfluencePopup();
                    break;
                case 0xaa0001:
                    ShowAspirationPopup();
                    break;
            }
            return true;
    }
    return false;
}

bool cTSWinProcLivePanel::onTick(cIGZWin* window) {
    cTSWinProcLivePanelBase::onTick(window);
    UpdateTick0();
    UpdateTick1();
    UpdateTick2();
    return true;
}

// Not matching yet
void cTSWinProcLivePanel::SelectSubPanel(long index, bool show) {
    if (mCurSubPanel != index) {
        if (mCurSubPanel == -1) {
            if (GetSound()) GetSound()->Play(1, kPanelOpenSound, 0, 0, 0);
        } else if (index == -1) {
            if (GetSound()) GetSound()->Play(1, kPanelCloseSound, 0, 0, 0);
        }
    }
    mbUnknown70 = false;
    cTSWinProcLivePanelBase::SelectSubPanel(index, show);
    if (GetSimulatorMode()) {
        if (mCurSubPanel == 4) {
            if (GetSimulatorMode()->GetMode() != 0xb) GetSimulatorMode()->SetMode(0xb, 0);
        } else {
            if (GetSimulatorMode()->GetMode() == 0xb) GetSimulatorMode()->SetMode(2, 0);
        }
    }
    for (int i = 0; i <= 5; i++) {
        uint32 id = GetSubPanelButtonID(i);
        bool selected = mCurSubPanel == i;
        if (mButtonWindow) SetButtonEnabled(mButtonWindow, id, selected);
        if (mButtonWindow2) SetButtonEnabled(mButtonWindow2, id, selected);
    }
    UpdateThumbnailButton(GetWin(), 0xa94e97ea, mCurSubPanel != -1, 0);
    if (mTabWindow) {
        for (int i = 0; i <= 5; i++) {
            if (GetSubPanel(i).second) GetSubPanel(i).second->SetActive(mCurSubPanel == i);
            UpdateThumbnailButton(mTabWindow, GetSubPanelTabID(i), mCurSubPanel == i, 0);
        }
    }
    cIGZWin* panel = GetCurWindow();
    if (mTabWindow && panel) {
        mTabWindow->SetWidth(panel->GetWidth());
        mTabWindow->SetHeight(panel->GetHeight());
        panel->Move(0, 0);
    }
    cITSWinProcUCPSubPanel* current = GetCurSubPanel();
    if (current) current->Refresh();
    UpdateSimTemperature(true, false);
    if (mbSmallScreen && mCurSubPanel != -1) {
        SelectWantsAndFearsSubPanel(false);
    } else if (show) {
        Sub05();
    }
}

bool cTSWinProcLivePanel::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    uint32 button = message.mData2;
    switch (button) {
        case 0x49064809:
        case 0x4906480a:
            SelectSubPanel(mCurSubPanel == 0 ? -1 : 0, true);
            return true;
        case 0xcd8b8b11:
        case 0xcd8b8b12:
        case 0xcd8b8b13:
        case 0xcd8b8b14:
        case 0xcd8b8b15:
        case 0xcd8b8b16:
        case 0xcd8b8b17:
        case 0xcd8b8b18:
            if (IsFeatureEnabled(0x11) && GetNeighborhoodSystem()->IsInfluenceEnabled()) {
                if (GetNeighborhoodSystem()) {
                    cITSFamily* family = GetNeighborhoodSystem()->GetActiveFamily();
                    if (family) {
                        cITSPerson* person = family->GetSelectedPerson();
                        if (person) {
                            cITSInfluenceSystem* influence = GetNeighborhoodSystem()->GetInfluenceSystem();
                            if (influence) {
                                uint32 id = static_cast<uint16>(person->GetObjectID());
                                if (IsFeatureEnabled(0x10)) influence->ShowInfluence(id);
                                influence->ShowDialog(id, 0);
                            }
                        }
                    }
                }
            } else {
                SelectWantsAndFearsSubPanel(!mbWFPanel);
            }
            return true;
        case 0xbb0001:
        case 0xcc0001:
            SelectWantsAndFearsSubPanel(!mbWFPanel);
            return true;
        default:
            for (int i = 0; i <= 5; i++) {
                if (GetSubPanelButtonID(i) == button) {
                    SelectSubPanel(mCurSubPanel == i ? -1 : i, true);
                    return true;
                }
            }
            return cTSWinProcLivePanelBase::onBtnClickedID(window, message);
    }
}

bool cTSWinProcLivePanel::onSelPersonChanged() {
    cTSWinProcLivePanelBase::onSelPersonChanged();
    if (mPerson && mPerson->GetSimObject()->GetPersonData()) {
        if (mWantsAndFears) {
            cRefLocal<cITSSubDisplaySim> display;
            if (mWantsAndFears->QueryInterface(0x4d8fb504, reinterpret_cast<void**>(&display.mPtr))) {
                display->SetSim(mPerson ? mPerson->GetObjectID() : 0);
            }
        }
        if (GetAspirationCount() > 4) {
            mRewardsState = 4;
        } else {
            mRewardsState = 0;
        }
        if (mWantsAndFears && mWantsAndFears->IsReady()) {
            if (mRewardsState > 1) {
                HideControl(mAspirationWindow);
                HideControl(mScoreWindow);
                ShowControl(mRewardsWindow);
            } else {
                ShowControl(mAspirationWindow);
                ShowControl(mScoreWindow);
                HideControl(mRewardsWindow);
            }
        }
        if (mRewardsButton) {
            mRewardsButton->Stop();
            mRewardsButton->AsIGZWin()->HideWindow();
        }
    } else if (mWantsAndFears) {
        cRefLocal<cITSSubDisplaySim> display;
        if (mWantsAndFears->QueryInterface(0x4d8fb504, reinterpret_cast<void**>(&display.mPtr))) {
            display->SetSim(0);
        }
    }
    UpdateWFPanel(true);
    onMoodChanged(true, false);
    UpdateSimTemperature(true, false);
    onTimeChanged(true, false);
    onSpeedChanged();
    HideInfluencePopup();
    HideMoodPopup();
    HideAspirationPopup();
    EnableRewardsMode(mbRewardsMode);
    UpdateAgeState();
    mAgeGroup = mPerson->GetValue(0xd8, 1);
    UpdateRewardsButton(false);
    return true;
}

void cTSWinProcLivePanel::Configure() {
    mbSmallScreen = false;
    if (GetGZMessageSink() && GetGZMessageSink()->GetMainWindow() &&
        GetGZMessageSink()->GetMainWindow()->GetWidth() < 0x400) {
        mbSmallScreen = true;
    }
}

void cTSWinProcLivePanel::Refresh() {
    onSelPersonChanged();
    SelectSubPanel(mCurSubPanel, false);
    SelectWantsAndFearsSubPanel(mbWFPanel);
}

void cTSWinProcLivePanel::OnVisibilityChanged(bool visible) {
    cTSWinProcLivePanelBase::OnVisibilityChanged(visible);
    if (!visible && mCurSubPanel == 4) SelectSubPanel(-1, true);
}

void cTSWinProcLivePanel::Collapse() {
    if (mbUnknown70) {
        SelectSubPanel(mLastSubPanel, false);
        SelectWantsAndFearsSubPanel(mbSavedWFPanel);
        mbUnknown70 = false;
        if (mLastSubPanel == -1 && mbSavedWFPanel) {
            if (GetSound()) GetSound()->Play(1, kPanelOpenSound, 0, 0, 0);
        }
    } else {
        mbSavedWFPanel = mbWFPanel;
        CacheCurSubPanelIdx();
        SelectSubPanel(-1, false);
        SelectWantsAndFearsSubPanel(false);
        mbUnknown70 = true;
        if (mLastSubPanel == -1 && mbSavedWFPanel) {
            if (GetSound()) GetSound()->Play(1, kPanelCloseSound, 0, 0, 0);
        }
    }
}

void cTSWinProcLivePanel::EnableRewardsMode(bool enable) {
    mbRewardsMode = enable;
    if (mPerson && GetSubPanel(4).second) {
        cRefLocal<cITSRewardsSubPanel> rewards;
        if (GetSubPanel(4).second->QueryInterface(0xd98cf28, rewards.AsPPVoid())) {
            rewards->SetRewardsMode(enable);
        }
    }
}

void cTSWinProcLivePanel::ShowPetBackground(bool show) {
    mbPetBackground = show;
    if (mPetBackground) mPetBackground->SetFlag(1, show);
    if (mNormalBackground) mNormalBackground->SetFlag(1, !mbPetBackground);
}

void cTSWinProcLivePanel::ShowInfluencePopup() {
    if (!GetWin()) return;
    if (!mInfluencePopup) {
        mInfluencePopup = new cTSWinProcAspirationScorePopup(0);
        if (mInfluencePopup && !mInfluencePopup->AsPopup()->Load()) mInfluencePopup = 0;
    }
    if (!mInfluencePopup) return;
    cIGZWin* window = GetWin()->FindChild(0xcd8b8b20);
    if (window) {
        int left = window->GetScreenArea().mLeft;
        int bottom = window->GetScreenArea().mBottom;
        int width = window->GetWidth();
        mInfluencePopup->AsPopup()->SetPosition(left, bottom, width);
    }
    window = GetWin()->FindChild(0xbb0001);
    if (window) mInfluencePopup->AsPopup()->SetTargetArea(window->GetScreenArea());
    mInfluencePopup->AsPopup()->SetOwner(GetWin());
    int offset = 0;
    if (mRewardsWindow && mRewardsWindow->IsVisible()) {
        offset = mAspirationWindow->GetTop() - mRewardsWindow->GetTop();
    }
    mInfluencePopup->AsPopup()->SetOffset(offset);
    if (window) {
        mInfluencePopup->AsPopup()->ShowDelayed(window, 500);
    } else {
        mInfluencePopup->AsPopup()->Show();
    }
}

void cTSWinProcLivePanel::ShowMoodPopup() {
    if (!GetWin()) return;
    if (!mMoodPopup) {
        mMoodPopup = new cTSWinProcInfluenceScorePopup(0);
        if (mMoodPopup && !mMoodPopup->AsPopup()->Load()) mMoodPopup = 0;
    }
    if (!mMoodPopup) return;
    cIGZWin* window = GetWin()->FindChild(0x8e9b1ab7);
    if (window) {
        int left = window->GetScreenArea().mLeft;
        int bottom = window->GetScreenArea().mBottom;
        int width = window->GetWidth();
        mMoodPopup->AsPopup()->SetPosition(left, bottom, width);
    }
    window = GetWin()->FindChild(0xcc0001);
    if (window) mMoodPopup->AsPopup()->SetTargetArea(window->GetScreenArea());
    mMoodPopup->AsPopup()->SetOwner(GetWin());
    int offset = 0;
    if (mRewardsWindow && mRewardsWindow->IsVisible()) {
        offset = mAspirationWindow->GetTop() - mRewardsWindow->GetTop();
    }
    mMoodPopup->AsPopup()->SetOffset(offset);
    if (window) {
        mMoodPopup->AsPopup()->ShowDelayed(window, 500);
    } else {
        mMoodPopup->AsPopup()->Show();
    }
}

void cTSWinProcLivePanel::ShowAspirationPopup() {
    if (!GetWin()) return;
    if (!mAspirationPopup) {
        mAspirationPopup = new cTSWinProcLTAScorePopup(0);
        if (mAspirationPopup && !mAspirationPopup->AsPopup()->Load()) mAspirationPopup = 0;
    }
    if (!mAspirationPopup) return;
    cIGZWin* window = GetWin()->FindChild(0x8e9b1ab8);
    if (window) {
        int left = window->GetScreenArea().mLeft;
        int bottom = window->GetScreenArea().mBottom;
        int width = window->GetWidth();
        mAspirationPopup->AsPopup()->SetPosition(left, bottom, width);
    }
    window = GetWin()->FindChild(0xaa0001);
    if (window) mAspirationPopup->AsPopup()->SetTargetArea(window->GetScreenArea());
    mAspirationPopup->AsPopup()->SetOwner(GetWin());
    int offset = 0;
    if (mRewardsWindow && mRewardsWindow->IsVisible()) {
        offset = mAspirationWindow->GetTop() - mRewardsWindow->GetTop();
    }
    mAspirationPopup->AsPopup()->SetOffset(offset);
    if (window) {
        mAspirationPopup->AsPopup()->ShowDelayed(window, 500);
    } else {
        mAspirationPopup->AsPopup()->Show();
    }
}

void cTSWinProcLivePanel::HideAspirationPopup() {
    if (mAspirationPopup) mAspirationPopup->AsPopup()->Hide();
}

void cTSWinProcLivePanel::HideInfluencePopup() {
    if (mInfluencePopup) mInfluencePopup->AsPopup()->Hide();
}

void cTSWinProcLivePanel::HideMoodPopup() {
    if (mMoodPopup) mMoodPopup->AsPopup()->Hide();
}

void cTSWinProcLivePanel::HideSimPopup() {
    if (mSimPopup) mSimPopup->AsPopup()->Hide();
}

cIGZWin* cTSWinProcLivePanel::ShownLeftEnd() {  // guess
    cIGZWin** window = mbPetBackground ? &mPetBackground : &mNormalBackground;
    return *window;
}

uint32 cTSWinProcLivePanel::GetSubPanelButtonID(long index) {
    switch (index) {
    case 0: return 0xd8ab291;
    case 1: return 0x17defbf5;
    case 2: return 0x57defbf4;
    case 3: return 0x47defbf2;
    case 4: return 0x8b85ba4e;
    case 5: return 0x8b85badd;
    }
    return 0;
}

uint32 cTSWinProcLivePanel::GetSubPanelClassId(long index) {  // guess
    switch (index) {
    case 0: return 0x47e17d13;
    case 1: return 0x47e17d0e;
    case 2: return 0x77e17d08;
    case 3: return 0x0da73b79;
    case 4: return 0x0d98cf24;
    case 5: return 0xb534225f;
    }
    return 0;
}

uint32 cTSWinProcLivePanel::GetSubPanelWindowId(long index) {  // guess
    switch (index) {
    case 0: return 0x49064905;
    case 1: return 0x49065002;
    case 2: return 0x49065003;
    case 3: return 0x49064820;
    case 4: return 0x49064800;
    case 5: return 0xc11f0009;
    }
    return 0;
}

void cTSWinProcLivePanel::ShowWantsFrame(bool show) {  // guess
    if (mWantsAndFears) {
        if (show) {
            if (mRewardsState > 0) {
                mRewardsState = 4;
                HideControl(mAspirationWindow);
                HideControl(mScoreWindow);
                ShowControl(mRewardsWindow);
            } else {
                ShowControl(mAspirationWindow);
                ShowControl(mScoreWindow);
                HideControl(mRewardsWindow);
            }
        } else {
            if (mRewardsState > 0) {
                mRewardsState = 4;
            }
            HideControl(mAspirationWindow);
            HideControl(mScoreWindow);
            HideControl(mRewardsWindow);
        }
        if (mRewardsButton) {
            mRewardsButton->Stop();
            mRewardsButton->AsIGZWin()->HideWindow();
        }
    }
}

// Not matching yet
void cTSWinProcLivePanel::SelectWantsAndFearsSubPanel(bool select) {  // guess
    if (mbWFPanel != select) {
        if (!mbWFPanel) {
            if (GetSound()) GetSound()->Play(1, kPanelOpenSound, 0, 0, 0);
        } else if (!select) {
            // The game checks select again here even though a bool can only be 0 or 1.
            if (GetSound()) GetSound()->Play(1, kPanelCloseSound, 0, 0, 0);
        }
    }
    if (mbWFPanel != select) mbUnknown70 = false;
    bool smallScreen = mbSmallScreen;
    mbWFPanel = select;
    if (select) {
        if (smallScreen) SelectSubPanel(-1, false);
        // The game doesn't check mWantsAndFears for null here either.
        mWantsAndFears->Update();
    }
    for (int i = 0; i <= 5; i++) {
        if (GetSubPanel(i).second) GetSubPanel(i).second->Sub10(mbWFPanel);
    }
    UpdateSimTemperature(true, false);
    Sub05();
    ShowWantsFrame(select);
}

// Not matching yet
bool cTSWinProcLivePanel::UpdateRewardsButton(bool show) {  // guess
    // The game returns a bool: false when there is no person, true otherwise.
    if (!mPerson) return false;
    // The game compares the lifetime score against 30000 (0x7530).
    short value = mPerson->GetValue(0xd8, 1);
    short ageGroup = mAgeGroup;
    bool atTop = value == 0x7530;
    if (mUnknown2d4) {
        mUnknown2d4->UpdateState(0x20, true);
        if (mUnknown2d0) {
            mUnknown2d4->SetPair(mUnknown2d0->GetSomething(), mUnknown2d0->GetSomething());
        }
        mUnknown2d4->UpdateState(1, atTop);
    }
    if (mUnknown2d0) {
        uint32 window = (int)value > (int)ageGroup ? mUnknown2e0 : mUnknown2e4;
        if (window) mUnknown2d0->SetWindow(window);
        mUnknown2d0->SetScore(value * 100 / 0x7530, 0, show);
    }
    return true;
}

uint32 cTSWinProcLivePanel::GetAspirationCount() {
    if (GetNeighborhoodSystem()) {
        cITSPerson* person = GetNeighborhoodSystem()->GetActiveFamily()->GetSelectedPerson();
        if (person) {
            cITSInfluenceSystem* influence = GetNeighborhoodSystem()->GetInfluenceSystem();
            if (influence) {
                uint32 level = 0;
                return influence->GetAspirationLevel(person->GetObjectID(), &level, 0) ? level : 4;
            }
        }
    }
    return 0;
}

void cTSWinProcLivePanel::UpdateTick2() {
    if (!mRankWindow) {
        GetWin()->GetChildAs(0x7235f4c8, 0x22ba0121, mRankWindow.AsPPVoid());
        mRank = -1;
    }
    if (!mPerson) return;
    short rank = mPerson->GetRank();
    if (rank == mRank) return;
    uint32 ids[] = {0xc0a0, 0xc0a1, 0xc0a4, 0xc0a3, 0xc0a2};
    for (int i = 0; i < 5; ++i) {
        if (ids[i]) {
            // The original assumes the rank window lookup succeeded.
            cIGZWin* child = mRankWindow->GetChildByID(ids[i]);
            if (child) child->SetVisible(i == rank);
        }
    }
    mRank = rank;
}

cITSWinProcLivePanel* CreateTSWinProcLivePanel() {  // guess
    return new cTSWinProcLivePanel;
}
