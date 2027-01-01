#include "IGZUnknown.h"

namespace nGZGraphic4 {

class cIVertexDeclarationDX;

class cVertexDeclarationList {
public:
    char mUnknown00[4];  // guess
    cIGZUnknown** mEntries;  // guess
};

cVertexDeclarationList* GetVertexDeclarationsManager();  // guess

class cVertexDeclarationRegistry : public cIGZUnknown {
public:
    virtual void R03(); virtual void R04(); virtual void R05(); virtual void R06();
    virtual void Unregister(cIVertexDeclarationDX* declaration);  // slot 7, guess
};

class cVertexDeclarationManager : public cIGZUnknown {
public:
    virtual void M03(); virtual void M04(); virtual void M05(); virtual void M06();
    virtual void M07(); virtual void M08(); virtual void M09(); virtual void M10();
    virtual void M11(); virtual void M12(); virtual void M13(); virtual void M14();
    virtual void M15(); virtual void M16(); virtual void M17();
    virtual cVertexDeclarationRegistry* GetManager();  // slot 18, guess
};

class cIDeviceResource : public cIGZUnknown {
public:
    virtual void ReleaseResource();
};

class cID3DVertexDeclaration {
public:
    virtual bool __stdcall QueryInterface(uint32 id, void** out);  // slot 0, guess
    virtual uint32 __stdcall AddRef();  // guess
    virtual uint32 __stdcall Release();  // guess
    virtual void __stdcall D3D03();  // guess
    virtual long __stdcall GetDeclaration(void* elements, uint32* count);  // slot 4, guess
};

class cIVertexDeclarationDX : public cIDeviceResource {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void ReleaseResource();
    virtual void V04();
    virtual void V05();
    virtual bool V06();
    virtual uint32 GetMemorySize();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
};

void LogError(long hr, const char* file, int line);  // guess

class cVertexDeclarationDX : public cIVertexDeclarationDX {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void ReleaseResource();
    virtual void V04();
    virtual void V05();
    virtual bool V06();
    virtual uint32 GetMemorySize();

    uint32 mUnknown04;  // guess
    uint32 mIndex;  // guess
    cVertexDeclarationManager* mManager;  // guess
    cID3DVertexDeclaration* mDeclaration;  // guess
};

bool cVertexDeclarationDX::QueryInterface(uint32 id, void** out) {
    if (id == 0x8b448b4c) {
        *out = mDeclaration;
        return true;
    }
    if (!out) return false;
    switch (id) {
    case 1:
    case 0x8b448b45:
    case 0xcb448989:
    case 0xda02e09f:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

void cVertexDeclarationDX::ReleaseResource() {
    if (!V06()) return;
    mManager->GetManager()->Unregister(this);
    if (mDeclaration) {
        mDeclaration->Release();
        mDeclaration = 0;
    }
    mManager = 0;
    GetVertexDeclarationsManager()->mEntries[mIndex] = 0;
    mIndex = 0;
}

uint32 cVertexDeclarationDX::GetMemorySize() {
    uint32 count = 0;
    char elements[0x208];
    if (mDeclaration) {
        long hr = mDeclaration->GetDeclaration(elements, &count);
        if (hr < 0) LogError(hr, "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4VertexDeclarationDX.cpp", 0x9e);
    }
    return count * 8 + 0x58;
}

}  // namespace nGZGraphic4
