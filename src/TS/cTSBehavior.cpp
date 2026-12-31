// cTSBehavior: the behavior trees of one object, spread over global, semi-global and private files.
#include <vector>

#include "IGZUnknown.h"
#include "cRZString.h"

// guess: class, member and most method names here are inferred from behaviour and from the Mac version.

struct cTSResourceKeyData {  // guess
    // Inlined when these lookups construct a resource key.
    // Not matching yet
    cTSResourceKeyData(uint32 type, uint32 group, uint32 instance)
        : type(type), group(group), instance(instance), instanceHigh(0) {}

    uint32 type;
    uint32 group;
    uint32 instance;
    uint32 instanceHigh;
};

class cIGZPersistResourceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void Manager09();
    virtual void RemoveResource(const cTSResourceKeyData* key);  // guess
};

class cITSStateRegistryOwner : public cIGZUnknown {  // guess
public:
    virtual cIGZPersistResourceManager* GetResourceManager();  // guess
    virtual void Registry04();  // guess
    virtual bool GetResource(const cTSResourceKeyData& key, uint32 iid, void** out, uint32 a, uint32 b);  // guess
};
cITSStateRegistryOwner* GetStateRegistry();

class cITSBehaviorConstants : public cIGZUnknown {  // guess
public:
    virtual void Constants03(); virtual void Constants04(); virtual void Constants05();
    virtual void Constants06(); virtual void Constants07(); virtual void Constants08();
    virtual void Constants09(); virtual void Constants10(); virtual void Constants11();
    virtual void Constants12();
    virtual bool GetName(cIGZString& name);  // guess
};

