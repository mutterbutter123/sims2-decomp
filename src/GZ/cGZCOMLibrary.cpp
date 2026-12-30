// cGZCOMLibrary: a loaded component library.
#include "IGZUnknown.h"
#include "cRZString.h"

class cIGZCOMLibrary : public cIGZUnknown {};

class cGZCOMLibrary : public cIGZCOMLibrary {
public:
    cGZCOMLibrary();
    bool Unload();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Library03();  // guess
    virtual void Library04();  // guess
    virtual void Library05();  // guess
    virtual void Library06();  // guess
    virtual ~cGZCOMLibrary();

    bool mbLoaded;      // 0x04  guess
    uint32 mRefCount;   // 0x08  guess
    void* mpDirector;   // 0x0c  guess
    cRZString mPath;    // 0x10  guess
    void* mpHandle;     // 0x30  guess
};

void FreeLibraryModule(void* handle, const char* path);  // guess

cGZCOMLibrary::cGZCOMLibrary() : mRefCount(0) {}  // guess

cGZCOMLibrary::~cGZCOMLibrary() {}

bool cGZCOMLibrary::Unload() {
    if (mbLoaded) {
        if (mpDirector)
            mpDirector = 0;
        FreeLibraryModule(mpHandle, mPath.ToChar());
        mpHandle = 0;
        mbLoaded = false;
    }
    return true;
}

bool cGZCOMLibrary::QueryInterface(uint32 id, void** out) {
    if (id == 0x7d4922e) {  // guess: cIGZCOMLibrary
        *out = this;
        AddRef();
        return true;
    }
    if (id == 1) {
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZCOMLibrary::Release() {
    return --mRefCount;
}
