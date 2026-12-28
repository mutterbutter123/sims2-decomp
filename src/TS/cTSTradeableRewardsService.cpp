// cTSTradeableRewardsService: unlock codes and owner names of tradeable rewards.
#include <map>
#include <set>
#include <vector>
#include <wchar.h>

#include "cRZString.h"

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;  // guess
    bool operator==(const cGZPersistResourceKey& other) const {
        return mType == other.mType && mGroup == other.mGroup && mInstance == other.mInstance &&
               mInstanceHigh == other.mInstanceHigh;
    }
    bool operator<(const cGZPersistResourceKey& other) const {
        if (mType != other.mType) return mType < other.mType;
        if (mGroup != other.mGroup) return mGroup < other.mGroup;
        if (mInstanceHigh != other.mInstanceHigh) return mInstanceHigh < other.mInstanceHigh;
        return mInstance < other.mInstance;
    }
};

template <class T>
class cAutoPtr {
public:
    cAutoPtr() : mPtr(0) {}
    cAutoPtr(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    cAutoPtr(const cAutoPtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    void Reset() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
    }
    T* mPtr;
};

class cITSTradeableRewardInfo : public cIGZUnknown {
};

class cRZUnknown : public cIGZUnknown {  // guess
public:
    cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    uint32 mRefCount;  // guess
};

class cTSTradeableRewardInfo : public cITSTradeableRewardInfo, public cRZUnknown {
public:
    cTSTradeableRewardInfo(long id, unsigned long value, const cRZString& name, const cRZString& owner);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    void SetCode(const cRZString& code);  // guess
    long mId;                             // guess
    unsigned long mValue;                 // guess
    cRZString mName;                      // guess
    cRZString mOwner;                     // guess
};

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 type, uint32 group, uint32 instance, uint32 language);
    uint32 mKey[5];  // guess
};

struct cTSReward {  // guess
    uint32 mUnknown00;
    long mId;
    unsigned short mTableType;  // guess
    unsigned short mTableGroup;  // guess
    uint32 mTableInstance;       // guess
    std::set<cGZPersistResourceKey> mUnknown10;  // guess
    unsigned long mValue;  // guess
    uint32 mFlags;
    cRZString mOwner;  // guess
    std::set<cGZPersistResourceKey> mUnknown40;  // guess
};

class cHitRandom {
public:
    cHitRandom(int seed);
    int Next(int maximum);
    uint32 mData[6];
};

class cServiceRef {  // guess
public:
    void Release();
    void* mPtr;
};

class cTSWantMessage {  // guess
public:
    static void* operator new(size_t size);
    static void operator delete(void* ptr);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Message03();
    virtual void Message04();
    virtual void SetType(uint32 type);  // guess
    int mData[10];
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void Post(cTSWantMessage* message);  // guess
};

cTSMessageServer* GetMessageServer();

template <class T>
class cQueryRef {  // guess
public:
// Not matching yet
    cQueryRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
// Not matching yet
    ~cQueryRef() {
        if (mPtr) mPtr->Release();
    }
// Not matching yet
    T* operator->() const { return mPtr; }
    T* mPtr;
};

class cITSStateRegistry : public cIGZUnknown {  // guess
};

class cITSStateRegistryOwner {  // guess
public:
    static cITSStateRegistry* GetRegistry();  // guess
};

class cTSFragmentFilter {  // guess
public:
    cTSFragmentFilter(int mode);  // guess
    virtual ~cTSFragmentFilter();  // guess
    virtual bool Accept(void* fragment);  // guess
    uint32 mUnknown04;  // guess
    bool mUnknown08;  // guess
    std::set<cGZPersistResourceKey> mUnknown0c;  // guess
};

class cObjectKeyFragmentFilter : public cTSFragmentFilter {  // guess
public:
    cObjectKeyFragmentFilter(long first, long second);  // guess
    uint32 mUnknown14;  // guess
    uint32 mUnknown18;  // guess
};

class cSkinFamilyIdFragmentFilter : public cTSFragmentFilter {  // guess
public:
    cSkinFamilyIdFragmentFilter(long first, long second);  // guess
    uint32 mUnknown14;  // guess
    cAutoPtr<cITSStateRegistry> mRegistry;  // guess
    uint32 mUnknown1c;  // guess
};

class cIGZServiceManager {  // guess
public:
    virtual void Manager00();
    virtual void Manager01();
    virtual void Manager02();
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetSystemService(uint32 clsid, uint32 iid, void** out);  // guess
};
cIGZServiceManager* GetServiceManager();

