#include <string>
#include <vector>
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZString : public cIGZUnknown {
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

class cRZString : public cIGZString {
public:
    cRZString();
    cRZString(const cIGZString& other);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
// Not matching yet
    virtual ~cRZString() {}
// Not matching yet
    virtual bool IsEmpty() const { return mText.empty(); }
    virtual cIGZString& operator=(const cIGZString& other);
// Not matching yet
    void clear() { mText.clear(); }

    std::string mText;
    uint32 mRefCount;
};

struct sSize;

class cIGZGimexFactory : public cIGZUnknown {
public:
    virtual void FactoryUnknown03();
    virtual void FactoryUnknown04();
    virtual void FactoryUnknown05();
    virtual void FactoryUnknown06();
    virtual void FactoryUnknown07();
    virtual void FactoryUnknown08();
    virtual void FactoryUnknown09();
    virtual void FactoryUnknown10();
    virtual void GetImageSize(const cIGZString& path, sSize* size);  // guess
};

class cVariantRef {
public:
// Not matching yet
    cVariantRef() : mPtr(0) {}
// Not matching yet
    ~cVariantRef() {
        if (mPtr) static_cast<cIGZUnknown*>(mPtr)->Release();
    }
    cVariantRef& operator=(cIGZUnknown* other);
    cIGZGimexFactory* mPtr;
};

class cRZPath {  // guess
public:
    cRZPath(const cRZString& path);
    ~cRZPath();
    bool IsSame(const cRZPath& other) const;  // guess
    int mData[0x28];
};

class cRZFile {
public:
    static bool FileExists(const cIGZString& path);
    static uint32 GetLength(const cIGZString& path);
};

uint32 GetFileTime(const cIGZString& path, int kind);  // guess

class cIGZWinProc : public cIGZUnknown {
public:
    virtual void ProcUnknown03();
    virtual void ProcUnknown04();
};

class cRZWinProc4 : public cIGZWinProc {
public:
    virtual ~cRZWinProc4();
    virtual void ProcUnknown06();
    virtual void ProcUnknown07();
    virtual void ProcUnknown08();
    virtual void ProcUnknown09();
    virtual void ProcUnknown10();
    virtual void ProcUnknown11();
    virtual void ProcUnknown12();
    virtual void ProcUnknown13();
    virtual void ProcUnknown14();
    virtual void ProcUnknown15();
    virtual void ProcUnknown16();
    virtual void ProcUnknown17();
    virtual void ProcUnknown18();
    virtual void ProcUnknown19();
    virtual void ProcUnknown20();
    virtual void ProcUnknown21();
    virtual void ProcUnknown22();
    virtual void ProcUnknown23();
    virtual void ProcUnknown24();

    int mRefCount;
};

class cITSWinProcGrid : public cIGZUnknown {
public:
    virtual void UpdateLayout();  // guess
};

class cGZMessage;

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
};

class cTSWinProcGridThumbnail : public cRZWinProc4 {  // guess
public:
    cTSWinProcGridThumbnail();
    virtual ~cTSWinProcGridThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void ProcUnknown03();
    virtual void ProcUnknown04();
public:
    char mUnknown08[0x0c];  // guess
};

class cTSWinProcThumbnail : public cTSWinProcGridThumbnail {  // guess
public:
    virtual void ProcUnknown25();
    virtual void ProcUnknown26();
    virtual void ProcUnknown27();
    virtual void ProcUnknown28();
    virtual void ProcUnknown29();
};

struct sGridCell {  // guess
    int mUnknown00;
    cIGZUnknown* mWinProc;
};

