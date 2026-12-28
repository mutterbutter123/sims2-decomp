// Object tool queries. The game's ObjectToolQueries.size.cpp is recorded with
// profile cpp_size, which is what this file uses.
#include "IGZUnknown.h"

class cDoorObject;

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void Object03();  // guess
    virtual cDoorObject* GetDoorObject();  // guess
};

class cITSObjectManager : public cIGZUnknown {  // guess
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
    virtual cITSObject* GetObject(cITSObject* object);  // guess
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
    virtual cITSObjectManager* GetObjectManager();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cDoorObject : public cIGZUnknown {  // guess
public:
    virtual int HasAttribute(int id);  // guess
};

cDoorObject* AsDoorObject(cITSObject* object) {
    cITSObject* found = GetNeighborhoodSystem()->GetObjectManager()->GetObject(object);
    if (found) return found->GetDoorObject();
    return 0;
}

uint16 GetRotationFlags(int id) {
    // The game passes the id straight through to AsDoorObject.
    cDoorObject* door = AsDoorObject((cITSObject*)id);
    if (door) {
        int type = door->HasAttribute(9);
        switch (type) {
        case 8:
        case 9:
            return type;
        }
    }
    return 0;
}
