#pragma once

#include <map>
#include <list>
#include <vector>
#include <unordered_map>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

// Shared definition of cGZDBSegmentDirectoryFiles and the types it needs. The function
// bodies live in src/GZ/cGZDBSegmentDirectoryFiles.cpp and
// src/GZ/cGZDBSegmentDirectoryFiles_b.cpp.

struct cGZPersistResourceKey {
    cGZPersistResourceKey() : mType(0), mGroup(0), mInstance(0), mInstanceHigh(0) {}
    bool operator==(const cGZPersistResourceKey& other) const {
        return mInstance == other.mInstance && mType == other.mType && mGroup == other.mGroup
            && mInstanceHigh == other.mInstanceHigh;
    }

    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

struct cGZPersistResourceKeyHash {  // guess
    size_t operator()(const cGZPersistResourceKey& key) const { return key.mInstance; }
};

template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count);
    void deallocate(T* ptr, size_t count);
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

typedef std::vector<cGZPersistResourceKey, cRZAllocator<cGZPersistResourceKey> > tKeyList;

class cIGZPersistResourceKeyFilter : public cIGZUnknown {
public:
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);  // guess
};

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual const cGZPersistResourceKey& GetKey();  // guess
};

class cIGZPersistDBSegment;

class cGZDBFileRecordPrimary : public cIGZUnknown {  // guess
public:
    virtual uint32 GetSize();  // guess
    virtual void RecordUnknown04();
    virtual void RecordUnknown05();
    virtual void RecordUnknown06();
    virtual void RecordUnknown07();
    virtual void RecordUnknown08();
    virtual void RecordUnknown09();
    virtual void RecordUnknown10();
    virtual void RecordUnknown11();
    virtual void RecordUnknown12();
    virtual void RecordUnknown13();
    virtual bool Open(const cGZPersistResourceKey& key, const cIGZString& path, uint32 access);  // guess
    virtual bool Close();  // guess
    virtual bool Abort();  // guess

    int mRefCount;
};

class cGZDBFileRecord : public cGZDBFileRecordPrimary, public cIGZPersistDBRecord {  // guess
public:
    cGZDBFileRecord(cIGZPersistDBSegment* segment, bool flag);  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknownC[0x178];
    int mAccessMode;  // guess
};

class cGZDBFileRecordRef {  // guess
public:
    cGZDBFileRecordRef(cGZDBFileRecord* record) : mPtr(record) {
        if (mPtr)
            mPtr->AddRef();
    }
    cGZDBFileRecordRef(const cGZDBFileRecordRef& other) : mPtr(other.mPtr) {
        if (mPtr)
            mPtr->AddRef();
    }
    ~cGZDBFileRecordRef() {
        if (mPtr)
            mPtr->Release();
    }
    cGZDBFileRecord* operator->() const { return mPtr; }
    operator cGZDBFileRecord*() const { return mPtr; }

    cGZDBFileRecord* mPtr;
};

struct cDirectoryFileInfo {  // guess
    void RemoveRecord(cIGZPersistDBRecord* record);  // guess

    cRZString mFileName;
    std::list<cGZDBFileRecordRef> mRecords;
};

typedef std::unordered_map<cGZPersistResourceKey, cDirectoryFileInfo, cGZPersistResourceKeyHash> tFileMap;

// The full instance ID found for a 32-bit one.
struct cLegacyKeyInfo {  // guess
    cLegacyKeyInfo() : mbFound(false), mInstanceHigh(0) {}

    bool mbFound;
    uint32 mInstanceHigh;
};

struct cInstanceHash {  // guess
    size_t operator()(unsigned long instance) const { return instance; }
};

typedef std::unordered_map<unsigned long, cLegacyKeyInfo, cInstanceHash> tLegacyKeyMap;

class cGZPersistRESIDtoExtensionMap {  // guess
public:
    virtual void MapUnknown00();
    virtual void MapUnknown01();
    virtual void MapUnknown02();
    virtual bool AddExtensionAssociation(uint32 type, const cIGZString& extension);
    virtual void MapUnknown04();
    virtual void MapUnknown05();
    virtual void Clear();  // guess

    int mRefCount;
    std::map<uint32, cRZString> mExtensions;
};

class cRZDirectoryList {  // guess
public:
    cRZDirectoryList(const cRZString& path, int a, int b, int c);
    ~cRZDirectoryList();

    char mData[0x5c];
};

class cIGZFileNameToResKeyConverter : public cIGZUnknown {
public:
    virtual bool IsFileNameValid(const cIGZString& name, void* owner);  // guess
};

template <class T>
class cRZConverterRef {  // guess
public:
    cRZConverterRef() : mPtr(0) {}
    cRZConverterRef& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other)
                other->AddRef();
            mPtr = other;
            if (old)
                old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

typedef void (*tRZTimerCallback)(void* data);  // guess

