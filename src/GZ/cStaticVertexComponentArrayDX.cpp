#include "cIDeviceResource.h"

// guess: member and method names are inferred from behaviour.

struct D3DVERTEXBUFFER_DESC {  // guess
    uint32 mFormat;
    uint32 mType;
    uint32 mUsage;
    uint32 mPool;
    uint32 mSize;
    uint32 mFVF;
};

struct cArrayUsage {  // guess
    uint32 mUsage;
    uint32 mPool;
};

class IDirect3DVertexBuffer9 {  // guess
public:
    virtual long __stdcall QueryInterface(uint32 id, void** out) = 0;
    virtual uint32 __stdcall AddRef() = 0;
    virtual uint32 __stdcall Release() = 0;
    virtual long __stdcall Method03() = 0;
    virtual long __stdcall Method04() = 0;
    virtual long __stdcall Method05() = 0;
    virtual long __stdcall Method06() = 0;
    virtual long __stdcall Method07() = 0;
    virtual long __stdcall Method08() = 0;
    virtual long __stdcall Method09() = 0;
    virtual long __stdcall Method10() = 0;
    virtual long __stdcall Method11() = 0;
    virtual long __stdcall Method12() = 0;
    virtual long __stdcall GetDesc(D3DVERTEXBUFFER_DESC* desc) = 0;
};

namespace nGZGraphic4 {

class cIStaticVertexComponentArray;
class cVertexDeclarationRegistry;

class cVertexDeclarationRegistry : public cIGZUnknown {  // guess
public:
    virtual void R03(); virtual void R04(); virtual void R05(); virtual void R06();
    virtual void R07();
    virtual void Unregister(cIStaticVertexComponentArray* item);  // slot 8, guess
};

class cVertexDeclarationManager : public cIGZUnknown {  // guess
public:
    virtual void M03(); virtual void M04(); virtual void M05(); virtual void M06();
    virtual void M07(); virtual void M08(); virtual void M09(); virtual void M10();
    virtual void M11(); virtual void M12(); virtual void M13(); virtual void M14();
    virtual void M15(); virtual void M16(); virtual void M17();
    virtual cVertexDeclarationRegistry* GetManager();  // slot 18, guess
};

void ChooseArrayUsagePool(cArrayUsage* out, cVertexDeclarationManager* device, uint32 usage);  // guess
void LogError(long result, const char* file, int line);  // guess

class cIStaticVertexComponentArray : public cIDeviceResource {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cIVertexComponentArrayDX : public cIGZUnknown {
public:
    virtual void ComponentArrayDX03();
};

template <class T>
class cVertexComponentArrayDX : public T, public cIVertexComponentArrayDX {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void V04();
    virtual void V05();
    virtual bool V06();
};

class cStaticVertexComponentArrayDX :
    public cVertexComponentArrayDX<cIStaticVertexComponentArray> {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void ReleaseResource();
    virtual bool SurvivesModeChange();

    uint32 mUnknown08;                     // guess
    uint32 mUnknown0C;                     // guess
    cVertexDeclarationManager* mManager;   // guess
    IDirect3DVertexBuffer9* mVertexBuffer; // guess
};

bool cStaticVertexComponentArrayDX::QueryInterface(uint32 id, void** out) {
    if (id == 0x998d7e9) {
        *out = mVertexBuffer;
        return true;
    }
    if (!out)
        return false;
    if (id != 0xfbffec42)
        return cVertexComponentArrayDX<cIStaticVertexComponentArray>::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

void cStaticVertexComponentArrayDX::ReleaseResource() {
    if (!V06()) return;
    mManager->GetManager()->Unregister(this);
    if (mVertexBuffer) {
        mVertexBuffer->Release();
        mVertexBuffer = 0;
    }
    mUnknown08 = 0;
    mUnknown0C = 0;
    mManager = 0;
}

bool cStaticVertexComponentArrayDX::SurvivesModeChange() {
    cArrayUsage usage;
    ChooseArrayUsagePool(&usage, mManager, mUnknown08);
    D3DVERTEXBUFFER_DESC desc;
    long result = mVertexBuffer->GetDesc(&desc);
    if (result < 0) {
        LogError(result,
                 "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4VertexBufferDX.cpp",
                 0x199);
    }
    return desc.mUsage == usage.mUsage && desc.mPool == usage.mPool;
}

}  // namespace nGZGraphic4
