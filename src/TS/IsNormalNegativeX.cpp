// Roof face normal helpers.
// guess: the vector type and the helper name are inferred from the callers.
#include "cVector3.h"

bool IsNormalNegativeX(const cVector3& normal) {
    return -0.1f > normal.x;
}
