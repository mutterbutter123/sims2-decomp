// Roof face normal direction helper.
// guess: the names and the cVector3 layout are inferred from behaviour.

struct cVector3 {  // guess
    float x, y, z;
};

bool IsNormalPositiveX(const cVector3& normal) {
    return normal.x > 0.1f;
}
