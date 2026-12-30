// cHitMp3DecoderDataSource destructor.
// This file uses the cpp_size profile (not cpp_size_noeh_fp like
// cHitMp3DecoderDataSource.cpp) because the destructor has an EH prolog:
// its members (cRZFile, cRZString, cRZAutoRefCount) have non-trivial
// destructors, so the compiler emits a frame registered with fs:[0].
#include "cRZAutoRefCount.h"
#include "cRZString.h"

typedef unsigned char uint8;

// guess: minimal class declarations; the layout must match the game's object
// (size 0x1150) because the destructor resets the vtable and destroys the
// members at fixed offsets. Names are inferred from behaviour.

class cIGZPersistDBSerialRecord : public cIGZUnknown {  // guess
public:
    virtual void Record03();  // guess
    virtual void Record04();  // guess
    virtual void Record05();  // guess
    virtual void Record06();  // guess
    virtual void Record07();  // guess
    virtual void Record08();  // guess
};

// guess: minimal cRZFile; the game's inherits cIGZFile but only the
// out-of-line virtual destructor (??1cRZFile@@UAE@XZ) and the size matter here.
class cRZFile {  // guess
public:
    virtual ~cRZFile();  // guess
    uint32 mData[38];  // guess
};

class cHitMp3DecoderDataSource : public cIGZUnknown {  // guess: minimal
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Source03();  // guess
    virtual bool Source04();  // guess
    virtual bool Source05();  // guess
    virtual bool Source06();  // guess
    virtual uint32 Source07();  // guess
    virtual uint32 Source08();  // guess
    virtual uint32 Read(short* out, int size);
    virtual bool Source10();  // guess
    virtual void* Source11();  // guess
    virtual bool Source12();  // guess
    virtual bool Source13();  // guess
    virtual uint32 Source14();  // guess
    virtual bool Source15();  // guess
    virtual void Source16();  // guess
    virtual void Source17();  // guess
    virtual bool Close();
    virtual bool Source19();  // guess
    virtual bool Source20();  // guess
    virtual ~cHitMp3DecoderDataSource();

    uint32 mRefCount;                                        // 0x04    guess
    uint32 mFrame[6];                                        // 0x08    guess
    cRZFile mFile;                                           // 0x20    guess
    void* mpDecoder;                                         // 0xbc    guess
    short* mpLeft;                                           // 0xc0    guess
    short* mpRight;                                          // 0xc4    guess
    short* mpOutput[2];                                      // 0xc8    guess
    uint8 mInput[0x1000];                                    // 0xd0    guess
    uint32 mUnknown10d0;                                     // 0x10d0  guess
    int mTagSize;                                            // 0x10d4  guess
    uint32 mBuffered;                                        // 0x10d8  guess
    uint32 mSamplesRead;                                     // 0x10dc  guess
    uint32 mUnknown10e0;                                     // 0x10e0  guess
    short* mpReadLeft;                                       // 0x10e4  guess
    short* mpReadRight;                                      // 0x10e8  guess
    bool mbOpen;                                             // 0x10ec  guess
    cRZString mBuffer;                                       // 0x10f0  guess
    uint32 mUnknown1110;                                     // 0x1110  guess
    uint32 mUnknown1114;                                     // 0x1114  guess
    uint32 mUnknown1118;                                     // 0x1118  guess
    uint32 mUnknown111c;                                     // 0x111c  guess
    uint32 mUnknown1120;                                     // 0x1120  guess
    uint32 mUnknown1124;                                     // 0x1124  guess
    uint32 mSize;                                            // 0x1128  guess
    cRZAutoRefCount<cIGZPersistDBSerialRecord> mRecord;      // 0x112c  guess
    cRZString mPath;                                         // 0x1130  guess
};

// The game's destructor calls Close() (the devirtualized call at a0b38225
// is inlined here as a plain call) and then destroys the members in reverse
// declaration order: mPath, mRecord, mBuffer, mFile.
cHitMp3DecoderDataSource::~cHitMp3DecoderDataSource() {
    Close();
}