class cTSWinProcFileThumbnail : public cTSWinProcThumbnail {  // guess
public:
    cTSWinProcFileThumbnail();
    virtual ~cTSWinProcFileThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void SetFile(struct sFileEntry* file, uint32 index, bool isTooBig);
public:
    cVariantRef mMask;       // guess
    cVariantRef mTooBigSign; // guess
    cVariantRef mMaskImage;  // guess
    uint32 mIndex = 0xffffffff;  // guess
};

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cTSWinProcGrid();
    virtual uint32 GetItemCount();                 // guess
    virtual void ProcUnknown26();
    virtual bool PopulateCell(sGridCell* cell, uint32 index);  // guess
    virtual void ProcUnknown28();
    virtual void ProcUnknown29();
    virtual void ProcUnknown30();
    virtual void ProcUnknown31();
    virtual void ProcUnknown32();
    virtual void ProcUnknown33();
    virtual void ProcUnknown34();
    virtual void ProcUnknown35();
    virtual void ProcUnknown36();
    virtual void ProcUnknown37();
    virtual void Reset(bool value);                // guess
    virtual void ProcUnknown39();
    virtual void ProcUnknown40();
    virtual void ProcUnknown41();
    virtual void ProcUnknown42();
    virtual void ProcUnknown43();
    virtual void ProcUnknown44();
    virtual void ProcUnknown45();
    virtual cTSWinProcThumbnail* NewThumbnail();   // guess

    int GetSelectedKey();                          // guess
    bool SetItemSelected(uint32 index, bool selected, bool keepExisting, bool scrollIntoView);  // guess
};

class cTSWinProcGrid2 : public cTSWinProcGrid {
public:
    int mUnknown10[4];
    int mCurrentPage;  // guess
    int mUnknown24[79];  // guess
};

struct sSize {  // guess
    int mWidth = 0;
    int mHeight = 0;

    bool operator==(const sSize& other) const;
    bool operator!=(const sSize& other) const;
};

struct sFileEntry {  // guess
    ~sFileEntry();

    cRZString mPath;         // guess
    uint32 mTime;            // guess
    cVariantRef mThumbnail;  // guess
    sSize mSize;             // guess

    void Clear();                             // guess
    void ForgetSize();                        // guess
    bool IsSizeUnknown() const;               // guess
    void SetFile(const cRZString& path);      // guess
    void ReadSize(cIGZGimexFactory* loader);  // guess
    uint32 GetFileSize() const;               // guess
    void GetSize(sSize& size) const;          // guess
};

class cTSImgFileFilter;

class cTSWinProcFileThumbnailGrid : public cTSWinProcGrid2 {
public:
    cTSWinProcFileThumbnailGrid();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cTSWinProcFileThumbnailGrid();
    virtual uint32 GetItemCount();                 // guess
    virtual bool PopulateCell(sGridCell* cell, uint32 index);  // guess
    virtual void Reset(bool value);                // guess
    virtual cTSWinProcThumbnail* NewThumbnail();   // guess

    void SetImageLoader(cIGZGimexFactory* loader);  // guess
    void SetMaxFileSize(uint32 bytes);              // guess
    void SetMaxWidth(int width);                    // guess
    void SetDirectory(const cIGZString& directory, bool append, cTSImgFileFilter* filter);  // guess
    bool GetSelectedFile(cIGZString* path, bool* isTooBig);  // guess

    std::vector<sFileEntry> mFiles;  // guess
    cRZString mDirectory;            // guess
    uint32 mMaxFileSize = 0;         // guess
    sSize mMaxSize = {0, 0};         // guess
    uint32 mUnknown198;              // guess
    cVariantRef mLoader;             // guess

private:
    void AddFiles(const cIGZString& directory, cTSImgFileFilter* filter);  // guess
    void Refresh(cTSImgFileFilter* filter);                                 // guess
    uint32 IndexOf(const cIGZString& path);                                 // guess
    bool SelectFile(const cIGZString& path, bool selected, bool keepExisting, bool scrollIntoView);  // guess
    bool IsTooBig(uint32 index);                                            // guess
};

cTSWinProcFileThumbnailGrid::cTSWinProcFileThumbnailGrid() {}

cTSWinProcFileThumbnailGrid::~cTSWinProcFileThumbnailGrid() {}

