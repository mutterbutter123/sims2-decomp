#include "IGZUnknown.h"

class cIGZIStream;
class cIGZOStream;

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

// Module interface returned by the object's virtual at vtable offset 0x100.
class cITSObjectModule : public cIGZUnknown {  // guess
public:
    virtual int GetValue(int index);  // guess
};

class cITSObject : public cIGZSerializable {
public:
    virtual void Object006();
    virtual void Object007();
    virtual void Object008();
    virtual void Object009();
    virtual void Object010();
    virtual void Object011();
    virtual void Object012();
    virtual void Object013();
    virtual void Object014();
    virtual void Object015();
    virtual void Object016();
    virtual void Object017();
    virtual void Object018();
    virtual void Object019();
    virtual void Object020();
    virtual void Object021();
    virtual void Object022();
    virtual void Object023();
    virtual void Object024();
    virtual void Object025();
    virtual void Object026();
    virtual void Object027();
    virtual void Object028();
    virtual void Object029();
    virtual void Object030();
    virtual void Object031();
    virtual void Object032();
    virtual void Object033();
    virtual void Object034();
    virtual void Object035();
    virtual void Object036();
    virtual void Object037();
    virtual void Object038();
    virtual void Object039();
    virtual void Object040();
    virtual void Object041();
    virtual void Object042();
    virtual void Object043();
    virtual void Object044();
    virtual void Object045();
    virtual void Object046();
    virtual void Object047();
    virtual void Object048();
    virtual void Object049();
    virtual void Object050();
    virtual void Object051();
    virtual void Object052();
    virtual void Object053();
    virtual void Object054();
    virtual void Object055();
    virtual void Object056();
    virtual void Object057();
    virtual void Object058();
    virtual void Object059();
    virtual void Object060();
    virtual void Object061();
    virtual void Object062();
    virtual void Object063();
    virtual cITSObjectModule* GetModule();  // guess
};

uint32 GetInstalledExpansionFlags();  // guess

// The mangled name declares an integer parameter, but the game uses the value
// directly as an object pointer.
bool IsCareerKnown(uint32 id) {
    cITSObject* object = (cITSObject*)id;
    return object->GetModule()->GetValue(0xcb) == 0xd07b9ce9;
}

// Same object-pointer-in-an-int convention as IsCareerKnown.
bool IsCareerExcluded(uint32 id) {
    cITSObject* object = (cITSObject*)id;
    if (object->GetModule()->GetValue(0xcb) != 0xd07b9ce9)
        return false;
    return (GetInstalledExpansionFlags() >> 3) & 1;
}
