// cTSWinProcLotIntro: the loading screen shown while a lot is entered.
#include <algorithm>
#include "IGZUnknown.h"

class cRZString;

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

struct cRZRect {  // guess
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
};

class cGZRenderTarget {  // guess
public:
    virtual void Target00(); virtual void Target01(); virtual void Target02(); virtual void Target03();
    virtual void Target04(); virtual void Target05(); virtual void Target06(); virtual void Target07();
    virtual void Target08(); virtual void Target09(); virtual void Target10(); virtual void Target11();
    virtual void Target12(); virtual void Target13(); virtual void Target14(); virtual void Target15();
    virtual void Target16(); virtual void Target17(); virtual void Target18(); virtual void Target19();
    virtual void Target20();
    virtual void SetColor(uint32 color);  // guess
    virtual void Target22(); virtual void Target23(); virtual void Target24(); virtual void Target25();
    virtual void Target26(); virtual void Target27(); virtual void Target28(); virtual void Target29();
    virtual void Target30(); virtual void Target31(); virtual void Target32(); virtual void Target33();
    virtual void Target34(); virtual void Target35();
    virtual void SetClip(const cRZRect& area);  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual cIGZWin* GetChildByIndex(int index);  // guess
    virtual void SetVisible(int value);           // guess
    virtual void Win10();
    virtual void Win11();
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void AddChild(cIGZWin* child);  // guess
    virtual void Win20(); virtual void Win21(); virtual void Win22(); virtual void Win23();
    virtual void Win24(); virtual void Win25(); virtual void Win26(); virtual void Win27();
    virtual void Win28(); virtual void Win29(); virtual void Win30(); virtual void Win31();
    virtual void Win32(); virtual void Win33(); virtual void Win34(); virtual void Win35();
    virtual void Win36(); virtual void Win37(); virtual void Win38(); virtual void Win39();
    virtual void Win40(); virtual void Win41(); virtual void Win42(); virtual void Win43();
    virtual void Win44(); virtual void Win45(); virtual void Win46(); virtual void Win47();
    virtual void Win48(); virtual void Win49(); virtual void Win50(); virtual void Win51();
    virtual void Win52(); virtual void Win53(); virtual void Win54(); virtual void Win55();
    virtual void Win56(); virtual void Win57(); virtual void Win58(); virtual void Win59();
    virtual void Win60(); virtual void Win61(); virtual void Win62(); virtual void Win63();
    virtual void Win64(); virtual void Win65(); virtual void Win66(); virtual void Win67();
    virtual void Win68(); virtual void Win69(); virtual void Win70(); virtual void Win71();
    virtual void Win72(); virtual void Win73(); virtual void Win74(); virtual void Win75();
    virtual void Win76(); virtual void Win77(); virtual void Win78(); virtual void Win79();
    virtual void Win80(); virtual void Win81(); virtual void Win82(); virtual void Win83();
    virtual void Win84(); virtual void Win85(); virtual void Win86(); virtual void Win87();
    virtual void Win88(); virtual void Win89(); virtual void Win90(); virtual void Win91();
    virtual void Win92(); virtual void Win93(); virtual void Win94(); virtual void Win95();
    virtual void Win96(); virtual void Win97(); virtual void Win98(); virtual void Win99();
    virtual void Win100(); virtual void Win101(); virtual void Win102(); virtual void Win103();
    virtual void Win104(); virtual void Win105();
    virtual cGZRenderTarget* Win106();  // guess
    virtual void Win107();  // guess
    virtual void Win108(); virtual void Win109(); virtual void Win110(); virtual void Win111();
    virtual cRZRect* Win112();  // guess
};

class cIGZWinProgressBar : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Bar04();
    virtual void Bar05();
    virtual void Bar06();
    virtual uint32 GetMaximum();  // guess
    virtual void Bar08();
    virtual void SetPosition(uint32 position);  // guess
    virtual uint32 GetPosition();               // guess
    virtual bool IsFinished();                  // guess
};

class cIGZMessage2 : public cIGZUnknown {  // guess
public:
    virtual void Msg03();
    virtual uint32 GetType();  // guess
    virtual void Msg05();
    virtual void Msg06();
    virtual void Msg07();
    virtual bool HasKey();    // guess
    virtual uint32 GetKey();  // guess
    virtual void Msg10();
    virtual void Msg11();
    virtual void Msg12();
    virtual void Msg13();
    virtual void Msg14();
    virtual void Msg15();
    virtual void Msg16();
    virtual void Msg17();
    virtual void Msg18();
    virtual void Msg19();
    virtual void Msg20();
    virtual void Msg21();
    virtual void Msg22();
    virtual void Msg23();
    virtual void Msg24();
    virtual void Msg25();
    virtual void Msg26();
    virtual void Msg27();
    virtual void Msg28();
    virtual void Msg29();
    virtual void Msg30();
    virtual void Msg31();
    virtual cIGZUnknown* GetUnknown();  // guess
};

class cTSWantMessage : public cIGZUnknown {  // guess
public:
    cTSWantMessage();
    static void* operator new(size_t size);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Want03();
    virtual void Want04();
    virtual void SetType(uint32 type);  // guess

