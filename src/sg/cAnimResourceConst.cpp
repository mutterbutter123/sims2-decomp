// cAnimResourceConst: the animation resource's target lookup and query helpers.
#include "IGZUnknown.h"
#include "cSGResource.h"

// guess: class, member and method names are inferred from behaviour.

namespace nGZSceneDBAnim {

class cAnimTarget : public cIGZUnknown {  // guess
public:
    virtual void T03(); virtual void T04(); virtual void T05(); virtual void T06();
    virtual void T07(); virtual void T08(); virtual void T09(); virtual void T10();
    virtual void T11(); virtual void T12(); virtual void T13(); virtual void T14();
    virtual void T15(); virtual void T16(); virtual void T17(); virtual void T18();
    virtual void T19(); virtual void T20(); virtual void T21(); virtual void T22();
    virtual void T23(); virtual void T24(); virtual void T25(); virtual void T26();
    virtual void T27();
    virtual uint32 GetKind();       // guess, slot 0x70
    virtual bool IsValid();         // guess, slot 0x74
    virtual void T30(); virtual void T31(); virtual void T32(); virtual void T33();
    virtual bool Matches(uint32 value);  // guess, slot 0x88
};

struct cTargetRecord {  // guess
    char mUnknown[0x1c];
};

class cIAnimResourceConst : public cIGZUnknown {  // guess
public:
    virtual void R03(); virtual void R04(); virtual void R05(); virtual void R06();
    virtual void R07(); virtual void R08(); virtual void R09(); virtual void R10();
    virtual void R11(); virtual void R12(); virtual void R13(); virtual void R14();
    virtual void R15(); virtual void R16(); virtual void R17(); virtual void R18();
    virtual void R19();
    virtual cAnimTarget* GetTarget(int index);        // guess, slot 20 (0x50)
    virtual cAnimTarget* GetTargetConst(int index);   // guess, slot 21 (0x54)
    virtual cAnimTarget* FindTargetByKind(uint32 kind, int start);       // slot 22
    virtual cAnimTarget* FindTargetByKindConst(uint32 kind, int start);  // slot 23
    virtual cAnimTarget* FindValidTarget(int start);       // slot 24
    virtual cAnimTarget* FindValidTargetConst(int start);  // slot 25
    virtual void R26(); virtual void R27(); virtual void R28(); virtual void R29();
    virtual void R30(); virtual void R31();
    virtual void* InstanceAndResource(void* out);  // slot 32
    virtual void R33(); virtual void R34(); virtual void R35();
    virtual float RecordWord0AsFloat();  // slot 36
    virtual void R37(); virtual void R38(); virtual void R39(); virtual void R40();
    virtual void R41(); virtual void R42(); virtual void R43(); virtual void R44();
    virtual void R45(); virtual void R46(); virtual void R47(); virtual void R48();
    virtual int TargetIndex(void* target);      // slot 49
    virtual int CountTargetsOfKind(uint32 kind);  // slot 50
    virtual int GetTargetCount();             // slot 51 (0xcc)
    virtual int CountValidTargets();          // slot 52
    virtual void R53(); virtual void R54();
    virtual bool AnyTargetChainMatches(uint32 value);  // slot 55
    virtual void R56(); virtual void R57(); virtual void R58(); virtual void R59();
    virtual void R60(); virtual void R61(); virtual void R62(); virtual void R63();
    virtual void R64(); virtual void R65();

    char mUnknown[0x14];  // guess
    uint16* mField18;     // guess
    cTargetRecord* mTargets;  // guess
};

class cAnimResourceConst : public nGZSceneGraph::cSGResource, public cIAnimResourceConst {
public:
    cAnimResourceConst();
    virtual ~cAnimResourceConst();

    char mUnknown4c[8];  // guess
};

class cSGResourceBase : public cIGZUnknown {  // guess
public:
    virtual void GetInstanceAndResourcePair(void* out);  // guess, slot 3
};


cAnimTarget* cIAnimResourceConst::FindTargetByKindConst(uint32 kind, int start) {
    int count = GetTargetCount();
    for (int i = start; i < count; i++) {
        if (GetTargetConst(i)->GetKind() == kind) return GetTargetConst(i);
    }
    return 0;
}

cAnimTarget* cIAnimResourceConst::FindTargetByKind(uint32 kind, int start) {
    int count = GetTargetCount();
    for (int i = start; i < count; i++) {
        if (GetTarget(i)->GetKind() == kind) return GetTarget(i);
    }
    return 0;
}

bool cIAnimResourceConst::AnyTargetChainMatches(uint32 value) {
    int count = GetTargetCount();
    for (int i = 0; i < count; i++) {
        cAnimTarget* target = GetTarget(i);
        if (target->Matches(value)) return true;
    }
    return false;
}

cAnimTarget* cIAnimResourceConst::FindValidTargetConst(int start) {
    int count = GetTargetCount();
    for (int i = start; i < count; i++) {
        if (GetTargetConst(i)->IsValid()) return GetTargetConst(i);
    }
    return 0;
}

cAnimTarget* cIAnimResourceConst::FindValidTarget(int start) {
    int count = GetTargetCount();
    for (int i = start; i < count; i++) {
        if (GetTarget(i)->IsValid()) return GetTarget(i);
    }
    return 0;
}

int cIAnimResourceConst::CountTargetsOfKind(uint32 kind) {
    int count = 0;
    int total = GetTargetCount();
    for (int i = 0; i < total; i++) {
        cAnimTarget* target = GetTarget(i);
        if (target->GetKind() == kind) count++;
    }
    return count;
}

int cIAnimResourceConst::CountValidTargets() {
    int count = 0;
    int total = GetTargetCount();
    for (int i = 0; i < total; i++) {
        cAnimTarget* target = GetTarget(i);
        if (target->IsValid()) count++;
    }
    return count;
}

int cIAnimResourceConst::TargetIndex(void* target) {
    uint32 count = (uint32)GetTargetCount();
    for (uint32 i = 0; i < count; i++) {
        if (&mTargets[i] == target) return (int)i;
    }
    return -1;
}

void* cIAnimResourceConst::InstanceAndResource(void* out) {
    cSGResourceBase* self = reinterpret_cast<cSGResourceBase*>(
        reinterpret_cast<char*>(this) - 0x2c);
    uint32 local[4];
    self->GetInstanceAndResourcePair(local);
    struct Pair { uint32 a; uint32 b; };
    Pair* result = reinterpret_cast<Pair*>(out);
    result->a = local[2];
    result->b = local[3];
    return out;
}

float cIAnimResourceConst::RecordWord0AsFloat() {
    return (float)(uint32)*mField18;
}

// Not matching yet
cAnimResourceConst::cAnimResourceConst() {}

}  // namespace nGZSceneDBAnim
