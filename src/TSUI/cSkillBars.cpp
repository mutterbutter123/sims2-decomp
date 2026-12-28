// cSkillBars: the row of skill bars shown in the employee / job dialogs.
//
// guess: the class, member and method names here are inferred from behaviour.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

template <class T>
cRZAutoRefCount<T>& cRZAutoRefCount<T>::operator=(T* other) {
    if (other != mPtr) {
        T* old = mPtr;
        if (other) other->AddRef();
        mPtr = other;
        if (old) old->Release();
    }
    return *this;
}

// guess: the bar widget.  Only the vtable slots the game actually calls are
// named; the placeholders keep the slot numbering honest.
class cIGZWinBar : public cIGZUnknown {  // guess
public:
    virtual void Bar03();
    virtual void Bar04();
    virtual void Bar05();
    virtual void Bar06();
    virtual void Bar07();
    virtual void SetValue(long value);      // 0x20  guess
    virtual void Bar09();
    virtual void Bar10();
    virtual void SetVisible(bool visible);  // 0x2c  guess
    virtual void Bar12();
    virtual void Bar13();
    virtual void Bar14();
    virtual void Bar15();
    virtual long GetValue(long a, long b);  // 0x40  guess
};

class cSkillBars {  // guess
public:
    void Reset();  // guess
    void Clear();  // guess

    uint32 mUnknown00;                              // guess
    cRZAutoRefCount<cIGZWinBar> mBars[10];          // guess
};

void cSkillBars::Reset() {
    for (int i = 0; i < 10; i++) {
        cIGZWinBar* bar = mBars[i];
        if (bar) {
            bar->SetValue(bar->GetValue(0, 0));
            bar->SetVisible(true);
        }
    }
}

void cSkillBars::Clear() {
    for (int i = 0; i < 10; i++) {
        mBars[i] = 0;
    }
}
