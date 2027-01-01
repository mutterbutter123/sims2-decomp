// cAlbumEntry: one entry of a photo or story album.
#include "IGZUnknown.h"

// guess: class, member and method names are inferred from behaviour.

namespace nTSUI {

class cIAlbumEntry : public cIGZUnknown {
public:
    virtual void Entry03();  // guess
    virtual void Entry04();  // guess
    virtual void Entry05();  // guess
    virtual void Entry06();  // guess
    virtual void Entry07();  // guess
    virtual void Entry08();  // guess
    virtual void SetDate(void* date);  // guess
    virtual void Entry10();  // guess
    virtual void Entry11();  // guess
    virtual void Entry12();  // guess
    virtual void Entry13();  // guess
    virtual void Entry14();  // guess
    virtual void Entry15();  // guess
    virtual void Entry16();  // guess
    virtual void Entry17();  // guess
    virtual void Entry18();  // guess
};

class cAlbumEntry : public cIAlbumEntry {
public:
    cAlbumEntry();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void SetDate(void* date);
    virtual ~cAlbumEntry();

    char mUnknown04[0x90];  // guess
    uint32 mDate;           // +0x94, guess
    char mUnknown98[0x64];  // guess
};

// Not matching yet
cAlbumEntry::cAlbumEntry() {}

bool cAlbumEntry::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x2c78b5ac:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

void cAlbumEntry::SetDate(void* date) {
    mDate = *reinterpret_cast<uint32*>(static_cast<char*>(date) + 4);
}

}  // namespace nTSUI
