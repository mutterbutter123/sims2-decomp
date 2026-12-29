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
    virtual void SetValue(long value, long a, long b);  // 0x20  guess
    virtual void Bar09();
    virtual void Bar10();
    virtual void SetVisible(bool visible);  // 0x2c  guess
    virtual void Bar12();
    virtual void Bar13();
    virtual void Bar14();
    virtual void Bar15();
    virtual long GetValue();  // 0x40  guess
};

// guess: the person interface.  Only the vtable slots the game actually calls
// are named; the placeholders keep the slot numbering honest.
class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void PersonUnknown03();
    virtual void PersonUnknown04();
    virtual void PersonUnknown05();
    virtual void PersonUnknown06();
    virtual void PersonUnknown07();
    virtual void PersonUnknown08();
    virtual void PersonUnknown09();
    virtual int GetMotive(int motive, int b);  // 0x28  guess
};

class cSkillBars {  // guess
public:
    void Reset();  // guess
    void Clear();  // guess
    void SetPerson(cITSPerson* person);  // guess

    uint32 mUnknown00;                              // guess
    cRZAutoRefCount<cIGZWinBar> mBars[10];          // guess
};

void cSkillBars::Reset() {
    for (int i = 0; i < 10; i++) {
        cIGZWinBar* bar = mBars[i];
        if (bar) {
            bar->SetValue(bar->GetValue(), 0, 0);
            bar->SetVisible(true);
        }
    }
}

void cSkillBars::Clear() {
    for (int i = 0; i < 10; i++) {
        mBars[i] = 0;
    }
}

void cSkillBars::SetPerson(cITSPerson* person) {
    if (person != 0) {
        for (unsigned skill = 9; skill <= 18; skill++) {
            cIGZWinBar* bar = mBars[skill - 9];
            if (bar) {
                short value = (short)person->GetMotive(skill, 1);
                bar->SetValue(value, 0, 0);
                bar->SetVisible(true);
            }
        }
    } else {
        Reset();
    }
}
