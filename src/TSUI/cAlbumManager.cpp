// nTSUI::cAlbumManager: the photo albums shown in the interface.
#include "IGZUnknown.h"
#include "cIGZMessage2.h"
#include "cRZAutoRefCount.h"
#include "cRZString.h"

// guess: class, member and method names are inferred from behaviour.

class cITSUIService : public cIGZUnknown {  // guess
public:
    virtual bool Shutdown();  // guess
};

class cTSUIService : public cITSUIService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    char mUnknown[0x4];  // guess: only the size is known
};

class cITSDataContainer : public cIGZUnknown {};

class cITSAlbum : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();  // guess
    virtual uint32 GetID();    // guess
    virtual void Unknown05();  // guess
    virtual void Unknown06();  // guess
    virtual void Unknown07();  // guess
    virtual void Unknown08();  // guess
    virtual void Unknown09();  // guess
    virtual void Reset();      // guess
};

class cITSAlbumView : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();  // guess
    virtual void Close();      // guess
};

class cITSSimView;

class cViewHolder {
public:
    cViewHolder& operator=(cITSSimView* view);

    cITSSimView* mView;  // guess
};

class cTSMessageRegistration {  // guess
public:
    void Unregister(cIGZMessageTarget2* target, int flags);

    uint32 mData[2];
};

class cRZFile {
public:
    static bool FileExists(const cIGZString& path);
};

bool DeleteTreeFile(cIGZString& path);

namespace nTSUI {

class cIAlbumManager : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();                      // guess
    virtual void Unknown04();                      // guess
    virtual bool SelectAlbum(uint32 id);           // guess
    virtual void Unknown06();                      // guess
    virtual void Unknown07();                      // guess
    virtual void CreateAlbum(uint32 id);           // guess
    virtual bool DeleteAlbum(uint32 id);           // guess
    virtual void Refresh();                        // guess
};

class cAlbumManager :
    public cTSUIService,
    public cIAlbumManager,
    public cIGZMessageTarget2,
    public cITSDataContainer {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool Shutdown();
    virtual bool SelectAlbum(uint32 id);
    virtual bool DeleteAlbum(uint32 id);
    virtual void Refresh();

    static cRZString GetAlbumFileName(uint32 id);  // guess
    bool HasAlbum(uint32 id);                      // guess
    void LoadAlbum(uint32 id);                     // guess

    char mUnknown14[0x5c];                       // guess
    cRZAutoRefCount<cITSAlbum> mSelected;        // 0x70, guess
    char mUnknown74[4];                          // guess
    std::string mAlbumDirectory;                 // 0x78, guess
    char mUnknown90[8];                          // guess
    std::string mThumbnailDirectory;             // 0x98, guess
    char mUnknownB0[4];                          // guess
    cRZAutoRefCount<cIGZUnknown> mUnknownB4;     // guess
    char mUnknownB8[4];                          // guess
    cRZAutoRefCount<cITSAlbumView> mAlbumView;   // 0xbc, guess
    cRZAutoRefCount<cIGZUnknown> mUnknownC0;     // guess
    cRZAutoRefCount<cIGZUnknown> mUnknownC4;     // guess
    cRZAutoRefCount<cIGZUnknown> mUnknownC8;     // guess
    char mUnknownCC[0x2c];                       // guess
    cViewHolder mSimView;                        // 0xf8, guess
    char mUnknownFC[0x48];                       // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown144;    // guess
    cTSMessageRegistration mRegistration;        // 0x148, guess
};

bool cAlbumManager::Shutdown() {
    mRegistration.Unregister(static_cast<cIGZMessageTarget2*>(this), 0);
    mSelected = 0;
    mUnknownC4 = 0;
    mUnknownC8 = 0;
    mUnknownC0 = 0;
    mUnknownB4 = 0;
    if (mAlbumView) {
        mAlbumView->Close();
        mAlbumView = 0;
    }
    mSimView = 0;
    mUnknown144 = 0;
    return true;
}

bool cAlbumManager::SelectAlbum(uint32 id) {
    if (mSelected && mSelected->GetID() != id) mSelected = 0;
    if (id != 0xffffffff) {
        if (mSelected) return true;
        if (HasAlbum(id)) LoadAlbum(id);
        if (!mSelected) CreateAlbum(id);
    }
    return mSelected != 0;
}

bool cAlbumManager::DeleteAlbum(uint32 id) {
    if (HasAlbum(id)) {
        cRZString path = GetAlbumFileName(id);
        cRZString thumbnail(mAlbumDirectory + path);
        static_cast<std::string&>(path) = static_cast<const std::string&>(mThumbnailDirectory + path);
        if (cRZFile::FileExists(path)) {
            DeleteTreeFile(path);
        } else if (cRZFile::FileExists(thumbnail)) {
            DeleteTreeFile(thumbnail);
        }
        if (mSelected && id == mSelected->GetID()) {
            mSelected->Reset();
            Refresh();
        }
        return true;
    }
    return false;
}

}  // namespace nTSUI
