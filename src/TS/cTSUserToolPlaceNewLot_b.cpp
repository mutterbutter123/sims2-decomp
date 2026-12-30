// cTSUserToolPlaceNewLot destructor: kept in its own source file because the
// game's destructor has no EH frame (it tail-calls the base class destructor
// with a jmp and never calls __EH_prolog), so it must be compiled without
// /EHsc (profile cpp_size_noeh), while the main class file uses cpp_size.
// This file only adds the two destructor registrations (a06abf3f and
// a06abf5f); no existing unit, binding or address in
// src/TS/cTSUserToolPlaceNewLot.cpp was changed or removed. Compiling the
// destructor with the main file's cpp_size profile produces an EH prolog
// (68 bytes vs the game's 32), so the split is required to keep the match.
// The game's destructor sets both vftables, calls Shutdown out-of-line and
// tail-calls the base class destructor. This is the translation unit that
// defines the class's key function (the destructor), so the compiler also
// emits the vftable and the scalar deleting destructor ??_G here.
#include "IGZUnknown.h"

class cITSPlaceNewLot : public cIGZUnknown {  // guess
public:
    virtual void Lot03();        // guess
    virtual void Lot04();        // guess
    virtual void SetLocation(long x, long y);  // guess
    virtual void SetRotation(long rotation);   // guess
    virtual bool IsOKToPlaceLot();             // guess
};

class cTSUserToolPlaceLotBase : public cIGZUnknown {  // guess
public:
    virtual ~cTSUserToolPlaceLotBase();
    virtual bool Shutdown();

    char pad04[0xe4];  // the real class's members, offsets 0x04..0xe7
};

class cTSUserToolPlaceNewLot : public cTSUserToolPlaceLotBase, public cITSPlaceNewLot {
public:
    virtual ~cTSUserToolPlaceNewLot();
    virtual bool Shutdown();

    char padEC[0x44];  // guess: the real class's members start at 0xec
};

cTSUserToolPlaceNewLot::~cTSUserToolPlaceNewLot() {
    Shutdown();
}