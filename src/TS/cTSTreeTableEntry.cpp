// cTSTreeTableEntry: one interaction offered by an object.
#include "IGZUnknown.h"
#include "cRZString.h"
#include <vector>

struct TreeItem { uint32 data[3]; };  // guess
struct TreeKey { uint32 id; short value; };  // guess
void TrimMotiveAds(std::vector<std::vector<TreeItem>>* ads);  // guess
void TrimTraitAds(void* ads);  // guess

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZIStream;
class cIGZOStream;

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

class cITSTreeTableEntry : public cIGZSerializable {
public:
    virtual bool ResetToDefaults(bool flag);  // guess
    virtual void EntryUnknown07();
    virtual void EntryUnknown08();
    virtual void EntryUnknown09();
    virtual void EntryUnknown10();
    virtual bool HasFlags(uint32 mask);  // guess
    virtual void SetMaskedFlags(uint32 flags, uint32 mask);  // guess
    virtual void SetFlag(uint32 mask, bool enabled);  // guess
    virtual void EntryUnknown14();
    virtual void SetCanJoin(bool enabled);  // guess
    virtual void EntryUnknown16();
    virtual void SetRunImmediately(bool enabled);  // guess
    virtual void EntryUnknown18();
    virtual void EntryUnknown19();
    virtual void SetAllowSubQueue(bool enabled);  // guess
    virtual void EntryUnknown21();
    virtual void SetAllowOnSelf(bool enabled);  // guess
    virtual void EntryUnknown23();
    virtual void SetOverrideDisable(bool enabled);  // guess
    virtual void EntryUnknown25();
    virtual void SetPreferredByFurious(bool enabled);  // guess
    virtual void EntryUnknown27();
    virtual void SetTypeSubQueue(bool enabled);  // guess
    virtual void EntryUnknown29();
    virtual void SetResetMotiveDecay(bool enabled);  // guess
    virtual void EntryUnknown31();
    virtual void EntryUnknown32();
    virtual void EntryUnknown33();
    virtual void SetParentalControl(bool enabled);  // guess
    virtual void EntryUnknown35();
    virtual void SetFlag5(bool enabled);  // guess
    virtual void EntryUnknown37();
    virtual void EntryUnknown38();
    virtual void EntryUnknown39();
    virtual void SetDebugOnly(bool enabled);  // guess
    virtual void EntryUnknown41();
    virtual void SetAutoFirstSelect(bool enabled);  // guess
    virtual void EntryUnknown43();
    virtual void EntryUnknown44();
    virtual void EntryUnknown45();
    virtual void EntryUnknown46();
    virtual void EntryUnknown47();
    virtual void EntryUnknown48();
    virtual void EntryUnknown49();
    virtual void EntryUnknown50();
    virtual void SetFlag22(bool enabled);  // guess
    virtual int GetItemCount(int group);  // guess
    virtual void* GetMotiveAdDelta(int a, int b);  // guess
    virtual void* GetMotiveAdMin(int a, int b);  // guess
    virtual void* GetMotiveAdType(int a, int b);  // guess
    virtual void EntryUnknown56();
    virtual void* EntryUnknown57(int a, int b, bool c, bool d);  // guess
    virtual void EntryUnknown58();
    virtual void EntryUnknown59();
    virtual void EntryUnknown60();
    virtual void EntryUnknown61();
    virtual void EntryUnknown62();
    virtual void EntryUnknown63();
    virtual void EntryUnknown64();
    virtual void EntryUnknown65();
    virtual void EntryUnknown66();
    virtual void EntryUnknown67();
    virtual void EntryUnknown68();
    virtual void ClearAds();  // guess
    virtual void EntryUnknown70();
    virtual void EntryUnknown71();
    virtual void EntryUnknown72();
    virtual void EntryUnknown73();
    virtual bool MatchesKey(uint32 id, int value, uint32 index);  // guess
    virtual void EntryUnknown75();
    virtual void EntryUnknown76();
    virtual void EntryUnknown77();
    virtual void EntryUnknown78();
    virtual void EntryUnknown79();
    virtual void EntryUnknown80();
    virtual void EntryUnknown81();
    virtual void EntryUnknown82();
    virtual void EntryUnknown83();
    virtual void EntryUnknown84();
    virtual void SetCustomAttenuation(float attenuation);  // guess
    virtual void EntryUnknown86();
    virtual void EntryUnknown87();
    virtual void EntryUnknown88();
    virtual bool GetName(cIGZString& name);  // guess
    virtual void EntryUnknown90();
    virtual void EntryUnknown91();
    virtual void EntryUnknown92();
    virtual void Trim();  // guess
    virtual void EntryUnknown94();
    virtual void SetAffectsOwnership(bool enabled);  // guess
    virtual void EntryUnknown96();
    virtual void EntryUnknown97();
};

