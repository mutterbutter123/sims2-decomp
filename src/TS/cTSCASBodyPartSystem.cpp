// nTSCASCore::cTSCASBodyPartSystem: applies body part morphs to the Sim being created.
#include <string.h>
#include <string>
#include <map>
#include <set>
#include <vector>
#include "cRZAutoRefCount.h"
#include "IGZUnknown.h"
#include "cRZString.h"

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstanceHigh;
    uint32 mInstance;
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03();
    virtual void Service04();
    virtual void Service05();
    virtual void Service06();
    virtual void Service07();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 unknown);
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();
    char mUnknown04[0x14];
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

uint32 SpeciesFlagsToCode(uint32 flags);  // guess

struct cMaterialCreator {  // guess
    cMaterialCreator() {}

    uint32 mParts[4];  // guess
};
cMaterialCreator ParseMaterialCreator(const char* text);  // guess

namespace nTSCASCore {

const cGZPersistResourceKey& GetZeroResourceKey();  // guess

struct cMorphName {  // guess
    cRZString mFirst;   // guess
    cRZString mSecond;  // guess
    int mValue;         // guess
};

struct cMorphText {  // guess
    cRZString mName;  // guess
    float mValue;     // guess
};

struct cMorphRecord {  // guess
    cMorphRecord(const cRZString& name, int first, int second, float value);         // guess
    cMorphRecord(const char* name, int type, int unknown, float value, float last);  // guess
    cMorphRecord(const cMorphRecord& other);                                       // guess
    ~cMorphRecord();                                                               // guess

    int mType;                      // guess
    short mUnknown04;               // guess
    short mUnknown06;               // guess
    int mUnknown08;                 // guess
    float mValue;                   // guess
    std::vector<cMorphName> mNames;  // guess
    int mUnknown1c;                 // guess
    cRZString mName;                // guess
};

struct cBodyPart {  // guess
    ~cBodyPart();
    uint32 mData[24];  // guess
};

struct cBodySnapshot;  // guess

class cBodyIndexA {  // guess
public:
    void Clear();  // guess
    uint32 mData[3];
};
class cBodyIndexB {  // guess
public:
    void Clear();  // guess
    uint32 mData[3];
};

class cBodyListener;  // guess

struct cRegionNode {  // guess
    cRegionNode* mLeft;   // +0x00
    cRegionNode* mRight;  // +0x04
    cRegionNode* mParent; // +0x08
};

struct cRegionTree {  // guess
    cRegionNode* mHead;  // +0x00
    uint32 mCount;       // +0x04

