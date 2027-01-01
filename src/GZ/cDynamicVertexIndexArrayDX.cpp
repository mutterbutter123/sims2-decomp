#include "cIDeviceResource.h"

// guess: member and method names are inferred from behaviour.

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
    virtual long __stdcall Lock(uint32 offset, uint32 size, void** data, uint32 flags) = 0;
    virtual long __stdcall Unlock() = 0;
};

namespace nGZGraphic4 {

void LogDeviceError(long result, const char* file, int line);  // guess

class cIAllocDeviceResource : public cIDeviceResource {
public:
    virtual void AllocDeviceResource03();
};

class cIVertexBuffer : public cIAllocDeviceResource {
public:
    virtual void VertexBuffer03();
};

class cIDynamicVertexBuffer : public cIVertexBuffer {
public:
    virtual void DynamicVertexBuffer03();
};

class cIDynamicVertexIndexArray : public cIDynamicVertexBuffer {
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

class cDynamicVertexIndexArrayDX :
    public cVertexIndexArrayDX<cIDynamicVertexIndexArray>,
    public cIVertexIndexArrayDX {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void* Lock(bool write, uint32 offset, uint32 size);

    uint32 mUnknown08;  // guess
    uint32 mLockCount;  // guess
    uint32 mUnknown10;  // guess
    IDirect3DIndexBuffer9* mIndexBuffer;  // guess
    uint32 mUnknown18;  // guess
    uint32 mOffset;     // guess
    uint32 mLastSize;   // guess
};

bool cDynamicVertexIndexArrayDX::QueryInterface(uint32 id, void** out) {
    if (id == 0x4998d917) {
        *out = mIndexBuffer;
        return true;
    }
    if (!out)
        return false;
    if (id == 0x3c0437f9 || id == 0x7c0503f9) {
        *out = static_cast<cIDynamicVertexIndexArray*>(this);
        static_cast<cIGZUnknown*>(static_cast<cIDynamicVertexIndexArray*>(this))->AddRef();
        return true;
    }
    return cVertexIndexArrayDX<cIDynamicVertexIndexArray>::QueryInterface(id, out);
}

void* cDynamicVertexIndexArrayDX::Lock(bool write, uint32 offset, uint32 size) {
    ++mLockCount;
    if (size == 0)
        size = mLastSize;
    void* data;
    long result = mIndexBuffer->Lock(mOffset + offset, size, &data, 0x1800);
    if (result < 0)
        LogDeviceError(result,
                       "C:\\dev\\sims2remaster\\DL\\GZFrame\\Graphic\\GZGraphic4\\Win32\\source\\GZGraphic4VertexBufferDX.cpp",
                       0x4da);
    return data;
}

}  // namespace nGZGraphic4