class cITSStringSet : public cIGZUnknown {  // guess
public:
    virtual void StringSet03();  // guess
    virtual void StringSet04();  // guess
    virtual uint32 GetStringCount(long language);  // guess
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 classId, uint32 iid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();  // guess

class cITSBehaviorFramework : public cIGZUnknown {  // guess
public:
    virtual void Framework03(); virtual void Framework04();
    virtual long CheckOwner(cIGZUnknown* owner, uint32 id);  // guess
    virtual void Framework06(); virtual void Framework07(); virtual void Framework08();
    virtual bool Check(uint32 a, uint32 b);  // guess
};

class cTSPersonGlobals {  // guess
public:
    virtual void Globals00();
    virtual void Globals01();
    virtual void Globals02();
    virtual void Globals03();
    virtual void Globals04();
    virtual void Globals05();
    virtual void Globals06();
    virtual void Globals07();
    virtual void Globals08();
    virtual void Globals09();
    virtual void Globals10();
    virtual void Globals11();
    virtual void Globals12();
    virtual void Globals13();
    virtual void Globals14();
    virtual void Globals15();
    virtual void Globals16();
    virtual void Globals17();
    virtual void Globals18();
    virtual void Globals19();
    virtual void Globals20();
    virtual void Globals21();
    virtual void Globals22();
    virtual void Globals23();
    virtual void Globals24();
    virtual void Globals25();
    virtual void Globals26();
    virtual void Globals27();
    virtual void Globals28();
    virtual void Globals29();
    virtual void Globals30();
    virtual void Globals31();
    virtual void Globals32();
    virtual void Globals33();
    virtual void Globals34();
    virtual void Globals35();
    virtual void Globals36();
    virtual void Globals37();
    virtual void Globals38();
    virtual void Globals39();
    virtual void Globals40();
    virtual void Globals41();
    virtual void Globals42();
    virtual void Globals43();
    virtual void Globals44();
    virtual void Globals45();
    virtual void Globals46();
    virtual void Globals47();
    virtual void Globals48();
    virtual void Globals49();
    virtual void Globals50();
    virtual void Globals51();
    virtual void Globals52();
    virtual void Globals53();
    virtual void Globals54();
    virtual void Globals55();
    virtual void Globals56();
    virtual void Globals57();
    virtual void Globals58();
    virtual void Globals59();
    virtual void Globals60();
    virtual void Globals61();
    virtual void Globals62();
    virtual void Globals63();
    virtual void Globals64();
    virtual void Globals65();
    virtual void Globals66();
    virtual void Globals67();
    virtual void Globals68();
    virtual void Globals69();
    virtual void Globals70();
    virtual void Globals71();
    virtual bool GetResource(const cTSResourceKeyData& key, uint32 iid, void** out);  // guess
};
cTSPersonGlobals* GetPersonGlobals();

class cIEdithLanguage : public cIGZUnknown {  // guess
public:
    virtual void Method03();
    virtual void Method04();
    virtual void Method05();
    virtual void Method06(void* behavior, uint32 a, uint32 b, void* c);
};

class cITSBehaviorTreeDumper : public cIGZUnknown {  // guess
public:
    virtual bool PrivateTreesOnly();  // guess
};

class cITSBehaviorPrimitive : public cIGZUnknown {  // guess
public:
    virtual void Method03();
    virtual void Method04();
    virtual void Method05();
    virtual void Method06();
    virtual void Method07();
    virtual void Method08();
    virtual void Method09();
    virtual void Method10();
    virtual void Method11();
    virtual void Method12();
    virtual void Method13();
    virtual void Method14();
    virtual void Method15();
    virtual void Method16();
    virtual void Method17();
    virtual void Method18();
    virtual void Method19();
    virtual void Method20();
    virtual void Method21();
    virtual void Method22();
    virtual void Method23();
    virtual void Method24();
    virtual void Method25();
    virtual void Method26(long a, long b);
};

class cITSObjectFileRef : public cIGZUnknown {  // guess
public:
    virtual void File03();
    virtual void File04();
    virtual void File05();
    virtual void File06();
    virtual void File07();
    virtual void File08();
    virtual void File09();
    virtual void File10();
    virtual uint32 GetGroup();  // guess
    virtual void File11();
    virtual void File12();
    virtual void File14(cIGZString* name);  // guess
};

class cITSBehaviorNode : public cIGZUnknown {  // guess
public:
    virtual void Node03();
    virtual void Node04();
    virtual void Node05();
    virtual void Node06();
    virtual void Node07();
    virtual void Node08();
    virtual void Node09();
    virtual void Node10();
    virtual void Node11();
    virtual void Node12();
    virtual void Node13();
    virtual void Node14();
    virtual void Node15();
    virtual void Node16();
    virtual void Node17();
    virtual void Node18();
    virtual void SetBreak(bool value);  // guess
};

class cITSBehaviorTree : public cIGZUnknown {  // guess
public:
    virtual void Tree03();
    virtual void Tree04();
    virtual void Tree05();
    virtual void Tree06();
    virtual void Tree07();
    virtual void Tree08();
    virtual void Tree09();
    virtual void Tree10();
    virtual void Tree11();
    virtual void Tree12();
    virtual void Tree13();
    virtual void Tree14();
    virtual void Tree15();
    virtual void Tree16();
    virtual void Tree17();
    virtual void Tree18();
    virtual void Tree19();
    virtual short GetNodeCount();                 // guess
    virtual void Tree21();
    virtual cITSBehaviorNode* GetNode(int index);  // guess
    virtual void Tree23(); virtual void Tree24(); virtual void Tree25(); virtual void Tree26();
    virtual void Tree27(); virtual void Tree28(); virtual void Tree29();
    virtual void SetLanguage(cIEdithLanguage* language);  // guess
};

struct cTSBreakpoint {  // guess
    cRZString mTreeName;
    long mTreeID;
    long mNode;
};

extern std::vector<cTSBreakpoint> gBreakpoints;  // guess

// Owning pointer with inline construction and assignment.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    cRefHolder& operator=(T* p) {
        if (p != mPtr) {
            T* old = mPtr;
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    // Not matching yet
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }

    T* mPtr;
};