    void Clear(cRegionTree* self, cRegionNode* node);  // guess
};

class cITSCASBodyPartSystem : public cIGZUnknown {  // guess
public:
    virtual void Body03();  // guess
    virtual void Body04();  // guess
    virtual void Body05();  // guess
    virtual void EraseAgeName(const char* name);  // guess
    virtual bool HasAgeName(const char* name);  // guess
    virtual bool HasMorph(const char* name);  // guess
    virtual void ResetState();  // guess
    virtual void ClearRegionMasks();  // guess
    virtual void Body11();  // guess
    virtual void Body12();  // guess
    virtual bool RestoreSnapshot(long id);  // guess
    virtual void Undo(bool keep);  // guess
    virtual void Body15();  // guess
    virtual void ClearStacks();  // guess
    virtual bool ResetValues(int type, int index);  // guess
    virtual void Body18();  // guess
    virtual void Body19();  // guess
    virtual void Notify(int first, int second, cBodyListener* listener);  // guess
    virtual void NotifyAll(int first, int second);  // guess
    virtual void Body22();  // guess
    virtual void Update(int first, int second, int third, bool force);  // guess
    virtual void UpdateListener(int first, int second, cBodyListener* listener, int third, int fourth, bool a, bool b, bool c, bool d, bool force);  // guess
    virtual void Body25();  // guess
    virtual void Body26();  // guess
    virtual void Body27();  // guess
    virtual void Body28();  // guess
    virtual void Body29();  // guess
    virtual void Body30();  // guess
    virtual void Body31();  // guess
    virtual void PushMarker();  // guess
    virtual void PushNames(const std::vector<cMorphName>& names);  // guess
    virtual bool SameNames(const std::vector<cMorphName>& names);  // guess
    virtual void PushText(const cMorphText& text);  // guess
    virtual bool HasText(const cMorphText& text);  // guess
    virtual void SetMaterial(const cMaterialCreator& creator, int first, int second);  // guess
    virtual void SetMaterialByName(const char* creator, int first, int second);  // guess
    virtual void Body39();  // guess
    virtual void Body40();  // guess
    virtual void Body41();  // guess
    virtual void Body42();  // guess
    virtual void ApplyNamesValue0B(std::vector<cRZString>* names);  // guess
    virtual void Body44();  // guess
    virtual void ApplyNamesValue5(std::vector<cRZString>* names);  // guess
    virtual void Body46();  // guess
    virtual void PushName(const cRZString& name);  // guess
    virtual void Body48();  // guess
    virtual void Body49();  // guess
    virtual float SumMorph(const char* name, int unused);  // guess
    virtual float GetLastMorph(const char* name);  // guess
    virtual void Body52();  // guess
    virtual void Body53();  // guess
    virtual void SetKeyA(const cGZPersistResourceKey& key);  // guess
    virtual void Body55();  // guess
    virtual void SetKeyC(const cGZPersistResourceKey& key);  // guess
    virtual void Body57();  // guess
    virtual void SetSlotKey(uint32 slot, const cGZPersistResourceKey& key);  // guess
    virtual void Body59();  // guess
    virtual void Body60();  // guess
    virtual void Body61();  // guess
    virtual void Body62();  // guess
    virtual void Body63();  // guess
    virtual void SetOffsetLimits(int first, int second, int third, int fourth, float low, float high);  // guess
    virtual void GetOffsetLimits(int first, int second, int third, int fourth, float* low, float* high);  // guess
    virtual void Body66();  // guess
    virtual void Body67();  // guess
    virtual void Body68();  // guess
    virtual void Body69();  // guess
    virtual bool IsAllowed(int index);  // guess
    virtual void SetAge(uint32 flags);  // guess
    virtual void Body72();  // guess
    virtual void Body73();  // guess
    virtual void SetKeyB(const cGZPersistResourceKey& key);  // guess
};

class cIBodyPartResource : public cIGZUnknown {};  // guess

class cTSCASBodyPartSystem : public cRZSystemService, public cITSCASBodyPartSystem {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();
    virtual bool HasMorph(const char* name);
    virtual void ResetState();
    virtual void ClearRegionMasks();
    virtual void Undo(bool keep);
    virtual void ClearStacks();
    virtual bool ResetValues(int type, int index);
    virtual void NotifyAll(int first, int second);
    virtual void Update(int first, int second, int third, bool force);
    virtual void PushText(const cMorphText& text);
    virtual void SetMaterialByName(const char* creator, int first, int second);
    virtual void ApplyNamesValue0B(std::vector<cRZString>* names);
    virtual void ApplyNamesValue5(std::vector<cRZString>* names);
    virtual void SetSlotKey(uint32 slot, const cGZPersistResourceKey& key);
    virtual void PushName(const cRZString& name);
    virtual float SumMorph(const char* name, int unused);
    virtual float GetLastMorph(const char* name);
    virtual void SetOffsetLimits(int first, int second, int third, int fourth, float low, float high);
    virtual void GetOffsetLimits(int first, int second, int third, int fourth, float* low, float* high);
    virtual bool IsAllowed(int index);
    virtual void SetAge(uint32 flags);

    void RemoveAll();                                                                  // guess
    void Rebuild();                                                                    // guess
    void ReloadParts();                                                                // guess
    void ApplySlot(int which);                                                         // guess
    void ApplyAll();                                                                   // guess
    void LoadParts();                                                                  // guess
    void LoadMorphs();                                                                 // guess
    void ApplyLimits(int first, int second, cBodyListener* listener, int third, int fourth, float low, float high);  // guess
    void ReadLimits(int first, int second, cBodyListener* listener, int third, int fourth, float* low, float* high);  // guess
    void UpdateShapes(int first, int second, int third, int fourth);                   // guess
    void UpdateMaterials(int first, int second, int third, int fourth);                // guess

