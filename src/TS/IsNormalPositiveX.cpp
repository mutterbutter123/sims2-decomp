// Roof face normal direction helpers.
// guess: the names and the cVector3 layout are inferred from behaviour.

struct cVector3 {  // guess
    float x, y, z;
};

bool IsNormalPositiveX(const cVector3& normal) {
    return normal.x > 0.1f;
}

bool IsNormalNegativeX(const cVector3& normal) {
    return -0.1f > normal.x;
}

bool IsNormalNegativeY(const cVector3& normal) {
    return -0.1f > normal.y;
}

bool IsNormalPositiveY(const cVector3& normal) {
    return normal.y > 0.1f;
}
