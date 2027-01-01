// cTSSkinEntry: a catalog entry for a skin resource.
#include <vector>
#include "IGZUnknown.h"
#include "cRZAllocator.h"

namespace nTSCASCore {

class cITSTextureOverlay;  // guess

class cITSSkinEntryBase : public cIGZUnknown {  // guess
};

class cITSBinableResource : public cIGZUnknown {  // guess
};

class cIGZSelfDescribing : public cIGZUnknown {  // guess
};

class cTSSkinBase : public cITSSkinEntryBase, public cITSBinableResource, public cIGZSelfDescribing {
public:
    virtual bool QueryInterface(uint32 id, void** out);

    char mPad0c[0x6c];  // guess: +0x0c to +0x78
};

class cITSSkinEntry : public cIGZUnknown {  // guess
public:
    virtual void Entry03();
    virtual void Entry04();
    virtual void Entry05();
    virtual void Entry06();
    virtual void Entry07();
    virtual void Entry08();
    virtual void Entry09();
    virtual void Entry10();
    virtual void Entry11();
    virtual void GetMaterialOverrides(std::vector<cITSTextureOverlay*, cRZAllocator<cITSTextureOverlay*> >& out);  // guess: slot 12
};

class cTSSkinEntry : public cTSSkinBase, public cITSSkinEntry {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void GetMaterialOverrides(std::vector<cITSTextureOverlay*, cRZAllocator<cITSTextureOverlay*> >& out);

    char mPad7c[0x4c];  // guess: +0x7c to +0xc8
    std::vector<cITSTextureOverlay*, cRZAllocator<cITSTextureOverlay*> > mMaterialOverrides;  // guess: +0xc8
};

bool cTSSkinEntry::QueryInterface(uint32 id, void** out) {
    if (id != 0xebcf3e20) return cTSSkinBase::QueryInterface(id, out);
    *out = static_cast<cITSSkinEntry*>(this);
    static_cast<cIGZUnknown*>(static_cast<cITSSkinEntryBase*>(this))->AddRef();
    return true;
}

void cTSSkinEntry::GetMaterialOverrides(std::vector<cITSTextureOverlay*, cRZAllocator<cITSTextureOverlay*> >& out) {
    out.clear();
    for (std::vector<cITSTextureOverlay*, cRZAllocator<cITSTextureOverlay*> >::iterator it = mMaterialOverrides.begin();
         it != mMaterialOverrides.end(); ++it) {
        cITSTextureOverlay* overlay = *it;
        out.push_back(overlay);
    }
}

}  // namespace nTSCASCore
