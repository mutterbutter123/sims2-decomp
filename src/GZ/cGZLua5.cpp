#include "IGZUnknown.h"
#include "cRZString.h"
#include "cRZAutoRefCount.h"
#include <string.h>

struct lua_State;

extern "C" {
int luaL_loadfile(lua_State* state, const char* filename);
int luaL_loadbuffer(lua_State* state, const char* buffer, unsigned int size, const char* name);
void luaL_unref(lua_State* state, int index, int reference);
void lua_newtable(lua_State* state);
void lua_pushnil(lua_State* state);
}
typedef const char* (*lua_Reader)(lua_State*, void*, unsigned int*);
struct LuaClosure {  // guess
    char mUnknown00[12];  // guess
    const void* mPrototype;  // guess
};
void ReadLuaPrototype(const void* prototype, void* out);  // guess

extern "C" {
lua_State* lua_open();                              // guess
void lua_close(lua_State* state);                   // guess
void lua_getfenv(lua_State* state, int index);      // guess
void lua_yield(lua_State* state, int resultCount);  // guess
void lua_pushlightuserdata(lua_State* state, void* pointer);  // guess
int lua_equal(lua_State*, int, int);  // guess
int lua_rawequal(lua_State*, int, int);
int lua_lessthan(lua_State*, int, int);
int lua_iscfunction(lua_State*, int);
int lua_isnumber(lua_State*, int);
int lua_isstring(lua_State*, int);
int lua_isuserdata(lua_State*, int);  // guess
int lua_toboolean(lua_State*, int);   // guess
void lua_insert(lua_State*, int);     // guess
int lua_getmetatable(lua_State*, int);              // guess
int lua_next(lua_State*, int);                      // guess
void* lua_newuserdata(lua_State*, unsigned int);    // guess
unsigned int lua_strlen(lua_State*, int);           // guess
void* lua_tocfunction(lua_State*, int);             // guess
double lua_tonumber(lua_State*, int);
int lua_dofile(lua_State*, const char*);
int lua_dostring(lua_State*, const char*);
int lua_dobuffer(lua_State*, const char*, unsigned int, const char*);  // guess
int lua_load(lua_State*, lua_Reader, void*, const char*);
int lua_checkstack(lua_State*, int);
int lua_type(lua_State*, int);
const void* lua_topointer(lua_State*, int);
int lua_gettop(lua_State* state);
void lua_settop(lua_State* state, int index);
const char* lua_tostring(lua_State* state, int index);
void lua_pushnumber(lua_State* state, double value);
void lua_pushstring(lua_State* state, const char* value);
void lua_pushcclosure(lua_State* state, int (*function)(lua_State*), int upvalues);
void lua_rawgeti(lua_State* state, int index, int reference);
void lua_rawget(lua_State* state, int index);  // guess
void lua_rawset(lua_State* state, int index);  // guess
void lua_setfenv(lua_State* state, int index);  // guess
void lua_setmetatable(lua_State* state, int index);  // guess
void lua_call(lua_State* state, int arguments, int results);
void lua_xmove(lua_State* from, lua_State* to, int count);
void lua_pushlstring(lua_State*, const char*, unsigned int);
void lua_rawseti(lua_State*, int, int);
void lua_settable(lua_State* state, int index);
void lua_pushvalue(lua_State* state, int index);                // guess
void lua_remove(lua_State* state, int index);                    // guess
void lua_replace(lua_State* state, int index);                   // guess
void lua_settag(lua_State* state, int tag);                      // guess
void lua_gettable(lua_State* state, int index);
void lua_pushboolean(lua_State* state, int value);
void lua_concat(lua_State* state, int count);
int luaL_ref(lua_State* state, int index);
int luaL_error(lua_State* state, const char* message);
void* lua_tothread(lua_State*, int);       // guess
void* lua_touserdata(lua_State*, int);     // guess
const char* lua_typename(lua_State*, int); // guess
int lua_getgccount(lua_State* state);
int lua_getgcthreshold(lua_State* state);
void lua_setgcthreshold(lua_State* state, int threshold);
int luaopen_base(lua_State* state);
int luaopen_table(lua_State* state);
int luaopen_io(lua_State* state);
int luaopen_string(lua_State* state);
int luaopen_math(lua_State* state);
int luaopen_debug(lua_State* state);
}

namespace nGZLua5 {
void PushTaggedPointer(lua_State*, void*, int);  // guess
}

int GZLuaGetLocked();             // guess
void GZLuaSetLocked(int locked);  // guess

// Holds the Lua lock for the length of a call.
class cGZLuaAutoLock {  // guess
public:
    cGZLuaAutoLock() : mbLocked(false) {
        mPrevious = GZLuaGetLocked();
        if (!mPrevious)
            GZLuaSetLocked(1);
        mbLocked = true;
    }
    ~cGZLuaAutoLock() {
        if (mbLocked && !mPrevious)
            GZLuaSetLocked(mPrevious);
    }

    int mPrevious;
    bool mbLocked;
};