    // Offsets are from the cITSCASBodyPartSystem part of the object.
    std::map<int, cRZString>* mParts;                        // guess
    std::vector<cBodyPart>* mPartList;                 // guess
    std::map<int, cRZString>* mKeys;                              // +0x0c, guess
    uint32 mUnknown10;                                 // guess
    std::map<uint32, std::map<uint32, std::set<uint32>>>* mRegionMasks;                      // +0x14, guess
    std::vector<cMorphRecord>* mRedoStack;             // +0x18, guess
    std::vector<cMorphRecord>* mUndoStack;             // +0x1c, guess
    cRegionTree* mRegionTree;                          // +0x20, guess
    uint32 mUnknown24;                                 // guess
    std::map<long, cBodySnapshot>* mSnapshots;         // +0x28, guess
    uint32 mUnknown4c;                                 // guess
    std::map<uint32, cRZAutoRefCount<cIBodyPartResource>> mCache;                        // +0x30, guess
    std::map<cRZString, cRZString> mAgeNames[4];       // +0x38, guess
    std::map<uint32, cRZString> mMorphs;                 // +0x58, guess
    uint32 mUnknown7c[6];                              // guess
    std::vector<cBodyListener*> mListeners;            // +0x78, guess
    uint32 mUnknowna0[6];                              // +0x84, guess
    union {                                            // +0x9c, guess
        char mRegionBuf[16];                           // inline buffer while the cap fits
        char* mRegionHeap;                             // heap buffer once the cap exceeds 15
    } mRegionName;
    uint32 mRegionLen;                                 // +0xac, guess
    uint32 mRegionCap;                                 // +0xb0, guess
    uint32 mUnknownb4;                                 // guess
    cGZPersistResourceKey mKeyA;                       // +0xb8, guess
    cGZPersistResourceKey mKeyB;                       // +0xc8, guess
    cGZPersistResourceKey mKeyC;                       // +0xd8, guess
    cGZPersistResourceKey mSlots[2];                   // +0xe8, guess
    int mUnknown108;                                   // guess
    bool mLoaded;                                      // +0x10c, guess
    uint32 mUnknown110[2];                             // guess
    uint32 mSpecies;                                   // +0x118, guess
    uint32 mUnknown11c;                                // guess
    char mAllowExtras;                                 // +0x120, guess
    char mUnknown121[9];                               // guess
    bool mDirty;                                       // +0x12a, guess
    char mUnknown12b[5];                               // guess
    cBodyIndexA mIndexA;                               // +0x130, guess
    cBodyIndexB mIndexB;                               // +0x13c, guess
};

bool cTSCASBodyPartSystem::IsAllowed(int index) {
    if (index != 0) {
        if (index > 0) return mAllowExtras != 0;
        return false;
    }
    return true;
}

void cTSCASBodyPartSystem::RemoveAll() {
    cRegionTree* tree = mRegionTree;
    cRegionNode* head = tree->mHead;
    tree->Clear(tree, head->mRight);
    head->mRight = head;
    head->mLeft = head;
    head->mParent = head;
    tree->mCount = 0;
    // The game zeroes the length before testing the capacity. The capacity sits right
    // after the length in memory, so reaching it through the length pointer keeps the
    // store ordered ahead of the compare, matching the game's codegen.
    uint32* regionLen = &mRegionLen;
    uint32* regionCap = regionLen + 1;
    *regionLen = 0;
    if (*regionCap > 0xf) {
        *mRegionName.mRegionHeap = 0;
    } else {
        mRegionName.mRegionBuf[0] = 0;
    }
}

void cTSCASBodyPartSystem::ClearRegionMasks() {
    mRegionMasks->clear();
}

void cTSCASBodyPartSystem::NotifyAll(int first, int second) {
    for (std::vector<cBodyListener*>::iterator it = mListeners.begin(); it != mListeners.end(); ++it) {
        Notify(first, second, *it);
    }
}

bool cTSCASBodyPartSystem::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0xcb7d64f8:
            *out = static_cast<cITSCASBodyPartSystem*>(this);
            break;
        default:
            return cRZSystemService::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

void cTSCASBodyPartSystem::SetMaterialByName(const char* creator, int first, int second) {
    cMaterialCreator parsed = ParseMaterialCreator(creator);
    SetMaterial(parsed, first, second);
}

float cTSCASBodyPartSystem::GetLastMorph(const char* name) {
    if (!mUndoStack->empty()) {
        const cMorphRecord& record = mUndoStack->back();
        if (record.mType == 1 && _stricmp(name, record.mName.c_str()) == 0) return record.mValue;
    }
    return 0.0f;
}

void cTSCASBodyPartSystem::GetOffsetLimits(int first, int second, int third, int fourth, float* low, float* high) {
    for (std::vector<cBodyListener*>::iterator it = mListeners.begin(); it != mListeners.end(); ++it) {
        ReadLimits(first, second, *it, third, fourth, low, high);
    }
}

void cTSCASBodyPartSystem::ApplyNamesValue5(std::vector<cRZString>* names) {
    if (mSpecies != 0) {
        ResetValues(5, -1);
        for (std::vector<cRZString>::iterator it = names->begin(); it != names->end(); ++it) {
            SetMaterialByName(it->ToChar(), 1, 0);
        }
    }
}

void cTSCASBodyPartSystem::SetOffsetLimits(int first, int second, int third, int fourth, float low, float high) {
    for (std::vector<cBodyListener*>::iterator it = mListeners.begin(); it != mListeners.end(); ++it) {
        ApplyLimits(first, second, *it, third, fourth, low, high);
    }
}

void cTSCASBodyPartSystem::ApplyNamesValue0B(std::vector<cRZString>* names) {
    if (mSpecies != 0) {
        ResetValues(0, -1);
        ResetValues(0xb, -1);
        for (std::vector<cRZString>::iterator it = names->begin(); it != names->end(); ++it) {
            SetMaterialByName(it->ToChar(), 1, 0);
        }
    }
}

void cTSCASBodyPartSystem::ClearStacks() {
    mRedoStack->clear();
    mUndoStack->clear();
    RemoveAll();
    Rebuild();
}

bool cTSCASBodyPartSystem::HasMorph(const char* name) {
    for (std::vector<cMorphRecord>::iterator it = mUndoStack->begin(); it != mUndoStack->end(); ++it) {
        if (it->mType == 1 && it->mValue != 0.0f && _stricmp(name, it->mName.c_str()) == 0) return true;
    }
    return false;
}

bool cTSCASBodyPartSystem::ResetValues(int type, int index) {
    bool found = false;
    for (std::vector<cMorphRecord>::reverse_iterator it = mUndoStack->rbegin(); it != mUndoStack->rend(); ++it) {
        cMorphRecord& record = *it;
        if (record.mType == 3 && (index == -1 || index == record.mUnknown04) && type == record.mUnknown08 && record.mValue != 0.0f) {
            record.mValue = 0.0f;
            found = true;
        }
    }
    return found;
}

void cTSCASBodyPartSystem::SetSlotKey(uint32 slot, const cGZPersistResourceKey& key) {
    if (slot <= 1 && memcmp(&mSlots[slot], &key, sizeof(key)) != 0) {
        mSlots[slot] = key;
        switch (slot) {
            case 0:
                ApplySlot(3);
                break;
            case 1:
                ApplySlot(4);
                break;
        }
        ApplyAll();
    }
}

void cTSCASBodyPartSystem::PushName(const cRZString& name) {
    mUndoStack->push_back(cMorphRecord(name, 0, 0, 1.0f));
}

void cTSCASBodyPartSystem::SetAge(uint32 flags) {
    uint32 species = SpeciesFlagsToCode(flags);
    if (species != mSpecies) {
        mSpecies = species;
        mKeyC = GetZeroResourceKey();
        ReloadParts();
        ApplyAll();
        ClearRegionMasks();
        ResetState();
        mLoaded = false;
        mCache.clear();
        LoadParts();
        LoadMorphs();
    }
}

// Not matching yet
bool cTSCASBodyPartSystem::Shutdown() {
    ClearRegionMasks();
    ResetState();
    mPartList->clear();
    mParts->clear();
    mCache.clear();
    mIndexA.Clear();
    return cRZSystemService::Shutdown();
}

float cTSCASBodyPartSystem::SumMorph(const char* name, int unused) {
    float sum = 0.0f;
    for (int i = mUndoStack->size() - 1; i > 0; --i) {
        const cMorphRecord& record = mUndoStack->at(i);
        if (record.mType == 1) break;
        if (record.mType == 7 || record.mType == 2) {
            if (_stricmp(name, record.mName.c_str()) == 0) sum += record.mValue;
        }
    }
    return sum;
}

void cTSCASBodyPartSystem::Undo(bool keep) {
    if (!mUndoStack->empty()) {
        cMorphRecord record(mUndoStack->back());
        mUndoStack->pop_back();
        if (keep) mRedoStack->push_back(record);
        RemoveAll();
        Rebuild();
    }
}

void cTSCASBodyPartSystem::PushText(const cMorphText& text) {
    if (mSpecies != 0) {
        cMorphRecord record(text.mName.c_str(), 6, 0, text.mValue, 0.0f);
        mUndoStack->push_back(record);
        mDirty = true;
    }
}

// Not matching yet
void cTSCASBodyPartSystem::ResetState() {
    mKeyA = GetZeroResourceKey();
    mKeyB = GetZeroResourceKey();
    mKeyC = GetZeroResourceKey();
    mUnknown108 = 1;
    mKeys->clear();
    ClearStacks();
    if (mSpecies != 0) mAgeNames[mSpecies].clear();
    mMorphs.clear();
    mIndexB.Clear();
    mIndexA.Clear();
    RemoveAll();
    ReloadParts();
}

// Not matching yet
void cTSCASBodyPartSystem::Update(int first, int second, int third, bool force) {
    if (mDirty) {
        force = true;
        mDirty = false;
    }
    std::vector<cBodyListener*>::iterator it;
    for (it = mListeners.begin(); it != mListeners.end(); ++it) {
        UpdateListener(first, second, *it, third, third, true, true, false, false, force);
    }
    UpdateShapes(first, second, third, third);
    for (it = mListeners.begin(); it != mListeners.end(); ++it) {
        UpdateListener(first, second, *it, third, third, false, false, false, true, false);
    }
    UpdateMaterials(first, second, third, third);
    for (it = mListeners.begin(); it != mListeners.end(); ++it) {
        UpdateListener(first, second, *it, third, third, true, false, true, false, false);
    }
}

}  // namespace nTSCASCore
