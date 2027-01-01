// Lines, rays and segments of the computational geometry library.
#include "cGZCompGeom.h"

namespace nGZCompGeom {

template <class I>
class cLinear3T : public I {
public:
    // Not matching yet
    cLinear3T() : mRefCount(0) {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Clone(uint32 id, void** out);
    virtual uint32 GetClassID();
    virtual bool IntersectsOrientedCone(const cOrientedCone& cone);
    virtual bool IntersectsTranslatedCone(const cTranslatedCone& cone);
    virtual bool IntersectsTranslatedSphere(const cTranslatedSphere& sphere);
    virtual bool IntersectsOrientedCuboid(const cOrientedCuboid& cuboid);
    virtual bool IntersectsTranslatedCuboid(const cTranslatedCuboid& cuboid);
    virtual bool IntersectsBound(cIBound* bound);
    virtual bool IntersectsTriangleSetIn(const cTriangleSet& set, const cTransform3& frame);
    virtual bool IntersectsConeIn(const cCone& cone, const cTransform3& frame);
    virtual bool IntersectsSphereIn(const cSphere& sphere, const cTransform3& frame);
    virtual bool IntersectsCuboidIn(const cCuboid& cuboid, const cTransform3& frame);
    virtual bool IntersectsBoundIn(cIBound* bound, const cTransform3& frame);
    virtual bool FirstHitOrientedCone(float* time, const cOrientedCone& cone);
    virtual bool FirstHitTranslatedCone(float* time, const cTranslatedCone& cone);
    virtual bool FirstHitTranslatedSphere(float* time, const cTranslatedSphere& sphere);
    virtual bool FirstHitOrientedCuboid(float* time, const cOrientedCuboid& cuboid);
    virtual bool FirstHitTranslatedCuboid(float* time, const cTranslatedCuboid& cuboid);
    virtual bool FirstHitBound(float* time, cIBound* bound);
    virtual bool FirstHitTriangleSetIn(float* time, const cTriangleSet& set, const cTransform3& frame);
    virtual bool FirstHitConeIn(float* time, const cCone& cone, const cTransform3& frame);
    virtual bool FirstHitSphereIn(float* time, const cSphere& sphere, const cTransform3& frame);
    virtual bool FirstHitCuboidIn(float* time, const cCuboid& cuboid, const cTransform3& frame);
    virtual bool FirstHitBoundIn(float* time, cIBound* bound, const cTransform3& frame);
    virtual void Reframe(const cTransform3& from, const cTransform3& to);
    virtual void Transform(const cTransform3& frame);
    virtual void InverseTransform(const cTransform3& frame);
    virtual cVector3 GetDirection();
    virtual cVector3 GetOrigin();
    virtual bool ContainsPoint(const cVector3& point);
    virtual cVector3 PointAt(float time);
    virtual const typename I::tShape& GetShape() const;
    virtual typename I::tShape& GetShape();
    virtual ~cLinear3T();

protected:
    typename I::tShape mShape;
    uint32 mRefCount;
};

template <class I>
uint32 cLinear3T<I>::AddRef() {
    return ++mRefCount;
}

template <class I>
uint32 cLinear3T<I>::Release() {
    mRefCount -= 1;
    if (mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

template <class I>
void cLinear3T<I>::Clone(uint32 id, void** out) {
    cLinear3T* copy = new cLinear3T;
    copy->mShape = mShape;
    copy->QueryInterface(id, out);
}

template <class I>
uint32 cLinear3T<I>::GetClassID() {
    return I::kIID;
}

template <class I>
bool cLinear3T<I>::IntersectsOrientedCone(const cOrientedCone& cone) {
    return nGZCompGeom::Intersects(static_cast<const cCone&>(cone), cone.mFrame, mShape);
}

template <class I>
bool cLinear3T<I>::IntersectsTranslatedCone(const cTranslatedCone& cone) {
    return nGZCompGeom::Intersects(static_cast<const cCone&>(cone), cone.mFrame, mShape);
}

template <class I>
bool cLinear3T<I>::IntersectsTranslatedSphere(const cTranslatedSphere& sphere) {
    return nGZCompGeom::Intersects(sphere, sphere.mFrame, mShape);
}

template <class I>
bool cLinear3T<I>::IntersectsOrientedCuboid(const cOrientedCuboid& cuboid) {
    return nGZCompGeom::Intersects(static_cast<const cCuboid&>(cuboid), cuboid.mFrame, mShape);
}

template <class I>
bool cLinear3T<I>::IntersectsTranslatedCuboid(const cTranslatedCuboid& cuboid) {
    return nGZCompGeom::Intersects(static_cast<const cCuboid&>(cuboid), cuboid.mFrame, mShape);
}

template <class I>
bool cLinear3T<I>::IntersectsBound(cIBound* bound) {
    return bound->Intersects(mShape);
}

template <class I>
bool cLinear3T<I>::IntersectsTriangleSetIn(const cTriangleSet& set, const cTransform3& frame) {
    return nGZCompGeom::Intersects(set, frame, mShape);
}

template <class I>
bool cLinear3T<I>::IntersectsConeIn(const cCone& cone, const cTransform3& frame) {
    return nGZCompGeom::Intersects(cone, frame, mShape);
}

template <class I>
bool cLinear3T<I>::IntersectsSphereIn(const cSphere& sphere, const cTransform3& frame) {
    return nGZCompGeom::Intersects(sphere, frame, mShape);
}

template <class I>
bool cLinear3T<I>::IntersectsCuboidIn(const cCuboid& cuboid, const cTransform3& frame) {
    return nGZCompGeom::Intersects(cuboid, frame, mShape);
}

template <class I>
bool cLinear3T<I>::IntersectsBoundIn(cIBound* bound, const cTransform3& frame) {
    return bound->IntersectsIn(frame, mShape);
}

template <class I>
bool cLinear3T<I>::FirstHitOrientedCone(float* time, const cOrientedCone& cone) {
    return nGZCompGeom::FirstHit(time, static_cast<const cCone&>(cone), cone.mFrame, mShape);
}

template <class I>
bool cLinear3T<I>::FirstHitTranslatedCone(float* time, const cTranslatedCone& cone) {
    return nGZCompGeom::FirstHit(time, static_cast<const cCone&>(cone), cone.mFrame, mShape);
}

template <class I>
bool cLinear3T<I>::FirstHitTranslatedSphere(float* time, const cTranslatedSphere& sphere) {
    return nGZCompGeom::FirstHit(time, sphere, sphere.mFrame, mShape);
}

template <class I>
bool cLinear3T<I>::FirstHitOrientedCuboid(float* time, const cOrientedCuboid& cuboid) {
    return nGZCompGeom::FirstHit(time, static_cast<const cCuboid&>(cuboid), cuboid.mFrame, mShape);
}

template <class I>
bool cLinear3T<I>::FirstHitTranslatedCuboid(float* time, const cTranslatedCuboid& cuboid) {
    return nGZCompGeom::FirstHit(time, static_cast<const cCuboid&>(cuboid), cuboid.mFrame, mShape);
}

template <class I>
bool cLinear3T<I>::FirstHitBound(float* time, cIBound* bound) {
    return bound->FirstHit(time, mShape);
}

template <class I>
bool cLinear3T<I>::FirstHitTriangleSetIn(float* time, const cTriangleSet& set, const cTransform3& frame) {
    return nGZCompGeom::FirstHit(time, set, frame, mShape);
}

template <class I>
bool cLinear3T<I>::FirstHitConeIn(float* time, const cCone& cone, const cTransform3& frame) {
    return nGZCompGeom::FirstHit(time, cone, frame, mShape);
}

template <class I>
bool cLinear3T<I>::FirstHitSphereIn(float* time, const cSphere& sphere, const cTransform3& frame) {
    return nGZCompGeom::FirstHit(time, sphere, frame, mShape);
}

template <class I>
bool cLinear3T<I>::FirstHitCuboidIn(float* time, const cCuboid& cuboid, const cTransform3& frame) {
    return nGZCompGeom::FirstHit(time, cuboid, frame, mShape);
}

template <class I>
bool cLinear3T<I>::FirstHitBoundIn(float* time, cIBound* bound, const cTransform3& frame) {
    return bound->FirstHitIn(time, frame, mShape);
}

template <class I>
void cLinear3T<I>::Reframe(const cTransform3& from, const cTransform3& to) {
    mShape.Transform(from, to);
}

template <class I>
void cLinear3T<I>::Transform(const cTransform3& frame) {
    mShape.Transform(frame);
}

template <class I>
void cLinear3T<I>::InverseTransform(const cTransform3& frame) {
    mShape.InverseTransform(frame);
}

// Not matching yet for the segment.
template <class I>
cVector3 cLinear3T<I>::GetDirection() {
    return mShape.Direction();
}

template <class I>
cVector3 cLinear3T<I>::GetOrigin() {
    return mShape.Origin();
}

// Not matching yet for the ray.
template <class I>
bool cLinear3T<I>::ContainsPoint(const cVector3& point) {
    return mShape.Contains(point);
}

// Not matching yet
template <class I>
cVector3 cLinear3T<I>::PointAt(float time) {
    cVector3 point;
    mShape.PointAt(point, time);
    return point;
}

template <class I>
const typename I::tShape& cLinear3T<I>::GetShape() const {
    return mShape;
}

template <class I>
typename I::tShape& cLinear3T<I>::GetShape() {
    return mShape;
}

// Not matching yet
template <class I>
cLinear3T<I>::~cLinear3T() {}

template class cLinear3T<cILine3>;
template class cLinear3T<cIRay3>;
template class cLinear3T<cISegment3>;

}  // namespace nGZCompGeom