class cITSBehavior : public cIGZUnknown {
public:
    virtual bool Init(long id, cIEdithLanguage* language, cITSObjectFileRef* globalFile,
                      cITSObjectFileRef* privateFile, cITSObjectFileRef* semiGlobalFile) = 0;  // guess
    virtual void RefreshBreakpoints() = 0;          // guess
    virtual bool RefreshBreakpoints(short id) = 0;  // guess
    virtual void SetGlobalFile(uint32 group, cITSObjectFileRef* file) = 0;      // guess
    virtual void SetSemiGlobalFile(uint32 group, cITSObjectFileRef* file) = 0;  // guess
    virtual void SetPrivateFile(uint32 group, cITSObjectFileRef* file) = 0;     // guess
    virtual void Behavior09() = 0;
    virtual void Behavior10() = 0;
    virtual void Behavior11() = 0;
    virtual uint32 GetGroupId(short id) = 0;          // guess
    virtual uint32 GetGroupIdByClass(short type) = 0;  // guess
    virtual void Behavior14() = 0;
    virtual void Behavior15() = 0;
    virtual cIGZUnknown* Behavior16() = 0;
    virtual cITSObjectFileRef* GetSourceForId(short id) = 0;  // guess
    virtual cITSObjectFileRef* GetSourceForKind(short kind) = 0;
    virtual bool GetGlobalSourceName(cIGZString* name) = 0;    // guess
    virtual bool GetSemiGlobalSourceName(cIGZString* name) = 0;  // guess
    virtual bool GetPrivateSourceName(cIGZString* name) = 0;   // guess
    virtual bool GetSourceName(short id, cIGZString* name) = 0;  // guess
    virtual cITSBehaviorTree* FindBehaviorTree(short id) = 0;  // guess
    virtual void GetTreeName(short id, cIGZString& name) = 0;  // guess
    virtual cITSBehaviorTree* GetBehaviorTree(short id) = 0;   // guess
    virtual void Behavior26() = 0;
    virtual bool ReloadTree(short id) = 0;
    virtual void Behavior28() = 0;
    virtual bool GetConstants(short id, uint32 iid, void** out) = 0;
    virtual void Behavior30() = 0;
    virtual void Behavior31() = 0;
    virtual void Behavior32() = 0;
    virtual void DescribePrimitive(uint32 a, uint32 b, void* c) = 0;  // guess
    virtual void Behavior34() = 0;
    virtual void GetConstantsName(short id, cIGZString& name) = 0;  // guess
    virtual uint16 GetStringCount() = 0;  // guess
    virtual void Behavior37() = 0;
    virtual void Behavior38() = 0;
    virtual bool CheckFramework(uint32 a, uint32 b, uint32 c) = 0;  // guess
    virtual void Behavior40() = 0;
    virtual void Behavior41() = 0;
    virtual void Behavior42() = 0;
    virtual void DumpTrees(cITSBehaviorTreeDumper* dumper) = 0;
    virtual unsigned short GetBaseIdForKind(short kind) = 0;  // guess
    virtual unsigned short GetMaxIdForKind(short kind) = 0;
    virtual void Behavior46() = 0;
    virtual void Behavior47() = 0;
    virtual void Behavior48() = 0;
    virtual void Behavior49() = 0;
};

class cTSBehavior : public cITSBehavior {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(long id, cIEdithLanguage* language, cITSObjectFileRef* globalFile,
                      cITSObjectFileRef* privateFile, cITSObjectFileRef* semiGlobalFile);
    virtual void RefreshBreakpoints();
    virtual bool RefreshBreakpoints(short id);
    virtual void SetGlobalFile(uint32 group, cITSObjectFileRef* file);
    virtual void SetSemiGlobalFile(uint32 group, cITSObjectFileRef* file);
    virtual void SetPrivateFile(uint32 group, cITSObjectFileRef* file);
    virtual uint32 GetGroupId(short id);
    virtual uint32 GetGroupIdByClass(short type);
    virtual cITSObjectFileRef* GetSourceForId(short id);
    virtual bool GetGlobalSourceName(cIGZString* name);
    virtual bool GetSemiGlobalSourceName(cIGZString* name);
    virtual bool GetPrivateSourceName(cIGZString* name);
    virtual bool GetSourceName(short id, cIGZString* name);
    virtual void DescribePrimitive(uint32 a, uint32 b, void* c);
    virtual cITSObjectFileRef* GetSourceForKind(short kind);
    virtual cITSBehaviorTree* FindBehaviorTree(short id);
    virtual bool ReloadTree(short id);
    virtual bool GetConstants(short id, uint32 iid, void** out);
    virtual void GetConstantsName(short id, cIGZString& name);
    virtual uint16 GetStringCount();
    virtual bool CheckFramework(uint32 a, uint32 b, uint32 c);
    virtual unsigned short GetBaseIdForKind(short kind);
    virtual unsigned short GetMaxIdForKind(short kind);
    virtual void DumpTrees(cITSBehaviorTreeDumper* dumper);
    virtual ~cTSBehavior();

    static void DumpSourceTrees(cTSBehavior* behavior, cITSObjectFileRef* source,
                                cITSBehaviorTreeDumper* dumper);  // guess
    static void RefreshFileBreakpoints(cTSBehavior* behavior, cITSObjectFileRef* file);  // guess

    uint32 mRefCount;                          // guess
    cRefHolder<cITSObjectFileRef> mGlobalFile;  // guess
    uint32 mGlobalGroup;                       // guess
    cRefHolder<cITSObjectFileRef> mSemiGlobalFile;  // guess
    uint32 mSemiGlobalGroup;                   // guess
    cRefHolder<cITSObjectFileRef> mPrivateFile;  // guess
    uint32 mPrivateGroup;                      // guess
    long mID;                                  // guess
    cRefHolder<cIEdithLanguage> mLanguage;     // guess
};

