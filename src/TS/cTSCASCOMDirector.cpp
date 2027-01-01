// COM director of Create-A-Sim: registers the classes that other libraries create by class ID.
#include "cRZCOMDllDirector.h"

// guess: of the registered classes only the factory and the class ID are declared; names marked guess are inferred.

class cTSMaterialCatalog {
public:
    static cTSMaterialCatalog* Create();
    static uint32 ClassId();  // guess
};

namespace nTSCASCore {

class cTSOverlayFilter {
public:
    static cTSOverlayFilter* Create();
    static uint32 ClassId();  // guess
};

class cTSSkinCatalog {
public:
    static cTSSkinCatalog* Create();
    static uint32 ClassId();  // guess
};

class cTSBinCatalog {
public:
    static cTSBinCatalog* Create();
    static uint32 ClassId();  // guess
};

class cTSBinInfo {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cTSSimFragment {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cTSSimOutfitData {
public:
    static cTSSimOutfitData* Create();
    static uint32 ClassId();  // guess
};

class cTSBodyPartData {
public:
    static cTSBodyPartData* Create();
    static uint32 ClassId();  // guess
};

class cTSCASLockedObjectData {
public:
    static cTSCASLockedObjectData* Create();
    static uint32 ClassId();  // guess
};

}  // namespace nTSCASCore

class cTSCASCOMDirector : public cRZCOMDllDirector {
public:
    cTSCASCOMDirector();
    virtual bool OnStart(cIGZCOM* com);
};

cTSCASCOMDirector::cTSCASCOMDirector() {
    RegisterClassObject(nTSCASCore::cTSOverlayFilter::ClassId(), reinterpret_cast<void (*)()>(nTSCASCore::cTSOverlayFilter::Create));
    RegisterClassObject(nTSCASCore::cTSSkinCatalog::ClassId(), reinterpret_cast<void (*)()>(nTSCASCore::cTSSkinCatalog::Create));
    RegisterClassObject(nTSCASCore::cTSBinCatalog::ClassId(), reinterpret_cast<void (*)()>(nTSCASCore::cTSBinCatalog::Create));
    RegisterClassObject(nTSCASCore::cTSBinInfo::ClassId(), reinterpret_cast<void (*)()>(nTSCASCore::cTSBinInfo::Create));
    RegisterClassObject(nTSCASCore::cTSSimFragment::ClassId(), reinterpret_cast<void (*)()>(nTSCASCore::cTSSimFragment::Create));
    RegisterClassObject(nTSCASCore::cTSSimOutfitData::ClassId(), reinterpret_cast<void (*)()>(nTSCASCore::cTSSimOutfitData::Create));
    RegisterClassObject(nTSCASCore::cTSBodyPartData::ClassId(), reinterpret_cast<void (*)()>(nTSCASCore::cTSBodyPartData::Create));
    RegisterClassObject(nTSCASCore::cTSCASLockedObjectData::ClassId(), reinterpret_cast<void (*)()>(nTSCASCore::cTSCASLockedObjectData::Create));
    RegisterClassObject(cTSMaterialCatalog::ClassId(), reinterpret_cast<void (*)()>(cTSMaterialCatalog::Create));
}
