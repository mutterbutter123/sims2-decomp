// cOutputBackEnd: the log output backend and its interface dispatch.
#include "IGZUnknown.h"

// guess: class and member names are inferred from behaviour.
namespace nGZLog {

class cIOutputTarget : public cIGZUnknown {
public:
    virtual bool AcceptFirst(const char* item);
    virtual bool Accept(const char* item);
};

class cIOutputBackEnd : public cIGZUnknown {
public:
    virtual void BackEnd03(); virtual void BackEnd04(); virtual void BackEnd05(); virtual void BackEnd06();
    virtual void BackEnd07(); virtual void BackEnd08(); virtual void BackEnd09(); virtual void BackEnd10();
    virtual void BackEnd11(); virtual void BackEnd12(); virtual void BackEnd13(); virtual void BackEnd14();
    virtual void BackEnd15(); virtual void BackEnd16(); virtual void BackEnd17();
    virtual bool FlushDue();
    virtual void BackEnd19();
    virtual void BackEnd20();
    virtual void BackEnd21(); virtual void BackEnd22(); virtual void BackEnd23();
    virtual ~cIOutputBackEnd();
};

class cOutputBackEnd : public cIOutputBackEnd {
public:
    cOutputBackEnd();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool AcceptFirst(const char* item);
    virtual bool Accept(const char* item);
    virtual bool FlushDue();
    virtual ~cOutputBackEnd();

    int mRefCount;            // 0x04, guess
    uint32 mUnknown08;        // 0x08, guess
    cIOutputTarget* mTarget;  // 0x0c, guess
    uint32 mUnknown10;        // 0x10, guess
    char mUnknown14[0x20];    // guess
    bool mEnabled;            // 0x34, guess
    char mPad35[3];           // guess
    int mInterval;            // 0x38, guess
    int mCounter;             // 0x3c, guess
    uint32 mUnknown40;        // 0x40, guess
};

// Not matching yet
cOutputBackEnd::cOutputBackEnd() {}

bool cOutputBackEnd::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x49b84afb:
        *out = this;
        AddRef();
        return true;
    default:
        return false;
    }
}

uint32 cOutputBackEnd::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}

bool cOutputBackEnd::AcceptFirst(const char* item) {
    bool result = false;
    if (mEnabled && mUnknown10) {
        if (!mTarget || mTarget->AcceptFirst(item))
            result = true;
    }
    return result;
}

bool cOutputBackEnd::Accept(const char* item) {
    bool result = false;
    if (mEnabled && mUnknown10) {
        if (!mTarget || mTarget->Accept(item))
            result = true;
    }
    return result;
}

bool cOutputBackEnd::FlushDue() {
    return mCounter++ % mInterval == 0;
}

}  // namespace nGZLog
