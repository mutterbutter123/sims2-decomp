// LookupSimHandle: resolves a sim handle (neighbor id) to the window/handle object
// used by the UI.  Names here are guesses; the vtable slots are what the game uses.
#include "IGZUnknown.h"

class cIGZWin;  // guess

class cITSNeighborManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void Manager09();
    virtual void Manager10();
    virtual void Manager11();
    virtual void Manager12();
    virtual void Manager13();
    virtual void Manager14();
    virtual void Manager15();
    virtual cIGZWin* GetNeighbor(long id, bool create);  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual cITSNeighborManager* GetNeighborManager();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();  // guess

cIGZWin* LookupSimHandle(int id) {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (!system) {
        return 0;
    }
    cITSNeighborManager* manager = system->GetNeighborManager();
    if (!manager) {
        return 0;
    }
    return manager->GetNeighbor(id, true);
}
