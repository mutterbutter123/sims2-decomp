// Shapes, transforms and interfaces of the computational geometry library (nGZCompGeom).
// guess: only the names of the cI... interfaces and of the shape classes come from the game.
#pragma once

#include "IGZUnknown.h"

namespace nGZCompGeom {
class cTransform3;
struct cRigidTransform3;
}  // namespace nGZCompGeom

// A point or direction in space.
struct cVector3 {
    cVector3() {}
    cVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    // Moves the point out of the space of a frame.
    cVector3& MoveBy(const nGZCompGeom::cTransform3& frame);       // guess
    cVector3& MoveBy(const nGZCompGeom::cRigidTransform3& frame);  // guess
    cVector3& MoveBy(const cVector3& position);                    // guess

    float x, y, z;
};

// guess
inline cVector3 operator+(const cVector3& a, const cVector3& b) {
    return cVector3(a.x + b.x, a.y + b.y, a.z + b.z);
}

// guess
inline cVector3 operator-(const cVector3& a, const cVector3& b) {
    return cVector3(a.x - b.x, a.y - b.y, a.z - b.z);
}

// guess
inline cVector3 operator*(const cVector3& a, float scale) {
    return cVector3(a.x * scale, a.y * scale, a.z * scale);
}

namespace nGZCompGeom {

struct cMatrix3 {  // guess
    // guess
    void SetIdentity() {
        m[1] = 0.0f;
        m[2] = 0.0f;
        m[3] = 0.0f;
        m[5] = 0.0f;
        m[6] = 0.0f;
        m[7] = 0.0f;
        m[0] = 1.0f;
        m[4] = 1.0f;
        m[8] = 1.0f;
    }

    float m[9];
};

struct cQuaternion {  // guess
    float x, y, z, w;
};

struct cBoundBox {  // guess
    cVector3 mMin;
    cVector3 mMax;
};

// A rotation followed by a translation.
struct cRigidTransform3 {  // guess
    cRigidTransform3() {}  // guess
    // guess
    cRigidTransform3(const cVector3& translation, const cQuaternion& rotation)
        : mTranslation(translation), mRotation(rotation) {}
    cRigidTransform3& Concatenate(const cRigidTransform3& next);  // guess
    void Transform(cVector3& point) const;         // guess: in place
    void InverseRotate(cVector3& direction) const;  // guess: in place

    cVector3 mTranslation;
    cQuaternion mRotation;
};

// A general transform. The flags tell which parts are in use.
class cTransform3 {  // guess
public:
    enum { kHasTranslation = 1 };  // guess

    // guess
    cTransform3() : mFlags(0) {
        mMatrix.SetIdentity();
        mTranslation.x = 1.0f;
        mTranslation.y = 1.0f;
        mTranslation.z = 1.0f;
    }
    // guess
    explicit cTransform3(const cVector3& translation) : mFlags(kHasTranslation) {
        mMatrix.SetIdentity();
        mTranslation = translation;
    }
    // guess
    cTransform3(const cRigidTransform3& rigid) : mFlags(kHasTranslation), mTranslation(rigid.mTranslation) {
        SetRotation(rigid.mRotation);
    }
    // guess
    cTransform3(uint32 flags, const cMatrix3& matrix, const cVector3& translation)
        : mFlags(flags), mMatrix(matrix), mTranslation(translation) {}

    void SetRotation(const cQuaternion& rotation);               // guess
    cTransform3& Concatenate(const cTransform3& next);           // guess
    void Transform(cVector3& out, const cVector3& point) const;             // guess
    void InverseTransform(cVector3& out, const cVector3& point) const;      // guess
    void TransformVector(cVector3& out, const cVector3& vector) const;      // guess
    void InverseTransformVector(cVector3& out, const cVector3& vector) const;  // guess
    void TransposeVector(cVector3& out, const cVector3& vector) const;      // guess
    float GetScale() const;                                      // guess

    uint32 mFlags;
    cMatrix3 mMatrix;
    cVector3 mTranslation;
};

// Places a part that has its own position or frame with a further transform.
// guess
inline cTransform3 operator*(const cVector3& position, const cTransform3& frame) {
    cVector3 placed;
    frame.Transform(placed, position);
    return cTransform3(frame.mFlags | cTransform3::kHasTranslation, frame.mMatrix, placed);
}

// guess
inline cTransform3 operator*(cTransform3 part, const cTransform3& frame) {
    return part.Concatenate(frame);
}

// guess
inline cRigidTransform3 operator*(const cVector3& position, const cRigidTransform3& frame) {
    cVector3 placed(position.x, position.y, position.z);
    frame.Transform(placed);
    return cRigidTransform3(placed, frame.mRotation);
}

// guess
inline cRigidTransform3 operator*(cRigidTransform3 part, const cRigidTransform3& frame) {
    return part.Concatenate(frame);
}

// Turns a direction into the space of a frame.
// guess
inline cVector3 ToLocal(const cVector3& direction, const cTransform3& frame) {
    cVector3 local;
    frame.TransposeVector(local, direction);
    return local;
}

// guess
inline cVector3 ToLocal(const cVector3& direction, const cRigidTransform3& frame) {
    cVector3 local(direction.x, direction.y, direction.z);
    frame.InverseRotate(local);
    return local;
}

// guess
inline cVector3 ToLocal(const cVector3& direction, const cVector3&) {
    return cVector3(direction.x, direction.y, direction.z);
}

// The plain data of each shape.
template <class T>
struct cDirectedData3 {  // guess
    cVector3 mOrigin;
    cVector3 mDirection;