class cITSResourceFactory {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool CreateInstance(uint32 id, uint32 riid, void** out);  // guess
    virtual void Factory04();                                         // guess
    virtual bool LoadLibraryFile(const cIGZString& path);             // guess
};

cITSResourceFactory* GetResourceFactory();

class cRZUnknown : public cIGZUnknown {
public:
    virtual ~cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mRefCount;
};

class cIGZLua5;

class cIGZLua5Thread : public cIGZUnknown {
public:
    virtual cIGZLua5* LuaThread3();  // guess
    virtual void LuaThread4();  // guess
    virtual void LuaThread5();  // guess
    virtual void LuaThread6();  // guess
    virtual void LuaThread7();  // guess
    virtual void LuaThread8();  // guess
    virtual void YieldThread(int resultCount);  // guess
    virtual void LuaThread10();  // guess
    virtual bool IsValid();  // guess
    virtual bool Destroy();  // guess
    virtual long GetThreadStatus();  // guess
    virtual int GetTop();  // guess
    virtual void SetTop(int index);  // guess
    virtual void PushValue(int index);  // guess
    virtual void Remove(int index);  // guess
    virtual void Insert(int index);  // guess
    virtual void Pop(int count);  // guess
    virtual void Replace(int index);  // guess
    virtual void XMove(lua_State* to, int count);  // guess
    virtual bool CheckStack(int size);  // guess
    virtual int AbsoluteIndex(int index);  // guess
    virtual int Type(int index);  // guess
    virtual char* TypeName(int type);  // guess
    virtual bool IsNumber(int index);
    virtual bool IsString(int index);
    virtual bool IsCFunction(int index);
    virtual bool IsFunction(int index);  // guess
    virtual bool IsTable(int index);  // guess
    virtual bool IsUserData(int index);  // guess
    virtual bool IsLightUserData(int index);  // guess
    virtual bool IsBoolean(int index);  // guess
    virtual bool IsNil(int index);
    virtual bool IsNone(int index);  // guess
    virtual bool IsNoneOrNil(int index);
    virtual bool Equal(int left, int right);  // guess
    virtual bool RawEqual(int left, int right);  // guess
    virtual bool LessThan(int left, int right);  // guess
    virtual void LuaThread40();  // guess
    virtual void LuaThread41();  // guess
    virtual double ToNumber(int index);  // guess
    virtual bool ToBoolean(int index);  // guess
    virtual char* ToString(int index);  // guess
    virtual uint32 StrLen(int index);  // guess
    virtual void* ToCFunction(int index);  // guess
    virtual void* ToUserData(int index);  // guess
    virtual void* ToThread(int index);  // guess
    virtual void* ToPointer(int index);  // guess
    virtual void PushNil();  // guess
    virtual void PushNumber(double value);  // guess
    virtual void PushLString(char* text, unsigned int length);  // guess
    virtual void PushString(char* text);  // guess
    virtual void PushCClosure(int (*function)(lua_State*), int upvalues);  // guess
    virtual void PushBoolean(bool value);  // guess
    virtual void PushLightUserData(void* pointer);  // guess
    virtual void* NewUserData(uint32 size);  // guess
    virtual void NewTable();  // guess
    virtual void GetTable(int index);  // guess
    virtual void RawGet(int index);  // guess
    virtual void RawGetI(int index, int reference);  // guess
    virtual void GetFEnv(int index);  // guess
    virtual int GetMetatable(int index);  // guess
    virtual void PushRegistry();  // guess
    virtual void PushGlobals();  // guess
    virtual void SetTable(int index);  // guess
    virtual void RawSet(int index);  // guess
    virtual void RawSetI(int index, int reference);  // guess
    virtual void SetFEnv(int index);  // guess
    virtual void SetMetatable(int index);  // guess
    virtual void Call(int arguments, int results);  // guess
    virtual int LuaThread72(int a, int b, int c, int d);  // guess
    virtual int DoFile(char* fileName);  // guess
    virtual int DoString(char* text);  // guess
    virtual int DoBuffer(const char* buffer, unsigned int size, const char* name);  // guess
    virtual int Load(lua_Reader reader, void* data, const char* name);  // guess
    virtual int LoadFile(char* fileName);  // guess
    virtual int LoadString(char* text);  // guess
    virtual int LoadBuffer(char* text, uint32 size, char* chunkName);  // guess
    virtual bool GetFunctionInfo(int index, void* out);  // guess
    virtual void Error(char* message);  // guess
    virtual int Next(int index);  // guess
    virtual void Concat(int count);  // guess
    virtual void RegisterFunction(int (*function)(lua_State*), const char* name);  // guess
    virtual int UpvalueIndex(int upvalue);  // guess
    virtual void SetGlobal(char* name);  // guess
    virtual void GetGlobal(char* name);  // guess
    virtual int Ref();  // guess
    virtual void GetRef(int reference);  // guess
    virtual void Unref(int reference);  // guess
    virtual int GetTag(int index);  // guess
    virtual void GetTagMethod(int tag, char* event);  // guess
    virtual void SetTagMethod(int tag, char* event);  // guess
    virtual int NewTag();  // guess
    virtual void SetTag(int tag);  // guess
    virtual int CopyTagMethods(int toTag, int fromTag);  // guess
    virtual int CloneTag(int tag);  // guess
    virtual void PushUserTag(void* pointer, int tag);  // guess
    virtual void* UnboxUserTag(int index);  // guess
};

