// NetworkFileCache: the URL-keyed cache of downloaded data in memory and on disk.
#include "NetworkFileCache.h"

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
