// cTSWinProcFileThumbnail: one file in a file thumbnail grid.
#include "IGZUnknown.h"
#include "cGZMessage.h"
#include "cIGZWin.h"

class cIGZBuffer : public cIGZUnknown {};  // guess

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();                    // guess
    virtual void SetImage(cIGZBuffer* image);       // guess
    virtual bool GetImage(uint32 iid, void** out);  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr(T* ptr = 0) : mPtr(ptr) {
        if (ptr) ptr->AddRef();
    }
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    cWinPtr& operator=(const cWinPtr& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
    }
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
class cRZWinProc4 : public cIGZUnknown {  // guess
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
    virtual void Proc24();
    uint32 mRefCount;  // guess
};
class cTSWinProcGridThumbnail : public cRZWinProc4 {  // guess
public:
    cTSWinProcGridThumbnail();
    virtual ~cTSWinProcGridThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);

    cWinPtr<cIGZWin> mWindow;  // guess
    uint32 mUnknown0c[2];      // guess
};

class cTSWinProcFileThumbnail : public cTSWinProcGridThumbnail {
public:
    cTSWinProcFileThumbnail();
    virtual ~cTSWinProcFileThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);

    cWinPtr<cIGZWinBMP> mBitmap;    // guess
    cWinPtr<cIGZUnknown> mText;     // guess
    cWinPtr<cIGZBuffer> mMask;      // guess
    int mFileIndex;                 // guess
};

cTSWinProcFileThumbnail::cTSWinProcFileThumbnail() : mFileIndex(-1) {}

cTSWinProcFileThumbnail::~cTSWinProcFileThumbnail() {}

bool cTSWinProcFileThumbnail::QueryInterface(uint32 id, void** out) {
    if (out && id == 0x50ede660) {
        *out = this;
        AddRef();
        return true;
    }
    return cTSWinProcGridThumbnail::QueryInterface(id, out);
}

bool cTSWinProcFileThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcGridThumbnail::onAttach(window, message)) return false;
    mWindow->GetChildAs(1, 0xc12cea13, mBitmap.AsPPVoid());
    mWindow->GetChildAs(6, 0xc12cea13, mText.AsPPVoid());
    if (mBitmap) mBitmap->GetImage(0x20732180, mMask.AsPPVoid());
    return true;
}

bool cTSWinProcFileThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mBitmap = 0;
    mMask = 0;
    mText = 0;
    mFileIndex = -1;
    return cTSWinProcGridThumbnail::onDetach(window, message);
}