class cGZLua5Thread : public cRZUnknown, public cIGZLua5Thread {
public:
    cGZLua5Thread();
    virtual ~cGZLua5Thread() {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual int UpvalueIndex(int upvalue);  // guess
    virtual void SetTagMethod(int tag, char* event);  // guess
    virtual void GetTagMethod(int tag, char* event);  // guess
    virtual int CopyTagMethods(int toTag, int fromTag);  // guess
    virtual bool IsValid();  // guess
    virtual bool Destroy();  // guess
    virtual long GetThreadStatus();  // guess
    virtual int GetTop();  // guess
    virtual void SetTop(int index);  // guess
    virtual void PushValue(int index);  // guess
    virtual void Remove(int index);  // guess
    virtual void Replace(int index);  // guess
    virtual int GetMetatable(int index);  // guess
    virtual int Next(int index);  // guess
    virtual void* NewUserData(uint32 size);  // guess
    virtual uint32 StrLen(int index);  // guess
    virtual void* ToCFunction(int index);  // guess
    virtual bool CheckStack(int size);  // guess
    virtual bool IsNumber(int index);
    virtual bool IsString(int index);
    virtual bool IsCFunction(int index);
    virtual bool IsUserData(int index);  // guess
    virtual bool IsFunction(int index);  // guess
    virtual bool IsTable(int index);  // guess
    virtual bool IsLightUserData(int index);  // guess
    virtual bool IsNil(int index);
    virtual bool IsNone(int index);  // guess
    virtual bool IsNoneOrNil(int index);
    virtual bool IsBoolean(int index);  // guess
    virtual bool Equal(int left, int right);  // guess
    virtual bool RawEqual(int left, int right);  // guess
    virtual bool LessThan(int left, int right);  // guess
    virtual bool ToBoolean(int index);  // guess
    virtual double ToNumber(int index);  // guess
    virtual void PushNumber(double value);  // guess
    virtual int DoBuffer(const char* buffer, unsigned int size, const char* name);  // guess
    virtual int Load(lua_Reader reader, void* data, const char* name);  // guess
    virtual bool GetFunctionInfo(int index, void* out);  // guess
    virtual void RegisterFunction(int (*function)(lua_State*), const char* name);  // guess
    virtual void SetGlobal(char* name);  // guess
    virtual void* UnboxUserTag(int index);  // guess
    virtual void XMove(lua_State* to, int count);  // guess
    virtual void PushCClosure(int (*function)(lua_State*), int upvalues);  // guess
    virtual void Call(int arguments, int results);  // guess
    virtual void GetRef(int reference);  // guess
    virtual void PushLString(char* text, unsigned int length);  // guess
    virtual void PushUserTag(void* pointer, int tag);  // guess
    virtual void SetTable(int index);  // guess
    virtual void SetTag(int tag);  // guess
    virtual void RawGetI(int index, int reference);  // guess
    virtual void RawSetI(int index, int reference);  // guess
    virtual int AbsoluteIndex(int index);  // guess
    virtual int CloneTag(int tag);  // guess
    virtual int DoFile(char* fileName);  // guess
    virtual int DoString(char* text);  // guess
    virtual void GetGlobal(char* name);  // guess
    virtual void Pop(int count);  // guess
    virtual void PushBoolean(bool value);  // guess
    virtual int Ref();  // guess
    virtual void Concat(int count);  // guess
    virtual void Error(char* message);  // guess
    virtual void YieldThread(int resultCount);  // guess
    virtual void Insert(int index);  // guess
    virtual void PushString(char* text);  // guess
    virtual void PushLightUserData(void* pointer);  // guess
    virtual void GetTable(int index);  // guess
    virtual void GetFEnv(int index);  // guess
    virtual void PushNil();  // guess
    virtual void NewTable();  // guess
    virtual int LoadFile(char* fileName);  // guess
    virtual int LoadString(char* text);  // guess
    virtual int LoadBuffer(char* text, uint32 size, char* chunkName);  // guess
    virtual void Unref(int reference);  // guess
    virtual int GetTag(int index);  // guess
    virtual void* ToPointer(int index);  // guess
    virtual char* ToString(int index);  // guess
    virtual void* ToThread(int index);  // guess
    virtual void* ToUserData(int index);  // guess
    virtual int Type(int index);  // guess
    virtual char* TypeName(int type);  // guess
    virtual void PushRegistry();  // guess
    virtual void PushGlobals();  // guess
    virtual void RawGet(int index);  // guess
    virtual void RawSet(int index);  // guess
    virtual void SetFEnv(int index);  // guess
    virtual void SetMetatable(int index);  // guess
    uint32 mThreadId;   // 0x0c  guess
    lua_State* mState;  // 0x10  guess
    cRZAutoRefCount<cIGZUnknown> mpOwner;  // 0x14  guess
    uint32 mUnknown18;                     // 0x18  guess
};

class cIGZLua5;

typedef void (*tLuaErrorReporter)(cIGZLua5Thread* thread, long status, const char* description);

class cIGZLua5 : public cIGZUnknown {
public:
    virtual cIGZLua5Thread* GetMainThread();  // guess
    virtual bool Open(long libraries);
    virtual bool Close();
    virtual long CreateThread(cIGZLua5Thread** thread, long a, uint32 b);
    virtual bool DestroyThread(long id);
    virtual bool ResumeThread(long id, long arguments, long* results);
    virtual cIGZLua5Thread* GetThread(long id);
    virtual long GetGCCount();
    virtual long GetGCThreshold();
    virtual void SetGCThreshold(long threshold);
    virtual void SetErrorReporter(tLuaErrorReporter reporter, bool useDefault);
    virtual tLuaErrorReporter GetErrorReporter();
    virtual bool InitDebugger(const char* name, const char* library);
    virtual bool ShutdownDebugger();
};

class cIGZLua5DebugServer : public cIGZUnknown {  // guess
public:
    virtual bool Init(cIGZLua5* lua, uint32 port);  // guess
    virtual void Shutdown();                        // guess
    virtual cIGZLua5* GetLua();                     // guess
};

extern const uint32 kLuaDebugServerPort;  // guess

class cGZLua5DebugServerRef {  // guess
public:
    ~cGZLua5DebugServerRef() {
        if (mPtr)
            mPtr->Release();
    }
    void Clear() {
        if (mPtr) {
            cIGZLua5DebugServer* old = mPtr;
            mPtr = 0;
            old->Release();
        }
    }
    void** AsPPVoid() {
        Clear();
        return reinterpret_cast<void**>(&mPtr);
    }
    cIGZLua5DebugServer* operator->() const { return mPtr; }
    operator cIGZLua5DebugServer*() const { return mPtr; }

