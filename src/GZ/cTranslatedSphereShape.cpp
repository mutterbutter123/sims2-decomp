// cTranslatedSphereShape: convex shape wrapper for a translated sphere.
#include "IGZUnknown.h"

namespace nGZCompGeom {

class cTranslatedSphereShape {
public:
    cTranslatedSphereShape();
    virtual ~cTranslatedSphereShape();

    char mUnknown04[0x14];  // guess
};

// Not matching yet
cTranslatedSphereShape::cTranslatedSphereShape() {}

}  // namespace nGZCompGeom
