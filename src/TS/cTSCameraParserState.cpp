// cTSCameraParserState: console commands that build camera controllers.
#include <map>
#include <string>
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

template <class T>
class cRZAllocator {  // guess
public:
    typedef T value_type;
    // Not matching yet
    cRZAllocator() {}
    template <class U>
    // Not matching yet
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count, int flags = 0);
    void deallocate(T* ptr, size_t);
    // Not matching yet
    bool operator==(const cRZAllocator&) const { return true; }
    // Not matching yet
    bool operator!=(const cRZAllocator&) const { return false; }
};

typedef std::vector<float, cRZAllocator<float> > cFloatList;  // guess
typedef std::map<uint32, float, std::less<uint32>, cRZAllocator<std::pair<const uint32, float> > > cParameterMap;  // guess

struct cCameraType {  // guess
    uint32 mUnknown00;  // guess
    std::string mName;  // guess
    long mType;         // guess
    uint32 mUnknown20;  // guess
};

struct cCamera {  // guess
    long mType;
    cFloatList mDistances;
    char mData10[0x18];
    cFloatList mFOVs;
    char mData34[0x18];
    long mDefaultZoom;
    cFloatList mOrientations;
    long mDefaultOrientation;
    long mSmoothingIn;
    long mSmoothingOut;
    float mSlope;
    float mWheel;
    std::vector<float> mConstraints;
    cParameterMap mParameters;
};

class cRZUnknown : public cIGZUnknown {
public:
    cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

namespace nGZCommandParser {
class cState {
public:
    // Not matching yet
    cState() : mState(0x6d1bb1b4) {}  // guess

    uint32 mState;  // guess
};
}

class cITSCameraParserState : public cIGZUnknown {};

class cITSResourceFactory {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void CreateInstance(uint32 type, uint32 id, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

class cTSCameraParserState : public cRZUnknown,
                             public nGZCommandParser::cState,
                             public virtual cITSCameraParserState {
public:
    cTSCameraParserState();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void CreateNewSmoothSims1Controller(void** out);

    std::vector<cCamera> mCameras;  // 0x10  guess
    std::vector<cCameraType> mTypes;  // 0x1c  guess
};

// guess
cTSCameraParserState::cTSCameraParserState() {}

bool cTSCameraParserState::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x8b131547)
        return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSCameraParserState*>(this);
    static_cast<cITSCameraParserState&>(*this).AddRef();
    return true;
}

void cTSCameraParserState::CreateNewSmoothSims1Controller(void** out) {
    GetResourceFactory()->CreateInstance(0x0af75334, 0xeaf75329, out);
}
