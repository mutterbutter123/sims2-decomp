// The class definition and the types it needs live in include/cGZDBSegmentDirectoryFiles.h;
// this unit holds the function bodies of the main class, except StartBackgroundThread and
// RefreshCallback, which live in src/GZ/cGZDBSegmentDirectoryFiles_b.cpp.

#include <map>
#include <list>
#include <vector>
#include <unordered_map>
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include "cGZDBSegmentDirectoryFiles.h"

extern "C" long __cdecl AtomicAdd(long* value, long amount);  // guess

class cGZDBCallbackRegistry : public cIGZUnknown {  // guess
public:
    virtual void RegistryUnknown03();
    virtual void RegistryUnknown04();
    virtual void RegistryUnknown05();
    virtual void RegistryUnknown06();
    virtual bool Register(const char* name, void* callback, void* owner);  // guess
};

class cIGZServiceManager : public cIGZUnknown {
public:
    virtual void ManagerUnknown03();
    virtual void ManagerUnknown04();
    virtual bool GetService(uint32 serviceId, uint32 interfaceId, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess
bool DirectoryExists(const cRZString& path);  // guess
void DeleteTreeFile(cIGZString& path);  // guess
uint32 GetFileSize(const cRZString& path);  // guess
void GetFileNamePortion(const cIGZString& path, cRZString& name, int flags);  // guess
void GetFileExtension(const cIGZString& path, cRZString& extension);  // guess
void CreateDBSegmentDirectoryFilesCallback(const cIGZString& a, const cIGZString& b, void* owner);

template <class T>
class cRZLocalRef {  // guess
public:
    cRZLocalRef() : mPtr(0) {}
    ~cRZLocalRef();

    T* mPtr;
};

bool cGZDBSegmentDirectoryFiles::QueryInterface(uint32 id, void** out) {
    if (id != 0x856c8cf7)
        return cGZPersistDBSegment::QueryInterface(id, out);
    *out = static_cast<cIGZPersistDBSegmentDirectoryFiles*>(this);
    static_cast<cIGZPersistDBSegmentDirectoryFiles*>(this)->AddRef();
    return true;
}

uint32 cGZDBSegmentDirectoryFiles::Release() {
    long count = AtomicAdd(&mRefCount, -1);
    if (!count) {
        FinalRelease();
        return 0;
    }
    return count;
}

bool cGZDBSegmentDirectoryFiles::Init() {
    if (!mbInit)
        mbInit = true;
    return true;
}

bool cGZDBSegmentDirectoryFiles::Shutdown() {
    if (!mbInit)
        return true;
    mbInit = false;
    mThread.Stop();
    if (mFlags & 3)
        Close();
    mNextInstance = 1;
    mPath.clear();
    mSegmentID = 0;
    mCurrentSegmentID = 0;
    mbAllowPrefix = true;
    mbAllowSuffix = false;
    if (mpDirectoryList) {
        delete mpDirectoryList;
        mpDirectoryList = 0;
    }
    mExtensionMap.Clear();
    mFiles.clear();
    mpConverter = 0;
    return cGZPersistDBSegment::Shutdown();
}

void cGZDBSegmentDirectoryFiles::GetDirectory(cIGZString& path) {
    path.FromChar(mPath.data(), mPath.size());
}

bool cGZDBSegmentDirectoryFiles::SetDirectory(const cIGZString& path) {
    if (!(mFlags & 3) && !path.IsEmpty()) {
        mPath = path;
        char last = mPath.c_str()[mPath.size() - 1];
        if (last != '\\' && last != '/')
            mPath += '\\';
        return true;
    }
    return false;
}

bool cGZDBSegmentDirectoryFiles::AddExtensionAssociation(uint32 type, const cIGZString& extension) {
    return mExtensionMap.AddExtensionAssociation(type, extension);
}

void cGZDBSegmentDirectoryFiles::SetAllowedIDPositions(bool prefix, bool suffix) {
    mbAllowPrefix = prefix;
    mbAllowSuffix = suffix;
}

void cGZDBSegmentDirectoryFiles::SetAllowTextAsKey(bool allow) {
    mbAllowTextAsKey = allow;
}

bool cGZDBSegmentDirectoryFiles::GetFilePathFromKey(const cGZPersistResourceKey& key, cIGZString& path) {
    cRZString name;
    if (GetFileNameFromKey(key, name)) {
        path.Copy(mPath);
        path.Append(name.c_str(), name.size());
        return true;
    }
    return false;
}

bool cGZDBSegmentDirectoryFiles::IsFileNameValid(const cIGZString& fileName) {
    if (mpConverter)
        return mpConverter->IsFileNameValid(fileName, static_cast<cIGZPersistDBSegmentDirectoryFiles*>(this));
    cRZString name;
    cRZString extension;
    cGZPersistResourceKey key;
    GetFileNamePortion(fileName, name, 0);
    GetFileExtension(fileName, extension);
    if (!extension.empty() && extension[0] == '.')
        extension.erase(0, 1);
    return GetKeyFromFileName(name, extension, key);
}

bool cGZDBSegmentDirectoryFiles::GenerateNewKey(uint32 type, cGZPersistResourceKey& key) {
    TryAutoOpen();
    if (mbInit) {
        key.mGroup = mSegmentID;
        key.mType = type;
        while (mNextInstance != 0xffffffff) {
            key.mInstance = mNextInstance;
            ++mNextInstance;
            if (mFiles.find(key) == mFiles.end())
                return true;
        }
    }
    return false;
}

uint32 cGZDBSegmentDirectoryFiles::EnumerateRecordFiles(cIGZString** names, uint32 maxCount) {
    cRZCriticalSectionHolder lock(mLock);
    TryAutoOpen();
    if (names) {
        uint32 count = 0;
        for (tFileMap::value_type& entry : mFiles) {
            if (count >= maxCount || !names[count])
                break;
            names[count]->FromChar(entry.second.mFileName.data(), entry.second.mFileName.size());
            ++count;
        }
        return count;
    }
    return mFiles.size();
}

bool cGZDBSegmentDirectoryFiles::SetFileNameConverter(cIGZFileNameToResKeyConverter* converter) {
    mpConverter = converter;
    return true;
}

bool cGZDBSegmentDirectoryFiles::SetFileChangeDetection(bool enable, uint32 interval) {
    if (mbFileChangeDetection != enable) {
        if (enable) {
            if (mbInit)
                StartBackgroundThread();
        } else {
            mThread.Stop();
        }
        mbFileChangeDetection = enable;
    }
    mChangeInterval = interval;
    if (interval < 15)
        mChangeInterval = 15;
    return true;
}

// StartBackgroundThread and RefreshCallback live in src/GZ/cGZDBSegmentDirectoryFiles_b.cpp:
// defining them here makes SetFileChangeDetection inline StartBackgroundThread, which the
// game does not do.

void cGZDBSegmentDirectoryFiles::SetUnknownFlagB0(bool value) {
    mbUnknownB0 = value;
}

bool cGZDBSegmentDirectoryFiles::AutoOpen(bool read, bool write) {
    mbAutoRead = read;
    mbAutoWrite = write;
    return true;
}

bool cGZDBSegmentDirectoryFiles::IsOpen() {
    return (mFlags & 3) != 0;
}

bool cGZDBSegmentDirectoryFiles::IsReadWrite() {
    return (mFlags & 2) != 0;
}

bool cGZDBSegmentDirectoryFiles::Close() {
    if (mFlags & 3) {
        for (tFileMap::value_type& entry : mFiles) {
            if (entry.second.mRecords.size()) {
                for (cGZDBFileRecord* record : entry.second.mRecords)
                    record->Close();
                entry.second.mRecords.clear();
            }
        }
        mFlags = 0;
        mExtensionMap.Clear();
        mFiles.clear();
        if (mpDirectoryList) {
            delete mpDirectoryList;
            mpDirectoryList = 0;
        }
    }
    return true;
}

bool cGZDBSegmentDirectoryFiles::SetSegmentID(const uint32& id) {
    mCurrentSegmentID = id;
    if (!mSegmentID)
        mSegmentID = id;
    return true;
}

void cGZDBSegmentDirectoryFiles::FinalRelease() {
    Shutdown();
    cGZPersistDBSegment::FinalRelease();
}

// Not matching yet
tFileMap::iterator cGZDBSegmentDirectoryFiles::FindKeyWithLegacySupport(const cGZPersistResourceKey& key) {
    tFileMap::iterator it = mFiles.find(key);
    if (it != mFiles.end())
        return it;
    bool findHigh = mbUnknownB0 && !key.mInstanceHigh;
    if (mbUnknownB1 && key.mInstanceHigh) {
        cGZPersistResourceKey legacyKey(key);
        legacyKey.mInstanceHigh = 0;
        return mFiles.find(legacyKey);
    }
    if (findHigh) {
        tLegacyKeyMap::iterator known = mLegacyKeys.find(key.mInstance);
        if (known != mLegacyKeys.end()) {
            if (!known->second.mbFound)
                return mFiles.end();
            cGZPersistResourceKey fullKey(key);
            fullKey.mInstanceHigh = known->second.mInstanceHigh;
            return mFiles.find(fullKey);
        }
        cGZPersistResourceKey wanted(key);
        for (it = mFiles.begin(); it != mFiles.end(); ++it) {
            cGZPersistResourceKey other(it->first);
            if (other.mType == wanted.mType && other.mGroup == wanted.mGroup && other.mInstance == wanted.mInstance
                && !wanted.mInstanceHigh) {
                cLegacyKeyInfo& info = mLegacyKeys[key.mInstance];
                info.mInstanceHigh = other.mInstanceHigh;
                info.mbFound = true;
                return it;
            }
        }
        cLegacyKeyInfo& info = mLegacyKeys[key.mInstance];
        info.mbFound = false;
        info.mInstanceHigh = 0;
    }
    return mFiles.end();
}

void cGZDBSegmentDirectoryFiles::InvalidateLegacySupportCache(const cGZPersistResourceKey& key) {
    tLegacyKeyMap::iterator it = mLegacyKeys.find(key.mInstance);
    if (it != mLegacyKeys.end())
        mLegacyKeys.erase(it);
}

bool cGZDBSegmentDirectoryFiles::GetFileNameFromKey(const cGZPersistResourceKey& key, cIGZString& name) {
    TryAutoOpen();
    tFileMap::iterator it = FindKeyWithLegacySupport(key);
    if (it != mFiles.end()) {
        name.Copy(it->second.mFileName);
        return true;
    }
    return false;
}

void cDirectoryFileInfo::RemoveRecord(cIGZPersistDBRecord* record) {
    for (std::list<cGZDBFileRecordRef>::iterator it = mRecords.begin(); it != mRecords.end(); ++it) {
        if (*it == record) {
            mRecords.erase(it);
            break;
        }
    }
}

// Not matching yet
bool cGZDBSegmentDirectoryFiles::OpenRecordInternal(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record,
                                                    uint32 access) {
    TryAutoOpen();
    if (mbInit && access) {
        tFileMap::iterator it = FindKeyWithLegacySupport(key);
        if (it == mFiles.end()) {
            if (access == 1) {
                OutputError("cGZDBSegmentDirectoryFiles::OpenRecordInternal: Trying to open a record for read access when it doesn't exist.\n");
                return false;
            }
        } else if (it->second.mRecords.size()) {
            if (access == 3 || access == 2) {
                OutputError("cGZDBSegmentDirectoryFiles::OpenRecordInternal: Trying to open a record for write access when it is already open.\n");
                return false;
            }
            if (it->second.mRecords.front()->mAccessMode != 1) {
                OutputError("cGZDBSegmentDirectoryFiles::OpenRecordInternal: Trying to open a record for read access when it is already open for write access.\n");
                return false;
            }
        }
        cRZString name;
        cRZString path;
        if (access == 3) {
            cRZString extension;
            CreateFileNameFromKey(key, name, extension);
            name += '.';
            name += extension;
        } else {
            GetFileNameFromKey(key, name);
        }
        path = mPath + name;
        cGZDBFileRecord* file = new cGZDBFileRecord(this, true);
        file->AddRef();
        if (file->Open(key, path, access)) {
            if (it == mFiles.end()) {
                cDirectoryFileInfo& info = mFiles[key];
                info.mRecords.push_back(file);
                info.mFileName = name;
            } else {
                it->second.mRecords.push_back(file);
            }
            if (file->QueryInterface(0xe56b8f03, reinterpret_cast<void**>(record))) {
                file->Release();
                return true;
            }
            mFiles[key].RemoveRecord(file);
        }
        file->Release();
        return false;
    }
    OutputError("cGZDBSegmentDirectoryFiles::OpenRecordInternal: Segment not intialized or the record access type is 0.\n");
    return false;
}

bool cGZDBSegmentDirectoryFiles::DoTestForRecord(const cGZPersistResourceKey& key) {
    TryAutoOpen();
    return FindKeyWithLegacySupport(key) != mFiles.end();
}

bool cGZDBSegmentDirectoryFiles::DoOpenRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record,
                                              uint32 access) {
    TryAutoOpen();
    if (access & 2)
        return OpenRecordInternal(key, record, 2);
    if (access & 1)
        return OpenRecordInternal(key, record, 1);
    return false;
}

bool cGZDBSegmentDirectoryFiles::DoCreateNewRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record) {
    bool result = OpenRecordInternal(key, record, 3);
    if (result)
        InvalidateLegacySupportCache(key);
    return result;
}