class cIGZPersistSegment : public cIGZUnknown {  // guess
public:
    virtual void Segment0c();
    virtual void Segment10();
    virtual void Segment14();
    virtual void Segment18();
    virtual void Segment1c();
    virtual void Segment20();
    virtual void Segment24();
    virtual void WriteCode(const cIGZString& code, long index, long flags);  // guess
    virtual void Segment2c();
    virtual void Segment30();
    virtual void AppendCode(const cIGZString& code, long flags);  // guess
    virtual void Segment38();
    virtual void Segment3c();
    virtual void Segment40();
    virtual void Segment44();
    virtual void Segment48();
    virtual void Segment4c();
    virtual void Segment50();
    virtual void Commit();  // guess
};

void GetUnlockCharacters(wchar_t* out);                                              // guess
bool ParseUnlockCode(const wchar_t* code, short* id, wchar_t* personal);             // guess
bool BuildUnlockCode(wchar_t* code, long id, const wchar_t* personal);               // guess
int ConvertStringEncoding(const void* from, uint32 size, int encoding, cIGZString& to);  // guess
int ConvertStringEncoding(const cIGZString& from, wchar_t* to, unsigned long* count, int encoding);  // guess

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03();
    virtual void Service04();
    virtual void Service05();
    virtual void Service06();
    virtual void Service07();
    virtual bool Init();
    virtual bool Shutdown();
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();
    uint32 mData[4];
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    cRZSystemService(uint32 serviceID, uint32 priority);  // guess
    virtual ~cRZSystemService();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    uint32 mServiceData;  // guess
};

class cITSTradeableRewardsService : public cIGZUnknown {
public:
    virtual uint32 GetRewardsInfo(std::vector<cAutoPtr<cITSTradeableRewardInfo> >& rewards, uint32 mask) = 0;
    virtual bool SetRewardOwnerName(long id, const cIGZString& owner) = 0;
    virtual bool UnlockReward(const cIGZString& code) = 0;
    virtual long UnlockRandomReward() = 0;
    virtual bool GenerateUnlockCode(cIGZString& code, long id, const cIGZString& personal) = 0;
    virtual bool IsBinLocked(const cGZPersistResourceKey& key) = 0;
    virtual bool IsBinUnlocked(const cGZPersistResourceKey& key) = 0;
    virtual bool ValidatePersonalString(const cIGZString& text) = 0;
    virtual bool FindPair(const cGZPersistResourceKey& key, cGZPersistResourceKey& other) const = 0;
    virtual uint32 GetCount() = 0;
    virtual long GetRewardId(unsigned long index) = 0;
    virtual bool GetRewardOwnerName(long id, cIGZString& owner) = 0;
};

class cTSTradeableRewardsService : public cRZSystemService, public cITSTradeableRewardsService {
public:
    cTSTradeableRewardsService();
    virtual ~cTSTradeableRewardsService();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual uint32 GetRewardsInfo(std::vector<cAutoPtr<cITSTradeableRewardInfo> >& rewards, uint32 mask);
    virtual bool SetRewardOwnerName(long id, const cIGZString& owner);
    virtual bool UnlockReward(const cIGZString& code);
    virtual long UnlockRandomReward();
    virtual bool GenerateUnlockCode(cIGZString& code, long id, const cIGZString& personal);
    virtual bool IsBinLocked(const cGZPersistResourceKey& key);
    virtual bool IsBinUnlocked(const cGZPersistResourceKey& key);
    virtual bool ValidatePersonalString(const cIGZString& text);
    virtual bool FindPair(const cGZPersistResourceKey& key, cGZPersistResourceKey& other) const;
    virtual uint32 GetCount();
    virtual long GetRewardId(unsigned long index);
    virtual bool GetRewardOwnerName(long id, cIGZString& owner);

    void CheckDataInit();
    cTSReward* GetReward(long id);
    bool IsRewardLocked(long id);
    bool IsRewardAvailable(long id);  // guess
    bool UnlockBins(const std::set<cGZPersistResourceKey>& first,
                    const std::set<cGZPersistResourceKey>& second);  // guess
    void SaveRewards(long id);        // guess
    void SaveUnlockCode(const cIGZString& code);
    bool SaveCode(long id);                   // guess
    bool AppendCode(const cIGZString& code);  // guess
    void RZStringToUTF16(const cIGZString& from, wchar_t* to, unsigned long size);
    void UTF16ToRZString(const wchar_t* from, unsigned long size, cIGZString& to);
    bool ConvertWideToText(const wchar_t* from, unsigned long size, cIGZString& to);  // guess
    bool ConvertTextToWide(const cIGZString& from, wchar_t* to, unsigned long size);  // guess