class cGZChangeThread {  // guess
public:
    virtual ~cGZChangeThread();
    virtual void ThreadUnknown01();
    virtual void ThreadUnknown02();
    virtual void ThreadUnknown03();
    virtual void ThreadUnknown04();
    virtual void ThreadUnknown05();
    virtual bool StartOneShot(unsigned long period, cIGZUnknown* owner);
    virtual bool Stop();  // guess
    virtual bool IsRunning();  // guess
    virtual bool SetCallbackFunction(tRZTimerCallback callback, void* data);  // guess

    bool mbSharedTimer;            // 0x04  guess
    tRZTimerCallback mpCallback;   // 0x08  guess
    void* mpCallbackData;          // 0x0c  guess
    unsigned long mResolution;     // 0x10  guess
    unsigned long mPeriod;         // 0x14  guess
    bool mbRunning;                // 0x18  guess
    bool mbOneShot;                // 0x19  guess
    uint32 mTimerId;               // 0x1c  guess
    void* mpThread;                // 0x20  guess
    cIGZUnknown* mpOwner;          // 0x24  guess
};

class cRZRandom {  // guess
public:
    uint32 RandomUint32Uniform();
    uint32 RandomUint32Uniform(uint32 range);
    long RandomSint32RangeUniform(long low, long high);

    uint32 mState;     // +0, guess
    uint32 mState2;    // +4, guess
    uint32 mUnknown8;  // +8, guess
};

class cRZCriticalSection {  // guess
public:
    virtual void LockUnknown00();
    virtual void Lock();
    virtual void Unlock();

    char mData[0xc];  // guess
};

class cRZCriticalSectionHolder {  // guess
public:
    cRZCriticalSectionHolder(cRZCriticalSection& section) : mSection(section) {
        mSection.Lock();
        mbLocked = true;
    }
    ~cRZCriticalSectionHolder() {
        if (mbLocked)
            mSection.Unlock();
    }

    cRZCriticalSection& mSection;
    bool mbLocked;
};

class cIGZPersistDBSegment : public cIGZUnknown {
public:
    virtual void SegmentUnknown03();
    virtual void SegmentUnknown04();
    virtual void SegmentUnknown05();
    virtual bool AutoOpen(bool read, bool write);
    virtual bool IsOpen();
    virtual bool IsReadWrite();  // guess
    virtual bool Close();
    virtual void SegmentUnknown10();
    virtual void SegmentUnknown11();
    virtual void SegmentUnknown12();
    virtual void SegmentUnknown13();
    virtual void SegmentUnknown14();
    virtual void SegmentUnknown15();
    virtual bool SetSegmentID(const uint32& id);
    virtual void SegmentUnknown17();
    virtual void SegmentUnknown18();
    virtual void SegmentUnknown19();
    virtual void SegmentUnknown20();
    virtual void SegmentUnknown21();
    virtual void SegmentUnknown22();
    virtual void SegmentUnknown23();
    virtual void SegmentUnknown24();
    virtual void SegmentUnknown25();
    virtual void SegmentUnknown26();
    virtual void SegmentUnknown27();
    virtual void SegmentUnknown28();
    virtual void SegmentUnknown29();
    virtual void SegmentUnknown30();
    virtual void SegmentUnknown31();
    virtual void SegmentUnknown32();
    virtual void SegmentUnknown33();
    virtual void FinalRelease();
    virtual bool DoTestForRecord(const cGZPersistResourceKey& key);
    virtual uint32 DoGetRecordSize(const cGZPersistResourceKey& key);
    virtual bool DoOpenRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record, uint32 access);
    virtual bool DoCreateNewRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record);
    virtual bool DoCloseRecord(cIGZPersistDBRecord* record);
    virtual bool DoAbortRecord(cIGZPersistDBRecord* record);
    virtual bool DoDeleteRecord(const cGZPersistResourceKey& key);
    virtual uint32 DoReadRecord(const cGZPersistResourceKey& key, void* buffer, uint32& size);
    virtual void SegmentUnknown43();
    virtual uint32 DoGetRecordCount(cIGZPersistResourceKeyFilter* filter);
    virtual uint32 DoGetResourceKeyList(tKeyList* keys, cIGZPersistResourceKeyFilter* filter);
};

class cGZPersistDBSegment : public cIGZPersistDBSegment {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void FinalRelease();
    bool Shutdown();

    long mRefCount;
    cRZCriticalSection mLock;
};

