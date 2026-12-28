// GetLuaThreadMap is declared in the cGZLua5 unit (src/GZ/cGZLua5.cpp); it is
// defined here so the large unit does not have to be touched.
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

class cGZLua5ThreadMap;  // guess

class cIGZLua5 : public cIGZUnknown {  // guess
public:
    virtual cIGZUnknown* GetMainThread();  // guess
    virtual bool Open(long libraries);     // guess
    virtual bool Close();                  // guess
    virtual long CreateThread(cIGZUnknown** thread, long a, uint32 b);  // guess
    virtual bool DestroyThread(long id);   // guess
    virtual bool ResumeThread(long id, long arguments, long* results);  // guess
    virtual cIGZUnknown* GetThread(long id);  // guess
    virtual long GetGCCount();             // guess
    virtual long GetGCThreshold();         // guess
    virtual void SetGCThreshold(long threshold);  // guess
    virtual void SetErrorReporter(void* reporter, bool useDefault);  // guess
    virtual void* GetErrorReporter();      // guess
    virtual bool InitDebugger(const char* name, const char* library);  // guess
    virtual bool ShutdownDebugger();       // guess
};

// The threads of one Lua universe.  // guess
class cGZLua5ThreadMap {  // guess
public:
    char mData[0x34];  // guess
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
