// COM director of the computational geometry library: registers the classes that other libraries create by class ID.
#include "cCOMDirectors.h"

// guess: of the registered classes only the factory and the class ID are declared; names marked guess are inferred.

namespace nGZCompGeom {

class cLine3 {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cRay3 {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cSegment3 {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cTranslatedCuboidShape {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cOrientedCuboidShape {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cTranslatedSphereShape {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cTranslatedConeShape {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cOrientedConeShape {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cTriangleSetShape {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cFrustumShape {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

cDllCOMDirector::cDllCOMDirector() {
    RegisterClassObject(cLine3::ClassId(), reinterpret_cast<void (*)()>(cLine3::Create));
    RegisterClassObject(cRay3::ClassId(), reinterpret_cast<void (*)()>(cRay3::Create));
    RegisterClassObject(cSegment3::ClassId(), reinterpret_cast<void (*)()>(cSegment3::Create));
    RegisterClassObject(cTranslatedCuboidShape::ClassId(), reinterpret_cast<void (*)()>(cTranslatedCuboidShape::Create));
    RegisterClassObject(cOrientedCuboidShape::ClassId(), reinterpret_cast<void (*)()>(cOrientedCuboidShape::Create));
    RegisterClassObject(cTranslatedSphereShape::ClassId(), reinterpret_cast<void (*)()>(cTranslatedSphereShape::Create));
    RegisterClassObject(cTranslatedConeShape::ClassId(), reinterpret_cast<void (*)()>(cTranslatedConeShape::Create));
    RegisterClassObject(cOrientedConeShape::ClassId(), reinterpret_cast<void (*)()>(cOrientedConeShape::Create));
    RegisterClassObject(cTriangleSetShape::ClassId(), reinterpret_cast<void (*)()>(cTriangleSetShape::Create));
    RegisterClassObject(cFrustumShape::ClassId(), reinterpret_cast<void (*)()>(cFrustumShape::Create));
}

}  // namespace nGZCompGeom
