#include "cRZAutoRefCount.h"
#include "cTSConfigTargets.h"

// guess: names and layouts here are inferred from behaviour.

namespace nGZSceneGraph {

class cIVisibilityQueryFilter : public cIGZUnknown {  // guess
public:
    virtual bool Accept(void* node, void* unused) = 0;  // guess
};

}  // namespace nGZSceneGraph

class cISceneObject {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);  // guess
};

struct cViewerMask {  // guess
    uint32 mMask;
    uint32 mUnknown;
};

class cIViewerSource : public cIGZUnknown {  // guess
public:
    virtual void Source03(); virtual void Source04(); virtual void Source05(); virtual void Source06();
    virtual void Source07(); virtual void Source08(); virtual void Source09(); virtual void Source10();
    virtual void Source11(); virtual void Source12(); virtual void Source13(); virtual void Source14();
    virtual void Source15(); virtual void Source16(); virtual void Source17(); virtual void Source18();
    virtual void Source19(); virtual void Source20(); virtual void Source21(); virtual void Source22();
    virtual void Source23(); virtual void Source24(); virtual void Source25(); virtual void Source26();
    virtual void Source27(); virtual void Source28(); virtual void Source29(); virtual void Source30();
    virtual void Source31(); virtual void Source32(); virtual void Source33(); virtual void Source34();
    virtual void Source35(); virtual void Source36(); virtual void Source37(); virtual void Source38();
    virtual void Source39(); virtual void Source40(); virtual void Source41(); virtual void Source42();
    virtual void Source43(); virtual void Source44(); virtual void Source45(); virtual void Source46();
    virtual void Source47(); virtual void Source48(); virtual void Source49(); virtual void Source50();
    virtual void Source51(); virtual void Source52(); virtual void Source53(); virtual void Source54();
    virtual void Source55(); virtual void Source56(); virtual void Source57(); virtual void Source58();
    virtual void Source59(); virtual void Source60(); virtual void Source61(); virtual void Source62();
    virtual void Source63(); virtual void Source64(); virtual void Source65(); virtual void Source66();
    virtual void Source67(); virtual void Source68(); virtual void Source69(); virtual void Source70();
    virtual void Source71(); virtual void Source72(); virtual void Source73(); virtual void Source74();
    virtual void Source75(); virtual void Source76(); virtual void Source77(); virtual void Source78();
    virtual void Source79(); virtual void Source80(); virtual void Source81(); virtual void Source82();
    virtual void Source83(); virtual void Source84(); virtual void Source85();
    virtual cViewerMask GetViewerMask();  // guess
};

namespace nTSSG {

class cIgnoreRenderGroupsVisibilityQueryFilter : public cRZUnknown, public nGZSceneGraph::cIVisibilityQueryFilter {
public:
    cIgnoreRenderGroupsVisibilityQueryFilter();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Accept(void* node, void* unused);
    virtual ~cIgnoreRenderGroupsVisibilityQueryFilter();

    uint32 mViewerMask;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
// Not matching yet
cIgnoreRenderGroupsVisibilityQueryFilter::cIgnoreRenderGroupsVisibilityQueryFilter() {}

// Not matching yet
cIgnoreRenderGroupsVisibilityQueryFilter::~cIgnoreRenderGroupsVisibilityQueryFilter() {}

bool cIgnoreRenderGroupsVisibilityQueryFilter::QueryInterface(uint32 id, void** out) {
    if (id == 0x8a67504e) {
        *out = static_cast<nGZSceneGraph::cIVisibilityQueryFilter*>(this);
        AddRef();
    }
    return cRZUnknown::QueryInterface(id, out);
}

bool cIgnoreRenderGroupsVisibilityQueryFilter::Accept(void* node, void* unused) {
    cISceneObject* object = static_cast<cISceneObject*>(node);
    cRZAutoRefCount<cIViewerSource> source;
    if (object->QueryInterface(0x1c585e30, reinterpret_cast<void**>(source.AsPPObj()))) {
        cViewerMask mask = source->GetViewerMask();
        return (mViewerMask & mask.mMask) == 0;
    }
    return true;
}

}  // namespace nTSSG