    cIGZLua5DebugServer* mPtr;
};

class cGZLua5;

// The threads of one Lua universe. Lookups return the address just past the stored thread.
class cGZLua5ThreadMap {  // guess
public:
    bool Init(cGZLua5* lua, lua_State* state);                  // guess
    void ReleaseThreads();                                      // guess
    void Clear();                                               // guess
    long Create(lua_State* state, long a, uint32 b);            // guess
    bool Destroy(lua_State* state, long id);                    // guess
    long Resume(lua_State* state, long id, long arguments);     // guess
    long GetStatus(long id);                                   // guess
    cIGZLua5Thread** Find(long id);                             // guess
    void SetDebugName(const char* name);                        // guess
    void DetachDebugger();                                      // guess

    char mData[0x34];  // guess
};

void OpenLuaDebugLibrary(cGZLua5* lua);  // guess
void RegisterLuaLibrary(cGZLua5* lua);   // guess
cGZLua5ThreadMap* GetLuaThreadMap(lua_State* state);  // guess

class cGZLua5 : public virtual cGZLua5Thread, public cIGZLua5 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cIGZLua5Thread* GetMainThread();
    virtual bool Open(long libraries);
    virtual bool Close();
    virtual long CreateThread(cIGZLua5Thread** thread, long a, uint32 b);
    virtual bool DestroyThread(long id);
    virtual bool ResumeThread(long id, long arguments, long* results);
    virtual cIGZLua5Thread* GetThread(long id);
    virtual long GetGCCount();
    virtual long GetGCThreshold();
    virtual void SetGCThreshold(long threshold);
    virtual void SetErrorReporter(tLuaErrorReporter reporter, bool useDefault);
    virtual bool InitDebugger(const char* name, const char* library);
    virtual bool ShutdownDebugger();

    static void default_error_reporter(cIGZLua5Thread* thread, long status, const char* description);

    cGZLua5DebugServerRef mDebugServer;  // 0x08  guess
    cGZLua5ThreadMap mThreads;           // 0x0c  guess
    tLuaErrorReporter mErrorReporter;    // 0x40  guess
};

int TagCopyCallback(lua_State*);  // guess
int TagSetCallback(lua_State*);  // guess
int TagGetCallback(lua_State*);  // guess
int LuaGetTagCallback(lua_State*);  // guess

int cGZLua5Thread::UpvalueIndex(int upvalue) {
    cGZLuaAutoLock lock;
    return -10001 - upvalue;
}

int cGZLua5Thread::CopyTagMethods(int toTag, int fromTag) {
    cGZLuaAutoLock lock;
    PushCClosure(TagCopyCallback, 0);
    lua_pushnumber(mState, toTag);
    lua_pushnumber(mState, fromTag);
    LuaThread72(2, 0, 0, 1);
    return toTag;
}