    uint32 mData[10];  // guess
};

class cTSMessageServer : public cIGZUnknown {  // guess
public:
    virtual void Server03();
    virtual void Post(cIGZUnknown* message, int flags);  // guess
};

cTSMessageServer* GetMessageServer();
bool LoadWindow(uint32 id, int instance, cIGZUnknown* parent, cIGZUnknown** out, int flags);  // guess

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
        return (void**)&mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSWinProcTransitionScreen : public cIGZUnknown {};  // guess
class cIGZWinProc : public cIGZUnknown {                    // guess
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message) = 0;
};
class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cTSWinProcLotIntro : public cITSWinProcTransitionScreen, public cIGZWinProc, public cIGZMessageTarget2 {
public:
    cTSWinProcLotIntro();
    ~cTSWinProcLotIntro();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool DoMessage(cIGZMessage2* message);

    bool onUserPaint(cIGZWin* window, const cGZMessage& message);          // guess
    bool onUserAreaChanged(cIGZWin* window, uint32 area);                  // guess
    bool onAttach(cIGZWin* window, const cGZMessage& message);             // guess
    bool onDetach(cIGZWin* window, const cGZMessage& message);             // guess

    uint32 mRefCount;                  // guess
    bool mUnidentified10;              // guess
    uint32 mTransition;                // guess
    uint32 mUnidentified18;            // guess
    void* mWindow;                     // guess
    void* mTitleFont;                  // guess
    void* mTextFont;                   // guess
    uint32 mBackgroundColor;           // guess
    void* mFamily;                     // guess
    void* mLot;                        // guess
    void* mTextAbove;                  // guess
    void* mTitle;                      // guess
    void* mTextBelow;                  // guess
    void* mFamilyPicture;              // guess
    void* mPicture;                    // guess
    long mWidth;                       // guess
    long mHeight;                      // guess
    cIGZWinProgressBar* mProgressBar;  // guess
    uint32 mStepCount;                 // guess
    uint32 mStage;                     // guess
    uint32 mUnknown5c;                 // guess
    uint32* mStageLimits;              // guess
    cWinPtr<cIGZUnknown> mPending;     // guess
    uint32 mUnknown68[3];              // guess
};

uint32 cTSWinProcLotIntro::Release() {
    if (mRefCount > 1) {
        mRefCount = mRefCount - 1;
        return mRefCount;
    }
    delete this;
    return 0;
}

bool cTSWinProcLotIntro::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (!window) return false;
    switch (message.mType) {
        case 0x1b:
        case 0xa2bf8acd:
        case 0xa2bf8acf:
        case 0xa2bf8ad0:
        case 0xa2bf8ad1:
            return true;
        case 0xa2bf8ace:
            return onUserPaint(window, message);
        case 0xa2bf8ad6:
            return onAttach(window, message);
        case 0xa2bf8ad5:
            return onDetach(window, message);
        case 0xa2bf8ad3:
            return onUserAreaChanged(window, message.mData1);
    }
    return false;
}

bool cTSWinProcLotIntro::onUserPaint(cIGZWin* window, const cGZMessage& message) {
    cGZRenderTarget* target = window->Win106();
    cRZRect area = *window->Win112();
    window->Win107();
    target->SetColor(mBackgroundColor);
    target->SetClip(area);
    if (!mProgressBar || !mProgressBar->IsFinished()) {
        if (mPending) {
            GetMessageServer()->Post(mPending, 0);
            mPending = 0;
        }
    }
    mUnknown5c++;
    return true;
}

bool cTSWinProcLotIntro::DoMessage(cIGZMessage2* message) {
    switch (message->GetType()) {
        case 0x9a:
        case 0xecac2837: {
            cTSWantMessage* want = new cTSWantMessage;
            want->SetType(0xcca3d89f);
            mPending = want;
            return true;
        }
        case 0x4dd5c36c:
            if (message->HasKey()) {
                switch (message->GetKey()) {
                    case 1:
                        if (mProgressBar) {
                        cWinPtr<cIGZUnknown> window;
                        if (LoadWindow(0xed90cafe, 0, 0, (cIGZUnknown**)window.AsPPVoid(), 1)) {
                            static_cast<cIGZWin*>(window.mPtr)->SetVisible(0);
                            cIGZWin* child = static_cast<cIGZWin*>(window.mPtr)->GetChildByIndex(0);
                            if (child) mProgressBar->AsIGZWin()->AddChild(child);
                        }
                        }
                        break;
                }
            }
            return true;
        case 0x6da2a629:
            message->GetUnknown()->QueryInterface(0xa52294b4, mPending.AsPPVoid());
            if (mStepCount > mStageLimits[mStage]) {
                if (mProgressBar) {
                    uint32 last = mProgressBar->GetMaximum() - 1;
                    mProgressBar->SetPosition(std::min(mProgressBar->GetPosition() + 9, last));
                }
                mStage++;
            } else {
                GetMessageServer()->Post(mPending, 0);
                mPending = 0;
            }
            mStepCount++;
            return true;
    }
    return false;
}
