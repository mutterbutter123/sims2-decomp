// Roof face helpers: normal direction tests used by the roof triangle classes.
// guess: the file/class names are inferred from behaviour and from the Mac version.

struct cVector3 {  // guess
    float x, y, z;
};

bool IsNormalNegativeX(const cVector3& normal) {
    return normal.x < -0.1f;
}

bool IsNormalNegativeY(const cVector3& normal) {
    return normal.y < -0.1f;
}

bool IsNormalPositiveX(const cVector3& normal) {
    return normal.x > 0.1f;
}

bool IsNormalPositiveY(const cVector3& normal) {
    return normal.y > 0.1f;
}
