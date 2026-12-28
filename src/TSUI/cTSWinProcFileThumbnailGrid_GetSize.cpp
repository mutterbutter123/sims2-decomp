// sFileEntry::GetSize, kept in its own translation unit.
//
// src/TSUI/cTSWinProcFileThumbnailGrid.cpp calls GetSize from IsTooBig, and the
// game does not inline that call, so the definition must not be visible there.
#include <string>
#include "IGZUnknown.h"

class cIGZString : public cIGZUnknown {  // guess
public:
    virtual void FromChar(const char* text);
    virtual void FromChar(const char* text, uint32 length);
    virtual const char* ToChar() const;
    virtual const char* Data() const;
    virtual uint32 Strlen() const;
    virtual bool IsEmpty() const;
    virtual bool IsEqual(const cIGZString* other, bool matchCase) const;
    virtual bool IsEqual(const cIGZString& other, bool matchCase) const;
    virtual bool IsEqual(const char* text, bool matchCase) const;
    virtual bool IsEqual(const char* text, uint32 length, bool matchCase) const;
    virtual int CompareTo(const cIGZString& other, bool matchCase) const;
    virtual int CompareTo(const char* text, bool matchCase) const;
    virtual int CompareTo(const char* text, uint32 length, bool matchCase) const;
    virtual cIGZString& operator=(const cIGZString& other);
    virtual void Copy(const cIGZString& other);
    virtual void Resize(uint32 size);
};

class cRZString : public cIGZString {  // guess
public:
    cRZString();
    cRZString(const cIGZString& other);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZString() {}
    virtual bool IsEmpty() const { return mText.empty(); }
    virtual cIGZString& operator=(const cIGZString& other);
    void clear() { mText.clear(); }

    std::string mText;
    uint32 mRefCount;
};

class cVariantRef {  // guess
public:
    cVariantRef() : mPtr(0) {}
    ~cVariantRef() {
        if (mPtr) static_cast<cIGZUnknown*>(mPtr)->Release();
    }
    cVariantRef& operator=(cIGZUnknown* other);
    cIGZUnknown* mPtr;
};

struct sSize {  // guess
    int mWidth = 0;
    int mHeight = 0;
};

struct sFileEntry {  // guess
    cRZString mPath;         // guess
    uint32 mTime;            // guess
    cVariantRef mThumbnail;  // guess
    sSize mSize;             // guess

    void GetSize(sSize& size) const;  // guess
};

void sFileEntry::GetSize(sSize& size) const {
    size = mSize;
}
