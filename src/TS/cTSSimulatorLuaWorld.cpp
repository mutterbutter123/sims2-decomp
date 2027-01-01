// Lua functions of the simulator's World table: the size of the current world.
#include "IGZUnknown.h"

// guess: class layouts and member names are inferred from behaviour.

struct lua_State;

class cITSWorldSystem {  // guess
public:
    virtual void World00();
    virtual void World01();
    virtual void World02();
    virtual void World03();
    virtual void World04();
    virtual void World05();
    virtual void World06();
    virtual void World07();
    virtual void World08();
    virtual void World09();
    virtual void World10();
    virtual void World11();
    virtual void World12();
    virtual void World13();
    virtual void World14();
    virtual void World15();
    virtual void World16();
    virtual void World17();
    virtual void World18();
    virtual void World19();
    virtual void World20();
    virtual void World21();
    virtual void World22();
    virtual void World23();
    virtual void World24();
    virtual void World25();
    virtual void World26();
    virtual void World27();
    virtual void World28();
    virtual void World29();
    virtual void World30();
    virtual void World31();
    virtual void World32();
    virtual void World33();
    virtual void World34();
    virtual void World35();
    virtual void World36();
    virtual void World37();
    virtual void World38();
    virtual void World39();
    virtual void World40();
    virtual void World41();
    virtual void World42();
    virtual void World43();
    virtual void World44();
    virtual void World45();
    virtual void World46();
    virtual void World47();
    virtual void World48();
    virtual void World49();
    virtual void World50();
    virtual void World51();
    virtual void World52();
    virtual void World53();
    virtual void World54();
    virtual void World55();
    virtual void World56();
    virtual void World57();
    virtual void World58();
    virtual void World59();
    virtual void World60();
    virtual void World61();
    virtual void World62();
    virtual void World63();
    virtual void World64();
    virtual void World65();
    virtual void World66();
    virtual void World67();
    virtual void World68();
    virtual void World69();
    virtual void World70();
    virtual void World71();
    virtual void World72();
    virtual void World73();
    virtual void World74();
    virtual void World75();
    virtual void World76();
    virtual void World77();
    virtual void World78();
    virtual void World79();
    virtual void World80();
    virtual int GetMinTileX();  // guess
    virtual int GetMinTileY();  // guess
    virtual int GetMaxTileX();  // guess
    virtual int GetMaxTileY();  // guess
    virtual int GetNumTilesX();  // guess
    virtual int GetNumTilesY();  // guess
    virtual void World87();
    virtual int GetMinLevel();  // guess
    virtual int GetMaxLevel();  // guess
    virtual int GetNumLevels();  // guess
};

// The game's Lua state object; Lua keeps a pointer to it in front of each lua_State.
class cIGZLua5State : public cIGZUnknown {  // guess
public:
    virtual void Lua03();
    virtual void Lua04();
    virtual void Lua05();
    virtual void Lua06();
    virtual void Lua07();
    virtual void Lua08();
    virtual void Lua09();
    virtual void Lua10();
    virtual void Lua11();
    virtual void Lua12();
    virtual void Lua13();
    virtual void Lua14();
    virtual void Lua15();
    virtual void Lua16();
    virtual void Lua17();
    virtual void Lua18();
    virtual void Lua19();
    virtual void Lua20();
    virtual void Lua21();
    virtual void Lua22();
    virtual void Lua23();
    virtual void Lua24();
    virtual void Lua25();
    virtual void Lua26();
    virtual void Lua27();
    virtual void Lua28();
    virtual void Lua29();
    virtual void Lua30();
    virtual void Lua31();
    virtual void Lua32();
    virtual void Lua33();
    virtual void Lua34();
    virtual void Lua35();
    virtual void Lua36();
    virtual void Lua37();
    virtual void Lua38();
    virtual void Lua39();
    virtual void Lua40();
    virtual void Lua41();
    virtual void Lua42();
    virtual void Lua43();
    virtual void Lua44();
    virtual void Lua45();
    virtual void Lua46();
    virtual void Lua47();
    virtual void Lua48();
    virtual void Lua49();
    virtual void Lua50();
    virtual void PushNumber(double value);  // guess
};

// Not matching yet
inline cIGZLua5State* GetLuaObject(lua_State* state) {  // guess
    return reinterpret_cast<cIGZLua5State**>(state)[-1];
}

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();  // guess
    virtual void Manager04();  // guess
    virtual bool GetService(uint32 serviceID, uint32 interfaceID, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

class cServiceRef {  // guess
public:
    void Release();  // guess
    void* mPtr;  // guess
};

template <class T, uint32 kService, uint32 kInterface>
class cServicePtr {  // guess
public:
    // Not matching yet
    static T* Get() {
        if (!sPtr) {
            cServiceRef ref;
            ref.mPtr = 0;
            cIGZServiceManager* manager = GetServiceManager();
            if (manager) manager->GetService(kService, kInterface, &ref.mPtr);
            sPtr = static_cast<T*>(ref.mPtr);
            ref.Release();
        }
        return sPtr;
    }

    static T* sPtr;
};

typedef cServicePtr<cITSWorldSystem, 0x4a037ee3, 0x49ff7d6f> tWorldSystemPtr;

namespace nTSSimulatorLua {
namespace nWorld {

int GetMinTileX(lua_State* state) {
    cIGZLua5State* lua = GetLuaObject(state);
    int value = tWorldSystemPtr::Get()->GetMinTileX();
    lua->PushNumber(value);
    return 1;
}

int GetMinTileY(lua_State* state) {
    cIGZLua5State* lua = GetLuaObject(state);
    int value = tWorldSystemPtr::Get()->GetMinTileY();
    lua->PushNumber(value);
    return 1;
}

int GetMaxTileX(lua_State* state) {
    cIGZLua5State* lua = GetLuaObject(state);
    int value = tWorldSystemPtr::Get()->GetMaxTileX();
    lua->PushNumber(value);
    return 1;
}

int GetMaxTileY(lua_State* state) {
    cIGZLua5State* lua = GetLuaObject(state);
    int value = tWorldSystemPtr::Get()->GetMaxTileY();
    lua->PushNumber(value);
    return 1;
}

int GetNumTilesX(lua_State* state) {
    cIGZLua5State* lua = GetLuaObject(state);
    int value = tWorldSystemPtr::Get()->GetNumTilesX();
    lua->PushNumber(value);
    return 1;
}

int GetNumTilesY(lua_State* state) {
    cIGZLua5State* lua = GetLuaObject(state);
    int value = tWorldSystemPtr::Get()->GetNumTilesY();
    lua->PushNumber(value);
    return 1;
}

int GetMinLevel(lua_State* state) {
    cIGZLua5State* lua = GetLuaObject(state);
    int value = tWorldSystemPtr::Get()->GetMinLevel();
    lua->PushNumber(value);
    return 1;
}

int GetMaxLevel(lua_State* state) {
    cIGZLua5State* lua = GetLuaObject(state);
    int value = tWorldSystemPtr::Get()->GetMaxLevel();
    lua->PushNumber(value);
    return 1;
}

int GetNumLevels(lua_State* state) {
    cIGZLua5State* lua = GetLuaObject(state);
    int value = tWorldSystemPtr::Get()->GetNumLevels();
    lua->PushNumber(value);
    return 1;
}

}  // namespace nWorld
}  // namespace nTSSimulatorLua
