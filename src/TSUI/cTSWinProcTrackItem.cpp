// cTSWinProcTrackItem: one song row of the sound options' track list.
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include "cGZMessage.h"
#include "cIGZWin.h"

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinRef : public cRZAutoRefCount<T> {  // guess
public:
    using cRZAutoRefCount<T>::operator=;
    void** AsPPVoid() {
        if (this->mPtr) {
            T* old = this->mPtr;
            this->mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&this->mPtr);
    }
};

class cIGZWinTrackButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Button04();
    virtual void SetState(int which, bool value);  // guess
    virtual void TurnOn();                         // guess
    virtual void TurnOff();                        // guess
};

class cIGZWinTrackText : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cTSPIPDragProc {  // guess
public:
    cTSPIPDragProc();
    virtual void Unknown00();
    virtual void Release();  // guess
    virtual void AddRef();   // guess
    void SetWindow(cIGZWin* window);  // guess
    void SetHandle(cIGZWin* handle);  // guess
    char mData[0xc];  // guess
};

class cTSPIPDragProcRef {  // guess
public:
    cTSPIPDragProcRef(cTSPIPDragProc* proc) : mPtr(proc) {
        if (mPtr) mPtr->AddRef();
    }
    ~cTSPIPDragProcRef() {
        if (mPtr) mPtr->Release();
    }
    cTSPIPDragProc* operator->() const { return mPtr; }

    cTSPIPDragProc* mPtr;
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
    virtual void Songs16();
    virtual void Songs17();
    virtual bool IsSongEnabled(unsigned __int64 list, unsigned __int64 song);  // guess
};

class cITSMusicPlayer : public cIGZUnknown {  // guess
public:
    virtual void Player03();
    virtual void Player04();
    virtual void Player05();
    virtual void Player06();
    virtual void Player07();
    virtual void Player08();
    virtual void Player09();
    virtual void Player10();
    virtual void Player11();
    virtual void Player12();
    virtual void Player13();
    virtual void Player14();
    virtual void Player15();
    virtual void Player16();
    virtual void Player17();
    virtual void Player18();
    virtual void Player19();
    virtual void Player20();
    virtual void Player21();
    virtual void Player22();
    virtual void Player23();
    virtual void Player24();
    virtual void Player25();
    virtual void Player26();
    virtual void Player27();
    virtual void Player28();
    virtual void Player29();
    virtual void Player30();
    virtual void Player31();
    virtual void Player32();
    virtual void Player33();
    virtual void Player34();
    virtual void Player35();
    virtual void Player36();
    virtual void Player37();
    virtual void Player38();
    virtual void Player39();
    virtual void Player40();
    virtual bool IsPlaying(uint32 sound);  // guess
};

class cServiceRef {
public:
    void Release();
};

class cMusicPlayerRef : public cServiceRef {  // guess
public:
    cMusicPlayerRef();
    ~cMusicPlayerRef();
    cITSMusicPlayer* mPtr;
};

class cSongListsRef : public cServiceRef {  // guess
public:
    cSongListsRef();
    ~cSongListsRef();
    cITSSongLists* mPtr;
};

struct sTrack {  // guess
    cRZString mName;            // guess
    unsigned __int64 mSongID;   // guess
    uint32 mSoundID;            // guess
    uint32 mType;               // guess
    unsigned __int64 mListID;   // guess
    bool mEnabled;              // guess
    bool mUnknown39;            // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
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
    uint32 mRefCount;  // guess
};

class cITSWinProcTrackItem : public cIGZUnknown {  // guess
public:
    virtual void Item03();
    virtual void Item04();
    virtual void SetSelected(bool selected, bool play) = 0;       // guess
    virtual void SetHilited(bool hilited) = 0;                    // guess
    virtual bool SetTrack(const sTrack& track, long index, bool hide) = 0;  // guess
    virtual void Item08();
    virtual void Item09();
    virtual void Item10();
    virtual void HideSoundButtons() = 0;  // guess
    virtual void Item12();
    virtual bool IsSelected() = 0;  // guess
};

class cTSWinProcTrackItem : public cRZWinProc4, public cITSWinProcTrackItem {
public:
    cTSWinProcTrackItem();
    virtual ~cTSWinProcTrackItem() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void SetSelected(bool selected, bool play);
    virtual void SetHilited(bool hilited);
    virtual bool SetTrack(const sTrack& track, long index, bool hide);
    virtual void HideSoundButtons();
    virtual bool IsSelected();

    bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    void onBtnMouseEnter();                                          // guess
    void onBtnMouseExit();                                           // guess
    void UpdateTrackCaption(bool enabled);                           // guess

    cRZAutoRefCount<cIGZWin> mWindow;          // guess
    cWinRef<cIGZWinTrackText> mText;           // guess
    cWinRef<cIGZWinTrackText> mHilite;         // guess
    cWinRef<cIGZWinTrackButton> mSelectButton; // guess
    cWinRef<cIGZWinTrackButton> mPlayButton;   // guess
    cWinRef<cIGZWinTrackButton> mStopButton;   // guess
    cWinRef<cIGZWinTrackButton> mInfoButton;   // guess
    sTrack mTrack;                             // guess
    cRZString mCaption;                        // guess
    bool mTrackEnabled;                        // guess
    bool mSelected;                            // guess
    bool mHilited;                             // guess
    long mIndex;                               // guess
    long mTrackIndex;                          // guess
};

