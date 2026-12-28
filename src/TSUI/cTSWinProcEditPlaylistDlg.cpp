// cTSWinProcEditCustomPlaylistDialog: the dialog for choosing the tracks of a custom playlist.
#include <list>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

template <class T>
class cRZAllocator {  // guess
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count);
    void deallocate(T* ptr, size_t count);
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

class cIGZWin;
class cRZWinProc4;

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cRZColor {  // guess
public:
    // Not matching yet
    cRZColor() : mValue(0xff000000) {}  // guess
    // Not matching yet
    cRZColor(const cRZColor& other) : mValue(other.mValue) {}  // guess
    uint32 mValue;  // guess
};

template <>
class cRZAutoRefCount<cIGZString> {  // guess
public:
    // Not matching yet
    cRZAutoRefCount() : mPtr(0) {}
    // Not matching yet
    explicit cRZAutoRefCount(cIGZString* other) : mPtr(other) {
        if (mPtr) mPtr->AddRef();
    }
    // Not matching yet
    ~cRZAutoRefCount() {
        if (mPtr) mPtr->Release();
    }
    cRZAutoRefCount& operator=(cIGZString* other);
    // Not matching yet
    cRZAutoRefCount& operator=(const cRZAutoRefCount& other) {
        if (&other != this) operator=(other.mPtr);
        return *this;
    }
    // Not matching yet
    cIGZString* operator->() const { return mPtr; }
    // Not matching yet
    operator cIGZString*() const { return mPtr; }
    // Not matching yet
    cIGZString** AsPPObj() { return &mPtr; }
    cIGZString* mPtr;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void ZWin03();
    virtual void ZWin04();
    virtual void ZWin05();
    virtual void ZWin06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
    virtual void ZWin08();
    virtual void ZWin09();
    virtual void ZWin10();
    virtual cIGZWin* GetParent();  // guess
    virtual void ZWin12();
    virtual void ZWin13();
    virtual void ZWin14();
    virtual void ZWin15();
    virtual void ZWin16();
    virtual void ZWin17();
    virtual void ZWin18();
    virtual void ZWin19();
    virtual void MoveToFront(cIGZWin* child);  // guess
    virtual void ZWin21();
    virtual void ZWin22();
    virtual void ZWin23();
    virtual void ZWin24();
    virtual void ZWin25();
    virtual void ZWin26();
    virtual void ZWin27();
    virtual void ZWin28();
    virtual void ZWin29();
    virtual void ZWin30();
    virtual void ZWin31();
    virtual void ZWin32();
    virtual void ZWin33();
    virtual void ZWin34();
    virtual void ZWin35();
    virtual void ZWin36();
    virtual void ZWin37();
    virtual void ZWin38();
    virtual void ZWin39();
    virtual void ZWin40();
    virtual void ZWin41();
    virtual void ZWin42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void ZWin44();
    virtual bool GetChildInterfaceRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void ZWin46();
    virtual void ZWin47();
    virtual void ZWin48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetLeft();  // guess
    virtual int GetTop();  // guess
    virtual int GetRight();  // guess
    virtual void ZWin54();
    virtual void ZWin55();
    virtual void ZWin56();
    virtual void ZWin57();
    virtual void ZWin58();
    virtual void ZWin59();
    virtual void ZWin60();
    virtual void ZWin61();
    virtual void ZWin62();
    virtual void ZWin63();
    virtual void ZWin64();
    virtual void ZWin65();
    virtual void MoveTo(int x, int y);  // guess
    virtual void ZWin67();
    virtual void ZWin68();
    virtual void ZWin69();
    virtual void ZWin70();
    virtual void ZWin71();
    virtual void ZWin72();
    virtual void ZWin73();
    virtual void ZWin74();
    virtual void ZWin75();
    virtual void ZWin76();
    virtual void ZWin77();
    virtual void ZWin78();
    virtual void ZWin79();
    virtual void ZWin80();
    virtual void ZWin81();
    virtual void ZWin82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void ZWin84(uint32 visible);
    virtual void Hide();  // guess
    virtual void ZWin86();
    virtual void ZWin87();
    virtual void ZWin88();
    virtual cIGZString* GetCaption();  // guess
};

class cIGZDialogWindow : public cIGZUnknown {  // guess
public:
    virtual void Window03();
    virtual void Window04();
    virtual void Window05();
    virtual void Window06();
    virtual void Window07();
    virtual cIGZWin* GetWindow(int index);  // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Button04();
    virtual void Button05();
    virtual void Button06();
    virtual void Button07();
    virtual void Button08();
    virtual void SetOnState(bool state);  // guess
};

class cIListBox : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void List04(uint32 value);  // guess
    virtual void List05(uint32 value);  // guess
    virtual void List06(cIGZUnknown* font);  // guess
    virtual void List07(uint32 value);  // guess
    virtual void List08();
    virtual void List09();
    virtual void List10();
    virtual void List11();
    virtual uint32 List12();  // guess
    virtual void SetColumnWidth(int width);  // guess
    virtual void List14();
    virtual void List15();
    virtual void List16();
    virtual void List17();
    virtual void List18();
    virtual uint32 GetCount();  // guess
    virtual void List20();
    virtual void List21();
    virtual void AddTextRow(const cIGZString* name, const cIGZString* other, int a, uint32 row);  // guess
    virtual void List23();
    virtual void List24();
    virtual void AddTextCell(uint32 row, const cIGZString* name, const cIGZString* other, int a);  // guess
    virtual void ClearRows(bool clear);  // guess
    virtual void List27();
    virtual void List28();
    virtual void List29();
    virtual void List30();
    virtual void List31();
    virtual void List32();
    virtual void List33();
    virtual void List34();
    virtual void List35();
    virtual void List36();
    virtual void List37();
    virtual void List38();
    virtual void List39();
    virtual void List40();
    virtual void SelectRow(int row, bool a, bool b, bool c);  // guess
    virtual void List42();
    virtual int GetCurSel();  // guess
    virtual void List44();
    virtual void List45();
    virtual void List46();
    virtual void List47();
    virtual void List48(cRZColor color, bool enabled);  // guess
    virtual void List49();
    virtual void List50();
    virtual void List51();
    virtual void List52(uint32 a, uint32 b, cIGZUnknown* arrows, cIGZUnknown* container, cIGZUnknown* thumb, uint32 flags);  // guess
};