    cVector3 Origin() const { return mOrigin; }        // guess
    const cVector3& Direction() const { return mDirection; }  // guess
    // guess
    void PointAt(cVector3& out, float time) const { out = Origin() + Direction() * time; }
    // guess
    void Transform(const cTransform3& frame) {
        cVector3 moved;
        frame.Transform(moved, mOrigin);
        mOrigin = moved;
        frame.TransformVector(moved, mDirection);
        mDirection = moved;
    }
    // guess
    void InverseTransform(const cTransform3& frame) {
        cVector3 moved;
        frame.InverseTransform(moved, mOrigin);
        mOrigin = moved;
        frame.InverseTransformVector(moved, mDirection);
        mDirection = moved;
    }
    // guess
    void Transform(const cTransform3& from, const cTransform3& to) {
        cVector3 local;
        cVector3 moved;
        from.InverseTransform(local, mOrigin);
        to.Transform(moved, local);
        mOrigin = moved;
        from.InverseTransformVector(local, mDirection);
        to.TransformVector(moved, local);
        mDirection = moved;
    }
};

struct cLineData3 : cDirectedData3<cLineData3> {             // guess
    bool Contains(const cVector3& point) const;  // guess
};

struct cRayData3 : cDirectedData3<cRayData3> {              // guess
    bool Contains(const cVector3& point) const;  // guess
};

struct cSegmentData3 {  // guess
    cVector3 mStart;
    cVector3 mEnd;

    cVector3 Origin() const { return mStart; }   // guess
    // guess
    cVector3 Direction() const {
        cVector3 direction = mEnd - mStart;
        return cVector3(direction.x, direction.y, direction.z);
    }
    // guess
    void PointAt(cVector3& out, float time) const { out = Origin() + (mEnd - mStart) * time; }
    // guess
    void Transform(const cTransform3& frame) {
        cVector3 moved;
        frame.Transform(moved, mStart);
        mStart = moved;
        frame.Transform(moved, mEnd);
        mEnd = moved;
    }
    // guess
    void InverseTransform(const cTransform3& frame) {
        cVector3 moved;
        frame.InverseTransform(moved, mStart);
        mStart = moved;
        frame.InverseTransform(moved, mEnd);
        mEnd = moved;
    }
    // guess
    void Transform(const cTransform3& from, const cTransform3& to) {
        cVector3 local;
        cVector3 moved;
        from.InverseTransform(local, mStart);
        to.Transform(moved, local);
        mStart = moved;
        from.InverseTransform(local, mEnd);
        to.Transform(moved, local);
        mEnd = moved;
    }
    bool Contains(const cVector3& point) const;  // guess
};

}  // namespace nGZCompGeom

// guess
inline cVector3& cVector3::MoveBy(const nGZCompGeom::cTransform3& frame) {
    cVector3 moved;
    frame.Transform(moved, *this);
    *this = moved;
    return *this;
}

// guess
inline cVector3& cVector3::MoveBy(const nGZCompGeom::cRigidTransform3& frame) {
    cVector3 moved(x, y, z);
    frame.Transform(moved);
    *this = moved;
    return *this;
}

// guess
inline cVector3& cVector3::MoveBy(const cVector3& position) {
    *this = position + *this;
    return *this;
}

namespace nGZCompGeom {

struct cCone {  // guess
    cBoundBox GetBoundBox(const cTransform3& frame) const;       // guess
    cBoundBox GetBoundBox(const cRigidTransform3& frame) const;  // guess
    cBoundBox GetBoundBox(const cVector3& position) const;       // guess
    cVector3 GetSupportPoint(const cVector3& direction) const;   // guess

    float mRadius;
    float mHeight;
};

struct cSphere {  // guess
    cBoundBox GetBoundBox(const cTransform3& frame) const;       // guess
    cBoundBox GetBoundBox(const cRigidTransform3& frame) const;  // guess
    cBoundBox GetBoundBox(const cVector3& position) const;       // guess
    cVector3 GetSupportPoint(const cVector3& direction) const;   // guess

