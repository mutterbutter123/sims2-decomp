// COM director of the effects library: registers the classes that other libraries create by class ID.
#include "cCOMDirectors.h"

// guess: of the registered classes only the factory and the class ID are declared; names marked guess are inferred.

class cTSEffectsManager;

class cTSEffectsParser {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cTSEffectsResource {
public:
    static cTSEffectsResource* Create();
    static uint32 ClassId();  // guess
};

class cTSEffectsResourceFactory {
public:
    static cTSEffectsResourceFactory* Create();
    static uint32 ClassId();  // guess
};

class cTSEffectsCollection {
public:
    static cTSEffectsCollection* Create();
    static uint32 ClassId();  // guess
};

class cTSEffectsMaps {
public:
    static cTSEffectsMaps* Create();
    static uint32 ClassId();  // guess
};

class cTSTestMap {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cTSOverlayManager {
public:
    static cTSOverlayManager* Create();
    static uint32 ClassId();  // guess
};

cTSEffectsManager* CreateEffectsManager();
uint32 GetTSEffectsManagerClassID();

cTSEffectsCOMDirector::cTSEffectsCOMDirector() {
    RegisterClassObject(GetTSEffectsManagerClassID(), reinterpret_cast<void (*)()>(CreateEffectsManager));
    RegisterClassObject(cTSEffectsParser::ClassId(), reinterpret_cast<void (*)()>(cTSEffectsParser::Create));
    RegisterClassObject(cTSEffectsResource::ClassId(), reinterpret_cast<void (*)()>(cTSEffectsResource::Create));
    RegisterClassObject(cTSEffectsResourceFactory::ClassId(), reinterpret_cast<void (*)()>(cTSEffectsResourceFactory::Create));
    RegisterClassObject(cTSEffectsCollection::ClassId(), reinterpret_cast<void (*)()>(cTSEffectsCollection::Create));
    RegisterClassObject(cTSEffectsMaps::ClassId(), reinterpret_cast<void (*)()>(cTSEffectsMaps::Create));
    RegisterClassObject(cTSTestMap::ClassId(), reinterpret_cast<void (*)()>(cTSTestMap::Create));
    RegisterClassObject(cTSOverlayManager::ClassId(), reinterpret_cast<void (*)()>(cTSOverlayManager::Create));
}