bool cTSBehavior::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x7b269499:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSBehavior::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cTSBehavior::Init(long id, cIEdithLanguage* language, cITSObjectFileRef* globalFile,
                       cITSObjectFileRef* privateFile, cITSObjectFileRef* semiGlobalFile) {
    if (globalFile) SetGlobalFile(globalFile->GetGroup(), globalFile);
    if (semiGlobalFile) SetSemiGlobalFile(semiGlobalFile->GetGroup(), semiGlobalFile);
    if (privateFile) SetPrivateFile(privateFile->GetGroup(), privateFile);
    mID = id;
    mLanguage = language;
    RefreshBreakpoints();
    return true;
}

// Not matching yet
bool cTSBehavior::RefreshBreakpoints(short id) {
    cITSBehaviorTree* found = FindBehaviorTree(id);
    cRZString name;
    GetTreeName(id, name);
    if (found) {
        cITSBehaviorTree* tree = GetBehaviorTree(id);
        if (tree) {
            for (int i = 0; i < tree->GetNodeCount(); i++) {
                cRefHolder<cITSBehaviorNode> node = tree->GetNode(i);
                node->SetBreak(false);
            }
            bool removed = false;
            for (std::vector<cTSBreakpoint>::iterator it = gBreakpoints.begin(); it != gBreakpoints.end();) {
                if (it->mTreeName.CompareTo(name, false) == 0 && it->mTreeID == id) {
                    if (it->mNode >= 0 && it->mNode < tree->GetNodeCount()) {
                        tree->GetNode(it->mNode)->SetBreak(true);
                        ++it;
                    } else {
                        it = gBreakpoints.erase(it);
                        removed = true;
                    }
                } else {
                    ++it;
                }
            }
            return removed;
        }
    }
    return false;
}

void cTSBehavior::RefreshBreakpoints() {
    if (!gBreakpoints.empty()) {
        RefreshFileBreakpoints(this, mGlobalFile);
        RefreshFileBreakpoints(this, mPrivateFile);
        RefreshFileBreakpoints(this, mSemiGlobalFile);
    }
}

void cTSBehavior::SetGlobalFile(uint32 group, cITSObjectFileRef* file) {
    if (mGlobalFile != file) {
        mGlobalGroup = group;
        mGlobalFile = file;
    }
}

void cTSBehavior::SetSemiGlobalFile(uint32 group, cITSObjectFileRef* file) {
    if (mSemiGlobalFile != file) {
        mSemiGlobalFile = file;
        mSemiGlobalGroup = group;
    }
}

void cTSBehavior::SetPrivateFile(uint32 group, cITSObjectFileRef* file) {
    if (mPrivateFile != file) {
        mPrivateFile = file;
        mPrivateGroup = group;
    }
}

uint32 cTSBehavior::GetGroupId(short id) {
    if (id >= 0x100 && id <= 0x2710) {
        if (id <= 0xfff) return mGlobalGroup;
        if (id <= 0x1fff) return mPrivateGroup;
        return mSemiGlobalGroup;
    }
    return 0;
}

uint32 cTSBehavior::GetGroupIdByClass(short type) {
    short id = 0;
    switch (type) {
    case 0:
        id = 0;
        break;
    case 1:
        id = 0x100;
        break;
    case 2:
        id = 0x1000;
        break;
    case 3:
        id = 0x2000;
        break;
    }
    return GetGroupId(id);
}

cITSObjectFileRef* cTSBehavior::GetSourceForId(short id) {
    if (static_cast<unsigned short>(id - 0x100) <= 0x2610) {
        if (id <= 0xfff)
            return mGlobalFile;
        if (id <= 0x1fff)
            return mPrivateFile;
        return mSemiGlobalFile;
    }
    return 0;
}

bool cTSBehavior::GetSourceName(short id, cIGZString* name) {
    cITSObjectFileRef* source = GetSourceForId(id);
    if (!source)
        return false;
    if (!name)
        return false;
    source->File14(name);
    return true;
}

bool cTSBehavior::GetGlobalSourceName(cIGZString* name) {
    return GetSourceName(GetBaseIdForKind(1), name);
}

bool cTSBehavior::GetSemiGlobalSourceName(cIGZString* name) {
    return GetSourceName(GetBaseIdForKind(3), name);
}

