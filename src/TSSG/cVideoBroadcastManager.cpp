// nTSSG::cVideoBroadcastManager: the television channels and the objects that show them.
#include <map>
#include <vector>

#include "cIGZMessage2.h"
#include "cRZAllocator.h"
#include "cRZAutoRefCount.h"
#include "cRZString.h"

uint32 HashName(const char* name, bool ignoreCase);  // guess

struct cGZPersistResourceKey {
    cGZPersistResourceKey() {}
    cGZPersistResourceKey& operator=(const cGZPersistResourceKey& other) {
        mType = other.mType;
        mGroup = other.mGroup;
        mInstance = other.mInstance;
        mInstanceHigh = other.mInstanceHigh;
        return *this;
    }
    bool operator==(const cGZPersistResourceKey& other) const {
        return mInstance == other.mInstance && mType == other.mType && mGroup == other.mGroup
            && mInstanceHigh == other.mInstanceHigh;
    }

    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cIGZPersistDBSegment : public cIGZUnknown {  // guess
public:
    virtual void Segment03();
    virtual void Segment04();
    virtual void Segment05();
    virtual void Segment06();
    virtual void Segment07();
    virtual void Segment08();
    virtual void Segment09();
    virtual void Segment10();
    virtual void Segment11();
    virtual void Segment12();
    virtual void Segment13();
    virtual void Segment14();
    virtual void Segment15();
    virtual void Segment16();
    virtual void Segment17();
    virtual void Segment18();
    virtual uint32 GetResourceKeyList(
        std::vector<cGZPersistResourceKey, cRZAllocator<cGZPersistResourceKey> >& keys, void* filter);  // guess
};

class cRZUnknown : public cIGZUnknown {
public:
    cRZUnknown();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cTSMessageRegistration {
public:
    void Unregister(cIGZMessageTarget2* target, int priority);
};

class cTerrainMessageRegistration : public cTSMessageRegistration {  // guess: base
public:
    cTerrainMessageRegistration();
    ~cTerrainMessageRegistration();
    bool NeedsNotification(uint32 type);

    uint32 mData[2];  // guess
};

class cIVideoBroadcastReceiver;  // guess

namespace nTSSG {

class cVideoBroadcastChannel : public cIGZUnknown {  // guess: interface
public:
    bool HasReceiver(cIVideoBroadcastReceiver* receiver);
    void RemoveReceiver(cIVideoBroadcastReceiver* receiver);
};

class cIVideoBroadcastManager : public cIGZUnknown {  // guess
public:
    virtual void Unidentified0C() = 0;
    virtual bool LoadChannels(cIGZPersistDBSegment* segment) = 0;  // guess
    virtual bool Shutdown() = 0;
    virtual void Unidentified18() = 0;
    virtual bool RemoveReceiver(cIVideoBroadcastReceiver* receiver) = 0;  // guess
    virtual bool HasChannel(const char* name) = 0;  // guess
};

class cIGZPersistDBSegmentDirectoryFiles : public cIGZUnknown {  // guess
public:
    virtual void Files03(); virtual void Files04(); virtual void Files05();
    virtual void Files06(); virtual void Files07(); virtual void Files08();
    virtual void Files09(); virtual void Files10(); virtual void Files11();
    virtual void* GetFileTypes();
};

class cIGZFileNameToResKeyConverter : public cIGZUnknown {  // guess
public:
    virtual bool IsFileNameValid(const cIGZString& name, cIGZPersistDBSegmentDirectoryFiles* files) = 0;
};

class cVideoBroadcastManager : public cRZUnknown, public cIVideoBroadcastManager, public cIGZMessageTarget2,
                               public cIGZFileNameToResKeyConverter {
public:
    cVideoBroadcastManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cVideoBroadcastManager();

    virtual void Unidentified0C();
    virtual bool LoadChannels(cIGZPersistDBSegment* segment);
    virtual bool Shutdown();
    virtual void Unidentified18();
    virtual bool RemoveReceiver(cIVideoBroadcastReceiver* receiver);
    virtual bool HasChannel(const char* name);
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool IsFileNameValid(const cIGZString& name, cIGZPersistDBSegmentDirectoryFiles* files);

    cVideoBroadcastChannel* FindChannel(uint32 id);
    void ClearChannels();
    void ReadBroadcastSettings(const cGZPersistResourceKey& key);

    bool mInitialized;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnidentified18;
    cRZAutoRefCount<cIGZUnknown> mUnidentified1C;
    cTerrainMessageRegistration mMessageRegistration;
    std::map<uint32, cRZAutoRefCount<cVideoBroadcastChannel> > mChannels;  // guess
    cRZString mUnidentified30;
    bool mUnidentified50;
    bool mUnidentified51;
    bool mUnidentified52;
};

cVideoBroadcastManager::cVideoBroadcastManager()
    : mInitialized(false), mUnidentified50(false), mUnidentified51(false), mUnidentified52(false) {
    mMessageRegistration.NeedsNotification(0x0c4895b8);
}

bool cVideoBroadcastManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0x452294aa:
            *out = static_cast<cIGZMessageTarget2*>(this);
            break;
        case 0x489b753d:
            *out = static_cast<cIGZFileNameToResKeyConverter*>(this);
            break;
        case 0x4c4f4a15:
            *out = static_cast<cIVideoBroadcastManager*>(this);
            break;
        default:
            return cRZUnknown::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cVideoBroadcastManager::IsFileNameValid(const cIGZString& name, cIGZPersistDBSegmentDirectoryFiles* files) {
    return files->GetFileTypes() != 0;
}

bool cVideoBroadcastManager::HasChannel(const char* name) {
    return FindChannel(HashName(name, false) | 0xff000000) != nullptr;
}

bool cVideoBroadcastManager::Shutdown() {
    if (mInitialized) {
        ClearChannels();
        mMessageRegistration.Unregister(this, 0);
        if (mUnidentified18) {
            cIGZUnknown* object = mUnidentified18;
            mUnidentified18.mPtr = 0;
            object->Release();
        }
        if (mUnidentified1C) {
            cIGZUnknown* object = mUnidentified1C;
            mUnidentified1C.mPtr = 0;
            object->Release();
        }
        mInitialized = false;
    }
    return true;
}

// Not matching yet
bool cVideoBroadcastManager::LoadChannels(cIGZPersistDBSegment* segment) {
    bool found = false;
    if (segment) {
        std::vector<cGZPersistResourceKey, cRZAllocator<cGZPersistResourceKey> > keys;
        segment->GetResourceKeyList(keys, 0);
        for (const cGZPersistResourceKey& key : keys) {
            found = true;
            if (key.mGroup == 0xce8b45b7)
                ReadBroadcastSettings(key);
        }
    }
    return found;
}

}  // namespace nTSSG
