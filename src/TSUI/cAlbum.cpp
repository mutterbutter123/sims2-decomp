// cAlbum: the photo album that keeps a list of playlist-track entries.
#include <list>
#include <string>
#include <vector>
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cITSPlaylistTrack : public cIGZUnknown {};  // guess

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 classId, uint32 riid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();  // guess

namespace nTSUI {

class cAlbumItem {  // guess
public:
    ~cAlbumItem();
    char mUnknown00[0x38];
};

class cIAlbum : public cIGZUnknown {  // guess
public:
    uint32 mRefCount;  // guess
};

class cAlbum : public cIAlbum {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Album03();  // guess
    virtual void Album04();  // guess
    virtual void Album05();  // guess
    virtual cITSPlaylistTrack* GetEntry(uint32 index);
    virtual bool AddEntry(cITSPlaylistTrack* entry, int index);
    virtual bool CreateEntry(int index);
    virtual bool RemoveEntry(int index);
    virtual bool ClearEntries();
    virtual void Album11();  // guess
    virtual void Album12();  // guess
    virtual void Album13();  // guess
    virtual void Album14();  // guess
    virtual void Album15();  // guess
    virtual void Album16();  // guess
    virtual void Album17();  // guess
    virtual void Album18();  // guess
    virtual void Album19();  // guess
    virtual void Album20();  // guess
    virtual void Album21();  // guess
    virtual void Album22();  // guess
    virtual void Album23();  // guess
    virtual void Album24();  // guess
    virtual void Album25();  // guess
    virtual void Album26();  // guess
    virtual void Album27();  // guess
    virtual void Album28();  // guess
    virtual void Album29();  // guess
    virtual void Album30();  // guess
    virtual void Album31();  // guess
    virtual void Album32();  // guess
    virtual void Album33();  // guess
    virtual void Album34();  // guess
    virtual void Album35();  // guess
    virtual ~cAlbum();

    std::vector<cRZAutoRefCount<cITSPlaylistTrack> > mEntries;  // 0x08, guess
    uint32 mCount;                                              // 0x14, guess
    std::list<cAlbumItem> mUnknown18;                           // guess
    char mUnknown20[0xc];                                       // guess
    cRZString mString2c;                                        // guess
    char mPad4c[4];                                             // guess
    cRZString mString50;                                        // guess
    cRZString mString70;                                        // guess
    cRZString mString90;                                        // guess
    cRZString mStringB0;                                        // guess
    cRZString mStringD0;                                        // guess
    cRZString mStringF0;                                        // guess
    uint32 mUnknown110;                                         // guess
};

bool cAlbum::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x4c78b5db:
        *out = this;
        AddRef();
        return true;
    default:
        return false;
    }
}

uint32 cAlbum::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    --mRefCount;
    return mRefCount;
}

bool cAlbum::AddEntry(cITSPlaylistTrack* entry, int index) {
    if (!entry) return false;
    if (index < 0) index = mCount;
    {
        const cRZAutoRefCount<cITSPlaylistTrack> ref(entry);
        mEntries.emplace(mEntries.begin() + index, ref);
    }
    ++mCount;
    return true;
}

bool cAlbum::CreateEntry(int index) {
    if (index < 0) index = mCount;
    cRZAutoRefCount<cITSPlaylistTrack> entry;
    cITSResourceFactory* factory = GetResourceFactory();
    if (entry.mPtr) {
        cITSPlaylistTrack* old = entry.mPtr;
        entry.mPtr = 0;
        old->Release();
    }
    factory->CreateInstance(0x2c78b5c0, 0x2c78b5ac, reinterpret_cast<void**>(&entry.mPtr));
    if (!entry) return false;
    mEntries.emplace(mEntries.begin() + index, entry);
    ++mCount;
    return true;
}

bool cAlbum::RemoveEntry(int index) {
    if (mCount > 0) {
        mEntries.erase(mEntries.begin() + index);
        --mCount;
        return true;
    }
    return false;
}

cITSPlaylistTrack* cAlbum::GetEntry(uint32 index) {
    if (index >= mCount) return 0;
    return mEntries.at(index);
}

bool cAlbum::ClearEntries() {
    mEntries.clear();
    mCount = 0;
    return true;
}

cAlbum::~cAlbum() {}

}  // namespace nTSUI