    float mRadius;
};

struct cCuboid {  // guess
    cBoundBox GetBoundBox(const cTransform3& frame) const;       // guess
    cBoundBox GetBoundBox(const cRigidTransform3& frame) const;  // guess
    cBoundBox GetBoundBox(const cVector3& position) const;       // guess
    cVector3 GetSupportPoint(const cVector3& direction) const;   // guess

    cVector3 mHalfSize;
};

// A shape with its own position (cVector3) or frame (cRigidTransform3).
template <class S, class F>
struct cPlacedShapeT : S {  // guess
    // Not matching yet
    template <class T>
    cBoundBox GetPlacedBoundBox(const T& frame) const {
        return this->GetBoundBox(mFrame * frame);
    }
    // Not matching yet
    cBoundBox GetPlacedBoundBox() const { return this->GetBoundBox(mFrame); }
    // Not matching yet
    template <class T>
    cVector3 GetPlacedSupportPoint(const T& frame, const cVector3& direction) const {
        T placed = mFrame * frame;
        return this->GetSupportPoint(ToLocal(direction, placed)).MoveBy(placed);
    }
    // Not matching yet
    cVector3 GetPlacedSupportPoint(const cVector3& direction) const {
        return this->GetSupportPoint(ToLocal(direction, mFrame)).MoveBy(mFrame);
    }

    F mFrame;
};

typedef cPlacedShapeT<cCone, cVector3> cTranslatedCone;              // guess
typedef cPlacedShapeT<cCone, cRigidTransform3> cOrientedCone;        // guess
typedef cPlacedShapeT<cSphere, cVector3> cTranslatedSphere;          // guess
typedef cPlacedShapeT<cCuboid, cVector3> cTranslatedCuboid;          // guess
typedef cPlacedShapeT<cCuboid, cRigidTransform3> cOrientedCuboid;    // guess

// Triangles and the tree of boxes around them.
struct cTriangleSet {  // guess
    const cTranslatedCuboid& GetBounds() const { return *mBoxes; }  // guess

