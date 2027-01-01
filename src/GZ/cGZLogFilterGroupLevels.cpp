// cGZLogFilterGroupLevels: log filter thresholds by group.
#include <map>
#include <string.h>

#include "cRZString.h"
#include "cTSConfigTargets.h"

// guess: class and member names are inferred from behaviour.
namespace nGZLog {

class cIGZLogEntry : public cIGZUnknown {
public:
    virtual long Entry03();
    virtual void Entry04();
    virtual const char* Entry05();
};

class cIGZLogFilter : public cIGZUnknown {
public:
    virtual void Filter03();
    virtual bool Accept(cIGZLogEntry* entry);
    virtual void Filter05();
    virtual void Filter06();
    virtual void Filter07();
};

class cIGZLogFilterGroupLevels : public cIGZLogFilter {
public:
    virtual cIGZLogFilter* Clone();
    virtual void SetGroupLevel(const char* group, long level);
    virtual long GroupLevel(const char* group);
};

extern const char* gThresholdName;  // guess
extern const char* gDefaultName;    // guess

class cGZLogFilterGroupLevels : public cIGZLogFilterGroupLevels, public cRZUnknown {
public:
    cGZLogFilterGroupLevels();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Accept(cIGZLogEntry* entry);
    virtual cIGZLogFilter* Clone();
    virtual void SetGroupLevel(const char* group, long level);
    virtual long GroupLevel(const char* group);

    char mUnknown0c[0x20];                // guess
    long mDefaultLevel;                   // guess
    long mThreshold;                      // guess
    std::map<std::string, long> mLevels;  // guess
    char mUnknown3c[0x18];                // guess
};

bool cGZLogFilterGroupLevels::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id == 0x2ca92615 || id == 0xaca92697) {
        *out = this;
        AddRef();
        return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

bool cGZLogFilterGroupLevels::Accept(cIGZLogEntry* entry) {
    return entry->Entry03() <= mThreshold && entry->Entry03() <= GroupLevel(entry->Entry05());
}

cIGZLogFilter* cGZLogFilterGroupLevels::Clone() {
    cGZLogFilterGroupLevels* copy = new cGZLogFilterGroupLevels();
    copy->mThreshold = mThreshold;
    copy->mDefaultLevel = mDefaultLevel;
    copy->mLevels = mLevels;
    return copy;
}

// Not matching yet
void cGZLogFilterGroupLevels::SetGroupLevel(const char* group, long level) {
    if (_stricmp(group, gThresholdName) == 0) {
        mThreshold = level;
        return;
    }
    if (_stricmp(group, gDefaultName) == 0) {
        mDefaultLevel = level;
        return;
    }
    cRZString key(group);
    mLevels[key] = level;
}

// Not matching yet
long cGZLogFilterGroupLevels::GroupLevel(const char* group) {
    cRZString key(group);
    std::map<std::string, long>::iterator it = mLevels.find(key);
    if (it != mLevels.end())
        return it->second;
    return mDefaultLevel;
}

}  // namespace nGZLog
