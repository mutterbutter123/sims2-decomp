// Sets of triangles of the computational geometry library.
#include "cGZCompGeom.h"

namespace nGZCompGeom {

template <class I>
class cBoundT : public I {
public:
    cBoundT();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Clone(uint32 id, void** out);
    virtual uint32 GetClassID();
    virtual bool IntersectsOrientedConeIn(const cTransform3& frame, const cOrientedCone& cone);
    virtual bool IntersectsTranslatedConeIn(const cTransform3& frame, const cTranslatedCone& cone);
    virtual bool IntersectsTranslatedSphereIn(const cTransform3& frame, const cTranslatedSphere& sphere);
    virtual bool IntersectsOrientedCuboidIn(const cTransform3& frame, const cOrientedCuboid& cuboid);
    virtual bool IntersectsTranslatedCuboidIn(const cTransform3& frame, const cTranslatedCuboid& cuboid);
    virtual bool IntersectsBoundIn(const cTransform3& frame, cIBound* bound);
    virtual bool IntersectsAt(const cCuboid& cuboid, const cTransform3& at);
    virtual bool IntersectsAt(const cSphere& sphere, const cTransform3& at);
    virtual bool IntersectsAt(const cCone& cone, const cTransform3& at);
    virtual bool IntersectsAt(const cTriangleSet& set, const cTransform3& at);
    virtual bool IntersectsBoundAt(cIBound* bound, const cTransform3& at);
    virtual bool IntersectsInAt(const cTransform3& frame, const cCuboid& cuboid, const cTransform3& at);
    virtual bool IntersectsInAt(const cTransform3& frame, const cSphere& sphere, const cTransform3& at);
    virtual bool IntersectsInAt(const cTransform3& frame, const cCone& cone, const cTransform3& at);
    virtual bool IntersectsInAt(const cTransform3& frame, const cTriangleSet& set, const cTransform3& at);
    virtual bool IntersectsBoundInAt(const cTransform3& frame, cIBound* bound, const cTransform3& at);
    virtual bool IntersectsIn(const cTransform3& frame, const cLineData3& line);
    virtual bool IntersectsIn(const cTransform3& frame, const cRayData3& ray);
    virtual bool IntersectsIn(const cTransform3& frame, const cSegmentData3& segment);
    virtual bool IntersectsLinearIn(const cTransform3& frame, cILinear3* linear);
    virtual bool Intersects(const cLineData3& line);
    virtual bool Intersects(const cRayData3& ray);
    virtual bool Intersects(const cSegmentData3& segment);
    virtual bool IntersectsLinear(cILinear3* linear);
    virtual bool FirstHitIn(float* time, const cTransform3& frame, const cLineData3& line);
    virtual bool FirstHitIn(float* time, const cTransform3& frame, const cRayData3& ray);
    virtual bool FirstHitIn(float* time, const cTransform3& frame, const cSegmentData3& segment);
    virtual bool FirstHitLinearIn(float* time, const cTransform3& frame, cILinear3* linear);
    virtual bool FirstHit(float* time, const cLineData3& line);
    virtual bool FirstHit(float* time, const cRayData3& ray);
    virtual bool FirstHit(float* time, const cSegmentData3& segment);
    virtual bool FirstHitLinear(float* time, cILinear3* linear);
    virtual cBoundBox GetBoundBoxIn(const cTransform3& frame);
    virtual cBoundBox GetBoundBoxRigid(const cRigidTransform3& frame);
    virtual cBoundBox GetBoundBox();
    virtual const typename I::tShape& GetShape() const;
    virtual typename I::tShape& GetShape();
    virtual ~cBoundT();

protected:
    typename I::tShape mShape;
    uint32 mRefCount;
};

template <class I>
uint32 cBoundT<I>::AddRef() {
    return ++mRefCount;
}

template <class I>
uint32 cBoundT<I>::Release() {
    mRefCount -= 1;
    if (mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

template <class I>
uint32 cBoundT<I>::GetClassID() {
    return I::kIID;
}

template <class I>
bool cBoundT<I>::IntersectsOrientedConeIn(const cTransform3& frame, const cOrientedCone& cone) {
    return nGZCompGeom::Intersects(mShape, frame, cone, cTransform3(cone.mFrame));
}

template <class I>
bool cBoundT<I>::IntersectsTranslatedConeIn(const cTransform3& frame, const cTranslatedCone& cone) {
    return nGZCompGeom::Intersects(mShape, frame, cone, cTransform3(cone.mFrame));
}

template <class I>
bool cBoundT<I>::IntersectsTranslatedSphereIn(const cTransform3& frame, const cTranslatedSphere& sphere) {
    return nGZCompGeom::Intersects(mShape, frame, sphere, cTransform3(sphere.mFrame));
}

template <class I>
bool cBoundT<I>::IntersectsOrientedCuboidIn(const cTransform3& frame, const cOrientedCuboid& cuboid) {
    return nGZCompGeom::Intersects(mShape, frame, cuboid, cTransform3(cuboid.mFrame));
}

template <class I>
bool cBoundT<I>::IntersectsTranslatedCuboidIn(const cTransform3& frame, const cTranslatedCuboid& cuboid) {
    return nGZCompGeom::Intersects(mShape, frame, cuboid, cTransform3(cuboid.mFrame));
}

template <class I>
bool cBoundT<I>::IntersectsBoundIn(const cTransform3& frame, cIBound* bound) {
    return bound->IntersectsAt(mShape, frame);
}

template <class I>
bool cBoundT<I>::IntersectsAt(const cTriangleSet& set, const cTransform3& at) {
    return nGZCompGeom::Intersects(mShape, cTransform3(), set, at);
}

template <class I>
bool cBoundT<I>::IntersectsAt(const cCone& cone, const cTransform3& at) {
    return nGZCompGeom::Intersects(mShape, cTransform3(), cone, at);
}

template <class I>
bool cBoundT<I>::IntersectsAt(const cSphere& sphere, const cTransform3& at) {
    return nGZCompGeom::Intersects(mShape, cTransform3(), sphere, at);
}

template <class I>
bool cBoundT<I>::IntersectsAt(const cCuboid& cuboid, const cTransform3& at) {
    return nGZCompGeom::Intersects(mShape, cTransform3(), cuboid, at);
}

template <class I>
bool cBoundT<I>::IntersectsBoundAt(cIBound* bound, const cTransform3& at) {
    return bound->IntersectsInAt(at, mShape, cTransform3());
}

template <class I>
bool cBoundT<I>::IntersectsInAt(const cTransform3& frame, const cTriangleSet& set, const cTransform3& at) {
    return nGZCompGeom::Intersects(mShape, frame, set, at);
}

template <class I>
bool cBoundT<I>::IntersectsInAt(const cTransform3& frame, const cCone& cone, const cTransform3& at) {
    return nGZCompGeom::Intersects(mShape, frame, cone, at);
}

template <class I>
bool cBoundT<I>::IntersectsInAt(const cTransform3& frame, const cSphere& sphere, const cTransform3& at) {
    return nGZCompGeom::Intersects(mShape, frame, sphere, at);
}

template <class I>
bool cBoundT<I>::IntersectsInAt(const cTransform3& frame, const cCuboid& cuboid, const cTransform3& at) {
    return nGZCompGeom::Intersects(mShape, frame, cuboid, at);
}

template <class I>
bool cBoundT<I>::IntersectsBoundInAt(const cTransform3& frame, cIBound* bound, const cTransform3& at) {
    return bound->IntersectsInAt(at, mShape, frame);
}

template <class I>
bool cBoundT<I>::IntersectsIn(const cTransform3& frame, const cSegmentData3& segment) {
    return nGZCompGeom::Intersects(mShape, frame, segment);
}

template <class I>
bool cBoundT<I>::IntersectsIn(const cTransform3& frame, const cRayData3& ray) {
    return nGZCompGeom::Intersects(mShape, frame, ray);
}

template <class I>
bool cBoundT<I>::IntersectsIn(const cTransform3& frame, const cLineData3& line) {
    return nGZCompGeom::Intersects(mShape, frame, line);
}

template <class I>
bool cBoundT<I>::IntersectsLinearIn(const cTransform3& frame, cILinear3* linear) {
    return linear->IntersectsBoundIn(this, frame);
}

template <class I>
bool cBoundT<I>::Intersects(const cSegmentData3& segment) {
    return nGZCompGeom::Intersects(mShape, segment);
}

template <class I>
bool cBoundT<I>::Intersects(const cRayData3& ray) {
    return nGZCompGeom::Intersects(mShape, ray);
}

template <class I>
bool cBoundT<I>::Intersects(const cLineData3& line) {
    return nGZCompGeom::Intersects(mShape, line);
}

template <class I>
bool cBoundT<I>::IntersectsLinear(cILinear3* linear) {
    return linear->IntersectsBound(this);
}

template <class I>
bool cBoundT<I>::FirstHitIn(float* time, const cTransform3& frame, const cSegmentData3& segment) {
    return nGZCompGeom::FirstHit(time, mShape, frame, segment);
}

template <class I>
bool cBoundT<I>::FirstHitIn(float* time, const cTransform3& frame, const cRayData3& ray) {
    return nGZCompGeom::FirstHit(time, mShape, frame, ray);
}

template <class I>
bool cBoundT<I>::FirstHitIn(float* time, const cTransform3& frame, const cLineData3& line) {
    return nGZCompGeom::FirstHit(time, mShape, frame, line);
}

template <class I>
bool cBoundT<I>::FirstHitLinearIn(float* time, const cTransform3& frame, cILinear3* linear) {
    return linear->FirstHitBoundIn(time, this, frame);
}

template <class I>
bool cBoundT<I>::FirstHit(float* time, const cSegmentData3& segment) {
    return nGZCompGeom::FirstHit(time, mShape, segment);
}

template <class I>
bool cBoundT<I>::FirstHit(float* time, const cRayData3& ray) {
    return nGZCompGeom::FirstHit(time, mShape, ray);
}

template <class I>
bool cBoundT<I>::FirstHit(float* time, const cLineData3& line) {
    return nGZCompGeom::FirstHit(time, mShape, line);
}

template <class I>
bool cBoundT<I>::FirstHitLinear(float* time, cILinear3* linear) {
    return linear->FirstHitBound(time, this);
}

template <class I>
cBoundBox cBoundT<I>::GetBoundBoxIn(const cTransform3& frame) {
    return mShape.GetBounds().GetPlacedBoundBox(frame);
}

template <class I>
cBoundBox cBoundT<I>::GetBoundBoxRigid(const cRigidTransform3& frame) {
    return mShape.GetBounds().GetPlacedBoundBox(frame);
}

template <class I>
cBoundBox cBoundT<I>::GetBoundBox() {
    return mShape.GetBounds().GetPlacedBoundBox();
}

template <class I>
const typename I::tShape& cBoundT<I>::GetShape() const {
    return mShape;
}

template <class I>
typename I::tShape& cBoundT<I>::GetShape() {
    return mShape;
}

template class cBoundT<cITriangleSetShape>;

}  // namespace nGZCompGeom