bool cTSWinProcFileThumbnailGrid::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x70ecc699) return cTSWinProcGrid::QueryInterface(id, out);
    *out = static_cast<cRZWinProc4*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

uint32 cTSWinProcFileThumbnailGrid::GetItemCount() {
    return mFiles.size();
}

void cTSWinProcFileThumbnailGrid::Reset(bool value) {
    mFiles.clear();
    mDirectory.clear();
    cTSWinProcGrid::Reset(value);
}

cTSWinProcThumbnail* cTSWinProcFileThumbnailGrid::NewThumbnail() {
    return new cTSWinProcFileThumbnail;
}

void cTSWinProcFileThumbnailGrid::SetImageLoader(cIGZGimexFactory* loader) {
    mLoader = loader;
}

void cTSWinProcFileThumbnailGrid::SetMaxFileSize(uint32 bytes) {
    mMaxFileSize = bytes;
}

void cTSWinProcFileThumbnailGrid::SetMaxWidth(int width) {
    mMaxSize.mWidth = width;
}

bool cTSWinProcFileThumbnailGrid::IsTooBig(uint32 index) {
    if (index >= GetItemCount()) return false;
    sFileEntry& file = mFiles[index];
    if (mMaxFileSize > 0 && file.GetFileSize() > mMaxFileSize) return true;
    sSize size;
    if (mMaxSize == size || !mLoader.mPtr) return false;
    size = sSize();
    file.GetSize(size);
    return (mMaxSize.mWidth > 0 && size.mWidth > mMaxSize.mWidth) ||
           (mMaxSize.mHeight > 0 && size.mHeight > mMaxSize.mHeight);
}

bool cTSWinProcFileThumbnailGrid::PopulateCell(sGridCell* cell, uint32 index) {
    if (!cell->mWinProc || index >= GetItemCount()) return false;
    cRZAutoRefCount<cTSWinProcFileThumbnail> thumbnail;
    if (!cell->mWinProc->QueryInterface(0x50ede660, (void**)thumbnail.AsPPObj()))
        return false;
    sSize size;
    if (mMaxSize != size) mFiles[index].ReadSize(mLoader.mPtr);
    bool isTooBig = IsTooBig(index);
    thumbnail->SetFile(&mFiles[index], index, isTooBig);
    return true;
}

bool cTSWinProcFileThumbnailGrid::GetSelectedFile(cIGZString* path, bool* isTooBig) {
    uint32 index = static_cast<uint32>(GetSelectedKey());
    if (index == 0xffffffff || index >= GetItemCount()) return false;
    *path = mFiles[index].mPath;
    *isTooBig = IsTooBig(index);
    return true;
}

bool sSize::operator==(const sSize& other) const {
    return mWidth == other.mWidth && mHeight == other.mHeight;
}

// Not matching yet
bool sSize::operator!=(const sSize& other) const {
    return mWidth != other.mWidth || mHeight != other.mHeight;
}

sFileEntry::~sFileEntry() {}

void sFileEntry::Clear() {
    mPath.mText.clear();
    mTime = 0;
    mThumbnail = 0;
    ForgetSize();
}

void sFileEntry::SetFile(const cRZString& path) {
    if (cRZFile::FileExists(path)) {
        mPath.mText = path.mText;
        mTime = GetFileTime(path, 2);
        mThumbnail = 0;
    } else {
        Clear();
    }
}

cTSWinProcFileThumbnail::~cTSWinProcFileThumbnail() {}

bool cTSWinProcFileThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out || id != 0x50ede660) return cTSWinProcGridThumbnail::QueryInterface(id, out);
    *out = this;
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

void sFileEntry::ReadSize(cIGZGimexFactory* loader) {
    if (!IsSizeUnknown()) return;
    ForgetSize();
    if (!loader || !cRZFile::FileExists(mPath)) return;
    ForgetSize();
    loader->GetImageSize(mPath, &mSize);
}
