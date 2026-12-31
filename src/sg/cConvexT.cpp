// QueryInterface of the convex shape template.
#include "IGZUnknown.h"

namespace nGZCompGeom {

class cIOrientedCuboidShape : public cIGZUnknown {
public:
    enum { kIID = 0x7ce6d2e1 };  // guess
};

class cITranslatedCuboidShape : public cIGZUnknown {
public:
    enum { kIID = 0x3ce553fa };  // guess
};

class cITranslatedSphereShape : public cIGZUnknown {
public:
    enum { kIID = 0x7ce57a3c };  // guess
};

class cIOrientedConeShape : public cIGZUnknown {
public:
    enum { kIID = 0x7d18b3eb };  // guess
};

class cITranslatedConeShape : public cIGZUnknown {
public:
    enum { kIID = 0xbd18b3f9 };  // guess
};

template <class I>
class cConvexT : public I {
public:
    virtual bool QueryInterface(uint32 id, void** out);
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

template bool cConvexT<cIOrientedCuboidShape>::QueryInterface(uint32, void**);
template bool cConvexT<cITranslatedCuboidShape>::QueryInterface(uint32, void**);
template bool cConvexT<cITranslatedSphereShape>::QueryInterface(uint32, void**);
template bool cConvexT<cIOrientedConeShape>::QueryInterface(uint32, void**);
template bool cConvexT<cITranslatedConeShape>::QueryInterface(uint32, void**);

}  // namespace nGZCompGeom
