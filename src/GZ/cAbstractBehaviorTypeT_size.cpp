// Slots 5 and 6 of the listener template for these classes are built for size (compare with a
// pointer in memory, inc and and instead of mov), unlike the copies in cAbstractBehaviorTypeT.cpp.
#include "cAbstractBehaviorTypeTImpl.h"

// guess: the numbered methods below are placeholders. Their counts come from the game's virtual tables.
class cITSAudioSoundManager : public nGZEvent::cIAbstractBehaviorType {
public:
    virtual void TSAudioSoundManager15();
    virtual void TSAudioSoundManager16();
    virtual void TSAudioSoundManager17();
    virtual void TSAudioSoundManager18();
    virtual void TSAudioSoundManager19();
    virtual void TSAudioSoundManager20();
    virtual void TSAudioSoundManager21();
    virtual void TSAudioSoundManager22();
    virtual void TSAudioSoundManager23();
    virtual void TSAudioSoundManager24();
    virtual void TSAudioSoundManager25();
    virtual void TSAudioSoundManager26();
    virtual void TSAudioSoundManager27();
    virtual void TSAudioSoundManager28();
    virtual void TSAudioSoundManager29();
    virtual void TSAudioSoundManager30();
    virtual void TSAudioSoundManager31();
    virtual void TSAudioSoundManager32();
    virtual void TSAudioSoundManager33();
    virtual void TSAudioSoundManager34();
    virtual void TSAudioSoundManager35();
    virtual void TSAudioSoundManager36();
    virtual void TSAudioSoundManager37();
    virtual void TSAudioSoundManager38();
    virtual void TSAudioSoundManager39();
    virtual void TSAudioSoundManager40();
    virtual void TSAudioSoundManager41();
    virtual void TSAudioSoundManager42();
    virtual void TSAudioSoundManager43();
    virtual void TSAudioSoundManager44();
    virtual void TSAudioSoundManager45();
    virtual void TSAudioSoundManager46();
    virtual void TSAudioSoundManager47();
    virtual void TSAudioSoundManager48();
    virtual void TSAudioSoundManager49();
    virtual void TSAudioSoundManager50();
    virtual void TSAudioSoundManager51();
    virtual void TSAudioSoundManager52();
    virtual void TSAudioSoundManager53();
    virtual void TSAudioSoundManager54();
    virtual void TSAudioSoundManager55();
    virtual void TSAudioSoundManager56();
    virtual void TSAudioSoundManager57();
    virtual void TSAudioSoundManager58();
    virtual void TSAudioSoundManager59();
    virtual void TSAudioSoundManager60();
    virtual void TSAudioSoundManager61();
    virtual void TSAudioSoundManager62();
    virtual void TSAudioSoundManager63();
    virtual void TSAudioSoundManager64();
    virtual void TSAudioSoundManager65();
    virtual void TSAudioSoundManager66();
    virtual void TSAudioSoundManager67();
    virtual void TSAudioSoundManager68();
    virtual void TSAudioSoundManager69();
    virtual void TSAudioSoundManager70();
    virtual void TSAudioSoundManager71();
    virtual void TSAudioSoundManager72();
    virtual void TSAudioSoundManager73();
    virtual void TSAudioSoundManager74();
    virtual void TSAudioSoundManager75();
    virtual void TSAudioSoundManager76();
    virtual void TSAudioSoundManager77();
    virtual void TSAudioSoundManager78();
    virtual void TSAudioSoundManager79();
    virtual void TSAudioSoundManager80();
    virtual void TSAudioSoundManager81();
    virtual void TSAudioSoundManager82();
};
class cITSWinSceneGraph : public nGZEvent::cIAbstractBehaviorType {
public:
    virtual void TSWinSceneGraph15();
    virtual void TSWinSceneGraph16();
    virtual void TSWinSceneGraph17();
    virtual void TSWinSceneGraph18();
    virtual void TSWinSceneGraph19();
    virtual void TSWinSceneGraph20();
    virtual void TSWinSceneGraph21();
    virtual void TSWinSceneGraph22();
    virtual void TSWinSceneGraph23();
    virtual void TSWinSceneGraph24();
    virtual void TSWinSceneGraph25();
    virtual void TSWinSceneGraph26();
    virtual void TSWinSceneGraph27();
    virtual void TSWinSceneGraph28();
    virtual void TSWinSceneGraph29();
    virtual void TSWinSceneGraph30();
    virtual void TSWinSceneGraph31();
    virtual void TSWinSceneGraph32();
    virtual void TSWinSceneGraph33();
    virtual void TSWinSceneGraph34();
    virtual void TSWinSceneGraph35();
    virtual void TSWinSceneGraph36();
    virtual void TSWinSceneGraph37();
    virtual void TSWinSceneGraph38();
    virtual void TSWinSceneGraph39();
    virtual void TSWinSceneGraph40();
    virtual void TSWinSceneGraph41();
    virtual void TSWinSceneGraph42();
    virtual void TSWinSceneGraph43();
    virtual void TSWinSceneGraph44();
    virtual void TSWinSceneGraph45();
    virtual void TSWinSceneGraph46();
    virtual void TSWinSceneGraph47();
    virtual void TSWinSceneGraph48();
    virtual void TSWinSceneGraph49();
};
class cITSScreenGrabber : public nGZEvent::cIAbstractBehaviorType {
public:
    virtual void TSScreenGrabber15();
};
class cITSMainToolbarEventSink : public nGZEvent::cIAbstractBehaviorType {
public:
    virtual void TSMainToolbarEventSink15();
};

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

template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZEvent::cIAbstractBehaviorType, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<cITSAudioSoundManager, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<cITSWinSceneGraph, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<cITSScreenGrabber, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<cITSMainToolbarEventSink, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZEvent::cIAbstractBehaviorType, nGZEvent::cRefSingleThreaded>::AddRef();
template void nGZEvent::cAbstractBehaviorTypeT<cITSAudioSoundManager, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<cITSWinSceneGraph, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<cITSScreenGrabber, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<cITSMainToolbarEventSink, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
