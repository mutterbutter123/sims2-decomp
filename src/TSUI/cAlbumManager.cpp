// nTSUI::cAlbumManager: the photo albums shown in the interface.
#include "IGZUnknown.h"
#include "cIGZMessage2.h"
#include "cRZAutoRefCount.h"
#include "cRZString.h"

// guess: class, member and method names are inferred from behaviour.

class cITSAlbumView;  // guess
class cITSFileSink;  // guess

class cITSUIService : public cIGZUnknown {  // guess
public:
    virtual bool Init();  // guess
    virtual bool Shutdown();  // guess
};

class cTSUIService : public cITSUIService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Unknown05(uint32 value);  // guess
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
    virtual void Unknown05(); virtual void Unknown06(); virtual void Unknown07(); virtual void Unknown08();
    virtual void Unknown09(); virtual void Unknown10(); virtual void Unknown11(); virtual void Unknown12();
    virtual void Unknown13(); virtual void Unknown14(); virtual void Unknown15(); virtual void Unknown16();
    virtual void Unknown17(); virtual void Unknown18(); virtual void Unknown19(); virtual void Unknown20();
    virtual void Unknown21(); virtual void Unknown22(); virtual void Unknown23(); virtual void Unknown24();
    virtual void Unknown25(); virtual void Unknown26(); virtual void Unknown27(); virtual void Unknown28();
    virtual void Unknown29(); virtual void Unknown30(); virtual void Unknown31(); virtual void Unknown32();
    virtual void Unknown33(); virtual void Unknown34(); virtual void Unknown35(); virtual void Unknown36();
    virtual void Unknown37(); virtual void Unknown38(); virtual void Unknown39(); virtual void Unknown40();
    virtual void Unknown41(); virtual void Unknown42(); virtual void Unknown43(); virtual void Unknown44();
    virtual void Unknown45(); virtual void Unknown46(); virtual void Unknown47(); virtual void Unknown48();
    virtual void Unknown49(); virtual void Unknown50(); virtual void Unknown51(); virtual void Unknown52();
    virtual void Unknown53(); virtual void Unknown54(); virtual void Unknown55(); virtual void Unknown56();
    virtual void Unknown57(); virtual void Unknown58(); virtual void Unknown59(); virtual void Unknown60();
    virtual void Unknown61(); virtual void Unknown62(); virtual void Unknown63(); virtual void Unknown64();
    virtual void Unknown65(); virtual void Unknown66(); virtual void Unknown67(); virtual void Unknown68();
    virtual void Unknown69(); virtual void Unknown70(); virtual void Unknown71(); virtual void Unknown72();
    virtual void Unknown73(); virtual void Unknown74(); virtual void Unknown75(); virtual void Unknown76();
    virtual void Unknown77(); virtual void Unknown78(); virtual void Unknown79(); virtual void Unknown80();
    virtual void Unknown81(); virtual void Unknown82(); virtual void Unknown83(); virtual void Unknown84();
    virtual void Unknown85();
};

class cITSFileSink : public cIGZUnknown {  // guess
public:
    virtual void Sink03(); virtual void Sink04(); virtual void Sink05(); virtual void Sink06();
    virtual void Sink07(); virtual void Sink08(); virtual void Sink09(); virtual void Sink10();
    virtual void Sink11(); virtual void Sink12(); virtual void Sink13(); virtual void Sink14();
    virtual void Sink15(); virtual void Sink16();
    virtual void Sink17(void* out);  // guess
};

class cUnknown68 : public cIGZUnknown {  // guess
public:
    virtual void U03(); virtual void U04(); virtual void U05(); virtual void U06();
    virtual void U07();
    virtual void U08(int value);  // guess
};

class cITSSimView;

class cViewHolder {
public:
    cViewHolder& operator=(cITSSimView* view);

    cITSSimView* mView;  // guess
};

class cTSMessageRegistration {  // guess
public:
    void Register(cIGZMessageTarget2* target, int flags);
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
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool SelectAlbum(uint32 id);
    virtual bool DeleteAlbum(uint32 id);
    virtual void Refresh();
    virtual void* CreateEntry(uint32 id);
    virtual bool StopCapture();
    virtual bool GetCapturedFilePath(cITSFileSink* sink);
    virtual ~cAlbumManager();

    static cRZString GetAlbumFileName(uint32 id);  // guess
    bool HasAlbum(uint32 id);                      // guess
    void LoadAlbum(uint32 id);                     // guess

    char mUnknown14[0x54];                       // guess
    cUnknown68* mUnknown68;                      // guess
    char mUnknown6c[4];                          // guess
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
    char mUnknownCC[0x10];                       // guess
    cIGZUnknown* mUnknownDC;                     // guess
    char mUnknownE0[0x18];                       // guess
    cViewHolder mSimView;                        // 0xf8, guess
    char mUnknownFC[0x48];                       // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown144;    // guess
    cTSMessageRegistration mRegistration;        // 0x148, guess
    char mUnknown150[4];                         // guess: only the size is known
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

bool cAlbumManager::Init() {
    mRegistration.Register(static_cast<cIGZMessageTarget2*>(this), 0);
    return true;
}

void* cAlbumManager::CreateEntry(uint32 id) {
    Unknown05(id);
    mUnknown68->U08(-1);
    return 0;
}

bool cAlbumManager::StopCapture() {
    if (mAlbumView) mAlbumView->Unknown85();
    // The game clears only the first byte of this field here.
    *(unsigned char*)&mUnknownC4 = 0;
    return mAlbumView != 0;
}

bool cAlbumManager::GetCapturedFilePath(cITSFileSink* sink) {
    sink->Sink17(&mUnknownC8);
    return mUnknownDC != 0;
}

// Not matching yet
cAlbumManager::~cAlbumManager() {}

}  // namespace nTSUI

// guess: name and addresses inferred from the formatted album filename.
extern const char* gAlbumNamePrefix;  // guess: 0xa101cb00
extern const char* gAlbumNameSuffix;  // guess: 0xa101cb10

namespace nTSUI {

cRZString cAlbumManager::GetAlbumFileName(uint32 id) {
    cRZString name;
    name.Sprintf("%s_%08lx%s", gAlbumNamePrefix, id, gAlbumNameSuffix);
    return name;
}

}  // namespace nTSUI
