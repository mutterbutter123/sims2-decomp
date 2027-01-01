// nTSWorld::cWorldPool: the rectangular pools of a lot. Names are guesses
// except the class name (RTTI).
#include <unordered_map>
#include <vector>
#include "IGZUnknown.h"
#include "cRZAllocator.h"
#include "cTSConfigTargets.h"

class cIGZOStream : public cIGZUnknown {  // guess
public:
    virtual void Stream03(); virtual void Stream04(); virtual void Stream05(); virtual void Stream06();
    virtual void Stream07();
    virtual void WriteInt(int value);         // guess
    virtual void WriteUint32(uint32 value);  // guess
    virtual void Stream10(); virtual void Stream11();
    virtual void WriteFloat(float value);  // guess
};

struct cTileRef;  // guess

namespace nTSWorld {

struct cPoolRecord {  // guess
    uint32 mId;
    float mX;
    float mY;
    int mLevel;
    int mWidth;
    int mHeight;
    int mType;
    float mDepth;
    float mUnknown20;
};

class cIWorldPool : public cIGZUnknown {  // guess
public:
    virtual void Pool03(); virtual void Pool04(); virtual void Pool05(); virtual void Pool06();
    virtual void Pool07(); virtual void Pool08(); virtual void Pool09(); virtual void Pool10();
    virtual void Pool11();
    virtual void GetPoolsInArea(std::vector<uint32, cRZAllocator<uint32> >& pools, const cTileRef& from,
                                const cTileRef& to);  // guess
};

class cIWorldPoolPersist : public cIGZUnknown {  // guess
public:
    virtual bool Write(cIGZOStream* stream);  // guess
    virtual bool Read(void* stream);          // guess
    virtual uint32 GetVersion();              // guess
};

class cWorldPool : public cRZUnknown, public cIWorldPool, public cIWorldPoolPersist {
public:
    virtual ~cWorldPool();
    virtual bool Write(cIGZOStream* stream);

    int mUnknown10;  // guess
    int mUnknown14;  // guess
    std::unordered_map<uint32, cPoolRecord> mPools;  // guess
};

// Not matching yet
cWorldPool::~cWorldPool() {}

bool cWorldPool::Write(cIGZOStream* stream) {
    uint32 version = GetVersion();
    stream->WriteUint32(version);
    stream->WriteUint32(1);
    stream->WriteUint32(mPools.size());
    for (const std::pair<const uint32, cPoolRecord>& entry : mPools) {
        const cPoolRecord& pool = entry.second;
        stream->WriteInt(pool.mId);
        stream->WriteFloat(pool.mX);
        stream->WriteFloat(pool.mY);
        stream->WriteInt(pool.mLevel);
        stream->WriteInt(pool.mWidth);
        stream->WriteInt(pool.mHeight);
        stream->WriteInt(pool.mType);
        stream->WriteFloat(pool.mDepth);
        stream->WriteFloat(pool.mUnknown20);
    }
    return true;
}

}  // namespace nTSWorld