class cIGZPersistDBSegmentDirectoryFiles : public cIGZUnknown {
public:
    virtual void FilesUnknown03();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool Open(bool read, bool write);
    virtual void FilesUnknown07();
    virtual void GetDirectory(cIGZString& path);
    virtual bool SetDirectory(const cIGZString& path);
    virtual void FilesUnknown10();
    virtual void FilesUnknown11();
    virtual void FilesUnknown12();
    virtual void FilesUnknown13();
    virtual bool AddExtensionAssociation(uint32 type, const cIGZString& extension);
    virtual void SetAllowedIDPositions(bool prefix, bool suffix);
    virtual void SetAllowTextAsKey(bool allow);
    virtual bool GetFileNameFromKey(const cGZPersistResourceKey& key, cIGZString& name);
    virtual bool GetFilePathFromKey(const cGZPersistResourceKey& key, cIGZString& path);
    virtual bool GetKeyFromFileName(const cIGZString& name, const cIGZString& extension, cGZPersistResourceKey& key);
    virtual bool IsFileNameValid(const cIGZString& name);
    virtual bool GenerateNewKey(uint32 type, cGZPersistResourceKey& key);
    virtual uint32 EnumerateRecordFiles(cIGZString** names, uint32 maxCount);
    virtual bool SetFileNameConverter(cIGZFileNameToResKeyConverter* converter);
    virtual void FilesUnknown24();
    virtual void FilesUnknown25();
    virtual bool SetFileChangeDetection(bool enable, uint32 interval);
    virtual void FilesUnknown27();
    virtual void SetUnknownFlagB0(bool value);  // guess
    virtual void FilesUnknown29();
    virtual void OutputError(const char* message);
    virtual void FilesUnknown31();
    virtual bool OpenRecordInternal(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record, uint32 access);
    virtual bool BuildKeyList();
    virtual void FilesUnknown34();
    virtual void FilesUnknown35();
    virtual void CreateFileNameFromKey(const cGZPersistResourceKey& key, cIGZString& name, cIGZString& extension);  // guess
};

class cGZDBSegmentDirectoryFiles : public cIGZPersistDBSegmentDirectoryFiles, public cGZPersistDBSegment {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool Open(bool read, bool write);
    virtual void GetDirectory(cIGZString& path);
    virtual bool SetDirectory(const cIGZString& path);
    virtual bool AddExtensionAssociation(uint32 type, const cIGZString& extension);
    virtual void SetAllowedIDPositions(bool prefix, bool suffix);
    virtual void SetAllowTextAsKey(bool allow);
    virtual bool GetFileNameFromKey(const cGZPersistResourceKey& key, cIGZString& name);
    virtual bool GetFilePathFromKey(const cGZPersistResourceKey& key, cIGZString& path);
    virtual bool IsFileNameValid(const cIGZString& name);
    virtual bool GenerateNewKey(uint32 type, cGZPersistResourceKey& key);
    virtual uint32 EnumerateRecordFiles(cIGZString** names, uint32 maxCount);
    virtual bool SetFileNameConverter(cIGZFileNameToResKeyConverter* converter);
    virtual bool SetFileChangeDetection(bool enable, uint32 interval);
    virtual void SetUnknownFlagB0(bool value);
    virtual bool OpenRecordInternal(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record, uint32 access);
    virtual bool AutoOpen(bool read, bool write);
    virtual bool IsOpen();
    virtual bool IsReadWrite();
    virtual bool Close();
    virtual bool SetSegmentID(const uint32& id);
    virtual void FinalRelease();
    virtual bool DoTestForRecord(const cGZPersistResourceKey& key);
    virtual uint32 DoGetRecordSize(const cGZPersistResourceKey& key);
    virtual bool DoOpenRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record, uint32 access);
    virtual bool DoCreateNewRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record);
    virtual bool DoCloseRecord(cIGZPersistDBRecord* record);
    virtual bool DoAbortRecord(cIGZPersistDBRecord* record);
    virtual bool DoDeleteRecord(const cGZPersistResourceKey& key);
    virtual uint32 DoReadRecord(const cGZPersistResourceKey& key, void* buffer, uint32& size);
    virtual uint32 DoGetRecordCount(cIGZPersistResourceKeyFilter* filter);
    virtual uint32 DoGetResourceKeyList(tKeyList* keys, cIGZPersistResourceKeyFilter* filter);

    tFileMap::iterator FindKeyWithLegacySupport(const cGZPersistResourceKey& key);
    void InvalidateLegacySupportCache(const cGZPersistResourceKey& key);
    void StartBackgroundThread();
    static void RefreshCallback(void* data);  // guess

    void TryAutoOpen() {
        if (!(mFlags & 3) && (mbAutoRead || mbAutoWrite)) {
            if (!Open(mbAutoRead, mbAutoWrite) && mbAutoWrite && mbAutoRead)
                Open(mbAutoRead, false);
        }
    }

    tLegacyKeyMap mLegacyKeys;  // guess
    bool mbInit;
    bool mbCheckDirectory;  // guess
    uint32 mNextInstance;  // guess
    uint32 mFlags;
    bool mbAutoRead;  // guess
    bool mbAutoWrite;  // guess
    cRZString mPath;
    cRZDirectoryList* mpDirectoryList;  // guess
    uint32 mSegmentID;
    uint32 mCurrentSegmentID;  // guess
    bool mbAllowPrefix;
    bool mbAllowSuffix;
    bool mbAllowTextAsKey;
    cGZPersistRESIDtoExtensionMap mExtensionMap;
    tFileMap mFiles;
    cRZConverterRef<cIGZFileNameToResKeyConverter> mpConverter;
    bool mbUnknownB0;
    bool mbUnknownB1;
    bool mbFileChangeDetection;
    uint32 mChangeInterval;
    cGZChangeThread mThread;
    cRZRandom mRandom;  // guess
};