void cGZLua5Thread::SetTagMethod(int tag, char* event) {
    cGZLuaAutoLock lock;
    PushCClosure(TagSetCallback, 0);
    lua_pushnumber(mState, tag);
    lua_pushstring(mState, event);
    lua_pushvalue(mState, -4);
    LuaThread72(3, 0, 0, 1);
    lua_settop(mState, -2);
}

void cGZLua5Thread::GetTagMethod(int tag, char* event) {
    cGZLuaAutoLock lock;
    PushCClosure(TagGetCallback, 0);
    lua_pushnumber(mState, tag);
    lua_pushstring(mState, event);
    if (LuaThread72(2, 1, 0, 1))
        lua_pushnil(mState);
}

cGZLua5Thread::cGZLua5Thread() {}  // guess

bool cGZLua5Thread::QueryInterface(uint32 id, void** out) {
    *out = 0;
    switch (id) {
    case 0xeb2810f1:  // guess: cIGZLua5Thread id
        *out = static_cast<cIGZLua5Thread*>(this);
        AddRef();
        return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

bool cGZLua5::QueryInterface(uint32 id, void** out) {
    *out = 0;
    switch (id) {
    case 0x6b2811a6:  // guess: cIGZLua5 id
        *out = static_cast<cIGZLua5*>(this);
        AddRef();
        return true;
    }
    return cGZLua5Thread::QueryInterface(id, out);
}

uint32 cGZLua5::AddRef() {
    return cRZUnknown::AddRef();
}

uint32 cGZLua5::Release() {
    return cRZUnknown::Release();
}

cIGZLua5Thread* cGZLua5::GetMainThread() {
    return this;
}

bool cGZLua5::Open(long libraries) {
    cGZLuaAutoLock lock;
    if (!mState) {
        lua_State* state = lua_open();
        if (state && mThreads.Init(this, state)) {
            mState = state;
            luaopen_base(mState);
            if (libraries & 2)
                luaopen_io(mState);
            if (libraries & 4)
                luaopen_string(mState);
            if (libraries & 8)
                luaopen_math(mState);
            if (libraries & 0x10)
                luaopen_debug(mState);
            if (libraries & 0x20)
                luaopen_table(mState);
            if (libraries & 0x40)
                OpenLuaDebugLibrary(this);
            RegisterLuaLibrary(this);
            lua_settop(mState, 0);
            return true;
        }
    }
    return false;
}

// Not matching yet
bool cGZLua5::Close() {
    cGZLuaAutoLock lock;
    if (mState) {
        if (mDebugServer && mDebugServer->GetLua() == this)
            ShutdownDebugger();
        lua_State* state = mState;
        mThreads.ReleaseThreads();
        lua_close(state);
        mThreads.Clear();
        mState = 0;
    }
    return true;
}

long cGZLua5::CreateThread(cIGZLua5Thread** thread, long a, uint32 b) {
    cGZLuaAutoLock lock;
    *thread = 0;
    long id = mThreads.Create(mState, a, b);
    if (id != -1) {
        *thread = mThreads.Find(id)[-1];
        (*thread)->AddRef();
    }
    return id;
}

bool cGZLua5::DestroyThread(long id) {
    cGZLuaAutoLock lock;
    return mThreads.Destroy(mState, id);
}

bool cGZLua5::ResumeThread(long id, long arguments, long* results) {
    cGZLuaAutoLock lock;
    long base = lua_gettop(mState) - arguments;
    long status = mThreads.Resume(mState, id, arguments);
    if (status && mErrorReporter) {
        cIGZLua5Thread** entry = mThreads.Find(id);
        cIGZLua5Thread* thread = entry ? entry[-1] : 0;
        const char* description = lua_tostring(mState, -1);
        mErrorReporter(thread, status, description ? description : "<unknown description>");
    }
    long count = lua_gettop(mState) - base;
    if (!results)
        lua_settop(mState, -count - 1);
    else
        *results = count;
    return status == 0;
}

cIGZLua5Thread* cGZLua5::GetThread(long id) {
    cGZLuaAutoLock lock;
    cIGZLua5Thread** entry = mThreads.Find(id);
    return entry ? entry[-1] : 0;
}

long cGZLua5::GetGCCount() {
    cGZLuaAutoLock lock;
    return lua_getgccount(mState);
}

long cGZLua5::GetGCThreshold() {
    cGZLuaAutoLock lock;
    return lua_getgcthreshold(mState);
}

void cGZLua5::SetGCThreshold(long threshold) {
    cGZLuaAutoLock lock;
    lua_setgcthreshold(mState, threshold);
}

void cGZLua5::SetErrorReporter(tLuaErrorReporter reporter, bool useDefault) {
    mErrorReporter = reporter;
    if (!reporter && useDefault)
        mErrorReporter = default_error_reporter;
}

bool cGZLua5::InitDebugger(const char* name, const char* library) {
    bool result = false;
    if (!mDebugServer) {
        {
            cRZString path(library ? library : "");
            if (path.empty())
                path.assign("GZLua5DebugServerD.dll");
            if (GetResourceFactory()->LoadLibraryFile(path)) {
                GetResourceFactory()->CreateInstance(0xcd9ca86e, 0x8d9ba9d7, mDebugServer.AsPPVoid());
                if (mDebugServer && mDebugServer->Init(this, kLuaDebugServerPort)) {
                    mThreads.SetDebugName(name);
                    result = true;
                }
            }
        }
    } else {
        result = true;
    }
    if (result)
        result = mDebugServer->GetLua() == this;
    return result;
}

bool cGZLua5::ShutdownDebugger() {
    if (mDebugServer && mDebugServer->GetLua() == this) {
        mThreads.DetachDebugger();
        cIGZLua5DebugServer* server = mDebugServer;
        mDebugServer.Clear();
        server->Shutdown();
        return true;
    }
    return false;
}

bool cGZLua5Thread::Equal(int left, int right) {
    cGZLuaAutoLock lock;
    return lua_equal(mState, left, right) != 0;
}

long cGZLua5Thread::GetThreadStatus() {
    cGZLuaAutoLock lock;
    cGZLua5ThreadMap* threads;
    if (mState && mThreadId != static_cast<uint32>(-1) && (threads = GetLuaThreadMap(mState)))
        return threads->GetStatus(mThreadId);
    return -1;
}

int cGZLua5Thread::GetMetatable(int index) {
    cGZLuaAutoLock lock;
    return lua_getmetatable(mState, index);
}

int cGZLua5Thread::Next(int index) {
    cGZLuaAutoLock lock;
    return lua_next(mState, index);
}

void* cGZLua5Thread::NewUserData(uint32 size) {
    cGZLuaAutoLock lock;
    return lua_newuserdata(mState, size);
}

uint32 cGZLua5Thread::StrLen(int index) {
    cGZLuaAutoLock lock;
    return lua_strlen(mState, index);
}

void* cGZLua5Thread::ToCFunction(int index) {
    cGZLuaAutoLock lock;
    return lua_tocfunction(mState, index);
}

bool cGZLua5Thread::CheckStack(int size) {
    cGZLuaAutoLock lock;
    return lua_checkstack(mState, size) != 0;
}

bool cGZLua5Thread::IsNumber(int index) {
    cGZLuaAutoLock lock;
    return lua_isnumber(mState, index) != 0;
}

bool cGZLua5Thread::IsString(int index) {
    cGZLuaAutoLock lock;
    return lua_isstring(mState, index) != 0;
}

bool cGZLua5Thread::IsCFunction(int index) {
    cGZLuaAutoLock lock;
    return lua_iscfunction(mState, index) != 0;
}

bool cGZLua5Thread::IsFunction(int index) {
    cGZLuaAutoLock lock;
    return lua_type(mState, index) == 6;
}

bool cGZLua5Thread::IsTable(int index) {
    cGZLuaAutoLock lock;
    return lua_type(mState, index) == 5;
}

bool cGZLua5Thread::IsLightUserData(int index) {
    cGZLuaAutoLock lock;
    return lua_type(mState, index) == 2;
}

bool cGZLua5Thread::IsNil(int index) {
    cGZLuaAutoLock lock;
    return lua_type(mState, index) == 0;
}

bool cGZLua5Thread::IsNone(int index) {
    cGZLuaAutoLock lock;
    return lua_type(mState, index) == -1;
}

bool cGZLua5Thread::IsNoneOrNil(int index) {
    cGZLuaAutoLock lock;
    return lua_type(mState, index) <= 0;
}

bool cGZLua5Thread::IsBoolean(int index) {
    cGZLuaAutoLock lock;
    return lua_type(mState, index) == 1;  // LUA_TBOOLEAN
}

bool cGZLua5Thread::RawEqual(int left, int right) {
    cGZLuaAutoLock lock;
    return lua_rawequal(mState, left, right) != 0;
}

bool cGZLua5Thread::LessThan(int left, int right) {
    cGZLuaAutoLock lock;
    return lua_lessthan(mState, left, right) != 0;
}

double cGZLua5Thread::ToNumber(int index) {
    cGZLuaAutoLock lock;
    return lua_tonumber(mState, index);
}

void cGZLua5Thread::PushNumber(double value) {
    cGZLuaAutoLock lock;
    lua_pushnumber(mState, value);
}

void cGZLua5Thread::RegisterFunction(int (*function)(lua_State*), const char* name) {
    cGZLuaAutoLock lock;
    lua_pushstring(mState, name);
    lua_pushcclosure(mState, function, 0);
    lua_settable(mState, -10001);  // LUA_GLOBALSINDEX
}

int cGZLua5Thread::DoBuffer(const char* buffer, unsigned int size, const char* name) {
    cGZLuaAutoLock lock;
    return lua_dobuffer(mState, buffer, size, name);
}

int cGZLua5Thread::Load(lua_Reader reader, void* data, const char* name) {
    cGZLuaAutoLock lock;
    return lua_load(mState, reader, data, name);
}

bool cGZLua5Thread::GetFunctionInfo(int index, void* out) {
    cGZLuaAutoLock lock;
    // The original calls lua_gettop at +0x1d (target a0c7dfa0) before lua_type and discards the result.
    lua_gettop(mState);
    if (lua_type(mState, index) == 6) {  // LUA_TFUNCTION
        const LuaClosure* closure = static_cast<const LuaClosure*>(lua_topointer(mState, index));
        if (closure && closure->mPrototype) {
            ReadLuaPrototype(closure->mPrototype, out);
            return true;
        }
    }
    return false;
}

bool cGZLua5Thread::IsUserData(int index) {
    cGZLuaAutoLock lock;
    return lua_isuserdata(mState, index) != 0;
}

bool cGZLua5Thread::ToBoolean(int index) {
    cGZLuaAutoLock lock;
    return lua_toboolean(mState, index) != 0;
}

void cGZLua5Thread::SetGlobal(char* name) {
    cGZLuaAutoLock lock;
    lua_pushstring(mState, name);
    lua_insert(mState, -2);
    lua_settable(mState, -10001);
}

void* cGZLua5Thread::UnboxUserTag(int index) {
    cGZLuaAutoLock lock;
    return *reinterpret_cast<void**>(ToUserData(index));
}

void* cGZLua5Thread::ToPointer(int index) {
    cGZLuaAutoLock lock;
    return const_cast<void*>(lua_topointer(mState, index));
}

char* cGZLua5Thread::ToString(int index) {
    cGZLuaAutoLock lock;
    return const_cast<char*>(lua_tostring(mState, index));
}

void* cGZLua5Thread::ToThread(int index) {
    cGZLuaAutoLock lock;
    return lua_tothread(mState, index);
}

void* cGZLua5Thread::ToUserData(int index) {
    cGZLuaAutoLock lock;
    return lua_touserdata(mState, index);
}

int cGZLua5Thread::Type(int index) {
    cGZLuaAutoLock lock;
    return lua_type(mState, index);
}

char* cGZLua5Thread::TypeName(int type) {
    cGZLuaAutoLock lock;
    return const_cast<char*>(lua_typename(mState, type));
}

bool cGZLua5Thread::IsValid() {
    cGZLuaAutoLock lock;
    return mState && reinterpret_cast<cIGZLua5Thread**>(mState)[-1] == this
        && mThreadId != -1;
}

void cGZLua5Thread::XMove(lua_State* to, int count) {
    cGZLuaAutoLock lock;
    lua_xmove(mState, to, count);
}

void cGZLua5Thread::PushCClosure(int (*function)(lua_State*), int upvalues) {
    cGZLuaAutoLock lock;
    lua_pushcclosure(mState, function, upvalues);
}

void cGZLua5Thread::Call(int arguments, int results) {
    cGZLuaAutoLock lock;
    lua_call(mState, arguments, results);
}

void cGZLua5Thread::GetRef(int reference) {
    cGZLuaAutoLock lock;
    const int registryIndex = -10000;
    lua_rawgeti(mState, registryIndex, reference);
}

void cGZLua5Thread::PushLString(char* text, unsigned int length) {
    cGZLuaAutoLock lock;
    lua_pushlstring(mState, text, length);
}

void cGZLua5Thread::PushUserTag(void* pointer, int tag) {
    cGZLuaAutoLock lock;
    nGZLua5::PushTaggedPointer(mState, pointer, tag);
}

void cGZLua5Thread::RawGetI(int index, int reference) {
    cGZLuaAutoLock lock;
    lua_rawgeti(mState, index, reference);
}

void cGZLua5Thread::RawSetI(int index, int reference) {
    cGZLuaAutoLock lock;
    lua_rawseti(mState, index, reference);
}

int cGZLua5Thread::AbsoluteIndex(int index) {
    cGZLuaAutoLock lock;
    if (static_cast<unsigned int>(index) + 9999 <= 9999)
        index = index + 1 + GetTop();
    return index;
}

int cGZLua5Thread::CloneTag(int tag) {
    cGZLuaAutoLock lock;
    return CopyTagMethods(NewTag(), tag);
}

int cGZLua5Thread::DoFile(char* fileName) {
    cGZLuaAutoLock lock;
    return lua_dofile(mState, fileName);
}

int cGZLua5Thread::DoString(char* text) {
    cGZLuaAutoLock lock;
    return lua_dostring(mState, text);
}

void cGZLua5Thread::GetGlobal(char* name) {
    cGZLuaAutoLock lock;
    lua_pushstring(mState, name);
    lua_gettable(mState, -10001);
}

void cGZLua5Thread::Pop(int count) {
    cGZLuaAutoLock lock;
    lua_settop(mState, ~count);
}

void cGZLua5Thread::PushBoolean(bool value) {
    cGZLuaAutoLock lock;
    lua_pushboolean(mState, value);
}

int cGZLua5Thread::Ref() {
    cGZLuaAutoLock lock;
    return luaL_ref(mState, -10000);
}

void cGZLua5Thread::Concat(int count) {
    cGZLuaAutoLock lock;
    lua_concat(mState, count);
}

void cGZLua5Thread::Error(char* message) {
    cGZLuaAutoLock lock;
    luaL_error(mState, message);
}

void cGZLua5Thread::YieldThread(int resultCount) {
    cGZLuaAutoLock lock;
    lua_yield(mState, resultCount);
}

void cGZLua5Thread::Insert(int index) {
    cGZLuaAutoLock lock;
    lua_insert(mState, index);
}

void cGZLua5Thread::PushString(char* text) {
    cGZLuaAutoLock lock;
    lua_pushstring(mState, text);
}

void cGZLua5Thread::PushLightUserData(void* pointer) {
    cGZLuaAutoLock lock;
    lua_pushlightuserdata(mState, pointer);
}

void cGZLua5Thread::GetTable(int index) {
    cGZLuaAutoLock lock;
    lua_gettable(mState, index);
}

void cGZLua5Thread::GetFEnv(int index) {
    cGZLuaAutoLock lock;
    lua_getfenv(mState, index);
}

void cGZLua5Thread::SetTop(int index) {
    cGZLuaAutoLock lock;
    lua_settop(mState, index);
}

void cGZLua5Thread::PushValue(int index) {
    cGZLuaAutoLock lock;
    lua_pushvalue(mState, index);
}

void cGZLua5Thread::Remove(int index) {
    cGZLuaAutoLock lock;
    lua_remove(mState, index);
}

void cGZLua5Thread::Replace(int index) {
    cGZLuaAutoLock lock;
    lua_replace(mState, index);
}

void cGZLua5Thread::SetTable(int index) {
    cGZLuaAutoLock lock;
    lua_settable(mState, index);
}

void cGZLua5Thread::SetTag(int tag) {
    cGZLuaAutoLock lock;
    lua_settag(mState, tag);
}

int cGZLua5Thread::GetTop() {
    cGZLuaAutoLock lock;
    return lua_gettop(mState);
}

void cGZLua5Thread::NewTable() {
    cGZLuaAutoLock lock;
    lua_newtable(mState);
}

void cGZLua5Thread::PushNil() {
    cGZLuaAutoLock lock;
    lua_pushnil(mState);
}

int cGZLua5Thread::LoadFile(char* fileName) {
    cGZLuaAutoLock lock;
    int status = luaL_loadfile(mState, fileName);
    if (status && Type(-1) == 4) {
        const char* description = ToString(-1);
        cIGZLua5* lua = LuaThread3();
        if (lua) {
            tLuaErrorReporter reporter = lua->GetErrorReporter();
            if (reporter)
                reporter(this, status, description);
        }
    }
    return status;
}

int cGZLua5Thread::LoadString(char* text) {
    cGZLuaAutoLock lock;
    int status = luaL_loadbuffer(mState, text, strlen(text), text);
    if (status && Type(-1) == 4) {
        const char* description = ToString(-1);
        cIGZLua5* lua = LuaThread3();
        if (lua) {
            tLuaErrorReporter reporter = lua->GetErrorReporter();
            if (reporter)
                reporter(this, status, description);
        }
    }
    return status;
}

int cGZLua5Thread::GetTag(int index) {
    cGZLuaAutoLock lock;
    lua_pushvalue(mState, index);
    lua_pushvalue(mState, -1);
    PushCClosure(LuaGetTagCallback, 0);
    lua_replace(mState, -3);
    int tag = LuaThread72(1, 1, 0, 1);
    if (tag == 0) {
        tag = static_cast<int>(lua_tonumber(mState, -1));
        lua_settop(mState, -2);
        if (tag == 0)
            tag = -1;
    } else {
        tag = -1;
    }
    return tag;
}

int cGZLua5Thread::LoadBuffer(char* text, uint32 size, char* chunkName) {
    cGZLuaAutoLock lock;
    int status = luaL_loadbuffer(mState, text, size, chunkName);
    if (status && Type(-1) == 4) {
        const char* description = ToString(-1);
        cIGZLua5* lua = LuaThread3();
        if (lua) {
            tLuaErrorReporter reporter = lua->GetErrorReporter();
            if (reporter)
                reporter(this, status, description);
        }
    }
    return status;
}

void cGZLua5Thread::Unref(int reference) {
    luaL_unref(mState, -10000, reference);
}

void cGZLua5Thread::RawGet(int index) {
    cGZLuaAutoLock lock;
    lua_rawget(mState, index);
}

void cGZLua5Thread::RawSet(int index) {
    cGZLuaAutoLock lock;
    lua_rawset(mState, index);
}

void cGZLua5Thread::SetFEnv(int index) {
    cGZLuaAutoLock lock;
    lua_setfenv(mState, index);
}

void cGZLua5Thread::SetMetatable(int index) {
    cGZLuaAutoLock lock;
    lua_setmetatable(mState, index);
}

void cGZLua5Thread::PushRegistry() {
    cGZLuaAutoLock lock;
    lua_pushvalue(mState, -10000);
}

void cGZLua5Thread::PushGlobals() {
    cGZLuaAutoLock lock;
    lua_pushvalue(mState, -10001);
}
