// Convex shapes of the computational geometry library.
#include "cGZCompGeom.h"

namespace nGZCompGeom {

template <class I>
class cConvexT : public I {
public:
    // Not matching yet
    cConvexT() : mRefCount(0) {}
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
    virtual cVector3 SupportPointIn(const cTransform3& frame, const cVector3& direction);
    virtual cVector3 SupportPointRigid(const cRigidTransform3& frame, const cVector3& direction);
    virtual cVector3 SupportPoint(const cVector3& direction);
    virtual const typename I::tShape& GetShape() const;
    virtual typename I::tShape& GetShape();
    virtual ~cConvexT();

protected:
    typename I::tShape mShape;
    uint32 mRefCount;
};

template <class I>
bool cConvexT<I>::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
        case 0x1ce54fd0:
        case 0x5ce57549:
        case 0xbd166dd5:
        case I::kIID:
            *out = this;
            this->AddRef();
            return true;
    }
    return false;
}

template <class I>
uint32 cConvexT<I>::AddRef() {
    return ++mRefCount;
}

template <class I>
uint32 cConvexT<I>::Release() {
    mRefCount -= 1;
    if (mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

template <class I>
void cConvexT<I>::Clone(uint32 id, void** out) {
    cConvexT* copy = new cConvexT;
    copy->mShape = mShape;
    copy->QueryInterface(id, out);
}

template <class I>
uint32 cConvexT<I>::GetClassID() {
    return I::kIID;
}

template <class I>
bool cConvexT<I>::IntersectsOrientedConeIn(const cTransform3& frame, const cOrientedCone& cone) {
    return nGZCompGeom::Intersects(mShape, mShape.mFrame * frame, cone, cTransform3(cone.mFrame));
}

template <class I>
bool cConvexT<I>::IntersectsTranslatedConeIn(const cTransform3& frame, const cTranslatedCone& cone) {
    return nGZCompGeom::Intersects(mShape, mShape.mFrame * frame, cone, cTransform3(cone.mFrame));
}

// Not matching yet for the oriented cuboid, translated cuboid and translated sphere.
template <class I>
bool cConvexT<I>::IntersectsTranslatedSphereIn(const cTransform3& frame, const cTranslatedSphere& sphere) {
    return nGZCompGeom::Intersects(mShape, mShape.mFrame * frame, sphere, cTransform3(sphere.mFrame));
}

// Not matching yet for the translated sphere.
template <class I>
bool cConvexT<I>::IntersectsOrientedCuboidIn(const cTransform3& frame, const cOrientedCuboid& cuboid) {
    return nGZCompGeom::Intersects(mShape, mShape.mFrame * frame, cuboid, cTransform3(cuboid.mFrame));
}

// Not matching yet for the translated sphere.
template <class I>
bool cConvexT<I>::IntersectsTranslatedCuboidIn(const cTransform3& frame, const cTranslatedCuboid& cuboid) {
    return nGZCompGeom::Intersects(mShape, mShape.mFrame * frame, cuboid, cTransform3(cuboid.mFrame));
}

template <class I>
bool cConvexT<I>::IntersectsBoundIn(const cTransform3& frame, cIBound* bound) {
    return bound->IntersectsAt(mShape, cTransform3(mShape.mFrame));
}

template <class I>
bool cConvexT<I>::IntersectsAt(const cTriangleSet& set, const cTransform3& at) {
    return nGZCompGeom::Intersects(set, at, mShape, cTransform3(mShape.mFrame));
}

template <class I>
bool cConvexT<I>::IntersectsAt(const cCone& cone, const cTransform3& at) {
    return nGZCompGeom::Intersects(mShape, cTransform3(mShape.mFrame), cone, at);
}

// Not matching yet for the oriented cuboid, translated cuboid and translated sphere.
template <class I>
bool cConvexT<I>::IntersectsAt(const cSphere& sphere, const cTransform3& at) {
    return nGZCompGeom::Intersects(mShape, cTransform3(mShape.mFrame), sphere, at);
}

// Not matching yet for the translated sphere.
template <class I>
bool cConvexT<I>::IntersectsAt(const cCuboid& cuboid, const cTransform3& at) {
    return nGZCompGeom::Intersects(mShape, cTransform3(mShape.mFrame), cuboid, at);
}

template <class I>
bool cConvexT<I>::IntersectsBoundAt(cIBound* bound, const cTransform3& at) {
    return bound->IntersectsInAt(at, mShape, cTransform3(mShape.mFrame));
}

template <class I>
bool cConvexT<I>::IntersectsInAt(const cTransform3& frame, const cTriangleSet& set, const cTransform3& at) {
    return nGZCompGeom::Intersects(set, at, mShape, mShape.mFrame * frame);
}

template <class I>
bool cConvexT<I>::IntersectsInAt(const cTransform3& frame, const cCone& cone, const cTransform3& at) {
    return nGZCompGeom::Intersects(mShape, mShape.mFrame * frame, cone, at);
}

// Not matching yet for the oriented cuboid, translated cuboid and translated sphere.
template <class I>
bool cConvexT<I>::IntersectsInAt(const cTransform3& frame, const cSphere& sphere, const cTransform3& at) {
    return nGZCompGeom::Intersects(mShape, mShape.mFrame * frame, sphere, at);
}

// Not matching yet for the translated sphere.
template <class I>
bool cConvexT<I>::IntersectsInAt(const cTransform3& frame, const cCuboid& cuboid, const cTransform3& at) {
    return nGZCompGeom::Intersects(mShape, mShape.mFrame * frame, cuboid, at);
}

template <class I>
bool cConvexT<I>::IntersectsBoundInAt(const cTransform3& frame, cIBound* bound, const cTransform3& at) {
    return bound->IntersectsInAt(at, mShape, mShape.mFrame * frame);
}

template <class I>
bool cConvexT<I>::IntersectsIn(const cTransform3& frame, const cSegmentData3& segment) {
    return nGZCompGeom::Intersects(mShape, frame, segment);
}

template <class I>
bool cConvexT<I>::IntersectsIn(const cTransform3& frame, const cRayData3& ray) {
    return nGZCompGeom::Intersects(mShape, frame, ray);
}

template <class I>
bool cConvexT<I>::IntersectsIn(const cTransform3& frame, const cLineData3& line) {
    return nGZCompGeom::Intersects(mShape, frame, line);
}

template <class I>
bool cConvexT<I>::IntersectsLinearIn(const cTransform3& frame, cILinear3* linear) {
    return linear->IntersectsBoundIn(this, frame);
}

template <class I>
bool cConvexT<I>::Intersects(const cSegmentData3& segment) {
    return nGZCompGeom::Intersects(mShape, segment);
}

template <class I>
bool cConvexT<I>::Intersects(const cRayData3& ray) {
    return nGZCompGeom::Intersects(mShape, ray);
}

template <class I>
bool cConvexT<I>::Intersects(const cLineData3& line) {
    return nGZCompGeom::Intersects(mShape, line);
}

template <class I>
bool cConvexT<I>::IntersectsLinear(cILinear3* linear) {
    return linear->IntersectsBound(this);
}

template <class I>
bool cConvexT<I>::FirstHitIn(float* time, const cTransform3& frame, const cSegmentData3& segment) {
    return nGZCompGeom::FirstHit(time, mShape, frame, segment);
}

template <class I>
bool cConvexT<I>::FirstHitIn(float* time, const cTransform3& frame, const cRayData3& ray) {
    return nGZCompGeom::FirstHit(time, mShape, frame, ray);
}

template <class I>
bool cConvexT<I>::FirstHitIn(float* time, const cTransform3& frame, const cLineData3& line) {
    return nGZCompGeom::FirstHit(time, mShape, frame, line);
}

template <class I>
bool cConvexT<I>::FirstHitLinearIn(float* time, const cTransform3& frame, cILinear3* linear) {
    return linear->FirstHitBoundIn(time, this, frame);
}

template <class I>
bool cConvexT<I>::FirstHit(float* time, const cSegmentData3& segment) {
    return nGZCompGeom::FirstHit(time, mShape, segment);
}

template <class I>
bool cConvexT<I>::FirstHit(float* time, const cRayData3& ray) {
    return nGZCompGeom::FirstHit(time, mShape, ray);
}

template <class I>
bool cConvexT<I>::FirstHit(float* time, const cLineData3& line) {
    return nGZCompGeom::FirstHit(time, mShape, line);
}

template <class I>
bool cConvexT<I>::FirstHitLinear(float* time, cILinear3* linear) {
    return linear->FirstHitBound(time, this);
}

template <class I>
cBoundBox cConvexT<I>::GetBoundBoxIn(const cTransform3& frame) {
    return mShape.GetPlacedBoundBox(frame);
}

template <class I>
cBoundBox cConvexT<I>::GetBoundBoxRigid(const cRigidTransform3& frame) {
    return mShape.GetPlacedBoundBox(frame);
}

template <class I>
cBoundBox cConvexT<I>::GetBoundBox() {
    return mShape.GetPlacedBoundBox();
}

template <class I>
cVector3 cConvexT<I>::SupportPointIn(const cTransform3& frame, const cVector3& direction) {
    return mShape.GetPlacedSupportPoint(frame, direction);
}

template <class I>
cVector3 cConvexT<I>::SupportPointRigid(const cRigidTransform3& frame, const cVector3& direction) {
    return mShape.GetPlacedSupportPoint(frame, direction);
}

// Not matching yet for the translated cone, translated cuboid and translated sphere.
template <class I>
cVector3 cConvexT<I>::SupportPoint(const cVector3& direction) {
    return mShape.GetPlacedSupportPoint(direction);
}

template <class I>
const typename I::tShape& cConvexT<I>::GetShape() const {
    return mShape;
}

template <class I>
typename I::tShape& cConvexT<I>::GetShape() {
    return mShape;
}

// Not matching yet
template <class I>
cConvexT<I>::~cConvexT() {}

template class cConvexT<cIOrientedCuboidShape>;
template class cConvexT<cITranslatedCuboidShape>;
template class cConvexT<cITranslatedSphereShape>;
template class cConvexT<cIOrientedConeShape>;
template class cConvexT<cITranslatedConeShape>;

}  // namespace nGZCompGeom
