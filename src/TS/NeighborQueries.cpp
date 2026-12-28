// Neighborhood lookup helpers.
// The interfaces below are declared with only the slots this unit calls; the
// dummy entries keep the vtable offsets right (0x38, 0x60).
#include "IGZUnknown.h"

class cITSObjectSelector;  // guess

class cITSObjectFolder : public cIGZUnknown {  // guess
public:
    virtual void Folder00();
    virtual void Folder01();
    virtual void Folder02();
    virtual void Folder03();
    virtual void Folder04();
    virtual void Folder05();
    virtual void Folder06();
    virtual void Folder07();
    virtual void Folder08();
    virtual void Folder09();
    virtual void Folder10();
    virtual cITSObjectSelector* GetSelectorByGUID(uint32 guid);  // guess, slot 14 (0x38)
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual void System10();
    virtual void System11();
    virtual void System12();
    virtual void System13();
    virtual void System14();
    virtual void System15();
    virtual void System16();
    virtual void System17();
    virtual void System18();
    virtual void System19();
    virtual void System20();
    virtual cITSObjectFolder* GetObjectFolder();  // guess, slot 24 (0x60)
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

// guess: the object selector with the given GUID in the neighborhood's object folder.
cITSObjectSelector* GetSelectorByGUID(uint32 guid) {
    return GetNeighborhoodSystem()->GetObjectFolder()->GetSelectorByGUID(guid);
}
