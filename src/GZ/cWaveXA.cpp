// cWaveXA and cGZWave: sound data sources.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

#include "IGZUnknown.h"
#include "cRZString.h"

extern "C" __declspec(dllimport) long __stdcall mmioSeek(void* h, long offset, int origin);  // guess
extern "C" __declspec(dllimport) int __stdcall mmioDescend(void* h, void* ck, const void* parent, unsigned flags);  // guess
extern "C" __declspec(dllimport) int __stdcall mmioClose(void* h, unsigned flags);  // guess

class cIGZSndDataSource : public cIGZUnknown {};

class cWaveXA : public cIGZSndDataSource {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Source03();  // guess
    virtual bool SetFileName(const char* name);  // guess
    virtual bool GetFileName(cIGZString& name);  // guess
    virtual void Source06();  // guess
    virtual bool Close();  // guess
    virtual void Source08();  // guess
    virtual void Source09();  // guess
    virtual uint32 Read(void* data, uint32 size);  // guess
    virtual bool Rewind();  // guess
    virtual void Source12();  // guess
    virtual void Source13();  // guess
    virtual void Source14();  // guess
    virtual void Source15();  // guess
    virtual void Source16();  // guess
    virtual ~cWaveXA();

    virtual void Source18();  // guess
    virtual void Source19();  // guess
    virtual bool Lock(char** data, uint32* size);  // guess
    virtual bool Unlock();  // guess
    virtual bool IsOpen();  // guess

    uint32 mRefCount;  // guess
    cRZString mFileName;  // guess
    char* mBuffer;  // guess
    char mDecodeBuffer[0xf00];  // guess
    uint32 mDecodePosition;  // guess
    HANDLE mHandle;  // guess
    char mDecoderState[0x3c];  // guess
    uint32 mDecodedSize;  // guess
    char mStreamState[0x14];  // guess
    uint32 mStatus;  // guess
    uint32 mRemainingSize;  // guess
};

class cGZWave : public cIGZSndDataSource {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Source03();  // guess
    virtual bool SetFileName(const char* name);  // guess
    virtual bool GetFileName(cIGZString& name);  // guess
    virtual void Source06();  // guess
    virtual bool Close();  // guess
    virtual void Source08();  // guess
    virtual void Source09();  // guess
    virtual uint32 Read(void* data, uint32 size);  // guess
    virtual bool Rewind();  // guess
    virtual void Source12();  // guess
    virtual void Source13();  // guess
    virtual void Source14();  // guess
    virtual void Source15();  // guess
    virtual void Source16();  // guess
    virtual ~cGZWave();
    bool DispatchClose();  // guess: shared thunk that calls the virtual Close slot
    virtual void Source18();  // guess
    virtual void Source19();  // guess
    virtual void Source20();  // guess
    virtual bool Lock(char** data, uint32* size);  // guess
    virtual bool Unlock();  // guess
    virtual bool IsOpen();  // guess

    cRZString mFileName;  // guess
    void* mHandle;  // guess
    char mChunkData[0xc];  // guess
    uint32 mDataOffset;  // guess
    char mChunkTail[4];  // guess
    char mChunk2[4];  // guess
    uint32 mDataSize;  // guess
    char mReserved[0x20];  // guess
    uint32 mStatus;  // guess
    uint32 mRefCount;  // guess
    char* mBuffer;  // guess
};

bool cWaveXA::QueryInterface(uint32 id, void** out) {
    if (id == 1) {
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    if (id == 0x3afd825f) {  // guess: cIGZSndDataSource
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cWaveXA::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cGZWave::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x3afd825f:  // guess: cIGZSndDataSource
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZWave::AddRef() {
    return ++mRefCount;
}

uint32 cGZWave::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cGZWave::GetFileName(cIGZString& name) {
    cRZString temp(mFileName, 0, -1);
    name.Copy(temp);
    return true;
}

bool cGZWave::Close() {
    if (IsOpen()) Unlock();
    mStatus = 0;
    if (mHandle) {
        mmioClose(mHandle, 0);
        mHandle = 0;
        return true;
    }
    return false;
}

cGZWave::~cGZWave() {
    DispatchClose();
}

bool cGZWave::SetFileName(const char* name) {
    mFileName.assign(name);
    return true;
}

bool cGZWave::Lock(char** data, uint32* size) {
    char* buffer = new char[mDataSize];
    mBuffer = buffer;
    if (!buffer) return false;
    uint32 read = Read(buffer, mDataSize);
    *data = mBuffer;
    if (size) *size = read;
    if (read != mDataSize) {
        delete[] *data;
        *data = 0;
    }
    return true;
}

bool cGZWave::Unlock() {
    if (mBuffer) delete[] mBuffer;
    mBuffer = 0;
    return true;
}

bool cGZWave::Rewind() {
    if (mmioSeek(mHandle, mDataOffset + 4, 0) == -1) {
        mStatus = 5;
        return false;
    }
    if (mmioDescend(mHandle, &mChunk2, &mChunkData, 0x10) != 0) {
        mStatus = 5;
        return false;
    }
    return true;
}

bool cWaveXA::GetFileName(cIGZString& name) {
    cRZString temp(mFileName, 0, -1);
    name.Copy(temp);
    return true;
}

bool cWaveXA::SetFileName(const char* name) {
    mFileName.assign(name);
    return true;
}

bool cWaveXA::Close() {
    mStatus = 0;
    if (mHandle) {
        CloseHandle(mHandle);
        mHandle = 0;
        return true;
    }
    return false;
}

bool cWaveXA::Lock(char** data, uint32* size) {
    const uint32 lockSize = 20;
    char* buffer = new char[lockSize];
    *data = buffer;
    uint32 read = Read(buffer, lockSize);
    if (size) *size = read;
    return true;
}

bool cWaveXA::Unlock() {
    if (mBuffer) {
        delete[] mBuffer;
        mBuffer = 0;
    }
    return true;
}

bool cWaveXA::Rewind() {
    mDecodePosition = sizeof(mDecodeBuffer);
    mRemainingSize = mDecodedSize;
    const DWORD dataStart = 24;
    if (SetFilePointer(mHandle, dataStart, 0, FILE_BEGIN) != dataStart) {
        mStatus = 5;
        return false;
    }
    return true;
}

// Not matching yet
cWaveXA::~cWaveXA() {
    Close();
}
