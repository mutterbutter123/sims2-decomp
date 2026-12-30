// cTSWinProcGameTipThumbnail::Update: copies the game tip's name (or text) into the thumbnail
// button's tooltip.
// Own file: the rest of the class is recorded with the cpp_size profile, this function with cpp.
#include "IGZUnknown.h"
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour.

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetParentWindow();
};

class cIGZWinBtn : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();
    virtual void Btn04();
    virtual void Btn05();
    virtual void Btn06();
    virtual void Btn07();
    virtual void Btn08();
    virtual void Btn09();
    virtual void Btn10();
    virtual void Btn11();
    virtual void Btn12();
    virtual void Btn13();
    virtual void Btn14();
    virtual void Btn15();
    virtual void Btn16();
    virtual void Btn17();
    virtual void Btn18();
    virtual void Btn19();
    virtual void Btn20();
    virtual void Btn21();
    virtual void Btn22();
    virtual void Btn23();
    virtual void Btn24();
    virtual void Btn25();
    virtual void Btn26();
    virtual void Btn27();
    virtual void Btn28();
    virtual void Btn29();
    virtual void Btn30();
    virtual void Btn31();
    virtual void Btn32();
    virtual void Btn33();
    virtual void Btn34();
    virtual bool SetTipText(const cIGZString& text);
};

class cITSGameTip : public cIGZUnknown {  // guess
public:
    virtual uint32 GetID() = 0;
    virtual void Tip04() = 0;
    virtual void Tip05() = 0;
    virtual void Tip06() = 0;
    virtual void Tip07() = 0;
    virtual void Tip08() = 0;
    virtual bool GetName(cIGZString& out) = 0;
    virtual bool GetText(cIGZString& out) = 0;
    virtual bool GetTitle(cIGZString& out) = 0;
};

// Writes the tip's text into the button window's caption area, clamped to maxWidth pixels.
void SetButtonCaption(cIGZWin* window, cRZString& text, long maxWidth);  // guess

template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual ~cRZWinProc4();
    uint32 mRefCount;  // guess
};

class cTSWinProcGridThumbnail : public cRZWinProc4 {  // guess
public:
    cWinPtr<cIGZWin> mWindow;     // guess
    cWinPtr<cIGZWin> mImage;      // guess
    cWinPtr<cIGZWinBtn> mButton;  // guess
};

class cTSWinProcGameTipThumbnail : public cTSWinProcGridThumbnail {  // guess
public:
    void Update() throw();
    bool SetTipText(const cRZString& text);  // guess

    cITSGameTip* mGameTip;  // guess
};

void cTSWinProcGameTipThumbnail::Update() throw() {
    if (mButton) {
        cRZString text;
        if (mGameTip) {
            if (!mGameTip->GetName(text)) mGameTip->GetText(text);
        }
        SetButtonCaption(mButton->AsIGZWin(), text, 20);
        SetTipText(text);
    }
}

bool cTSWinProcGameTipThumbnail::SetTipText(const cRZString& text) {
    if (!mButton) return false;
    return mButton->SetTipText(text);
}