    char mUnknown00[0x1c];      // guess: points, triangles and the head of the tree
    cTranslatedCuboid* mBoxes;  // guess: the first box holds all triangles
    char mUnknown20[8];         // guess
};

class cILinear3;

class cIShape : public cIGZUnknown {  // guess
public:
    virtual void Clone(uint32 id, void** out) = 0;  // guess
    virtual uint32 GetClassID() = 0;                // guess
};

// A bounded shape. "In" places this shape with a transform, "At" places the other one.
// Overloads take their slots in reverse order.
class cIBound : public cIShape {  // guess
public:
    virtual bool IntersectsOrientedConeIn(const cTransform3& frame, const cOrientedCone& cone) = 0;             // guess
    virtual bool IntersectsTranslatedConeIn(const cTransform3& frame, const cTranslatedCone& cone) = 0;         // guess
    virtual bool IntersectsTranslatedSphereIn(const cTransform3& frame, const cTranslatedSphere& sphere) = 0;   // guess
    virtual bool IntersectsOrientedCuboidIn(const cTransform3& frame, const cOrientedCuboid& cuboid) = 0;       // guess
    virtual bool IntersectsTranslatedCuboidIn(const cTransform3& frame, const cTranslatedCuboid& cuboid) = 0;   // guess
    virtual bool IntersectsBoundIn(const cTransform3& frame, cIBound* bound) = 0;                               // guess
    virtual bool IntersectsAt(const cCuboid& cuboid, const cTransform3& at) = 0;                                // guess
    virtual bool IntersectsAt(const cSphere& sphere, const cTransform3& at) = 0;                                // guess
    virtual bool IntersectsAt(const cCone& cone, const cTransform3& at) = 0;                                    // guess
    virtual bool IntersectsAt(const cTriangleSet& set, const cTransform3& at) = 0;                              // guess
    virtual bool IntersectsBoundAt(cIBound* bound, const cTransform3& at) = 0;                                  // guess
    virtual bool IntersectsInAt(const cTransform3& frame, const cCuboid& cuboid, const cTransform3& at) = 0;    // guess
    virtual bool IntersectsInAt(const cTransform3& frame, const cSphere& sphere, const cTransform3& at) = 0;    // guess
    virtual bool IntersectsInAt(const cTransform3& frame, const cCone& cone, const cTransform3& at) = 0;        // guess
    virtual bool IntersectsInAt(const cTransform3& frame, const cTriangleSet& set, const cTransform3& at) = 0;  // guess
    virtual bool IntersectsBoundInAt(const cTransform3& frame, cIBound* bound, const cTransform3& at) = 0;      // guess
    virtual bool IntersectsIn(const cTransform3& frame, const cLineData3& line) = 0;                            // guess
    virtual bool IntersectsIn(const cTransform3& frame, const cRayData3& ray) = 0;                              // guess
    virtual bool IntersectsIn(const cTransform3& frame, const cSegmentData3& segment) = 0;                      // guess
    virtual bool IntersectsLinearIn(const cTransform3& frame, cILinear3* linear) = 0;                           // guess
    virtual bool Intersects(const cLineData3& line) = 0;                                                        // guess
    virtual bool Intersects(const cRayData3& ray) = 0;                                                          // guess
    virtual bool Intersects(const cSegmentData3& segment) = 0;                                                  // guess
    virtual bool IntersectsLinear(cILinear3* linear) = 0;                                                       // guess
    virtual bool FirstHitIn(float* time, const cTransform3& frame, const cLineData3& line) = 0;                 // guess
    virtual bool FirstHitIn(float* time, const cTransform3& frame, const cRayData3& ray) = 0;                   // guess
    virtual bool FirstHitIn(float* time, const cTransform3& frame, const cSegmentData3& segment) = 0;           // guess
    virtual bool FirstHitLinearIn(float* time, const cTransform3& frame, cILinear3* linear) = 0;                // guess
    virtual bool FirstHit(float* time, const cLineData3& line) = 0;                                             // guess
    virtual bool FirstHit(float* time, const cRayData3& ray) = 0;                                               // guess
    virtual bool FirstHit(float* time, const cSegmentData3& segment) = 0;                                       // guess
    virtual bool FirstHitLinear(float* time, cILinear3* linear) = 0;                                            // guess
    virtual cBoundBox GetBoundBoxIn(const cTransform3& frame) = 0;                                              // guess
    virtual cBoundBox GetBoundBoxRigid(const cRigidTransform3& frame) = 0;                                      // guess
    virtual cBoundBox GetBoundBox() = 0;                                                                        // guess
};

// A bounded shape that can tell its outermost point in a direction.
class cIConvex : public cIBound {  // guess
public:
    virtual cVector3 SupportPointIn(const cTransform3& frame, const cVector3& direction) = 0;          // guess
    virtual cVector3 SupportPointRigid(const cRigidTransform3& frame, const cVector3& direction) = 0;  // guess
    virtual cVector3 SupportPoint(const cVector3& direction) = 0;                                      // guess
};

// A line, ray or segment.
class cILinear3 : public cIShape {
public:
    virtual void Reframe(const cTransform3& from, const cTransform3& to) = 0;                     // guess
    virtual void Transform(const cTransform3& frame) = 0;                                         // guess
    virtual void InverseTransform(const cTransform3& frame) = 0;                                  // guess
    virtual bool IntersectsOrientedCone(const cOrientedCone& cone) = 0;                           // guess
    virtual bool IntersectsTranslatedCone(const cTranslatedCone& cone) = 0;                       // guess
    virtual bool IntersectsTranslatedSphere(const cTranslatedSphere& sphere) = 0;                 // guess
    virtual bool IntersectsOrientedCuboid(const cOrientedCuboid& cuboid) = 0;                     // guess
    virtual bool IntersectsTranslatedCuboid(const cTranslatedCuboid& cuboid) = 0;                 // guess
    virtual bool IntersectsBound(cIBound* bound) = 0;                                             // guess
    virtual bool IntersectsTriangleSetIn(const cTriangleSet& set, const cTransform3& frame) = 0;  // guess
    virtual bool IntersectsConeIn(const cCone& cone, const cTransform3& frame) = 0;               // guess
    virtual bool IntersectsSphereIn(const cSphere& sphere, const cTransform3& frame) = 0;         // guess
    virtual bool IntersectsCuboidIn(const cCuboid& cuboid, const cTransform3& frame) = 0;         // guess
    virtual bool IntersectsBoundIn(cIBound* bound, const cTransform3& frame) = 0;                 // guess
    virtual bool FirstHitOrientedCone(float* time, const cOrientedCone& cone) = 0;                // guess
    virtual bool FirstHitTranslatedCone(float* time, const cTranslatedCone& cone) = 0;            // guess
    virtual bool FirstHitTranslatedSphere(float* time, const cTranslatedSphere& sphere) = 0;      // guess
    virtual bool FirstHitOrientedCuboid(float* time, const cOrientedCuboid& cuboid) = 0;          // guess
    virtual bool FirstHitTranslatedCuboid(float* time, const cTranslatedCuboid& cuboid) = 0;      // guess
    virtual bool FirstHitBound(float* time, cIBound* bound) = 0;                                  // guess
    virtual bool FirstHitTriangleSetIn(float* time, const cTriangleSet& set, const cTransform3& frame) = 0;  // guess
    virtual bool FirstHitConeIn(float* time, const cCone& cone, const cTransform3& frame) = 0;         // guess
    virtual bool FirstHitSphereIn(float* time, const cSphere& sphere, const cTransform3& frame) = 0;   // guess
    virtual bool FirstHitCuboidIn(float* time, const cCuboid& cuboid, const cTransform3& frame) = 0;   // guess
    virtual bool FirstHitBoundIn(float* time, cIBound* bound, const cTransform3& frame) = 0;           // guess
    virtual cVector3 GetDirection() = 0;                                                               // guess
    virtual cVector3 GetOrigin() = 0;                                                                  // guess
    virtual bool ContainsPoint(const cVector3& point) = 0;                                             // guess
    virtual cVector3 PointAt(float time) = 0;                                                          // guess
};

// Gives access to the plain data of a shape.
template <class T, class I>
class cIShapeT : public I {  // guess
public:
    typedef T tShape;  // guess
    virtual const T& GetShape() const = 0;  // guess
    virtual T& GetShape() = 0;              // guess
};

class cILine3 : public cIShapeT<cLineData3, cILinear3> {
public:
    enum { kIID = 0x3ce57cc0 };  // guess
};

class cIRay3 : public cIShapeT<cRayData3, cILinear3> {
public:
    enum { kIID = 0x7ce57eff };  // guess
};

class cISegment3 : public cIShapeT<cSegmentData3, cILinear3> {
public:
    enum { kIID = 0x3ce57f31 };  // guess
};

class cIOrientedCuboidShape : public cIShapeT<cOrientedCuboid, cIConvex> {
public:
    enum { kIID = 0x7ce6d2e1 };  // guess
};

class cITranslatedCuboidShape : public cIShapeT<cTranslatedCuboid, cIConvex> {
public:
    enum { kIID = 0x3ce553fa };  // guess
};

class cITranslatedSphereShape : public cIShapeT<cTranslatedSphere, cIConvex> {
public:
    enum { kIID = 0x7ce57a3c };  // guess
};

class cIOrientedConeShape : public cIShapeT<cOrientedCone, cIConvex> {
public:
    enum { kIID = 0x7d18b3eb };  // guess
};

class cITranslatedConeShape : public cIShapeT<cTranslatedCone, cIConvex> {
public:
    enum { kIID = 0xbd18b3f9 };  // guess
};

class cITriangleSetShape : public cIShapeT<cTriangleSet, cIBound> {
public:
    enum { kIID = 0xfcfe5320 };  // guess
};

// Tests of a shape, placed by a transform, against a line, ray or segment.
bool Intersects(const cCone& cone, const cRigidTransform3& frame, const cLineData3& line);  // guess
bool Intersects(const cCone& cone, const cRigidTransform3& frame, const cRayData3& ray);  // guess
bool Intersects(const cCone& cone, const cRigidTransform3& frame, const cSegmentData3& segment);  // guess
bool Intersects(const cCone& cone, const cVector3& frame, const cLineData3& line);  // guess
bool Intersects(const cCone& cone, const cVector3& frame, const cRayData3& ray);  // guess
bool Intersects(const cCone& cone, const cVector3& frame, const cSegmentData3& segment);  // guess
bool Intersects(const cCone& cone, const cTransform3& frame, const cLineData3& line);  // guess
bool Intersects(const cCone& cone, const cTransform3& frame, const cRayData3& ray);  // guess
bool Intersects(const cCone& cone, const cTransform3& frame, const cSegmentData3& segment);  // guess
bool Intersects(const cSphere& sphere, const cVector3& frame, const cLineData3& line);  // guess
bool Intersects(const cSphere& sphere, const cVector3& frame, const cRayData3& ray);  // guess
bool Intersects(const cSphere& sphere, const cVector3& frame, const cSegmentData3& segment);  // guess
bool Intersects(const cSphere& sphere, const cTransform3& frame, const cLineData3& line);  // guess
bool Intersects(const cSphere& sphere, const cTransform3& frame, const cRayData3& ray);  // guess
bool Intersects(const cSphere& sphere, const cTransform3& frame, const cSegmentData3& segment);  // guess
bool Intersects(const cCuboid& cuboid, const cRigidTransform3& frame, const cLineData3& line);  // guess
bool Intersects(const cCuboid& cuboid, const cRigidTransform3& frame, const cRayData3& ray);  // guess
bool Intersects(const cCuboid& cuboid, const cRigidTransform3& frame, const cSegmentData3& segment);  // guess
bool Intersects(const cCuboid& cuboid, const cVector3& frame, const cLineData3& line);  // guess
bool Intersects(const cCuboid& cuboid, const cVector3& frame, const cRayData3& ray);  // guess
bool Intersects(const cCuboid& cuboid, const cVector3& frame, const cSegmentData3& segment);  // guess
bool Intersects(const cCuboid& cuboid, const cTransform3& frame, const cLineData3& line);  // guess
bool Intersects(const cCuboid& cuboid, const cTransform3& frame, const cRayData3& ray);  // guess
bool Intersects(const cCuboid& cuboid, const cTransform3& frame, const cSegmentData3& segment);  // guess
bool Intersects(const cTriangleSet& set, const cTransform3& frame, const cLineData3& line);  // guess
bool Intersects(const cTriangleSet& set, const cTransform3& frame, const cRayData3& ray);  // guess
bool Intersects(const cTriangleSet& set, const cTransform3& frame, const cSegmentData3& segment);  // guess
bool FirstHit(float* time, const cCone& cone, const cRigidTransform3& frame, const cLineData3& line);  // guess
bool FirstHit(float* time, const cCone& cone, const cRigidTransform3& frame, const cRayData3& ray);  // guess
bool FirstHit(float* time, const cCone& cone, const cRigidTransform3& frame, const cSegmentData3& segment);  // guess
bool FirstHit(float* time, const cCone& cone, const cVector3& frame, const cLineData3& line);  // guess
bool FirstHit(float* time, const cCone& cone, const cVector3& frame, const cRayData3& ray);  // guess
bool FirstHit(float* time, const cCone& cone, const cVector3& frame, const cSegmentData3& segment);  // guess
bool FirstHit(float* time, const cCone& cone, const cTransform3& frame, const cLineData3& line);  // guess
bool FirstHit(float* time, const cCone& cone, const cTransform3& frame, const cRayData3& ray);  // guess
bool FirstHit(float* time, const cCone& cone, const cTransform3& frame, const cSegmentData3& segment);  // guess
bool FirstHit(float* time, const cSphere& sphere, const cVector3& frame, const cLineData3& line);  // guess
bool FirstHit(float* time, const cSphere& sphere, const cVector3& frame, const cRayData3& ray);  // guess
bool FirstHit(float* time, const cSphere& sphere, const cVector3& frame, const cSegmentData3& segment);  // guess
bool FirstHit(float* time, const cSphere& sphere, const cTransform3& frame, const cLineData3& line);  // guess
bool FirstHit(float* time, const cSphere& sphere, const cTransform3& frame, const cRayData3& ray);  // guess
bool FirstHit(float* time, const cSphere& sphere, const cTransform3& frame, const cSegmentData3& segment);  // guess
bool FirstHit(float* time, const cCuboid& cuboid, const cRigidTransform3& frame, const cLineData3& line);  // guess
bool FirstHit(float* time, const cCuboid& cuboid, const cRigidTransform3& frame, const cRayData3& ray);  // guess
bool FirstHit(float* time, const cCuboid& cuboid, const cRigidTransform3& frame, const cSegmentData3& segment);  // guess
bool FirstHit(float* time, const cCuboid& cuboid, const cVector3& frame, const cLineData3& line);  // guess
bool FirstHit(float* time, const cCuboid& cuboid, const cVector3& frame, const cRayData3& ray);  // guess
bool FirstHit(float* time, const cCuboid& cuboid, const cVector3& frame, const cSegmentData3& segment);  // guess
bool FirstHit(float* time, const cCuboid& cuboid, const cTransform3& frame, const cLineData3& line);  // guess
bool FirstHit(float* time, const cCuboid& cuboid, const cTransform3& frame, const cRayData3& ray);  // guess
bool FirstHit(float* time, const cCuboid& cuboid, const cTransform3& frame, const cSegmentData3& segment);  // guess
bool FirstHit(float* time, const cTriangleSet& set, const cTransform3& frame, const cLineData3& line);  // guess
bool FirstHit(float* time, const cTriangleSet& set, const cTransform3& frame, const cRayData3& ray);  // guess
bool FirstHit(float* time, const cTriangleSet& set, const cTransform3& frame, const cSegmentData3& segment);  // guess
bool Intersects(const cTranslatedCone& cone, const cTransform3& frame, const cLineData3& line);  // guess
bool Intersects(const cTranslatedCone& cone, const cLineData3& line);  // guess
bool Intersects(const cTranslatedCone& cone, const cTransform3& frame, const cRayData3& ray);  // guess
bool Intersects(const cTranslatedCone& cone, const cRayData3& ray);  // guess
bool Intersects(const cTranslatedCone& cone, const cTransform3& frame, const cSegmentData3& segment);  // guess
bool Intersects(const cTranslatedCone& cone, const cSegmentData3& segment);  // guess
bool Intersects(const cOrientedCone& cone, const cTransform3& frame, const cLineData3& line);  // guess
bool Intersects(const cOrientedCone& cone, const cLineData3& line);  // guess
bool Intersects(const cOrientedCone& cone, const cTransform3& frame, const cRayData3& ray);  // guess
bool Intersects(const cOrientedCone& cone, const cRayData3& ray);  // guess
bool Intersects(const cOrientedCone& cone, const cTransform3& frame, const cSegmentData3& segment);  // guess
bool Intersects(const cOrientedCone& cone, const cSegmentData3& segment);  // guess
bool Intersects(const cTranslatedSphere& sphere, const cTransform3& frame, const cLineData3& line);  // guess
bool Intersects(const cTranslatedSphere& sphere, const cLineData3& line);  // guess
bool Intersects(const cTranslatedSphere& sphere, const cTransform3& frame, const cRayData3& ray);  // guess
bool Intersects(const cTranslatedSphere& sphere, const cRayData3& ray);  // guess
bool Intersects(const cTranslatedSphere& sphere, const cTransform3& frame, const cSegmentData3& segment);  // guess
bool Intersects(const cTranslatedSphere& sphere, const cSegmentData3& segment);  // guess
bool Intersects(const cTranslatedCuboid& cuboid, const cTransform3& frame, const cLineData3& line);  // guess
bool Intersects(const cTranslatedCuboid& cuboid, const cLineData3& line);  // guess
bool Intersects(const cTranslatedCuboid& cuboid, const cTransform3& frame, const cRayData3& ray);  // guess
bool Intersects(const cTranslatedCuboid& cuboid, const cRayData3& ray);  // guess
bool Intersects(const cTranslatedCuboid& cuboid, const cTransform3& frame, const cSegmentData3& segment);  // guess
bool Intersects(const cTranslatedCuboid& cuboid, const cSegmentData3& segment);  // guess
bool Intersects(const cOrientedCuboid& cuboid, const cTransform3& frame, const cLineData3& line);  // guess
bool Intersects(const cOrientedCuboid& cuboid, const cLineData3& line);  // guess
bool Intersects(const cOrientedCuboid& cuboid, const cTransform3& frame, const cRayData3& ray);  // guess
bool Intersects(const cOrientedCuboid& cuboid, const cRayData3& ray);  // guess
bool Intersects(const cOrientedCuboid& cuboid, const cTransform3& frame, const cSegmentData3& segment);  // guess
bool Intersects(const cOrientedCuboid& cuboid, const cSegmentData3& segment);  // guess
bool Intersects(const cTriangleSet& set, const cLineData3& line);  // guess
bool Intersects(const cTriangleSet& set, const cRayData3& ray);  // guess
bool Intersects(const cTriangleSet& set, const cSegmentData3& segment);  // guess
bool FirstHit(float* time, const cTranslatedCone& cone, const cTransform3& frame, const cLineData3& line);  // guess
bool FirstHit(float* time, const cTranslatedCone& cone, const cLineData3& line);  // guess
bool FirstHit(float* time, const cTranslatedCone& cone, const cTransform3& frame, const cRayData3& ray);  // guess
bool FirstHit(float* time, const cTranslatedCone& cone, const cRayData3& ray);  // guess
bool FirstHit(float* time, const cTranslatedCone& cone, const cTransform3& frame, const cSegmentData3& segment);  // guess
bool FirstHit(float* time, const cTranslatedCone& cone, const cSegmentData3& segment);  // guess
bool FirstHit(float* time, const cOrientedCone& cone, const cTransform3& frame, const cLineData3& line);  // guess
bool FirstHit(float* time, const cOrientedCone& cone, const cLineData3& line);  // guess
bool FirstHit(float* time, const cOrientedCone& cone, const cTransform3& frame, const cRayData3& ray);  // guess
bool FirstHit(float* time, const cOrientedCone& cone, const cRayData3& ray);  // guess
bool FirstHit(float* time, const cOrientedCone& cone, const cTransform3& frame, const cSegmentData3& segment);  // guess
bool FirstHit(float* time, const cOrientedCone& cone, const cSegmentData3& segment);  // guess
bool FirstHit(float* time, const cTranslatedSphere& sphere, const cTransform3& frame, const cLineData3& line);  // guess
bool FirstHit(float* time, const cTranslatedSphere& sphere, const cLineData3& line);  // guess
bool FirstHit(float* time, const cTranslatedSphere& sphere, const cTransform3& frame, const cRayData3& ray);  // guess
bool FirstHit(float* time, const cTranslatedSphere& sphere, const cRayData3& ray);  // guess
bool FirstHit(float* time, const cTranslatedSphere& sphere, const cTransform3& frame, const cSegmentData3& segment);  // guess
bool FirstHit(float* time, const cTranslatedSphere& sphere, const cSegmentData3& segment);  // guess
bool FirstHit(float* time, const cTranslatedCuboid& cuboid, const cTransform3& frame, const cLineData3& line);  // guess
bool FirstHit(float* time, const cTranslatedCuboid& cuboid, const cLineData3& line);  // guess
bool FirstHit(float* time, const cTranslatedCuboid& cuboid, const cTransform3& frame, const cRayData3& ray);  // guess
bool FirstHit(float* time, const cTranslatedCuboid& cuboid, const cRayData3& ray);  // guess
bool FirstHit(float* time, const cTranslatedCuboid& cuboid, const cTransform3& frame, const cSegmentData3& segment);  // guess
bool FirstHit(float* time, const cTranslatedCuboid& cuboid, const cSegmentData3& segment);  // guess
bool FirstHit(float* time, const cOrientedCuboid& cuboid, const cTransform3& frame, const cLineData3& line);  // guess
bool FirstHit(float* time, const cOrientedCuboid& cuboid, const cLineData3& line);  // guess
bool FirstHit(float* time, const cOrientedCuboid& cuboid, const cTransform3& frame, const cRayData3& ray);  // guess
bool FirstHit(float* time, const cOrientedCuboid& cuboid, const cRayData3& ray);  // guess
bool FirstHit(float* time, const cOrientedCuboid& cuboid, const cTransform3& frame, const cSegmentData3& segment);  // guess
bool FirstHit(float* time, const cOrientedCuboid& cuboid, const cSegmentData3& segment);  // guess
bool FirstHit(float* time, const cTriangleSet& set, const cLineData3& line);  // guess
bool FirstHit(float* time, const cTriangleSet& set, const cRayData3& ray);  // guess
bool FirstHit(float* time, const cTriangleSet& set, const cSegmentData3& segment);  // guess

// Tests of two shapes, each placed by a transform.
bool Intersects(const cTriangleSet& a, const cTransform3& placeA, const cTriangleSet& b, const cTransform3& placeB);  // guess
bool Intersects(const cTriangleSet& a, const cTransform3& placeA, const cCone& b, const cTransform3& placeB);         // guess
bool Intersects(const cTriangleSet& a, const cTransform3& placeA, const cSphere& b, const cTransform3& placeB);       // guess
bool Intersects(const cTriangleSet& a, const cTransform3& placeA, const cCuboid& b, const cTransform3& placeB);       // guess
bool IntersectsCuboids(const cCuboid& a, const cTransform3& placeA, const cCuboid& b, const cTransform3& placeB);     // guess
float GetDistanceSquared(const cCuboid& cuboid, const cVector3& point);                                               // guess

// guess
inline bool Intersects(const cCuboid& a, const cTransform3& placeA, const cCuboid& b, const cTransform3& placeB) {
    return IntersectsCuboids(a, placeA, b, placeB);
}

// Cones aren't supported by the game.
// guess
inline bool Intersects(const cCone&, const cTransform3&, const cCone&, const cTransform3&) {
    return false;
}

// guess
inline bool Intersects(const cCone&, const cTransform3&, const cSphere&, const cTransform3&) {
    return false;
}

// guess
inline bool Intersects(const cCone&, const cTransform3&, const cCuboid&, const cTransform3&) {
    return false;
}

// guess
inline bool Intersects(const cSphere&, const cTransform3&, const cCone&, const cTransform3&) {
    return false;
}

// guess
inline bool Intersects(const cCuboid&, const cTransform3&, const cCone&, const cTransform3&) {
    return false;
}

// guess
inline float GetDistanceSquared(cVector3 a, const cVector3& b) {
    float x = a.x - b.x;
    float y = a.y - b.y;
    float z = a.z - b.z;
    return x * x + y * y + z * z;
}

// guess
// Not matching yet
inline bool Intersects(const cSphere& a, const cTransform3& placeA, const cSphere& b, const cTransform3& placeB) {
    float radiusA = a.mRadius;
    float radiusB = b.mRadius;
    float reach = radiusB * placeB.GetScale() + radiusA * placeA.GetScale();
    return reach * reach >= GetDistanceSquared(placeA.mTranslation, placeB.mTranslation);
}

// guess
// Not matching yet
inline bool Intersects(const cCuboid& a, const cTransform3& placeA, const cSphere& b, const cTransform3& placeB) {
    float scaleA = placeA.GetScale();
    cVector3 local;
    placeA.InverseTransform(local, placeB.mTranslation);
    float distance = GetDistanceSquared(a, cVector3(0.0f, 0.0f, 0.0f) + local) * scaleA * scaleA;
    float scaleB = placeB.GetScale();
    return b.mRadius * b.mRadius * scaleB * scaleB >= distance;
}

// guess
// Not matching yet
inline bool Intersects(const cSphere& a, const cTransform3& placeA, const cCuboid& b, const cTransform3& placeB) {
    return Intersects(b, placeB, a, placeA);
}

}  // namespace nGZCompGeom