// Not matching yet
bool cGZDBSegmentDirectoryFiles::DoDeleteRecord(const cGZPersistResourceKey& key) {
    bool result = false;
    TryAutoOpen();
    if (mbInit) {
        tFileMap::iterator it = FindKeyWithLegacySupport(key);
        if (it != mFiles.end()) {
            if (!it->second.mRecords.size()) {
                cRZString path(mPath + it->second.mFileName);
                mFiles.erase(it);
                DeleteTreeFile(path);
                result = true;
                InvalidateLegacySupportCache(key);
            } else {
                OutputError("cGZDBSegmentDirectoryFiles::DoDeleteRecord: Attempting to delete a record that is already open.\n");
            }
        } else {
            OutputError("cGZDBSegmentDirectoryFiles::DoDeleteRecord: Attempting to delete an unknown record.\n");
        }
    }
    return result;
}

uint32 cGZDBSegmentDirectoryFiles::DoGetRecordCount(cIGZPersistResourceKeyFilter* filter) {
    return DoGetResourceKeyList(0, filter);
}

uint32 cGZDBSegmentDirectoryFiles::DoGetResourceKeyList(tKeyList* keys, cIGZPersistResourceKeyFilter* filter) {
    uint32 count = 0;
    TryAutoOpen();
    for (tFileMap::value_type& entry : mFiles) {
        if (filter) {
            if (filter->IsKeyIncluded(entry.first)) {
                if (keys)
                    keys->push_back(entry.first);
                ++count;
            }
        } else {
            if (keys)
                keys->push_back(entry.first);
            ++count;
        }
    }
    return count;
}

