// A marker node of the scene graph, named through SetNodeName.
#pragma once

#include "IGZUnknown.h"
#include "cVector3.h"

class cMarkerNode : public cIGZUnknown {  // guess
public:
    virtual void Tool03();
    virtual void Shutdown();  // guess
    virtual void Tool05();
    virtual void Tool06();
    virtual void Tool07();
    virtual void Tool08();
    virtual void Marker09(); virtual void Marker10(); virtual void Marker11(); virtual void Marker12();
    virtual void Marker13(); virtual void Marker14(); virtual void Marker15(); virtual void Marker16();
    virtual void Marker17(); virtual void Marker18(); virtual void Marker19(const char* name);
    virtual void Marker20();
    virtual void Marker21(); virtual void Marker22(); virtual void Marker23(); virtual void Marker24();
    virtual void Marker25(); virtual void Marker26(); virtual void Marker27(); virtual void Marker28();
    virtual void Marker29(); virtual void Marker30(); virtual void Marker31(); virtual void Marker32();
    virtual void Marker33(); virtual void Marker34(); virtual void Marker35(); virtual void Marker36();
    virtual void Marker37(); virtual void Marker38(); virtual void Marker39(); virtual void Marker40();
    virtual void Marker41();
    virtual void** MarkerA8(cVector3* pos);  // guess
    virtual void Marker43(); virtual void Marker44(); virtual void Marker45();
    virtual void MarkerB8(void* value);       // guess
    virtual void Marker47(); virtual void Marker48(); virtual void Marker49();
    virtual void Marker50(); virtual void Marker51();
    virtual bool MarkerD0();                  // guess
    void Update();  // guess
};

void SetNodeName(cMarkerNode* node, const char* name);  // guess