class cITSWinFactory : public cIGZUnknown {  // guess
public:
    virtual void Factory03();
    virtual void Factory04();
    virtual cIGZUnknown* GetFont(int id);  // guess
};

class cServiceRef {  // guess
public:
    void Release();
};

class cWinFactoryRef : public cServiceRef {  // guess
public:
    cWinFactoryRef();
    ~cWinFactoryRef();
    cITSWinFactory* operator->() const { return mPtr; }
    operator cITSWinFactory*() const { return mPtr; }
    cITSWinFactory* mPtr;
};

class cIGZWinTextEdit : public cIGZUnknown {  // guess
public:
    virtual void Edit03();
    virtual void Edit04();
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Edit06();
    virtual void Edit07();
    virtual void Edit08();
    virtual void Edit09();
    virtual void Edit10();
    virtual void Edit11();
    virtual void Edit12();
    virtual void Edit13();
    virtual void Edit14();
    virtual void Edit15();
    virtual void Edit16();
    virtual void Edit17();
    virtual void Edit18();
    virtual void Edit19();
    virtual void Edit20();
    virtual void Edit21();
    virtual void Edit22();
    virtual void Edit23();
    virtual void Edit24();
    virtual void Edit25();
    virtual void Edit26();
    virtual void Edit27();
    virtual void Edit28();
    virtual void Edit29();
    virtual void Edit30();
    virtual void Edit31();
    virtual void Edit32();
    virtual void Edit33();
    virtual void Edit34();
    virtual void Edit35();
    virtual void Edit36();
    virtual void Edit37();
    virtual void Edit38();
    virtual void Edit39();
    virtual void Edit40();
    virtual void Edit41();
    virtual void Edit42();
    virtual void Edit43();
    virtual void Edit44();
    virtual void Edit45();
    virtual void Edit46();
    virtual void Edit47();
    virtual void Edit48();
    virtual uint32 GetLength();  // guess
    virtual void SetText(cIGZString* text, int flags);  // guess
    virtual void Edit51();
    virtual void Edit52();
    virtual void Edit53();
    virtual void Edit54();
    virtual void Edit55();
    virtual void Edit56();
    virtual void Edit57();
    virtual void Edit58();
    virtual void Edit59();
    virtual void Edit60();
    virtual void Edit61();
    virtual void Edit62();
    virtual void Edit63();
    virtual void Edit64();
    virtual void Edit65();
    virtual void Edit66();
    virtual void Edit67();
    virtual void Edit68();
    virtual void Edit69();
    virtual void Edit70();
    virtual void Edit71();
    virtual void Edit72();
    virtual void Edit73();
    virtual void Edit74();
    virtual void Edit75();
    virtual void Edit76();
    virtual void Edit77();
    virtual void Edit78();
    virtual void Edit79();
    virtual void Edit80();
    virtual void SetSelection(int start, int end);  // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual cIGZUnknown* Mgr03();  // guess
    virtual void Mgr04();
    virtual void Mgr05();
    virtual void Mgr06();
    virtual void Mgr07();
    virtual void Mgr08();
    virtual void Mgr09();
    virtual void Mgr10();
    virtual void Mgr11();
    virtual void Mgr12();
    virtual void Mgr13();
    virtual void Mgr14();
    virtual void Mgr15();
    virtual void Mgr16();
    virtual void Mgr17();
    virtual void Mgr18();
    virtual void Mgr19();
    virtual void Mgr20();
    virtual void Mgr21();
    virtual void Mgr22();
    virtual void Mgr23();
    virtual void Mgr24();
    virtual void Mgr25();
    virtual void Mgr26();
    virtual void Mgr27();
    virtual void Mgr28();
    virtual void Mgr29();
    virtual void Mgr30();
    virtual void Mgr31();
    virtual void Mgr32();
    virtual void Mgr33();
    virtual void Mgr34();
    virtual void Mgr35();
    virtual void Mgr36();
    virtual void Mgr37();
    virtual void SetFocus(cIGZWin* window);  // guess
    virtual void Mgr39();
    virtual void Mgr40();
    virtual void Mgr41();
    virtual void Mgr42(cIGZWin* window);  // guess
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    cIGZWinMgr* mPtr;
};

class cITSMusicPlayer : public cIGZUnknown {  // guess
public:
    virtual void Music03();
    virtual void Music04();
    virtual void Music05();
    virtual void Music06();
    virtual void Music07();
    virtual void Music08();
    virtual void Music09();
    virtual void Music10();
    virtual void Music11();
    virtual void Music12();
    virtual void Music13();
    virtual void Music14();
    virtual void Music15();
    virtual void Music16();
    virtual void Music17();
    virtual void Music18();
    virtual void Music19();
    virtual void Music20();
    virtual void Music21();
    virtual void Music22();
    virtual void Music23();
    virtual void Music24();
    virtual void PlayTrack(uint32 group, uint32 instance, uint32 id, int start, int channel, int flags);  // guess
    virtual void Music26();
    virtual void StopTrack(uint32 id, bool fade);  // guess
    virtual void Music28();
    virtual void Music29();
    virtual void Music30();
    virtual void Music31();
    virtual void Music32();
    virtual void Music33();
    virtual void Music34();
    virtual void Music35();
    virtual void Music36();
    virtual void Music37();
    virtual void Music38();
    virtual void Music39();
    virtual void Music40();
    virtual void Music41();
    virtual void Music42();
    virtual void Music43();
    virtual void Music44();
    virtual void Music45();
    virtual void Music46();
    virtual void Music47();
    virtual void Music48();
    virtual void Music49();
    virtual void Music50();
    virtual void SetGroupEnabled(int group, bool enabled);  // guess
};

