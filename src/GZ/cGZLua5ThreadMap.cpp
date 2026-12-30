// GetLuaThreadMap is declared in the cGZLua5 unit (src/GZ/cGZLua5.cpp); it is
// defined here so the large unit does not have to be touched.
#include <unordered_map>
#include <vector>

#include "IGZUnknown.h"

struct lua_State;  // guess

// The Lua state's global_State, only the fields this function touches.  // guess
struct LuaGlobalState {  // guess
    char mUnknown00[0x50];  // guess
    void* mUserData;        // 0x50  guess
};

struct lua_State {  // guess
    char mUnknown00[0x10];    // guess
    LuaGlobalState* mGlobal;  // 0x10  guess
};

class cIGZLua5Thread;         // guess
class cIGZLua5DebugServer;    // guess
class cGZLua5ThreadMap;       // guess

class cIGZLua5Thread : public cIGZUnknown {  // guess
public:
    virtual void LuaThread3();          // guess
    virtual lua_State* GetState();      // guess
};

class cIGZLua5DebugServer {  // guess
public:
    virtual void Debug00();  // guess
    virtual void Debug01();  // guess
    virtual void Debug02();  // guess
    virtual void Debug03();  // guess
    virtual void Debug04();  // guess
    virtual void Debug05();  // guess
    virtual void NotifyThread(cIGZLua5Thread* thread, cIGZLua5Thread* other);  // guess
    virtual void SetThreadName(cIGZLua5Thread* thread, const char* name);      // guess
};

class cIGZLua5 : public cIGZUnknown {  // guess
public:
    virtual cIGZLua5Thread* GetMainThread();  // guess
    virtual bool Open(long libraries);     // guess
    virtual bool Close();                  // guess
    virtual long CreateThread(cIGZUnknown** thread, long a, uint32 b);  // guess
    virtual bool DestroyThread(long id);   // guess
    virtual bool ResumeThread(long id, long arguments, long* results);  // guess
    virtual long GetThread(long id);  // guess
    virtual long GetGCCount();             // guess
    virtual long GetGCThreshold();         // guess
    virtual void SetGCThreshold(long threshold);  // guess
    virtual void SetErrorReporter(void* reporter, bool useDefault);  // guess
    virtual void* GetErrorReporter();      // guess
    virtual bool InitDebugger(const char* name, const char* library);  // guess
    virtual bool ShutdownDebugger();       // guess
    virtual cIGZLua5DebugServer* GetDebugServer();  // guess
};

// The threads of one Lua universe.  // guess
class cGZLua5ThreadMap {  // guess
public:
    struct ThreadEntry {  // guess
        lua_State* mState;  // 0x0  guess
        void* mOther;       // 0x4  guess
        std::vector<int> mData;  // 0x8  guess
        uint32 mFlags;      // 0x14  guess
        uint32 mUnknown18;  // 0x18  guess
    };
    typedef std::unordered_map<long, ThreadEntry> ThreadMap;  // guess

    void SetDebugName(const char* name);

    ThreadMap mThreads;  // 0x00  guess
    cIGZLua5* mLua;      // 0x20  guess
    char mUnknown24[0xc];  // guess
    uint32 mNextId;      // 0x30  guess
};

// The Lua state stores the owning cIGZLua5 just before its user data block.  // guess
cGZLua5ThreadMap* GetLuaThreadMap(lua_State* state) {
    cIGZLua5* lua = 0;
    (*reinterpret_cast<cIGZLua5**>(
        static_cast<char*>(state->mGlobal->mUserData) - 4))
        ->QueryInterface(0x6b2811a6, reinterpret_cast<void**>(&lua));
    cGZLua5ThreadMap* result =
        reinterpret_cast<cGZLua5ThreadMap*>(reinterpret_cast<char*>(lua) + 0xc);
    if (lua)
        lua->Release();
    return result;
}

void cGZLua5ThreadMap::SetDebugName(const char* name) {
    cIGZLua5DebugServer* server = mLua->GetDebugServer();
    ThreadMap::iterator end = mThreads.end();
    for (ThreadMap::iterator it = mThreads.begin(); it != end;) {
        ThreadEntry& entry = (it++)->second;
        if (entry.mState == mLua->GetMainThread()->GetState()) {
            server->SetThreadName(mLua->GetMainThread(), name);
        } else {
            server->NotifyThread(
                reinterpret_cast<cIGZLua5Thread**>(entry.mState)[-1],
                entry.mOther ? reinterpret_cast<cIGZLua5Thread**>(entry.mOther)[-1] : 0);
        }
    }
}
