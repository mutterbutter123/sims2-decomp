#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour.

struct D3DINDEXBUFFER_DESC {  // guess
    uint32 mFormat;
    uint32 mType;
    uint32 mUsage;
    uint32 mPool;
    uint32 mSize;
};

struct cArrayUsage {  // guess
    uint32 mUsage;
    uint32 mPool;
};

class IDirect3DIndexBuffer9 {  // guess
public:
    virtual long __stdcall Method00() = 0;
    virtual long __stdcall Method01() = 0;
    virtual long __stdcall Method02() = 0;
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
    virtual long __stdcall GetDesc(D3DINDEXBUFFER_DESC* desc) = 0;
};

namespace nGZGraphic4 {

void ChooseArrayUsagePool(cArrayUsage* out, uint32 usage, uint32 pool);  // guess
void LogDeviceError(long result, const char* file, int line);  // guess

class cIDeviceResource : public cIGZUnknown {
public:
    virtual void DeviceResource03();
};

class cIAllocDeviceResource : public cIDeviceResource {
public:
    virtual void AllocDeviceResource03();
};

class cIVertexBuffer : public cIAllocDeviceResource {
public:
    virtual void VertexBuffer03();
};

class cIStaticVertexIndexArray : public cIVertexBuffer {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cIVertexIndexArrayDX : public cIGZUnknown {
public:
    virtual void IndexArrayDX03();
};

template <class T>
class cVertexIndexArrayDX : public T {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
};

class cStaticVertexIndexArrayDX :
    public cVertexIndexArrayDX<cIStaticVertexIndexArray>,
    public cIVertexIndexArrayDX {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool SurvivesModeChange();

    uint32 mUnknown08;  // guess
    uint32 mUnknown0C;  // guess
    uint32 mUnknown10;  // guess
    IDirect3DIndexBuffer9* mIndexBuffer;  // guess
};

bool cStaticVertexIndexArrayDX::QueryInterface(uint32 id, void** out) {
    if (id == 0x4998d917) {
        *out = mIndexBuffer;
        return true;
    }
    if (!out)
        return false;
    if (id != 0xdbfff0de)
        return cVertexIndexArrayDX<cIStaticVertexIndexArray>::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool cStaticVertexIndexArrayDX::SurvivesModeChange() {
    cArrayUsage usage;
    ChooseArrayUsagePool(&usage, mUnknown10, mUnknown08);
    D3DINDEXBUFFER_DESC desc;
    long result = mIndexBuffer->GetDesc(&desc);
    if (result < 0) {
        LogDeviceError(result,
                       "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4VertexBufferDX.cpp",
                       0x424);
    }
    return desc.mUsage == usage.mUsage && desc.mPool == usage.mPool;
}

}  // namespace nGZGraphic4