class cITSProperty {  // guess
public:
    virtual ~cITSProperty() {}
};

class cVariantBool : public cITSProperty {  // guess
public:
    cVariantBool(bool value) : mValue(value) {}
    virtual ~cVariantBool() {}
    bool mValue;  // guess
};

class cRZSettingKey {  // guess
public:
    cRZSettingKey(const char* name);
    std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > mName;  // guess
};

class cITSSettings {  // guess
public:
    virtual void Settings00();
    virtual void Settings04();
    virtual void Settings08();
    virtual void SetSetting(const cRZSettingKey& key, const cITSProperty& value);  // guess
    virtual void Settings10();
    virtual void Settings14();
    virtual void Settings18();
    virtual void Settings1c();
    virtual void Settings20();
    virtual bool GetSetting(const cRZSettingKey& key, cITSProperty& value);  // guess
};

class cSettingsRef : public cServiceRef {  // guess
public:
    cSettingsRef();
    ~cSettingsRef();
    cITSSettings* operator->() const { return mPtr; }
    cITSSettings* mPtr;
};

class cITSSongLists : public cIGZUnknown {  // guess
public:
    virtual void Songs03();
    virtual void Songs04();
    virtual void Songs05();
    virtual void Songs06();
    virtual void Songs07();
    virtual void Songs08();
    virtual void Songs09();
    virtual void Songs10();
    virtual void Songs11();
    virtual void Songs12();
    virtual void Songs13();
    virtual void Songs14();
    virtual void Songs15();
    virtual bool Songs16(cIGZString* name, uint32 low, uint32 high);  // guess
    virtual void Songs17();
    virtual void Songs18();
    virtual void Pause(float fade);  // guess
    virtual void Resume(float fade);  // guess
};

class cSongListsRef : public cServiceRef {  // guess
public:
    cSongListsRef();
    ~cSongListsRef();
    cITSSongLists* mPtr;  // guess
};

class cMusicPlayerRef : public cServiceRef {  // guess
public:
    cMusicPlayerRef();
    ~cMusicPlayerRef();
    cITSMusicPlayer* operator->() const { return mPtr; }
    operator cITSMusicPlayer*() const { return mPtr; }
    cITSMusicPlayer* mPtr;
};

class cUIParams {  // guess
public:
    cUIParams();
    ~cUIParams();
    bool Load(cIGZWin* window, uint32 id);             // guess
    int GetInt(const char* name, int defaultValue);    // guess
    void GetColor(const char* name, cRZColor& color);  // guess
    uint32 mUnknown00[9];                              // guess
};

bool GetUIResource(uint32 type, uint32 group, void** out, uint32 iid);  // guess
bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);  // guess
void ReleaseManageExtra(cIGZUnknown* object, int value);  // guess
bool DefaultTextFilter(const cRZString& name);  // guess

class cITSPlaylistTrack : public cIGZUnknown {  // guess
public:
    cRZAutoRefCount<cIGZString> mName;  // +0x04, guess
    union {
        unsigned __int64 mTrack;        // +0x08, guess
        struct {
            uint32 mTrackLow;           // +0x08, guess
            uint32 mTrackHigh;          // +0x0c, guess
        };
    };
    uint32 mRefCount;                   // +0x10, guess
};

template <>
class cRZAutoRefCount<cITSPlaylistTrack> {  // guess: counts a copied reference
public:
    // Not matching yet
    cRZAutoRefCount() : mPtr(0) {}
    // Not matching yet
    cRZAutoRefCount(cITSPlaylistTrack* other) : mPtr(other) {
        if (mPtr) mPtr->AddRef();
    }
    // Not matching yet
    cRZAutoRefCount(const cRZAutoRefCount& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    // Not matching yet
    ~cRZAutoRefCount() {
        if (mPtr) mPtr->Release();
    }
    cRZAutoRefCount& operator=(cITSPlaylistTrack* other);
    // Not matching yet
    cITSPlaylistTrack* operator->() const { return mPtr; }
    // Not matching yet
    operator cITSPlaylistTrack*() const { return mPtr; }
    // Not matching yet
    cITSPlaylistTrack** AsPPObj() { return &mPtr; }
    cITSPlaylistTrack* mPtr;
};

class cTSTrackEntry : public cIGZUnknown {  // guess
public:
    cTSTrackEntry();
    ~cTSTrackEntry();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cRZAutoRefCount<cIGZString> mName;  // +0x04, guess
    unsigned __int64 mTrack;            // +0x08, guess
    uint32 mRefCount;                   // +0x10, guess
};
extern uint32 kMaxPlaylistTracks;  // guess
extern uint32 kEditPlaylistScriptID;  // guess

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
// Not matching yet
    T* operator->() const { return mPtr; }
// Not matching yet
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cIGZMessage2 : public cIGZUnknown {};  // guess

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;  // guess
};

class cIGZWinProc : public cIGZUnknown {};  // guess

class cITSWinProcSongTrack : public cIGZUnknown {  // guess
public:
    virtual void ClearTracks();
    virtual void SetStation(unsigned __int64 station);
    virtual void SetLeft(int left);
    virtual void Refresh();
    virtual void SetActiveTrack(int index);
    virtual void SetTrackSpacingY(uint32 spacing);
    virtual void GetActiveTrack();
    virtual void SetHidePlay(bool hide);
};

class cRZWinProc4 : public cIGZWinProc {  // guess
public:
    cRZWinProc4();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08();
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
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;                      // guess
};

class cTSWinProcSongTrack : public cRZWinProc4, public cITSWinProcSongTrack {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cTSWinProcSongTrack();
    uint32 mData[27];  // guess
};

