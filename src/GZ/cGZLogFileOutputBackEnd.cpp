// cGZLogFileOutputBackEnd: log output that lazily opens a file stream.
#include "IGZUnknown.h"

// guess: class, member and method names are inferred from behaviour.

namespace nTSUICAS {
class cVariantRef {  // guess
public:
    cVariantRef& operator=(cIGZUnknown* other);
    cIGZUnknown* mPtr;
};
}  // namespace nTSUICAS

class cGZLogFileStream : public cIGZUnknown {  // guess
public:
    cGZLogFileStream(void* path, int a, int b, int c, unsigned char mode);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mData[5];
};

namespace nGZLog {

class cDefaultOutputBackEnd : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Base03();  // guess
    virtual void Base04();  // guess
    virtual void Output(const char* text);  // guess
    virtual void Base06();  // guess
    virtual void Base07();  // guess
    virtual void Base08();  // guess
    virtual void Base09();  // guess
    virtual void Base10();  // guess
    virtual void Base11();  // guess
    virtual void Base12();  // guess
    virtual void Base13();  // guess
    virtual void Base14();  // guess
    virtual void Base15();  // guess
    virtual void Base16();  // guess
    virtual void Base17();  // guess
    virtual void Base18();  // guess
    virtual void Base19();  // guess
    virtual void Base20();  // guess
    virtual void Base21();  // guess
    virtual void Base22();  // guess
    virtual void Base23();  // guess
    virtual void Base24();  // guess
    virtual ~cDefaultOutputBackEnd();

    uint32 mUnknown04;  // guess
};

class cGZLogFileOutputBackEnd : public cDefaultOutputBackEnd {
public:
    cGZLogFileOutputBackEnd(const char* name, const char* path, long first, long second);  // guess
    virtual void Output(const char* text);  // guess
    virtual void Reopen();  // guess
    virtual ~cGZLogFileOutputBackEnd();

    nTSUICAS::cVariantRef mStream;  // +0x08, guess
    char mUnknown0c[0x38];          // guess
    char mPath[0x20];               // +0x44, guess
    unsigned char mMode;            // +0x64, guess
    bool mEnabled;                  // +0x65, guess
    char mPad66[2];                 // guess
};

// Not matching yet
cGZLogFileOutputBackEnd::cGZLogFileOutputBackEnd(const char* name, const char* path, long first, long second) {}

void cGZLogFileOutputBackEnd::Output(const char* text) {
    if (mEnabled && !mStream.mPtr) {
        mStream = new cGZLogFileStream(mPath, 0, 0, 0, mMode);
    }
    cDefaultOutputBackEnd::Output(text);
}

void cGZLogFileOutputBackEnd::Reopen() {
    if (mMode != 0 && mStream.mPtr) return;
    mStream = 0;
    mStream = new cGZLogFileStream(mPath, 0, 0, 0, mMode);
}

}  // namespace nGZLog
