// The world system as the roof classes use it: a table of roof types and the height of the ground.
#pragma once

#include "IGZUnknown.h"

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool GetService(uint32 service, uint32 interfaceId, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

struct cServiceRef {  // guess
    void Release();

    void* mPtr;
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
            sPtr = (T*)ref.mPtr;
            ref.Release();
        }
        return sPtr;
    }

    static T* sPtr;
};

struct cRoofTypeRecord {  // guess
    char mUnknown00[0x28];
    float mTileSize;  // guess
};

class cIRoofTypeTable {  // guess
public:
    virtual void Table00();
    virtual void Table01();
    virtual void Table02();
    virtual void Table03();
    virtual void Table04();
    virtual void Table05();
    virtual void Table06();
    virtual void Table07();
    virtual void Table08();
    virtual void Table09();
    virtual void Table10();
    virtual void Table11();
    virtual void Table12();
    virtual void Table13();
    virtual void Table14();
    virtual void Table15();
    virtual void Table16();
    virtual void Table17();
    virtual void Table18();
    virtual void Table19();
    virtual void Table20();
    virtual void Table21();
    virtual void Table22();
    virtual void Table23();
    virtual void Table24();
    virtual cRoofTypeRecord* GetRecord(uint32 id);  // guess (slot 25)
};

struct cRoofLocation {  // guess
    int x;
    int y;
    int level;
};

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
    virtual cIRoofTypeTable* GetRoofTypeTable();  // guess (slot 36)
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
    virtual float GetElevation(const cRoofLocation& location);  // guess (slot 62)
};

typedef cServicePtr<cITSWorldSystem, 0x4a037ee3, 0x49ff7d6f> tWorldSystemPtr;  // guess
