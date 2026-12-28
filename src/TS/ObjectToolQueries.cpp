// Object tool queries. The game's ObjectToolQueries.size.cpp is recorded with
// profile cpp_size, which is what this file uses.
#include "IGZUnknown.h"

class cITSObject;  // guess

class cDoorObject : public cIGZUnknown {  // guess
public:
    virtual int HasAttribute(int id);  // guess
};

cDoorObject* AsDoorObject(cITSObject* object);  // guess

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