class cITSWinProcEditCustomPlaylistDialog : public cIGZUnknown {};  // guess
class cITSAudioSoundPlaylist : public cIGZUnknown {  // guess
public:
    virtual void Playlist03();
    virtual void Playlist04();
    virtual void Playlist05();
    virtual void Playlist06();
    virtual void Playlist07();
    virtual void Playlist08();
    virtual void Playlist09();
    virtual void Playlist10();
    virtual void Playlist11();
    virtual void Playlist12();
    virtual std::list<std::pair<uint32, uint32> >* GetTracks();  // guess
};

class cTSWinProcEditCustomPlaylistDialog : public cRZWinProc4,
                                           public cITSWinProcEditCustomPlaylistDialog,
                                           public cIGZMessageTarget2 {
public:
    cTSWinProcEditCustomPlaylistDialog();
    cTSWinProcEditCustomPlaylistDialog(cITSAudioSoundPlaylist* playlist, cIGZString* name);  // guess
    virtual ~cTSWinProcEditCustomPlaylistDialog() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool OnButton(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool Show(cIGZDialogWindow** dialog);                        // guess
    virtual bool DoMessage(cIGZMessage2* message);                       // guess
    virtual uint32 GetUIScriptID();                                      // guess
    bool RunModal();                                                     // guess

    static cITSWinProcEditCustomPlaylistDialog* Create();               // guess
    bool GetAndConfigureDefaultListBox(uint32 id, uint32 iid, void** out);  // guess
    bool OnListCommand(cIGZWin* window, const cGZMessage& message);         // guess
    bool IsNameValid(cIGZWinTextEdit* edit);                                // guess
    void LoadPlaylist();                                                    // guess
    void SetupControls();                                                   // guess
    void SetupButtons();                                                    // guess
    void LoadListStyle();                                                   // guess
    void LoadListFont();                                                    // guess
    void RefreshTrackList();  // guess
    void MakeSongTrack();                                                   // guess
    void UpdateTracks();                                                    // guess
    void UpdateGenres();                                                    // guess
    void UpdateSelection();                                                 // guess
    void UpdateButtons();                                                   // guess
    void UpdateAcceptButton();                                              // guess
    void OnClose();                                                         // guess
    void SavePlaylist();                                                    // guess
    void RemoveTrack();                                                     // guess
    void ImportTrack();                                                     // guess
    void AddTrack();                                                        // guess
    void AddAllTracks();                                                    // guess
    void RemoveAllTracks();                                                 // guess
    void PreviewTrack();                                                    // guess
    void OnMusicGroup();                                                    // guess
    void OnOtherKey(const cGZMessage& message);                             // guess
    void OnStationClick(const cGZMessage& message);                         // guess
    void SelectTrack(uint32 id);                                            // guess
    void SelectGenre(uint32 id);                                            // guess
    void StopPreview(int flag);                                             // guess
    void OnTrackCommand(uint32 a, uint32 b, uint32 c);                      // guess
    bool HideWindow();                                                      // guess
    void Close();                                                           // guess
    void SelectStationButton(uint32 id);                                    // guess
    void LayOutStationButtons();                                            // guess
    void ScrollStationsDown();                                              // guess
    void ScrollStationsUp();                                                // guess
    void ShowStation();                                                     // guess
    void RefillList();                                                      // guess
    void MoveTrackDown();                                                   // guess
    void MoveTrackUp();                                                     // guess
    bool OnRowSelected(cIGZWin* window, const cGZMessage& message);         // guess

    cRZAutoRefCount<cIGZWin> mWindow;          // 0x10, guess
    cWinPtr<cIGZWinButton> mAcceptButton;      // 0x14, guess
    cRZAutoRefCount<cIGZUnknown> mUnknown18;   // 0x18, guess
    cWinPtr<cIGZWinButton> mAddButton;         // 0x1c, guess
    cWinPtr<cIGZWinButton> mRemoveButton;      // 0x20, guess
    cWinPtr<cIGZWinButton> mMoveUpButton;      // 0x24, guess
    cWinPtr<cIGZWinButton> mMoveDownButton;    // 0x28, guess
    cWinPtr<cIGZWinButton> mPlayButton;        // 0x2c, guess
    cWinPtr<cIGZWinButton> mStopButton;        // 0x30, guess
    cWinPtr<cIGZWinButton> mStationsDownButton;  // 0x34, guess
    cWinPtr<cIGZWinButton> mStationsUpButton;    // 0x38, guess
    cRZAutoRefCount<cIGZUnknown> mFont;        // 0x3c, guess
    cWinPtr<cIGZUnknown> mScrollbarContainer;  // 0x40, guess
    cWinPtr<cIGZUnknown> mScrollbarArrows;     // 0x44, guess
    cWinPtr<cIGZUnknown> mScrollbarThumb;      // 0x48, guess
    cWinPtr<cIListBox> mListBox;               // 0x4c, guess
    cWinPtr<cIGZUnknown> mUnknown50;           // 0x50, guess
    cWinPtr<cIGZUnknown> mUnknown54;           // 0x54, guess
    cWinPtr<cIGZUnknown> mUnknown58;           // 0x58, guess
    cWinPtr<cIGZWinTextEdit> mNameEdit;        // 0x5c, guess
    bool mShowing;                             // 0x60, guess
    uint32 mUnknown64;                         // 0x64, guess
    cUIParams mProperties;                     // 0x68, guess
    cRZColor mColors[4];                       // 0x8c, guess
    cRZColor mSelectedRowColor;                // 0x9c, guess
    uint32 mRowHeight;                         // 0xa0, guess
    std::vector<cRZAutoRefCount<cITSPlaylistTrack> > mTracks;  // 0xa4, guess
    int mSelectedRow;                          // 0xb0, guess
    cRZAutoRefCount<cIGZUnknown> mPlaylist;    // 0xb4, guess
    cWinPtr<cIGZUnknown> mStationTemplate;     // 0xb8, guess
    cWinPtr<cIGZWinButton> mStationHeader;     // 0xbc, guess
    cRZAutoRefCount<cITSWinProcSongTrack> mSongTrack;  // 0xc0, guess
    cRZAutoRefCount<cIGZString> mName;         // 0xc4, guess
    uint32 mStationTitleCount;                 // 0xc8, guess
    uint32 mStationCount;                      // 0xcc, guess
    std::unordered_map<uint32, unsigned __int64> mStations;  // 0xd0, guess
    unsigned __int64 mFirstStation;            // 0xf0, guess
    uint32 mSelectedStation;                   // 0xf8, guess
    uint32 mFirstVisibleButton;                // 0xfc, guess
    int mScrollOffset;                         // 0x100, guess
    uint32 mTrackSpacingY;                     // 0x104, guess
    uint32 mVisibleStations;                   // 0x108, guess
    uint32 mPlayingSound;                      // 0x10c, guess
    unsigned char mPreviewActive;              // 0x110, guess
    bool mEditing;                             // 0x111, guess
};

cTSWinProcEditCustomPlaylistDialog::~cTSWinProcEditCustomPlaylistDialog() throw() {
    mWindow = 0;
}

cTSWinProcEditCustomPlaylistDialog::cTSWinProcEditCustomPlaylistDialog()
    : mShowing(false),
      mName(new cRZString) {
    mFirstStation = 0;
    mTrackSpacingY = 5;
    mPlayingSound = 0;
    mPreviewActive = 0;
    mEditing = false;
}

cTSWinProcEditCustomPlaylistDialog::cTSWinProcEditCustomPlaylistDialog(
    cITSAudioSoundPlaylist* playlist, cIGZString* name)
    : mShowing(false) {
    mFirstStation = 0;
    mTrackSpacingY = 5;
    mPlayingSound = 0;
    mPreviewActive = 0;
    mPlaylist = playlist;
    mName = name;
    mEditing = true;
}

cTSTrackEntry::cTSTrackEntry()
    : mName(new cRZString) {
    mTrack = 0;
}

bool cTSWinProcEditCustomPlaylistDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xb3c6a7d7) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcEditCustomPlaylistDialog*>(this);
    AddRef();
    return true;
}

