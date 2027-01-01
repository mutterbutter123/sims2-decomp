// nRZSceneGraph::cTextureUpdateStrategy: fills a texture surface when it has to be rebuilt.
#pragma once

#include "cRZAutoRefCountAssign.h"

class cIGZSurfaceLockTarget;

// A locked rectangle of a surface. guess
class cSurfaceLock {
public:
    // Not matching yet
    cSurfaceLock() : mpBits(0), mPitch(0), mHeight(0) {}
    // Not matching yet
    ~cSurfaceLock() { Unlock(); }
    inline void Unlock();

    cRZAutoRefCount<cIGZSurfaceLockTarget> mSurface;  // guess
    uint32 mRect[4];                                  // guess
    char* mpBits;                                     // guess
    int mPitch;                                       // guess
    uint32 mRowBytes;                                 // guess
    uint32 mHeight;                                   // guess
};

class cIGZSurfaceLockTarget : public cIGZUnknown {  // guess
public:
    virtual void Surface03();
    virtual void Surface04();
    virtual void Surface05();
    virtual void Surface06();
    virtual void Surface07();
    virtual void Surface08();
    virtual void Surface09();
    virtual void Surface10();
    virtual void Surface11();
    virtual void Surface12();
    virtual void Surface13();
    virtual void Surface14();
    virtual void Surface15();
    virtual void Surface16();
    virtual void Surface17();
    virtual void Surface18();
    virtual void Surface19();
    virtual void Surface20();
    virtual void Surface21();
    virtual void Surface22();
    virtual void Surface23();
    virtual void Surface24();
    virtual void Surface25();
    virtual bool Lock(cSurfaceLock* lock, uint32 flags);  // guess
    virtual void Unlock(cSurfaceLock* lock);              // guess
};

// Not matching yet
inline void cSurfaceLock::Unlock() {
    if (mSurface) {
        mSurface->Unlock(this);
        mSurface = 0;
        mpBits = 0;
        mRowBytes = 0;
        mPitch = 0;
        mHeight = 0;
    }
}

namespace nRZSceneGraph {
class cTextureUpdateStrategy : public cIGZUnknown {
public:
    cTextureUpdateStrategy();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Strategy03();  // guess
    virtual void Update(cIGZSurfaceLockTarget* surface, uint32 arg2, uint32 arg3);  // guess
    virtual void Strategy05();  // guess
    virtual ~cTextureUpdateStrategy();

    uint32 mRefCount;  // guess
};
}
