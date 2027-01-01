// cStringPool: the scene graph's shared strings, looked up by index.
#include <string.h>
#include <string>
#include <unordered_map>
#include <vector>
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

uint32 HashNameHigh(const char* name, bool ignoreCase);  // guess

namespace nGZSceneGraph {

struct cStringPoolEntry {  // guess
    int mRefCount;             // guess
    uint32 mHash;              // guess
    uint32 mCrc;               // guess
    uint32 mUnknown0c[2];      // guess
    std::string mString;       // guess
};

class cStringPool : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Unknown03();                       // guess
    virtual void Shutdown();
    virtual void Unknown05();                       // guess
    virtual void AddRefHandle(uint32 index);
    virtual void Unknown07();                       // guess
    virtual const char* GetText(uint32 index);
    virtual uint32 GetLength(uint32 index);
    virtual uint32 GetHash(uint32 index);
    virtual uint32 GetCrc(uint32 index);

    bool mStarted;                                          // guess
    std::unordered_map<std::string, std::string> mIndices;  // guess
    std::vector<cStringPoolEntry*> mEntries;                // guess
    std::vector<uint32> mFreeIndices;                       // guess
};

void cStringPool::Shutdown() {
    mIndices.clear();
    mEntries.clear();
    mFreeIndices.clear();
    mStarted = false;
}

void cStringPool::AddRefHandle(uint32 index) {
    if (mStarted && index != 0xffffffff && index < mEntries.size()) {
        cStringPoolEntry* entry = mEntries[index];
        if (entry) entry->mRefCount++;
    }
}

const char* cStringPool::GetText(uint32 index) {
    if (mStarted && index < mEntries.size()) {
        cStringPoolEntry* entry = mEntries[index];
        if (entry) return entry->mString.c_str();
    }
    return "";
}

uint32 cStringPool::GetLength(uint32 index) {
    if (mStarted && index < mEntries.size()) {
        cStringPoolEntry* entry = mEntries[index];
        if (entry) return entry->mString.size();
    }
    return 0;
}

uint32 cStringPool::GetHash(uint32 index) {
    if (mStarted && index < mEntries.size()) {
        cStringPoolEntry* entry = mEntries[index];
        if (entry) return entry->mHash;
    }
    return 0;
}

uint32 cStringPool::GetCrc(uint32 index) {
    if (mStarted && index < mEntries.size()) {
        cStringPoolEntry* entry = mEntries[index];
        if (entry) {
            if (!entry->mCrc) {
                const char* text = GetText(index);
                if (text && strlen(text)) mEntries[index]->mCrc = HashNameHigh(text, true);
            }
            return mEntries[index]->mCrc;
        }
    }
    return 0;
}

}  // namespace nGZSceneGraph
