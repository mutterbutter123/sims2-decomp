// cWaveXA and cGZWave: sound data sources.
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
    virtual void Source04();  // guess
    virtual void Source05();  // guess
    virtual void Source06();  // guess
    virtual void Source07();  // guess
    virtual void Source08();  // guess
    virtual void Source09();  // guess
    virtual void Source10();  // guess
    virtual void Source11();  // guess
    virtual void Source12();  // guess
    virtual void Source13();  // guess
    virtual void Source14();  // guess
    virtual void Source15();  // guess
    virtual void Source16();  // guess
    virtual ~cWaveXA();

    uint32 mRefCount;  // guess
};

class cGZWave : public cIGZSndDataSource {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Source03();  // guess
    virtual void Source04();  // guess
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

// Not matching yet
cGZWave::~cGZWave() {}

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
