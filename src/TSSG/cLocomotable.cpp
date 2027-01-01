// nTSSG::cLocomotable: the walking part of an animated object: turns and path segments.
#include <math.h>
#include "cRZAutoRefCount.h"
#include "cVector3.h"

namespace nTSSG {

class cIWalkSegment : public virtual cIGZUnknown {  // guess
public:
    virtual void Segment00(); virtual void Segment01(); virtual void Segment02(); virtual void Segment03();
    virtual void Segment04(); virtual void Segment05();
    virtual void Start();  // guess
};

}  // namespace nTSSG

template <>
class cRZAutoRefCount<nTSSG::cIWalkSegment> {  // guess
public:
    cRZAutoRefCount& operator=(nTSSG::cIWalkSegment* other) {
        nTSSG::cIWalkSegment* old = mPtr;
        if (other != old) {
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    nTSSG::cIWalkSegment* operator->() const { return mPtr; }

    nTSSG::cIWalkSegment* mPtr;
};

namespace nTSSG {

class cLocomotable {
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34();
    virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38(); virtual void Slot39();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49();
    virtual void Slot50();
    virtual float TurnNotches(float facing, const cVector3& offset, int* notches);  // guess
    virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56();
    virtual void Slot57();
    virtual void TakeSegmentFrom08(int type);  // guess
    virtual void TakeSegmentFrom14(int type);  // guess
    virtual void TakeSegmentFrom18(int type);  // guess
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65();
    virtual void Slot66(); virtual void Slot67(); virtual void Slot68();
    virtual void RefreshSegment();  // guess

    char mUnknown004[0x1a4];                      // guess
    cRZAutoRefCount<cIWalkSegment> mSegment;      // guess
    cRZAutoRefCount<cIWalkSegment> mPath08;       // guess
    char mUnknown1b0[0x8];                        // guess
    cRZAutoRefCount<cIWalkSegment> mPath14;       // guess
    cRZAutoRefCount<cIWalkSegment> mPath18;       // guess
    cRZAutoRefCount<cIWalkSegment> mRequest;       // guess
    int mUnknown1c4;                              // guess
    int mSegmentType;                             // guess
    int mEventId;                                 // guess
    float mUnknown1d0;                            // guess
    float mUnknown1d4;                            // guess
    int mUnknown1d8;                              // guess
    float mStartFacing;                           // guess
    float mFacing08;                              // guess
    float mFacing14;                              // guess
    float mFacing18;                              // guess
    float mCurrentFacing;                         // guess
    int mUnknown1f0;                              // guess
    char mUnknown1f4[0x54];                       // guess
    int mTime;                                    // guess
    char mUnknown24c[0x44];                       // guess
    cRZAutoRefCount<cIWalkSegment> mUnknown290;     // guess
};

float cLocomotable::TurnNotches(float facing, const cVector3& offset, int* notches) {
    *notches = 0;
    float length = sqrtf(offset.x * offset.x + offset.y * offset.y + offset.z * offset.z);
    if (length > 0.0f) {
        float angle = (float)atan2(-offset.x, offset.y) - facing;
        while (angle > 3.14159274f)
            angle -= 6.28318548f;
        while (angle < -3.14159274f)
            angle += 6.28318548f;
        while (angle < -0.698131680f) {
            --*notches;
            angle += 0.785398185f;
        }
        while (angle > 0.698131680f) {
            ++*notches;
            angle -= 0.785398185f;
        }
    }
    return length;
}

void cLocomotable::TakeSegmentFrom08(int type) {
    mSegmentType = type;
    mStartFacing = mFacing08;
    mCurrentFacing = mFacing08;
    mTime = 0;
    mUnknown1d0 = -1.0f;
    mUnknown1d4 = -1.0f;
    mUnknown1d8 = 0;
    mEventId = 0x80000100;
    mUnknown1f0 = 0;
    mRequest = 0;
    cRZAutoRefCount<cIWalkSegment>& from = mPath08;
    cRZAutoRefCount<cIWalkSegment>& to = mSegment;
    if (&from != &to)
        to = from.mPtr;
    from = 0;
    mSegment->Start();
    RefreshSegment();
}

void cLocomotable::TakeSegmentFrom14(int type) {
    mSegmentType = type;
    mStartFacing = mFacing08;
    mCurrentFacing = mFacing08;
    mFacing08 = mFacing14;
    mTime = 0;
    mUnknown1d0 = -1.0f;
    mUnknown1d4 = -1.0f;
    mUnknown1d8 = 0;
    mEventId = 0x80000100;
    mUnknown1f0 = 0;
    mRequest = 0;
    cRZAutoRefCount<cIWalkSegment>& from = mPath14;
    cRZAutoRefCount<cIWalkSegment>& to = mSegment;
    if (&from != &to)
        to = from.mPtr;
    from = 0;
    mSegment->Start();
    RefreshSegment();
}

void cLocomotable::TakeSegmentFrom18(int type) {
    mSegmentType = type;
    mStartFacing = mFacing14;
    mFacing08 = mFacing18;
    mCurrentFacing = mStartFacing;
    mTime = 0;
    mUnknown1d0 = -1.0f;
    mUnknown1d4 = -1.0f;
    mUnknown1d8 = 0;
    mEventId = 0x80000100;
    mUnknown1f0 = 0;
    mRequest = 0;
    cRZAutoRefCount<cIWalkSegment>& from = mPath18;
    cRZAutoRefCount<cIWalkSegment>& to = mSegment;
    if (&from != &to)
        to = from.mPtr;
    from = 0;
    mSegment->Start();
    mUnknown290 = 0;
}

}  // namespace nTSSG
