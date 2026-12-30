// NetworkFileCache: the URL-keyed cache of downloaded data in memory and on disk.
#include <ctime>
#include <string>
#include <unordered_map>

#include "cRZString.h"

class cRZFile {
public:
    static bool FileExists(const cIGZString& path);
};

bool DirectoryExists(const cIGZString& path);
bool CreateDirectories(const cIGZString* path);
bool DeleteTreeFile(cIGZString& path);

struct NetworkFileCacheBuffer {
    // Not matching yet
    void AddRef() { ++mRefs; }
    uint32 Release();

    char* mData;
    uint32 mSize;
    uint16 mRefs;
};

struct NetworkFileCacheEntry {
    cRZString mFileName;
    NetworkFileCacheBuffer* mBuffer;
    uint32 mSize;
    uint32 mUnidentified28;
    int mUnidentified2C;
    int mStoreTime;
    int mUseTime;
    int mExpiryTime;
};

class NetworkFileCache {
public:
    virtual ~NetworkFileCache();
    virtual bool Init();
    virtual bool Shutdown();
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool GetDirectory(cRZString* directory);
    virtual bool SetDirectory(const cRZString* directory);
    virtual bool GetListFile(cRZString* name);
    virtual bool SetListFile(const cRZString* name);
    virtual bool SetMemoryLimit(uint32 bytes);
    virtual bool SetDiskLimit(uint32 bytes);
    virtual bool SetDefaultLifetime(int seconds);
    virtual bool Contains(const cRZString* url);
    virtual bool IsInMemory(const cRZString* url);
    virtual bool IsOnDisk(const cRZString* url);
    virtual bool ReadData(const cRZString* url, NetworkFileCacheBuffer** buffer);
    virtual bool GetFileName(const cRZString* url, cRZString* path);
    virtual bool FindEntry(const cRZString* url, NetworkFileCacheEntry** entry);
    virtual bool GetEntry(const cRZString* url, NetworkFileCacheEntry* entry);
    virtual bool WriteToDisk(const cRZString* url);
    virtual uint32 GetSize(const cRZString* url);
    virtual int GetStoreTime(const cRZString* url);
    virtual uint32 GetTime();
    virtual bool StoreData(const cRZString* url, const char* data, uint32 size, bool copy, bool flag, int lifetime);
    virtual bool StoreFile(const cRZString* url, const cRZString* path, bool copy, bool flag, int lifetime);
    virtual bool Remove(const cRZString* url);
    virtual bool MakeEntryFile(const cRZString* url, cRZString* name);
    virtual bool MakeFileName(const cRZString* url, cRZString* path, const cRZString* directory);

    void DropExpired();
    bool RemoveFile(const cRZString* name);
    void SaveList();       // guess
    void DropAll();        // guess

    struct HashURL {
        // Not matching yet
        size_t operator()(const cRZString& url) const {
            uint32 hash = 0;
            for (size_t i = 0; i < url.size(); ++i)
                hash = (hash * 2) ^ static_cast<uint32>(static_cast<signed char>(url[i]));
            return hash;
        }
    };
    struct SameURL {
        // Not matching yet
        bool operator()(const cRZString& a, const cRZString& b) const {
            return static_cast<const std::string&>(a) == static_cast<const std::string&>(b);
        }
    };
    typedef std::unordered_map<cRZString, NetworkFileCacheEntry, HashURL, SameURL> EntryMap;

    bool mReady;
    uint32 mRefCount;
    cRZString mDirectory;
    cRZString mListFile;
    EntryMap mEntries;
    uint32 mDiskLimit;
    uint32 mMemoryLimit;
    int mDefaultLifetime;
    uint32 mCalls;
    uint32 mCallsSinceSweep;
};

uint32 NetworkFileCache::GetSize(const cRZString* url) {
    NetworkFileCacheEntry* entry;
    if (FindEntry(url, &entry)) return entry->mSize;
    return 0;
}

int NetworkFileCache::GetStoreTime(const cRZString* url) {
    NetworkFileCacheEntry* entry;
    if (FindEntry(url, &entry)) return entry->mStoreTime;
    return 0;
}

bool NetworkFileCache::Shutdown() {
    if (mReady) {
        SaveList();
        DropAll();
        mReady = false;
    }
    return true;
}

bool NetworkFileCache::FindEntry(const cRZString* url, NetworkFileCacheEntry** entry) {
    EntryMap::iterator it = mEntries.find(*url);
    if (it != mEntries.end()) {
        if (entry)
            *entry = &it->second;
        return true;
    }
    return false;
}

bool NetworkFileCache::GetEntry(const cRZString* url, NetworkFileCacheEntry* entry) {
    EntryMap::iterator it = mEntries.find(*url);
    if (it != mEntries.end()) {
        *entry = it->second;
        return true;
    }
    return false;
}