void cTSWinProcEditCustomPlaylistDialog::SetupButtons() {
    mWindow->GetChildAs(0x2000, 0x8810, mAddButton.AsPPVoid());
    mWindow->GetChildAs(0xec80057a, 0x8810, mRemoveButton.AsPPVoid());
    mWindow->GetChildInterfaceRecursive(0x2aa, 0x8810, mStationsUpButton.AsPPVoid());
    mWindow->GetChildInterfaceRecursive(0x2bb, 0x8810, mStationsDownButton.AsPPVoid());
    mWindow->GetChildInterfaceRecursive(0x201, 0x8810, mStationTemplate.AsPPVoid());
    mWindow->GetChildInterfaceRecursive(0x999, 0x8810, mStationHeader.AsPPVoid());
    mWindow->GetChildInterfaceRecursive(0x2002, 0x231a1c57, mNameEdit.AsPPVoid());
    mWindow->GetChildInterfaceRecursive(0x2ff, 0x8810, mMoveUpButton.AsPPVoid());
    mWindow->GetChildInterfaceRecursive(0x2ee, 0x8810, mMoveDownButton.AsPPVoid());
    mWindow->GetChildInterfaceRecursive(0x2cc, 0x8810, mPlayButton.AsPPVoid());
    mWindow->GetChildInterfaceRecursive(0x2dd, 0x8810, mStopButton.AsPPVoid());
    mWindow->GetChildInterfaceRecursive(0xa6002, 0x8810, mAcceptButton.AsPPVoid());
}

bool cTSWinProcEditCustomPlaylistDialog::GetAndConfigureDefaultListBox(uint32 id, uint32 iid, void** out) {
    if (mWindow) {
        cRZAutoRefCount<cIListBox> list;
        if (mWindow->GetChildInterfaceRecursive(id, 0xac17ce2e, reinterpret_cast<void**>(list.AsPPObj()))) {
            list->List06(mFont);
            list->List05(mRowHeight);
            list->List04(list->AsIGZWin()->GetHeight() / list->List12());
            list->List07(1);
            list->List52(1, 0, mScrollbarArrows, mScrollbarContainer, mScrollbarThumb, 3);
            list->List48(mSelectedRowColor, false);
            return list->QueryInterface(iid, out);
        }
    }
    return false;
}

bool cTSWinProcEditCustomPlaylistDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0x11:
        if (mNameEdit) {
            cWinMgrRef()->SetFocus(mNameEdit->AsIGZWin());
            mNameEdit->SetSelection(0, mNameEdit->GetLength());
        }
        return true;
    case 0x9b1552d8: {
        bool valid = IsNameValid(mNameEdit) != 0;
        if (mAcceptButton) mAcceptButton->AsIGZWin()->SetFlag(2, valid);
        return true;
    }
    default:
        return cRZWinProc4::DoWinProcMessage(window, message);
    }
}

bool cTSWinProcEditCustomPlaylistDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    LoadPlaylist();
    SetupControls();
    SetupButtons();
    mRemoveButton->AsIGZWin()->SetFlag(2, false);
    if (GetAndConfigureDefaultListBox(0x6000, 0xac17ce2e, mListBox.AsPPVoid())) {
        mListBox->SetColumnWidth(3);
        mListBox->SetColumnWidth(mListBox->AsIGZWin()->GetWidth() - 0x21);
        mListBox->SetColumnWidth(0xf);
        mListBox->SetColumnWidth(0xf);
    }
    UpdateTracks();
    UpdateGenres();
    UpdateSelection();
    UpdateButtons();
    if (mName && mNameEdit && !mName->IsEmpty()) mNameEdit->SetText(mName, 0);
    return true;
}

bool cTSWinProcEditCustomPlaylistDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mListBox = 0;
    mPlaylist = 0;
    mStationTemplate = 0;
    mStationHeader = 0;
    mName = 0;
    return true;
}

bool cTSWinProcEditCustomPlaylistDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    default:
        return false;
    case 0x6ced9114: {
        StopPreview(1);
        cMusicPlayerRef music;
        if (music) {
            cSettingsRef settings;
            cVariantBool enabled(false);
            {
                cRZSettingKey key("SoundMasterGroupMusicEnabled");
                settings->GetSetting(key, enabled);
            }
            if (!enabled.mValue) {
                cMusicPlayerRef player;
                {
                    cVariantBool value(true);
                    player->SetGroupEnabled(4, value.mValue);
                }
                {
                    cRZSettingKey key("SoundMasterGroupMusicEnabled");
                    cVariantBool value(true);
                    settings->SetSetting(key, value);
                }
            }
            OnTrackCommand(message.mData2, message.mData3, message.mData2);
        }
        return true;
    }
    case 0x287259f6:
        return OnButton(window, message);
    case 0x1949781a:
        return OnListCommand(window, message);
    case 0xd12745b:
        SelectTrack(message.mData2);
        return true;
    }
}

bool cTSWinProcEditCustomPlaylistDialog::OnButton(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData2) {
    case 0x2ee:
        OnClose();
        return true;
    case 0x2dd:
        mStopButton->SetOnState(false);
        SelectTrack(mPlayingSound);
        break;
    case 0x2cc:
        mPlayButton->SetOnState(false);
        ImportTrack();
        break;
    case 0x2bb:
        AddAllTracks();
        return true;
    case 0x2aa:
        RemoveAllTracks();
        return true;
    case 0x2ff:
        PreviewTrack();
        return true;
    default:
        break;
    case 0xec80057a:
        RemoveTrack();
        UpdateButtons();
        return true;
    case 0xa6002:
        OnMusicGroup();
    case 0xa6003:
        SavePlaylist();
        return true;
    case 0x2000:
        AddTrack();
        UpdateButtons();
        return true;
    }
    OnOtherKey(message);
    return false;
}

bool cTSWinProcEditCustomPlaylistDialog::Show(cIGZDialogWindow** dialog) {
    if (dialog && LoadWindow(kEditPlaylistScriptID, 0, 0, reinterpret_cast<cIGZUnknown**>(dialog), 1) && *dialog) {
        cIGZWin* window = (*dialog)->GetWindow(0);
        if (window) {
            if (window->GetParent()) window->GetParent()->MoveToFront(window);
            cRZAutoRefCount<cIGZWin> win;
            if (window->QueryInterface(0x5386d516, reinterpret_cast<void**>(win.AsPPObj()))) return win->SetWinProc(this);
        }
    }
    return false;
}

uint32 cTSWinProcEditCustomPlaylistDialog::GetUIScriptID() {
    return 0xd3c6a7f8;
}

void cTSWinProcEditCustomPlaylistDialog::UpdateSelection() {
    mTracks.clear();
    cSongListsRef songLists;
    cMusicPlayerRef musicPlayer;
    if (mPlaylist && songLists.mPtr) {
        cITSAudioSoundPlaylist* playlist = static_cast<cITSAudioSoundPlaylist*>(mPlaylist.mPtr);
        std::list<std::pair<uint32, uint32> >* tracks = playlist->GetTracks();
        std::list<std::pair<uint32, uint32> >::iterator it = tracks->begin();
        while (it != tracks->end()) {
            uint32 low = it->first;
            uint32 high = it->second;
            cRZAutoRefCount<cIGZString> name(new cRZString);
            if (!songLists.mPtr->Songs16(name, it->first, it->second)) {
                ++it;
                continue;
            }
            mListBox->AddTextRow(&cRZString(), 0, 0, low);
            mListBox->AddTextCell(mListBox->GetCount() - 1, name, 0, 0);
            cRZAutoRefCount<cITSPlaylistTrack> entry = reinterpret_cast<cITSPlaylistTrack*>(new cTSTrackEntry);
            entry->mName = name;
            entry->mTrackLow = low;
            entry->mTrackHigh = high;
            mTracks.push_back(entry);
            ++it;
        }
    }
    mMoveUpButton->AsIGZWin()->SetFlag(2, false);
    mMoveDownButton->AsIGZWin()->SetFlag(2, false);
    mAddButton->AsIGZWin()->SetFlag(2, mListBox->GetCount() <= kMaxPlaylistTracks);
}

bool cTSWinProcEditCustomPlaylistDialog::DoMessage(cIGZMessage2* message) {
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (message->QueryInterface(0x65297976, reinterpret_cast<void**>(standard.AsPPObj())) && standard->GetType() == 0x8ca297e2) {
        SavePlaylist();
        return true;
    }
    return false;
}

void cTSWinProcEditCustomPlaylistDialog::SelectTrack(uint32 id) {
    if (id == mPlayingSound) {
        cMusicPlayerRef player;
        if (player) player->StopTrack(id, true);
        mPlayingSound = 0;
    }
}

void cTSWinProcEditCustomPlaylistDialog::OnTrackCommand(uint32 group, uint32 instance, uint32 id) {
    if (mPlayingSound) SelectTrack(mPlayingSound);
    mPlayingSound = id;
    cMusicPlayerRef player;
    if (player) player->PlayTrack(group, instance, id, 0, 4, 0);
}

void cTSWinProcEditCustomPlaylistDialog::StopPreview(int flag) {
    cSongListsRef lists;
    if (lists.mPtr) {
        unsigned char previewing = static_cast<unsigned char>(flag);
        if (previewing) {
            if (!mPreviewActive) lists.mPtr->Pause(0.1f);
        } else if (mPreviewActive) {
            lists.mPtr->Resume(0.0f);
            SelectTrack(mPlayingSound);
        }
        mPreviewActive = previewing;
    }
}

void cTSWinProcEditCustomPlaylistDialog::RemoveTrack() {
    if (!mListBox) return;
    mSelectedRow = mListBox->GetCurSel();
    if (mSelectedRow != -1) {
        auto track = mTracks.begin() + mSelectedRow;
        if (track != mTracks.end()) {
            mTracks.erase(track);
            RefreshTrackList();
        }
    }
    mAddButton->AsIGZWin()->SetFlag(2, mListBox->GetCount() <= kMaxPlaylistTracks);
}