    std::vector<cTSReward> mRewards;                                       // guess
    std::map<cGZPersistResourceKey, cGZPersistResourceKey> mBinPairs;       // guess
    cAutoPtr<cIGZPersistSegment> mSegment;                                  // guess
    bool mDataInitialized;                                                  // guess
};

cTSTradeableRewardsService::cTSTradeableRewardsService()
    : cRZSystemService(0x51817c0d, 0), mSegment(0), mDataInitialized(false) {}

cTSTradeableRewardsService::~cTSTradeableRewardsService() {}

bool cTSTradeableRewardInfo::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xb19d0d60:
        *out = this;
        AddRef();
        return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

void cTSTradeableRewardInfo::SetCode(const cRZString& code) {
    cIGZString& name = mOwner;
    name = code;
}


bool cTSTradeableRewardsService::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x5181c4cc:
        *out = static_cast<cITSTradeableRewardsService*>(this);
        AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(id, out);
}

bool cTSTradeableRewardsService::Init() {
    if (!cRZSystemService::Init()) return false;
    cServiceRef ref;
    ref.mPtr = 0;
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) manager->GetSystemService(0x2a4915ea, 0x4a490e00, &ref.mPtr);
    ref.Release();
    return true;
}

bool cTSTradeableRewardsService::Shutdown() {
    mRewards.clear();
    mBinPairs.clear();
    mSegment.Reset();
    mDataInitialized = false;
    return cRZSystemService::Shutdown();
}

uint32 cTSTradeableRewardsService::GetRewardsInfo(std::vector<cAutoPtr<cITSTradeableRewardInfo> >& rewards,
                                                  uint32 mask) {
    CheckDataInit();
    for (std::vector<cTSReward>::iterator it = mRewards.begin(); it != mRewards.end(); ++it) {
        if (it->mFlags & mask) {
            cTSResourceString name(it->mTableType, it->mTableGroup, it->mTableInstance, 0x2026960b);
            cAutoPtr<cITSTradeableRewardInfo> info(
                new cTSTradeableRewardInfo(it->mId, it->mValue, name, it->mOwner));
            rewards.push_back(info);
        }
    }
    return rewards.size();
}

bool cTSTradeableRewardsService::SetRewardOwnerName(long id, const cIGZString& owner) {
    CheckDataInit();
    cTSReward* reward = GetReward(id);
    if (reward) {
        cIGZString& name = reward->mOwner;
        name = owner;
        SaveRewards(id);
        return true;
    }
    return false;
}

bool cTSTradeableRewardsService::UnlockReward(const cIGZString& code) {
    CheckDataInit();
    wchar_t wide[20];
    RZStringToUTF16(code, wide, 19);
    short id;
    wchar_t personal[10];
    if (ParseUnlockCode(wide, &id, personal) && IsRewardLocked(id)) {
        cTSReward* reward = GetReward(id);
        if (reward) {
            UTF16ToRZString(personal, 8, reward->mOwner);
            SaveUnlockCode(code);
            return true;
        }
    }
    return false;
}

long cTSTradeableRewardsService::UnlockRandomReward() {
    CheckDataInit();
    std::vector<long> ids;
    for (std::vector<cTSReward>::iterator it = mRewards.begin(); it != mRewards.end(); ++it) {
        if (IsRewardAvailable(it->mId) && !(it->mFlags & 4)) ids.emplace_back(std::move(it->mId));
    }
    int count = ids.size();
    if (count > 0) {
        cHitRandom random(-1);
        int index = random.Next(count - 1);
        if (index >= 0 && index < count) {
            long id = ids[index];
            if (IsRewardLocked(id)) {
                cTSReward* reward = GetReward(id);
                if (reward) {
                    cRZString code;
                    if (GenerateUnlockCode(code, id, reward->mOwner)) SaveUnlockCode(code);
                    return id;
                }
            }
        }
    }
    return -1;
}

bool cTSTradeableRewardsService::GenerateUnlockCode(cIGZString& code, long id, const cIGZString& personal) {
    CheckDataInit();
    cTSReward* reward = GetReward(id);
    if (reward) {
        wchar_t widePersonal[10];
        RZStringToUTF16(personal, widePersonal, 8);
        wchar_t wide[20];
        if (BuildUnlockCode(wide, id, widePersonal)) {
            UTF16ToRZString(wide, 19, code);
            return true;
        }
    }
    return false;
}

bool cTSTradeableRewardsService::IsBinLocked(const cGZPersistResourceKey& key) {
    CheckDataInit();
    for (std::map<cGZPersistResourceKey, cGZPersistResourceKey>::const_iterator it = mBinPairs.begin();
         it != mBinPairs.end(); ++it) {
        if (it->second == key) return true;
    }
    return false;
}