class cTSTreeTableEntry : public cITSTreeTableEntry {
public:
    cTSTreeTableEntry(const cTSTreeTableEntry& other);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual void SetPreferredByFurious(bool enabled);  // guess
    virtual void SetResetMotiveDecay(bool enabled);  // guess
    virtual void SetParentalControl(bool enabled);  // guess
    virtual void SetTypeSubQueue(bool enabled);  // guess
    virtual void SetFlag22(bool enabled);  // guess
    virtual void SetFlag(uint32 mask, bool enabled);  // guess
    virtual void SetMaskedFlags(uint32 flags, uint32 mask);  // guess
    virtual void SetCanJoin(bool enabled);  // guess
    virtual void SetRunImmediately(bool enabled);  // guess
    virtual void SetFlag5(bool enabled);  // guess
    virtual void ClearAds();  // guess
    virtual bool GetName(cIGZString& name);  // guess
    virtual int GetItemCount(int group);  // guess
    virtual bool MatchesKey(uint32 id, int value, uint32 index);  // guess
    virtual bool ResetToDefaults(bool flag);  // guess
    virtual void* GetMotiveAdDelta(int a, int b);  // guess
    virtual void* GetMotiveAdMin(int a, int b);  // guess
    virtual void* GetMotiveAdType(int a, int b);  // guess
    virtual void SetAffectsOwnership(bool enabled);  // guess
    virtual void SetAllowSubQueue(bool enabled);  // guess
    virtual void SetAllowOnSelf(bool enabled);  // guess
    virtual void SetOverrideDisable(bool enabled);  // guess
    virtual void SetDebugOnly(bool enabled);  // guess
    virtual void SetAutoFirstSelect(bool enabled);  // guess
    virtual bool HasFlags(uint32 mask);  // guess
    virtual void SetCustomAttenuation(float attenuation);  // guess
    virtual void Trim();  // guess
    virtual ~cTSTreeTableEntry();

    bool Write(cIGZOStream& stream, bool full);

    uint32 mRefCount;   // guess
    uint16 mCheckTreeId;   // guess
    uint16 mActionTreeId;  // guess
    short mUIDisplayType;  // guess
    uint16 mPadType;       // guess
    std::vector<std::vector<TreeItem>> mGroups;
    uint32 mUnknown1c[3];
    uint32 mAttenuation;
    float mCustomAttenuation;
    uint32 mFlags;
    uint32 mIndex;
    uint32 mAutonomyThreshold;
    uint32 mJoinIndex;
    uint32 mFacialAnimType;
    float mMemoryIterativeMultiplier;
    uint32 mName[8];
    uint32 mIconTableIndex;
    uint32 mIconGuid;
    std::vector<TreeKey> mKeys;
};

bool cTSTreeTableEntry::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0xfb5a203a:
            *out = static_cast<cIGZSerializable*>(this);
            AddRef();
            return true;
        case 0x1b5a2044:
            *out = static_cast<cITSTreeTableEntry*>(this);
            AddRef();
            return true;
        case 0xe4fda3d4:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

uint32 cTSTreeTableEntry::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cTSTreeTableEntry::Write(cIGZOStream& stream) {
    cTSTreeTableEntry copy(*this);
    return copy.Write(stream, true);
}

void cTSTreeTableEntry::SetFlag(uint32 mask, bool enabled) {
    if (enabled) mFlags |= mask;
    else mFlags &= ~mask;
}

int cTSTreeTableEntry::GetItemCount(int group) {
    if (group >= 5) {
        switch (group) {
        case 13:
        case 14: group = 0; break;
        }
    }
    if (group < 0 || group >= int(mGroups.size())) return 0;
    return int(mGroups[group].size());
}

bool cTSTreeTableEntry::MatchesKey(uint32 id, int value, uint32 index) {
    if (index >= mKeys.size() || mKeys[index].id != id) return false;
    return mKeys[index].value == value;
}

