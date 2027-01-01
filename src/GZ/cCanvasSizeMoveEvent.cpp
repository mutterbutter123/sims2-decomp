#include <new>

#include "cAbstractBehaviorTypeT.h"

namespace nGZEvent {

template <class T>
class cEventBodyBase : public cIEventHeader {  // guess
public:
    virtual void Body01();  // guess
    virtual void Body02();  // guess
    virtual void Body03();  // guess
    virtual void Body04();  // guess
    virtual void Body05();  // guess
    virtual void CloneInto(T* dest);  // guess
};

}

namespace nGZGraphic4 {

class cCanvasSizeMoveEvent
    : public nGZEvent::cEventBodyBase<cCanvasSizeMoveEvent> {
public:
    // Not matching yet
    virtual ~cCanvasSizeMoveEvent() {}  // guess
    virtual void CloneInto(cCanvasSizeMoveEvent* dest);

    uint32 mData[5];  // guess
};

void cCanvasSizeMoveEvent::CloneInto(cCanvasSizeMoveEvent* dest) {
    new (dest) cCanvasSizeMoveEvent(*this);
}

}
