// Roof face normal helpers.
// guess: the vector type and the helper name are inferred from the callers.

struct cVector3 {  // guess
    float x, y, z;
};

bool IsNormalNegativeX(const cVector3& normal) {
    return -0.1f > normal.x;
}