void cTSWinProcEditCustomPlaylistDialog::LoadListFont() {
    cWinFactoryRef factory;
    if (factory.mPtr) {
        mFont = factory->GetFont(mProperties.GetInt("kListBoxFont", 1));
        if (!mFont) mFont = factory->GetFont(0x6c17c8f0);
    }
}

void cTSWinProcEditCustomPlaylistDialog::LoadListStyle() {
    if (!mProperties.Load(mWindow, 0xcccc)) return;
    GetUIResource(mProperties.GetInt("kListBoxScrollbarThumb", 1), 0x20732180,
                  mScrollbarThumb.AsPPVoid(), 0x499db772);
    GetUIResource(mProperties.GetInt("kListBoxScrollbarArrows", 1), 0x20732180,
                  mScrollbarArrows.AsPPVoid(), 0x499db772);
    GetUIResource(mProperties.GetInt("kListBoxScrollbarContainer", 1), 0x20732180,
                  mScrollbarContainer.AsPPVoid(), 0x499db772);
    mProperties.GetColor("kListBoxTextColorNormal", mColors[0]);
    mProperties.GetColor("kListBoxTextColorSelected", mColors[1]);
    mProperties.GetColor("kListBoxTextColorHighlited", mColors[2]);
    mProperties.GetColor("kListBoxTextColorDisabled", mColors[3]);
    mProperties.GetColor("kListBoxSelectedRowColor", mSelectedRowColor);
    mRowHeight = mProperties.GetInt("kListBoxRowHeight", 0);
}

bool cTSWinProcEditCustomPlaylistDialog::HideWindow() {
    if (mWindow) {
        mWindow->Hide();
        mShowing = false;
    }
    return true;
}

void cTSWinProcEditCustomPlaylistDialog::Close() {
    SelectTrack(mPlayingSound);
    HideWindow();
    ReleaseManageExtra(mWindow, 1);
}

void cTSWinProcEditCustomPlaylistDialog::OnStationClick(const cGZMessage& message) {
    uint32 id = message.mData2;
    if (id < 0x201 || id > 0x201 + mStationTitleCount) return;
    mSelectedStation = id - 0x201;
    SelectStationButton(id);
    ShowStation();
}

void cTSWinProcEditCustomPlaylistDialog::UpdateAcceptButton() {
    if (!mListBox) return;
    if (!mAcceptButton) return;
    mAcceptButton->AsIGZWin()->SetFlag(2, mListBox->GetCount() && IsNameValid(mNameEdit));
}

cITSWinProcEditCustomPlaylistDialog* cTSWinProcEditCustomPlaylistDialog::Create() {
    return new cTSWinProcEditCustomPlaylistDialog();
}

bool cTSWinProcEditCustomPlaylistDialog::RunModal() {
    if (mWindow && !mShowing) {
        cWinMgrRef mgr;
        if (mgr.mPtr) {
            mShowing = true;
            if (static_cast<cIGZWin*>(mgr.mPtr->Mgr03())) {
                mWindow->MoveTo((static_cast<cIGZWin*>(mgr.mPtr->Mgr03())->GetWidth() - mWindow->GetWidth()) / 2,
                                (static_cast<cIGZWin*>(mgr.mPtr->Mgr03())->GetHeight() - mWindow->GetHeight()) / 2);
            }
            mWindow->ZWin84(1);
            mWindow->ZWin28();
            mgr->Mgr42(mWindow);
        }
    }
    mShowing = false;
    return true;
}

void cTSWinProcEditCustomPlaylistDialog::ImportTrack() {
    if (!mListBox) return;
    StopPreview(1);
    cMusicPlayerRef music;
    if (music) {
        cSettingsRef settings;
        cVariantBool enabled(false);
        {
            cRZSettingKey key("SoundMasterGroupMusicEnabled");
            settings->GetSetting(key, enabled);
        }
        if (!enabled.mValue) {
            cMusicPlayerRef player;
            {
                cVariantBool value(true);
                player->SetGroupEnabled(4, value.mValue);
            }
            {
                cRZSettingKey key("SoundMasterGroupMusicEnabled");
                cVariantBool value(true);
                settings->SetSetting(key, value);
            }
        }
    }
    int row = mListBox->GetCurSel();
    if (row != -1 && row < mTracks.size()) {
        cRZAutoRefCount<cITSPlaylistTrack> track = mTracks[row];
        OnTrackCommand(track.mPtr->mTrackLow, track.mPtr->mTrackHigh, track.mPtr->mTrackLow);
    }
}

bool cTSWinProcEditCustomPlaylistDialog::IsNameValid(cIGZWinTextEdit* edit) {
    if (edit) {
        uint32 length;
        bool filtered;
        uint32 found;
        {
            cRZString name(*edit->AsIGZWin()->GetCaption());
            name.Trim();
            length = name.Strlen();
            filtered = DefaultTextFilter(name);
            found = name.Find("_", 0, true);
        }
        return found >= length ? filtered : false;
    }
    return true;
}

void cTSWinProcEditCustomPlaylistDialog::SelectStationButton(uint32 id) {
    if (!mWindow) return;
    if (mStationTitleCount == 0) return;
    for (uint32 i = 0; i < mStationTitleCount; ++i) {
        cRZAutoRefCount<cIGZWinButton> button;
        uint32 buttonId = 0x201 + i;
        if (mWindow->GetChildInterfaceRecursive(buttonId, 0x8810, reinterpret_cast<void**>(button.AsPPObj()))) {
            button->SetOnState(buttonId == id);
        }
    }
}

void cTSWinProcEditCustomPlaylistDialog::ShowStation() {
    if (!mSongTrack) return;
    mSongTrack->SetLeft(mStationHeader->AsIGZWin()->GetRight());
    mSongTrack->SetStation(mStations[mSelectedStation]);
}