// Not matching yet
bool cGZDBSegmentDirectoryFiles::DoCloseRecord(cIGZPersistDBRecord* record) {
    bool result = false;
    tFileMap::iterator it = FindKeyWithLegacySupport(record->GetKey());
    if (it != mFiles.end()) {
        cDirectoryFileInfo& info = it->second;
        for (std::list<cGZDBFileRecordRef>::iterator file = info.mRecords.begin(); file != info.mRecords.end(); ++file) {
            if (*file == record) {
                cGZDBFileRecord* fileRecord = *file;
                if (fileRecord) {
                    fileRecord->Close();
                    info.RemoveRecord(fileRecord);
                    result = true;
                }
                break;
            }
        }
    }
    return result;
}

// Not matching yet
bool cGZDBSegmentDirectoryFiles::DoAbortRecord(cIGZPersistDBRecord* record) {
    bool result = false;
    tFileMap::iterator it = FindKeyWithLegacySupport(record->GetKey());
    if (it != mFiles.end()) {
        cDirectoryFileInfo& info = it->second;
        for (std::list<cGZDBFileRecordRef>::iterator file = info.mRecords.begin(); file != info.mRecords.end(); ++file) {
            if (*file == record) {
                cGZDBFileRecord* fileRecord = *file;
                if (fileRecord) {
                    fileRecord->Abort();
                    info.RemoveRecord(fileRecord);
                    result = true;
                }
                break;
            }
        }
    }
    return result;
}
