// Quaternion and Euler angle conversions.
// Profile: cpp (the game's exception-enabled build for this unit).

struct cVector3 {  // guess
    float x, y, z;
};

struct cMatrix3 {  // guess
    float m[9];
};

struct cQuaternion {  // guess
    float x, y, z, w;
};

void MakeMatrix(cMatrix3* out, const cQuaternion& q);  // guess
void MatrixToEuler(cVector3* out, const cMatrix3& m);  // guess

cVector3 QuaternionToEuler(const cQuaternion& q) {
    cMatrix3 m;
    MakeMatrix(&m, q);
    cVector3 result;
    MatrixToEuler(&result, m);
    return result;
}