bool cTSTradeableRewardsService::IsBinUnlocked(const cGZPersistResourceKey& key) {
    CheckDataInit();
    return mBinPairs.find(key) != mBinPairs.end();
}

bool cTSTradeableRewardsService::ValidatePersonalString(const cIGZString& text) {
    wchar_t wide[10];
    RZStringToUTF16(text, wide, 8);
    wchar_t valid[256];
    GetUnlockCharacters(valid);
    size_t validLength = wcslen(valid);
    size_t length = wcslen(wide);
    for (size_t i = 0; i < length; i++) {
        for (size_t j = 0;; j++) {
            if (j >= validLength) return false;
            if (wide[i] == valid[j]) break;
        }
    }
    return true;
}

bool cTSTradeableRewardsService::FindPair(const cGZPersistResourceKey& key, cGZPersistResourceKey& other) const {
    std::map<cGZPersistResourceKey, cGZPersistResourceKey>::const_iterator it = mBinPairs.find(key);
    if (it != mBinPairs.end()) {
        other = it->second;
        return true;
    }
    for (it = mBinPairs.begin(); it != mBinPairs.end(); ++it) {
        if (it->second == key) {
            other = it->first;
            return true;
        }
    }
    return false;
}

uint32 cTSTradeableRewardsService::GetCount() {
    CheckDataInit();
    return mRewards.size();
}

long cTSTradeableRewardsService::GetRewardId(unsigned long index) {
    CheckDataInit();
    if (index < GetCount()) return mRewards[index].mId;
    return -1;
}

bool cTSTradeableRewardsService::GetRewardOwnerName(long id, cIGZString& owner) {
    CheckDataInit();
    cTSReward* reward = GetReward(id);
    if (reward) {
        owner = reward->mOwner;
        return true;
    }
    return false;
}

bool cTSTradeableRewardsService::AppendCode(const cIGZString& code) {
    if (mSegment.mPtr) {
        mSegment.mPtr->AppendCode(code, 0);
        mSegment.mPtr->Commit();
        return true;
    }
    return false;
}

bool cTSTradeableRewardsService::IsRewardLocked(long id) {
    CheckDataInit();
    cTSReward* reward = GetReward(id);
    if (reward) {
        if (IsRewardAvailable(id) && UnlockBins(reward->mUnknown10, reward->mUnknown40)) {
            reward->mFlags = (reward->mFlags & ~1) | 2;
            cQueryRef<cTSWantMessage> message(new cTSWantMessage);
            message->SetType(0x91a4f0d0);
            GetMessageServer()->Post(message.mPtr);
        }
        return true;
    }
    return false;
}

bool cTSTradeableRewardsService::SaveCode(long id) {
    CheckDataInit();
    cTSReward* reward = GetReward(id);
    if (!reward) return false;
    wchar_t wide[20];
    cRZString code;
    if (!GenerateUnlockCode(code, id, reward->mOwner)) return false;
    RZStringToUTF16(code, wide, 19);
    wchar_t personal[10];
    short parsedId;
    ParseUnlockCode(wide, &parsedId, personal);
    UTF16ToRZString(personal, 8, reward->mOwner);
    if (!mSegment.mPtr) return false;
    mSegment.mPtr->WriteCode(code, id + 1, 0);
    mSegment.mPtr->Commit();
    return true;
}

cObjectKeyFragmentFilter::cObjectKeyFragmentFilter(long first, long second)
    : cTSFragmentFilter(1), mUnknown14(first), mUnknown18(second) {}

cSkinFamilyIdFragmentFilter::cSkinFamilyIdFragmentFilter(long first, long second)
    : cTSFragmentFilter(1), mUnknown14(first),
      mRegistry(cITSStateRegistryOwner::GetRegistry()), mUnknown1c(second) {}

bool cTSTradeableRewardsService::ConvertWideToText(const wchar_t* from, unsigned long size, cIGZString& to) {
    if (!from) return false;
    cRZString text;
    ConvertStringEncoding(from, size, 0x10, text);
    text.Trim();
    to = text;
    return true;
}

bool cTSTradeableRewardsService::ConvertTextToWide(const cIGZString& from, wchar_t* to, unsigned long size) {
    if (!to) return false;
    cRZString text(from.Data(), from.Strlen());
    text.Trim();
    unsigned long length = text.Strlen();
    unsigned long count = length < size ? length : size;
    ConvertStringEncoding(text, to, &count, 0x10);
    to[count] = 0;
    return true;
}
