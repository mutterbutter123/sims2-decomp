// Slots 5 and 6 of the listener template for these classes are built for size (compare with a
// pointer in memory, inc and and instead of mov), unlike the copies in cAbstractBehaviorTypeT.cpp.
#include "cAbstractBehaviorTypeTImpl.h"

class cITSAudioSoundManager : public nGZEvent::cIAbstractBehaviorType {};
class cITSWinSceneGraph : public nGZEvent::cIAbstractBehaviorType {};
class cITSScreenGrabber : public nGZEvent::cIAbstractBehaviorType {};
class cITSMainToolbarEventSink : public nGZEvent::cIAbstractBehaviorType {};

template void nGZEvent::cAbstractBehaviorTypeT<cITSAudioSoundManager, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<cITSAudioSoundManager, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<cITSWinSceneGraph, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<cITSWinSceneGraph, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<cITSScreenGrabber, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<cITSScreenGrabber, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<cITSMainToolbarEventSink, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<cITSMainToolbarEventSink, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);

template uint32 nGZEvent::cAbstractBehaviorTypeT<cITSAudioSoundManager, nGZEvent::cRefSingleThreaded>::NumAttributes();
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<cITSAudioSoundManager, nGZEvent::cRefSingleThreaded>::AttributeIDs();
template uint32 nGZEvent::cAbstractBehaviorTypeT<cITSWinSceneGraph, nGZEvent::cRefSingleThreaded>::NumAttributes();
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<cITSWinSceneGraph, nGZEvent::cRefSingleThreaded>::AttributeIDs();
template uint32 nGZEvent::cAbstractBehaviorTypeT<cITSScreenGrabber, nGZEvent::cRefSingleThreaded>::NumAttributes();
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<cITSScreenGrabber, nGZEvent::cRefSingleThreaded>::AttributeIDs();
template uint32 nGZEvent::cAbstractBehaviorTypeT<cITSMainToolbarEventSink, nGZEvent::cRefSingleThreaded>::NumAttributes();
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<cITSMainToolbarEventSink, nGZEvent::cRefSingleThreaded>::AttributeIDs();
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<cITSAudioSoundManager, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<cITSWinSceneGraph, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<cITSScreenGrabber, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<cITSMainToolbarEventSink, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