void cTSWinProcEditCustomPlaylistDialog::MoveTrackDown() {
    mMoveDownButton->SetOnState(false);
    if (mSelectedRow != -1) {
        auto trackIt = mTracks.begin() + mSelectedRow;
        if (trackIt != mTracks.end()) {
            cRZAutoRefCount<cITSPlaylistTrack> track = *trackIt;
            mTracks.erase(trackIt);
            mTracks.insert(mTracks.begin() + mSelectedRow + 1, track);
        }
    }
    RefreshTrackList();
    ++mSelectedRow;
    mListBox->SelectRow(mSelectedRow, true, true, false);
}

void cTSWinProcEditCustomPlaylistDialog::MoveTrackUp() {
    mMoveUpButton->SetOnState(false);
    if (mSelectedRow != -1) {
        auto trackIt = mTracks.begin() + mSelectedRow;
        if (trackIt != mTracks.end()) {
            cRZAutoRefCount<cITSPlaylistTrack> track = *trackIt;
            mTracks.erase(trackIt);
            mTracks.insert(mTracks.begin() + mSelectedRow - 1, track);
        }
    }
    RefreshTrackList();
    --mSelectedRow;
    mListBox->SelectRow(mSelectedRow, true, true, false);
}

bool cTSWinProcEditCustomPlaylistDialog::OnRowSelected(cIGZWin* window, const cGZMessage& message) {
    if (!mListBox || message.mData2 != 0x6000) return false;
    int row = mListBox->GetCurSel();
    if (row != -1) {
        if (mRemoveButton) mRemoveButton->AsIGZWin()->SetFlag(2, true);
        mMoveUpButton->AsIGZWin()->SetFlag(2, row != 0);
        mMoveDownButton->AsIGZWin()->SetFlag(2, row != static_cast<int>(mListBox->GetCount()) - 1);
    } else {
        if (mRemoveButton) mRemoveButton->AsIGZWin()->SetFlag(2, false);
        mMoveDownButton->AsIGZWin()->SetFlag(2, false);
        mMoveUpButton->AsIGZWin()->SetFlag(2, false);
    }
    mSelectedRow = row;
    return true;
}

void cTSWinProcEditCustomPlaylistDialog::ScrollStationsDown() {
    mStationsUpButton->SetOnState(false);
    ++mSelectedStation;
    SelectStationButton(0x201 + mSelectedStation);
    ++mScrollOffset;
    LayOutStationButtons();
    mFirstVisibleButton = 0x201 + mScrollOffset;
    bool upEnabled = mScrollOffset != 0;
    mStationsUpButton->AsIGZWin()->SetFlag(2, upEnabled);
    bool downEnabled = mVisibleStations + mScrollOffset < mStationCount;
    mStationsDownButton->AsIGZWin()->SetFlag(2, downEnabled);
    ShowStation();
}

void cTSWinProcEditCustomPlaylistDialog::ScrollStationsUp() {
    mStationsUpButton->SetOnState(false);
    --mSelectedStation;
    SelectStationButton(0x201 + mSelectedStation);
    --mScrollOffset;
    LayOutStationButtons();
    mFirstVisibleButton = 0x201 + mScrollOffset;
    bool upEnabled = mScrollOffset != 0;
    mStationsUpButton->AsIGZWin()->SetFlag(2, upEnabled);
    bool downEnabled = mVisibleStations + mScrollOffset < mStationCount;
    mStationsDownButton->AsIGZWin()->SetFlag(2, downEnabled);
    ShowStation();
}

void cTSWinProcEditCustomPlaylistDialog::LayOutStationButtons() {
    if (!mWindow || mStationTitleCount == 0) return;
    int top = 0;
    int left = 0;
    int height = 0;
    cRZAutoRefCount<cIGZWinButton> firstVisible;
    if (mWindow->GetChildInterfaceRecursive(mFirstVisibleButton, 0x8810, reinterpret_cast<void**>(firstVisible.AsPPObj()))) {
        top = firstVisible->AsIGZWin()->GetTop();
        left = firstVisible->AsIGZWin()->GetLeft();
        height = firstVisible->AsIGZWin()->GetHeight();
    }
    for (uint32 i = 0; i < mStationCount; ++i) {
        cRZAutoRefCount<cIGZWinButton> button;
        int row = static_cast<int>(i) - mScrollOffset;
        if (row < 0) --row;
        if (mWindow->GetChildInterfaceRecursive(0x201 + i, 0x8810, reinterpret_cast<void**>(button.AsPPObj()))) {
            button->AsIGZWin()->MoveTo(left, row * height + top);
        }
    }
}

void cTSWinProcEditCustomPlaylistDialog::MakeSongTrack() {
    mSongTrack = new cTSWinProcSongTrack;
    if (mSongTrack) {
        mSongTrack->SetHidePlay(true);
        mSongTrack->SetTrackSpacingY(mTrackSpacingY);
        cRZAutoRefCount<cIGZWin> host;
        mWindow->GetChildInterfaceRecursive(0xcc3ba9b, 0x5386d516, reinterpret_cast<void**>(host.AsPPObj()));
        if (host) {
            cRZAutoRefCount<cIGZWinProc> procedure;
            if (mSongTrack->QueryInterface(0x22e85d8e, reinterpret_cast<void**>(procedure.AsPPObj())))
                host->SetWinProc(reinterpret_cast<cRZWinProc4*>(procedure.mPtr));
        }
    }
}

uint32 cTSTrackEntry::Release() {
    uint32 count = mRefCount - 1;
    mRefCount = count;
    if (count == 0) {
        delete this;
        return 0;
    }
    return count;
}

void cTSWinProcEditCustomPlaylistDialog::RefreshTrackList() {
    mListBox->ClearRows(true);
    auto it = mTracks.begin();
    while (it != mTracks.end()) {
        cRZAutoRefCount<cITSPlaylistTrack> track = *it;
        cRZString name(track.mPtr->mName->ToChar());
        mListBox->AddTextRow(&cRZString(), 0, 0, 0);
        mListBox->AddTextCell(mListBox->GetCount() - 1, &name, 0, 0);
        ++it;
    }
}