bool cTSTreeTableEntry::ResetToDefaults(bool flag) {
    mFlags = 0x50;
    mCheckTreeId = 0;
    mActionTreeId = 0;
    mIconGuid = 0;
    mAutonomyThreshold = 0x32;
    mJoinIndex = 0xffffffff;
    mMemoryIterativeMultiplier = 0.5f;
    mIconTableIndex = 1;
    mAttenuation = 3;
    return true;
}

void* cTSTreeTableEntry::GetMotiveAdDelta(int a, int b) {
    TreeItem* item = static_cast<TreeItem*>(EntryUnknown57(a, b, true, true));
    return item ? (char*)item + 8 : 0;
}

void* cTSTreeTableEntry::GetMotiveAdMin(int a, int b) {
    TreeItem* item = static_cast<TreeItem*>(EntryUnknown57(a, b, true, true));
    return item ? (char*)item + 6 : 0;
}

void* cTSTreeTableEntry::GetMotiveAdType(int a, int b) {
    TreeItem* item = static_cast<TreeItem*>(EntryUnknown57(a, b, true, true));
    return item ? (char*)item + 4 : 0;
}

void cTSTreeTableEntry::SetAffectsOwnership(bool enabled) {
    mFlags &= ~0x40000;
    if (enabled) mFlags |= 0x40000;
}

void cTSTreeTableEntry::SetAllowSubQueue(bool enabled) {
    mFlags &= ~0x4000;
    if (enabled) mFlags |= 0x4000;
}

void cTSTreeTableEntry::SetAllowOnSelf(bool enabled) {
    mFlags &= ~0x100000;
    if (enabled) mFlags |= 0x100000;
}

void cTSTreeTableEntry::SetOverrideDisable(bool enabled) {
    mFlags &= ~0x200000;
    if (enabled) mFlags |= 0x200000;
}

void cTSTreeTableEntry::SetDebugOnly(bool enabled) {
    mFlags &= ~0x80;
    if (enabled) mFlags |= 0x80;
}

void cTSTreeTableEntry::SetAutoFirstSelect(bool enabled) {
    mFlags &= ~0x100;
    if (enabled) mFlags |= 0x100;
}

void cTSTreeTableEntry::SetPreferredByFurious(bool enabled) {
    mFlags &= ~0x800000;
    if (enabled) mFlags |= 0x800000;
}

void cTSTreeTableEntry::SetResetMotiveDecay(bool enabled) {
    mFlags &= ~0x80000;
    if (enabled) mFlags |= 0x80000;
}

void cTSTreeTableEntry::SetParentalControl(bool enabled) {
    mFlags &= ~0x20000;
    if (enabled) mFlags |= 0x20000;
}

void cTSTreeTableEntry::SetTypeSubQueue(bool enabled) {
    mFlags &= ~0x8000;
    if (enabled) mFlags |= 0x8000;
}

void cTSTreeTableEntry::SetFlag22(bool enabled) {
    mFlags &= ~0x400000;
    if (enabled) mFlags |= 0x400000;
}

void cTSTreeTableEntry::SetMaskedFlags(uint32 flags, uint32 mask) {
    mFlags = (mFlags & ~mask) | (flags & mask);
}

void cTSTreeTableEntry::SetCanJoin(bool enabled) {
    mFlags &= ~2;
    if (enabled) mFlags |= 2;
}

void cTSTreeTableEntry::SetRunImmediately(bool enabled) {
    mFlags &= ~4;
    if (enabled) mFlags |= 4;
}

void cTSTreeTableEntry::SetFlag5(bool enabled) {
    mFlags &= ~0x20;
    if (enabled) mFlags |= 0x20;
}

void cTSTreeTableEntry::ClearAds() {
    EntryUnknown71();
    EntryUnknown72();
}

bool cTSTreeTableEntry::GetName(cIGZString& name) {
    name.Copy(*reinterpret_cast<cIGZString*>(mName));
    return true;
}

// Not matching yet
cTSTreeTableEntry::~cTSTreeTableEntry() {}

bool cTSTreeTableEntry::HasFlags(uint32 mask) {
    return (mFlags & mask) == mask;
}

void cTSTreeTableEntry::SetCustomAttenuation(float attenuation) {
    mAttenuation = 0;
    mCustomAttenuation = attenuation;
}

void cTSTreeTableEntry::Trim() {
    TrimMotiveAds(&mGroups);
    TrimTraitAds(&mUnknown1c);
}
