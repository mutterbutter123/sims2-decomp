// Roof face helper: normal direction test used by the roof triangle classes.
// guess: the file/class names are inferred from behaviour and from the Mac version.

struct cVector3 {  // guess
    float x, y, z;
};

bool IsNormalPositiveY(const cVector3& normal) {
    return normal.y > 0.1f;
}
