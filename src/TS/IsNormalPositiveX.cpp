// Roof face normal direction helper.
// guess: the names and the cVector3 layout are inferred from behaviour.
#include "cVector3.h"

bool IsNormalPositiveX(const cVector3& normal) {
    return normal.x > 0.1f;
}
