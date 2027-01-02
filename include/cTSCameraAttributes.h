// The attributes that all camera controllers publish.
#pragma once

#include "cAbstractBehaviorTypeTEntries.h"

class cTSCameraGenericController;

extern const nGZEvent::cAttributeInfo kCameraZoomIn;  // guess
extern const nGZEvent::cAttributeInfo kCameraZoomOut;  // guess
extern const nGZEvent::cAttributeInfo kCameraRotateLeft;  // guess
extern const nGZEvent::cAttributeInfo kCameraRotateRight;  // guess
extern const nGZEvent::cAttributeInfo kCameraMoveTo;  // guess
extern const nGZEvent::cAttributeInfo kCameraMoveToImmediateAndStopMotion;  // guess
extern const nGZEvent::cAttributeInfo kCameraMoveToRelative;  // guess
extern const nGZEvent::cAttributeInfo kCameraOrient;  // guess
extern const nGZEvent::cAttributeInfo kCameraOrientRelative;  // guess
extern const nGZEvent::cAttributeInfo kCameraStartHeadingRelative;  // guess
extern const nGZEvent::cAttributeInfo kCameraContHeadingRelative;  // guess
extern const nGZEvent::cAttributeInfo kCameraViewerUpdated;  // guess

struct cCameraAttributes : public nGZSceneGraph::cEventAttributes {  // guess
    cCameraAttributes();

    nGZSceneGraph::cAttributeEntry<cTSCameraGenericController, 0x9b65fb1f, kCameraZoomIn> mZoomIn;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraGenericController, 0x7b65fb6b, kCameraZoomOut> mZoomOut;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraGenericController, 0xfcf566cd, kCameraRotateLeft> mRotateLeft;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraGenericController, 0xbcf566d5, kCameraRotateRight> mRotateRight;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraGenericController, 0xbb661105, kCameraMoveTo> mMoveTo;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraGenericController, 0xbb661106, kCameraMoveToImmediateAndStopMotion> mMoveToImmediateAndStopMotion;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraGenericController, 0x9b66110a, kCameraMoveToRelative> mMoveToRelative;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraGenericController, 0xccb772e6, kCameraOrient> mOrient;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraGenericController, 0x2c851df7, kCameraOrientRelative> mOrientRelative;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraGenericController, 0x8c8ea211, kCameraStartHeadingRelative> mStartHeadingRelative;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraGenericController, 0x6c8fffa9, kCameraContHeadingRelative> mContHeadingRelative;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraGenericController, 0xeb0ec49a, kCameraViewerUpdated> mViewerUpdated;  // guess
};
