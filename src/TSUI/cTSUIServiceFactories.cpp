// Factory functions of interface services and thumbnail factories: allocate one object and return its interface.
// Class names, base classes and their offsets come from the game's type information, sizes from the
// operator new argument. The classes are defined in their own sources; here they are only sized, and
// the constructor stays an external call as in the game.
#include "cTSConfigTargets.h"

class cITSUIService : public cIGZUnknown {};

class cTSUIService : public cITSUIService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    char mUnknown[0x4];  // guess: only the size is known
};

namespace nTSUI {

class cIAlbumManager : public cIGZUnknown {};

}  // namespace nTSUI

class cITSDataContainer : public cIGZUnknown {};

namespace nTSUI {

class cAlbumManager :
    public cTSUIService,
    public cIAlbumManager,
    public cIGZMessageTarget2,
    public cITSDataContainer {
public:
    cAlbumManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    static cIAlbumManager* Create();  // guess

    char mUnknown[0x140];  // guess: only the size is known
};

}  // namespace nTSUI

class cIGZPersistResourceFactory : public cIGZUnknown {};

class cGZPersistResourceFactory : public cIGZPersistResourceFactory {
public:
    char mUnknown[0xc];  // guess: only the size is known
};

class cITSUIThumbnailFactory : public cIGZUnknown {};

class cTSUIThumbnailFactory : public cGZPersistResourceFactory, public cITSUIThumbnailFactory {};

class cTSUIThumbnailFactorySceneBased : public cTSUIThumbnailFactory {
public:
    char mUnknown[0x5c];  // guess: only the size is known
};

class cTSUIThumbnailFactorySimHead : public cTSUIThumbnailFactorySceneBased, public cIGZMessageTarget2 {
public:
    cTSUIThumbnailFactorySimHead();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    static cITSUIThumbnailFactory* Create();  // guess

    char mUnknown[0x2c];  // guess: only the size is known
};

class cTSUIThumbnailFactoryCAS : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryCAS();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSUIThumbnailFactory* Create();  // guess

    char mUnknown[0x14];  // guess: only the size is known
};

class cTSUIThumbnailFactoryPhotoBooth : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryPhotoBooth();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSUIThumbnailFactory* Create();  // guess

    char mUnknown[0x34];  // guess: only the size is known
};

class cITSUICommand : public cIGZUnknown {};

class cTSUICommand : public cRZUnknown, public cITSUICommand {
public:
    cTSUICommand();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSUICommand* Create();  // guess

    char mUnknown[0x98];  // guess: only the size is known
};

namespace nTSUI {

cIAlbumManager* cAlbumManager::Create() {
    return new cAlbumManager;
}

}  // namespace nTSUI

cITSUIThumbnailFactory* cTSUIThumbnailFactorySimHead::Create() {
    return new cTSUIThumbnailFactorySimHead;
}

cITSUIThumbnailFactory* cTSUIThumbnailFactoryCAS::Create() {
    return new cTSUIThumbnailFactoryCAS;
}

cITSUIThumbnailFactory* cTSUIThumbnailFactoryPhotoBooth::Create() {
    return new cTSUIThumbnailFactoryPhotoBooth;
}

cITSUICommand* cTSUICommand::Create() {
    return new cTSUICommand;
}

namespace nTSUI {

bool cAlbumManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0xac758b34:
            *out = static_cast<cIAlbumManager*>(this);
            break;
        case 0x8db5bf48:
            *out = static_cast<cITSDataContainer*>(this);
            break;
        default:
            return cTSUIService::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

}  // namespace nTSUI
