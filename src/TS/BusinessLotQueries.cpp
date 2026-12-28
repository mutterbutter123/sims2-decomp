// Business/lot lookup helpers.
// The interfaces below are declared with only the slots this unit calls; the
// dummy entries keep the vtable offsets right (0x1c, 0x48, 0x84).
#include "IGZUnknown.h"

class cITSBusinessInfo;  // guess
class cITSLotManager;    // guess
class cITSLot;           // guess

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual cITSLotManager* GetLotManager();  // guess, slot 7 (0x1c)
};

class cITSLotManager : public cIGZUnknown {  // guess
public:
    virtual void Lots00();
    virtual void Lots01();
    virtual void Lots02();
    virtual void Lots03();
    virtual void Lots04();
    virtual void Lots05();
    virtual void Lots06();
    virtual void Lots07();
    virtual void Lots08();
    virtual void Lots09();
    virtual void Lots10();
    virtual void Lots11();
    virtual void Lots12();
    virtual void Lots13();
    virtual void Lots14();
    virtual cITSLot* GetLot(uint32 id);  // guess, slot 18 (0x48)
};

class cITSLot : public cIGZUnknown {  // guess
public:
    virtual void Lot00();
    virtual void Lot01();
    virtual void Lot02();
    virtual void Lot03();
    virtual void Lot04();
    virtual void Lot05();
    virtual void Lot06();
    virtual void Lot07();
    virtual void Lot08();
    virtual void Lot09();
    virtual void Lot10();
    virtual void Lot11();
    virtual void Lot12();
    virtual void Lot13();
    virtual void Lot14();
    virtual void Lot15();
    virtual void Lot16();
    virtual void Lot17();
    virtual void Lot18();
    virtual void Lot19();
    virtual void Lot20();
    virtual void Lot21();
    virtual void Lot22();
    virtual void Lot23();
    virtual void Lot24();
    virtual void Lot25();
    virtual void Lot26();
    virtual void Lot27();
    virtual void Lot28();
    virtual void Lot29();
    virtual cITSBusinessInfo* GetBusinessInfo();  // guess, slot 33 (0x84)
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

// guess: the business info of the business that owns the given lot.
cITSBusinessInfo* FindBusinessInfo(uint32 id) {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (!system)
        return 0;
    cITSLotManager* manager = system->GetLotManager();
    if (!manager)
        return 0;
    cITSLot* lot = manager->GetLot(id);
    if (!lot)
        return 0;
    return lot->GetBusinessInfo();
}