cTSWinProcTrackItem::cTSWinProcTrackItem() {}  // guess

bool cTSWinProcTrackItem::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x8cc4766e) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcTrackItem*>(this);
    AddRef();
    return true;
}

bool cTSWinProcTrackItem::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAs(6, 0xc12cea13, mText.AsPPVoid());
        mWindow->GetChildAs(5, 0xc12cea13, mHilite.AsPPVoid());
        mWindow->GetChildAs(1, 0x8810, mSelectButton.AsPPVoid());
        mWindow->GetChildAs(2, 0x8810, mPlayButton.AsPPVoid());
        mWindow->GetChildAs(3, 0x8810, mStopButton.AsPPVoid());
        mWindow->GetChildAs(4, 0x8810, mInfoButton.AsPPVoid());
        if (mSelectButton && mPlayButton && mStopButton) {
            mSelectButton->SetState(2, true);
            mPlayButton->SetState(2, true);
            mStopButton->SetState(2, true);
            cTSPIPDragProcRef drag(new cTSPIPDragProc);
            if (drag.mPtr) {
                drag->SetWindow(mWindow);
                drag->SetHandle(mSelectButton->AsIGZWin());
                drag->SetHandle(mPlayButton->AsIGZWin());
                drag->SetHandle(mStopButton->AsIGZWin());
                drag->SetHandle(mInfoButton->AsIGZWin());
            }
            mHilite->AsIGZWin()->HideWindow();
            mPlayButton->AsIGZWin()->HideWindow();
            mStopButton->AsIGZWin()->HideWindow();
        }
        return true;
    }
    return false;
}

bool cTSWinProcTrackItem::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x2000:
        onBtnMouseExit();
        return true;
    case 0x1000:
        onBtnMouseEnter();
        return true;
    }
    return false;
}

void cTSWinProcTrackItem::SetSelected(bool selected, bool play) {
    mSelected = selected;
    cWinRef<cIGZWinTrackButton> button;
    mWindow->GetChildAs(7, 0x22ba0121, button.AsPPVoid());
    if (selected) {
        mText->AsIGZWin()->ShowWindow(1);
        if (play) {
            UpdateTrackCaption(false);
            cMusicPlayerRef player;
            if (!player.mPtr->IsPlaying(mTrack.mSoundID)) {
                mPlayButton->AsIGZWin()->ShowWindow(1);
                mStopButton->AsIGZWin()->HideWindow();
            } else {
                mPlayButton->AsIGZWin()->HideWindow();
                mStopButton->AsIGZWin()->ShowWindow(1);
            }
        }
    } else {
        UpdateTrackCaption(true);
        mText->AsIGZWin()->HideWindow();
        mPlayButton->AsIGZWin()->HideWindow();
        mStopButton->AsIGZWin()->HideWindow();
    }
}

void cTSWinProcTrackItem::SetHilited(bool hilited) {
    mHilited = hilited;
    if (hilited) {
        mHilite->AsIGZWin()->ShowWindow(1);
    } else {
        mHilite->AsIGZWin()->HideWindow();
    }
}

// Not matching yet
bool cTSWinProcTrackItem::SetTrack(const sTrack& track, long index, bool hide) {
    cSongListsRef songLists;
    int result = 0;
    mTrack = track;
    if (mWindow) {
        mTrackIndex = index;
        mIndex = index;
        mCaption = track.mName;
        result = 1;
        UpdateTrackCaption(true);
        if (hide) {
            mSelectButton->AsIGZWin()->HideWindow();
        } else {
            bool enabled = songLists.mPtr->IsSongEnabled(track.mListID, track.mSongID);
            if (enabled) {
                mSelectButton->TurnOn();
            } else {
                mSelectButton->TurnOff();
            }
            mTrackEnabled = enabled;
        }
    }
    return result != 0;
}

void cTSWinProcTrackItem::HideSoundButtons() {
    if (mPlayButton) mPlayButton->AsIGZWin()->HideWindow();
    if (mStopButton) mStopButton->AsIGZWin()->HideWindow();
    if (mText) mText->AsIGZWin()->HideWindow();
}

bool cTSWinProcTrackItem::IsSelected() {
    return mSelected;
}

void cTSWinProcTrackItem::onBtnMouseEnter() {
    if (!mHilite->AsIGZWin()->IsVisible()) {
        static_cast<cITSWinProcTrackItem&>(*this).SetHilited(true);
    }
}

void cTSWinProcTrackItem::onBtnMouseExit() {
    if (mHilite->AsIGZWin()->IsVisible()) {
        SetHilited(false);
    }
}

cTSWinProcTrackItem::~cTSWinProcTrackItem() throw() {}  // guess
