// cProxyManager: saves, loads and applies the proxy tables of a lot's floors, walls and roofs.
#include <map>

#include "IGZUnknown.h"
#include "cRZAutoRefCountAssign.h"

// guess: interface, member and method names are inferred from the code.

namespace nTSCASCore {
class cRZUnknown : public cIGZUnknown {  // guess
public:
    cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};
}

class cIGZSerializable : public cIGZUnknown {  // guess
public:
    virtual bool Read(void* reader);  // guess
};

class cITSFile;

class cITSStateRegistry : public cIGZUnknown {  // guess
public:
    virtual void Registryc();
    virtual void Registry10();
    virtual void Registry14();
    virtual void Registry18();
    virtual void Registry1c();
    virtual void Registry20();
    virtual void Registry24();
    virtual void Registry28();
    virtual void Registry2c();
    virtual void Registry30();
    virtual void Registry34();
    virtual void Registry38();
    virtual void Registry3c();
    virtual void Registry40();
    virtual void Registry44();
    virtual void Registry48();
    virtual void Registry4c();
    virtual void Registry50();
    virtual void Registry54();
    virtual void Registry58();
    virtual void Registry5c();
    virtual void Registry60();
    virtual void Registry64();
    virtual void Registry68();
    virtual void Registry6c();
    virtual void Registry70();
    virtual void Registry74();
    virtual void Registry78();
    virtual void Registry7c();
    virtual void Registry80();
    virtual void Registry84();
    virtual void Registry88();
    virtual void Registry8c();
    virtual void Registry90();
    virtual void Registry94();
    virtual void Registry98();
    virtual void Registry9c();
    virtual void Registrya0();
    virtual void Registrya4();
    virtual void Registrya8();
    virtual void Registryac();
    virtual void Registryb0();
    virtual void Registryb4();
    virtual void Registryb8();
    virtual void Registrybc();
    virtual void Registryc0();
    virtual void Registryc4();
    virtual void Registryc8();
    virtual void Registrycc();
    virtual void Registryd0();
    virtual void Registryd4();
    virtual void Registryd8();
    virtual void Registrydc();
    virtual void Registrye0();
    virtual void Registrye4();
    virtual void Registrye8();
    virtual void Registryec();
    virtual void Registryf0();
    virtual void Registryf4();
    virtual void Registryf8();
    virtual void Registryfc();
    virtual void Registry100();
    virtual void Registry104();
    virtual void Registry108();
    virtual void Registry10c();
    virtual void Registry110();
    virtual void Registry114();
    virtual void Registry118();
    virtual void Registry11c();
    virtual int Save(cIGZSerializable* object, cITSFile* file, unsigned short instance);  // guess
    virtual int Load(cIGZSerializable* object, cITSFile* file, unsigned short instance, int flags);  // guess
};

cITSStateRegistry* GetStateRegistry();

namespace nTSWorld {

class cProxyTable : public nTSCASCore::cRZUnknown, public cIGZSerializable {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    std::map<uint32, void*> mEntries;  // guess
};

class cITSProxyManager : public cIGZUnknown {  // guess
public:
    virtual bool Init();                                     // guess, slot 3
    virtual bool Shutdown();                                 // guess, slot 4
    virtual bool SaveState(cITSFile* file);                  // guess, slot 5
    virtual bool LoadState(cITSFile* file);                  // guess, slot 6
    virtual void Collect(void* lot);                         // guess, slot 7
    virtual bool Apply(void* lot);                           // guess, slot 8
};

class cProxyManager : public cITSProxyManager, public nTSCASCore::cRZUnknown {
public:
    cProxyManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();
    virtual bool SaveState(cITSFile* file);
    virtual bool LoadState(cITSFile* file);
    virtual void Collect(void* lot);
    virtual bool Apply(void* lot);

    void CollectFloorPatterns(void* lot);
    void CollectWallPatterns(void* lot);
    void CollectWallParts(void* lot);
    void CollectRoofPattern(void* lot);
    bool ApplyFloorPatterns(void* lot);
    bool ApplyWallPatterns(void* lot);
    bool ApplyWallParts(void* lot);
    bool ApplyRoofPattern(void* lot);
    unsigned short NameMapInstance(int index);
    unsigned short GuidMapInstance(int index);

    cRZAutoRefCount<cProxyTable> mPatterns[2];  // guess, 0x0c: floor, wall
    cRZAutoRefCount<cProxyTable> mParts[2];     // guess, 0x14: wall parts, roof
};

cProxyManager::cProxyManager() {}

bool cProxyManager::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x8ce45d17) return nTSCASCore::cRZUnknown::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool cProxyManager::Shutdown() {
    for (int i = 0; i < 2; ++i) mPatterns[i] = 0;
    for (int j = 0; j < 2; ++j) mParts[j] = 0;
    return true;
}

bool cProxyManager::SaveState(cITSFile* file) {
    cITSStateRegistry* registry = GetStateRegistry();
    for (int i = 0; i < 2; ++i) {
        if (!mPatterns[i]->mEntries.empty())
            registry->Save(static_cast<cProxyTable*>(mPatterns[i]), file, NameMapInstance(i));
    }
    for (int j = 0; j < 2; ++j) {
        if (!mParts[j]->mEntries.empty())
            registry->Save(static_cast<cProxyTable*>(mParts[j]), file, GuidMapInstance(j));
    }
    return true;
}

bool cProxyManager::LoadState(cITSFile* file) {
    cITSStateRegistry* registry = GetStateRegistry();
    for (int i = 0; i < 2; ++i)
        registry->Load(static_cast<cProxyTable*>(mPatterns[i]), file, NameMapInstance(i), 0);
    for (int j = 0; j < 2; ++j)
        registry->Load(static_cast<cProxyTable*>(mParts[j]), file, GuidMapInstance(j), 0);
    return true;
}

void cProxyManager::Collect(void* lot) {
    if (lot) {
        CollectFloorPatterns(lot);
        CollectWallPatterns(lot);
        CollectWallParts(lot);
        CollectRoofPattern(lot);
    }
}

bool cProxyManager::Apply(void* lot) {
    if (!lot) return false;
    bool result = false;
    if (!mPatterns[1]->mEntries.empty()) result = ApplyWallPatterns(lot);
    if (!mPatterns[0]->mEntries.empty()) result |= ApplyFloorPatterns(lot);
    if (!mParts[0]->mEntries.empty()) result |= ApplyWallParts(lot);
    if (!mParts[1]->mEntries.empty()) result |= ApplyRoofPattern(lot);
    return result;
}

}  // namespace nTSWorld
