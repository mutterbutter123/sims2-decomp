// nGZSceneGraph::cLODLevelsStore: table of level-of-detail numbers by screen size.
#include "IGZUnknown.h"
#include "cIGZMessage2.h"
#include "cRZAutoRefCount.h"
#include "cRZString.h"

#include <algorithm>
#include <vector>

// guess: member, method and interface names are inferred from the code.

class cIGZMessage2Standard : public cIGZMessage2 {  // guess
public:
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual bool GetHasData1() const;
    virtual uint32 GetData1() const;
    virtual void* GetVoid1() const;
    virtual void SetData1(uint32 data);
    virtual void SetVoid1(void* data);
    virtual bool GetHasData2() const;
    virtual uint32 GetData2() const;
    virtual void* GetVoid2() const;
};

namespace nGZSceneGraph {

struct cLODSetting {  // guess: the data of a settings message
    uint32 mUnknown00;
    union {
        bool mEnabled;
        int mLimit;
    };
};

struct cLODLevel {  // guess
    int mSize;
    int mLevel;
};

// Not matching yet
inline bool operator<(const cLODLevel& a, const cLODLevel& b) {  // guess
    return a.mSize < b.mSize;
}

// Not matching yet
inline bool operator<(const cLODLevel& a, int size) {  // guess
    return a.mSize < size;
}

class cILODFile : public cIGZUnknown {  // guess
public:
    virtual void File03();
    virtual void File04();
    virtual void File05();
    virtual void Open(const char* path, uint32 mode);  // guess
    virtual void Read();                               // guess
    virtual void File08();
    virtual void File09();
    virtual bool HasChanged();  // guess
};

class cLODTableBase {  // guess
public:
    virtual void Table00();

    uint32 mUnknown04;
};

class cLODTable : public cLODTableBase, public virtual cIGZUnknown {  // guess
public:
    char mUnknown0c[0x1a0];          // guess
    std::vector<cLODLevel> mLevels;  // guess: +0x1ac
};

class cLODLevelsStore : public cIGZUnknown, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Store03();  // guess
    virtual void Store04();  // guess
    virtual void Store05();  // guess
    virtual void Store06();  // guess
    virtual void LoadFile(cIGZString& path);          // guess
    virtual void Update();                            // guess
    virtual int GetLevel(float width, float height);  // guess
    virtual void Store10();                           // guess
    virtual void Store11();                           // guess
    virtual ~cLODLevelsStore();
    virtual void Refresh();  // guess
    virtual bool DoMessage(cIGZMessage2* message);

    cLODLevelsStore();
    static cLODLevelsStore* Create();  // guess

    uint32 mRefCount;                   // guess
    bool mEnabled;                      // guess
    int mLimit;                         // guess
    cRZAutoRefCount<cILODFile> mFile;   // guess
    cRZAutoRefCount<cLODTable> mTable;  // guess
};

cLODLevelsStore::~cLODLevelsStore() {}

// Not matching yet
void cLODLevelsStore::LoadFile(cIGZString& path) {
    mFile->Open(path.ToChar(), 5);
    mFile->Read();
    std::sort(mTable->mLevels.begin(), mTable->mLevels.end());
}

// Not matching yet
void cLODLevelsStore::Update() {
    if (mFile->HasChanged()) {
        mFile->Read();
        std::sort(mTable->mLevels.begin(), mTable->mLevels.end());
    }
}

int cLODLevelsStore::GetLevel(float width, float height) {
    std::vector<cLODLevel>& levels = mTable->mLevels;
    std::vector<cLODLevel>::iterator it = std::lower_bound(
        levels.begin(), levels.end(), std::max(static_cast<int>(width), static_cast<int>(height)));
    if (it == levels.end()) return (it - 1)->mLevel;
    return it->mLevel;
}

bool cLODLevelsStore::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (!message->QueryInterface(0x65297976, reinterpret_cast<void**>(standard.AsPPObj()))) return false;
    switch (standard->GetType()) {
    case 0xcc6887ab:
        if (standard && standard->GetHasData2()) {
            cLODSetting* setting = static_cast<cLODSetting*>(standard->GetVoid2());
            if (setting && mEnabled != setting->mEnabled) {
                mEnabled = setting->mEnabled;
                if (mEnabled) mLimit = 30;
                Refresh();
            }
        }
        return true;
    case 0x8c7df62a:
        if (standard && standard->GetHasData2()) {
            cLODSetting* setting = static_cast<cLODSetting*>(standard->GetVoid2());
            if (setting) {
                mLimit = setting->mLimit;
                if (!mLimit) {
                    mLimit = -1;
                    mEnabled = false;
                } else {
                    mEnabled = true;
                }
                Refresh();
            }
        }
        return true;
    }
    return false;
}

}  // namespace nGZSceneGraph
