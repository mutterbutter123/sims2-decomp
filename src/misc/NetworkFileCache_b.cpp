// NetworkFileCache, the functions built with frame pointers and no intrinsics.
#include "NetworkFileCache.h"

bool NetworkFileCache::Init() {
    if (!mReady) {
        if (mDirectory.empty()) {
            GetTempDirectory(mDirectory);
            mDirectory.append("Maxis Network Cache\\");
        }
        if (!DirectoryExists(mDirectory))
            CreateDirectories(&mDirectory);
        LoadList();
        RemoveStrayFiles();
        mReady = true;
    }
    return true;
}

bool NetworkFileCache::SetDirectory(const cRZString* directory) {
    mDirectory = *directory;
    if (!mDirectory.empty()) {
        char last = mDirectory[mDirectory.size() - 1];
        if (last != '\\' && last != '/')
            mDirectory.push_back('\\');
        if (!DirectoryExists(mDirectory) && !CreateDirectories(&mDirectory))
            return false;
        return true;
    }
    return false;
}

bool NetworkFileCache::SetListFile(const cRZString* name) {
    cRZString path(mDirectory);
    path.append(mListFile);
    if (cRZFile::FileExists(path))
        DeleteTreeFile(path);
    mListFile = *name;
    return true;
}

bool NetworkFileCache::Contains(const cRZString* url) {
    EntryMap::iterator it = mEntries.find(*url);
    if (it != mEntries.end()) {
        NetworkFileCacheEntry& entry = it->second;
        if (static_cast<int>(_time64(nullptr)) >= entry.mExpiryTime) {
            if (entry.mBuffer)
                entry.mBuffer->Release();
            RemoveFile(&entry.mFileName);
            mEntries.erase(it);
        } else {
            return true;
        }
    }
    return false;
}

bool NetworkFileCache::IsInMemory(const cRZString* url) {
    EntryMap::iterator it = mEntries.find(*url);
    if (it != mEntries.end()) {
        NetworkFileCacheEntry& entry = it->second;
        if (static_cast<int>(_time64(nullptr)) >= entry.mExpiryTime) {
            if (entry.mBuffer)
                entry.mBuffer->Release();
            RemoveFile(&entry.mFileName);
            mEntries.erase(it);
        } else {
            return entry.mBuffer != nullptr;
        }
    }
    return false;
}

bool NetworkFileCache::IsOnDisk(const cRZString* url) {
    EntryMap::iterator it = mEntries.find(*url);
    if (it != mEntries.end()) {
        NetworkFileCacheEntry& entry = it->second;
        if (static_cast<int>(_time64(nullptr)) >= entry.mExpiryTime) {
            if (entry.mBuffer)
                entry.mBuffer->Release();
            RemoveFile(&entry.mFileName);
            mEntries.erase(it);
        } else {
            return !entry.mFileName.empty();
        }
    }
    return false;
}

bool NetworkFileCache::Remove(const cRZString* url) {
    ++mCalls;
    if (++mCallsSinceSweep > 40)
        DropExpired();
    EntryMap::iterator it = mEntries.find(*url);
    if (it != mEntries.end()) {
        NetworkFileCacheEntry& entry = it->second;
        if (entry.mBuffer)
            entry.mBuffer->Release();
        RemoveFile(&entry.mFileName);
        mEntries.erase(it);
    }
    return true;
}

bool NetworkFileCache::GetFileName(const cRZString* url, cRZString* path) {
    ++mCalls;
    if (++mCallsSinceSweep > 40)
        DropExpired();
    EntryMap::iterator it = mEntries.find(*url);
    if (it != mEntries.end()) {
        NetworkFileCacheEntry& entry = it->second;
        int now = static_cast<int>(_time64(nullptr));
        if (now >= entry.mExpiryTime) {
            if (entry.mBuffer)
                entry.mBuffer->Release();
            RemoveFile(&entry.mFileName);
            mEntries.erase(it);
        } else {
            if (path) {
                if (entry.mBuffer && entry.mFileName.empty() && MakeEntryFile(url, &entry.mFileName)
                    && !WriteFile(&entry, entry.mBuffer->mData, entry.mSize))
                    entry.mFileName.resize(0);
                *path = mDirectory;
                path->append(entry.mFileName);
            }
            entry.mUseTime = now;
            return !entry.mFileName.empty();
        }
    }
    return false;
}

bool NetworkFileCache::WriteToDisk(const cRZString* url) {
    cRZString path;
    return GetFileName(url, &path);
}

void NetworkFileCache::DropAll() {
    for (EntryMap::iterator it = mEntries.begin(), end = mEntries.end(); it != end; ++it) {
        if (it->second.mBuffer)
            it->second.mBuffer->Release();
    }
    mEntries.clear();
}