bool cTSBehavior::GetPrivateSourceName(cIGZString* name) {
    return GetSourceName(GetBaseIdForKind(2), name);
}

void cTSBehavior::DescribePrimitive(uint32 a, uint32 b, void* c) {
    if (mLanguage) {
        mLanguage->Method06(this, a, b, c);
    } else {
        static_cast<cITSBehaviorPrimitive*>(c)->Method26(0, -1);
    }
}

cITSObjectFileRef* cTSBehavior::GetSourceForKind(short kind) {
    short id = 0;
    switch (kind) {
    case 0:
        id = 0;
        break;
    case 1:
        id = 0x100;
        break;
    case 2:
        id = 0x1000;
        break;
    case 3:
        id = 0x2000;
        break;
    }
    return GetSourceForId(id);
}

unsigned short cTSBehavior::GetBaseIdForKind(short kind) {
    unsigned short id = 0;
    switch (kind) {
    case 0:
        id = 0;
        break;
    case 1:
        id = 0x100;
        break;
    case 2:
        id = 0x1000;
        break;
    case 3:
        id = 0x2000;
        break;
    }
    return id;
}

unsigned short cTSBehavior::GetMaxIdForKind(short kind) {
    unsigned short id = 0;
    switch (kind) {
    case 0:
        id = 0;
        break;
    case 1:
        id = 0xfff;
        break;
    case 2:
        id = 0x1fff;
        break;
    case 3:
        id = 0x2710;
        break;
    }
    return id;
}

bool cTSBehavior::ReloadTree(short id) {
    cTSResourceKeyData key(0x42484156, GetGroupId(id), id);
    GetStateRegistry()->GetResourceManager()->RemoveResource(&key);
    return FindBehaviorTree(id) != 0;
}

bool cTSBehavior::GetConstants(short id, uint32 iid, void** out) {
    cTSPersonGlobals* globals = GetPersonGlobals();
    return globals->GetResource(cTSResourceKeyData(0x42434f4e, GetGroupId(id), id), iid, out);
}

void cTSBehavior::DumpTrees(cITSBehaviorTreeDumper* dumper) {
    cITSObjectFileRef* privateSource = GetSourceForId(0x1000);
    DumpSourceTrees(this, privateSource, dumper);
    if (!dumper->PrivateTreesOnly()) {
        if (cITSObjectFileRef* source = GetSourceForId(0x2000))
            DumpSourceTrees(this, source, dumper);
        if (cITSObjectFileRef* source = GetSourceForId(0x100))
            DumpSourceTrees(this, source, dumper);
    }
}

cITSBehaviorTree* cTSBehavior::FindBehaviorTree(short id) {
    cTSResourceKeyData key(0x42484156, GetGroupId(id), id);
    cRefHolder<cITSBehaviorTree> tree;
    cTSPersonGlobals* globals = GetPersonGlobals();
    if (!globals->GetResource(key, 0x5b267c7c, reinterpret_cast<void**>(tree.AsPPObj())))
        return 0;
    tree->SetLanguage(mLanguage);
    return tree;
}

void cTSBehavior::GetConstantsName(short id, cIGZString& name) {
    cRefHolder<cITSBehaviorConstants> constants;
    if (GetConstants(id, 0x5b267c89, reinterpret_cast<void**>(&constants.mPtr))) {
        constants->GetName(name);
    } else {
        cRZString empty;
        name.Copy(empty);
    }
}

uint16 cTSBehavior::GetStringCount() {
    cTSResourceKeyData key(0x53545223, 0x7fe59fd0, 0x8b);
    cITSStateRegistryOwner* registry = GetStateRegistry();
    cRefHolder<cITSStringSet> strings;
    if (registry->GetResource(key, 0xfb4cb0de, reinterpret_cast<void**>(&strings.mPtr), 0, 0))
        return strings->GetStringCount(0);
    return 0;
}

bool cTSBehavior::CheckFramework(uint32 a, uint32 b, uint32 c) {
    cIGZUnknown* owner = Behavior16();
    cRefHolder<cITSBehaviorFramework> framework;
    cITSResourceFactory* factory = GetResourceFactory();
    factory->CreateInstance(0x5b561442, 0x3b56143a, reinterpret_cast<void**>(framework.AsPPObj()));
    if (framework->CheckOwner(owner, a) != 0)
        return false;
    return framework->Check(c, b);
}

// Not matching yet
cTSBehavior::~cTSBehavior() {}
