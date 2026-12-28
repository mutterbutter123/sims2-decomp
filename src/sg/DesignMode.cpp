// Design-mode object lookup helper.
#include "IGZUnknown.h"

class cITSObject;  // guess

class cITSObjectManager : public cIGZUnknown {  // guess
public:
    virtual void Objects03();
    virtual void Objects04();
    virtual void Objects05();
    virtual void Objects06();
    virtual void Objects07();
    virtual void Objects08();
    virtual void Objects09();
    virtual void Objects10();
    virtual void Objects11();
    virtual void Objects12();
    virtual void Objects13();
    virtual void Objects14();
    virtual void Objects15();
    virtual void Objects16();
    virtual void Objects17();
    virtual void Objects18();
    virtual void Objects19();
    virtual void Objects20();
    virtual void Objects21();
    virtual void Objects22();
    virtual void Objects23();
    virtual void Objects24();
    virtual void Objects25();
    virtual void Objects26();
    virtual void Objects27();
    virtual void Objects28();
    virtual cITSObject* GetObjectById(int id);  // guess, slot 29 (0x74); takes a 32-bit id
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
    virtual void System21();
    virtual void System22();
    virtual void System23();
    virtual void System24();
    virtual void System25();
    virtual cITSObjectManager* GetObjectManager();  // guess, slot 26 (0x68)
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

// guess: looks up a live object by its (16-bit) object id.
cITSObject* FindObject(int id) {
    return GetNeighborhoodSystem()->GetObjectManager()->GetObjectById((short)id);
}
