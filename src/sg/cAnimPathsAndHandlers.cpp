// Constructors of paths, path strategies and choreography handlers. None of them sets members of its own.
#include "cSceneClassBases.h"

namespace nGZSceneDBAnim {

class cIPathStrategy : public virtual cIGZUnknown {
public:
    virtual void PathStrategyMethod();  // guess: it has methods of its own
};

class cIPathStrategyLinear : public virtual cIPathStrategy {};

class cPathStrategy : public virtual cIPathStrategy {
public:
    cPathStrategy();
    virtual ~cPathStrategy();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void PathStrategyMethod();

    char mUnknown[0x4];  // guess: only the size is known
};

class cPathStrategyLinear : public virtual cIPathStrategyLinear, public cPathStrategy {
public:
    cPathStrategyLinear();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cPathStrategyLinear();
};

class cIPathStrategyInPlace : public virtual cIPathStrategy {};

class cPathStrategyInPlace : public virtual cIPathStrategyInPlace, public cPathStrategy {
public:
    cPathStrategyInPlace();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cPathStrategyInPlace();
};

cPathStrategyLinear::cPathStrategyLinear() {}

cPathStrategyInPlace::cPathStrategyInPlace() {}

cPathDataLinear::cPathDataLinear() {}

cPathDataCubic::cPathDataCubic() {}

cChoreoHandlerAnim::cChoreoHandlerAnim() {}

cChoreoHandlerEvent::cChoreoHandlerEvent() {}

cChoreoHandlerIK::cChoreoHandlerIK() {}

}  // namespace nGZSceneDBAnim

namespace nGZSceneDBAnim {

bool cPathStrategyLinear::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x3c1e3416)
        return cPathStrategy::QueryInterface(id, out);
    *out = static_cast<cIPathStrategyLinear*>(this);
    AddRef();
    return true;
}

bool cPathStrategyInPlace::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x3d110371)
        return cPathStrategy::QueryInterface(id, out);
    *out = static_cast<cIPathStrategyInPlace*>(this);
    AddRef();
    return true;
}

bool cPathDataLinear::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x1c38b79b)
        return cPathData::QueryInterface(id, out);
    *out = static_cast<cIPathDataLinear*>(this);
    AddRef();
    return true;
}

bool cChoreoHandlerAnim::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0xa9de6c97)
        return cChoreoHandler::QueryInterface(id, out);
    *out = static_cast<cIChoreoHandlerAnim*>(this);
    AddRef();
    return true;
}

bool cChoreoHandlerIK::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x48ece762)
        return cChoreoHandler::QueryInterface(id, out);
    *out = static_cast<cIChoreoHandlerIK*>(this);
    AddRef();
    return true;
}

bool cChoreoHandlerEvent::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0xc8ebf854)
        return cChoreoHandler::QueryInterface(id, out);
    *out = static_cast<cIChoreoHandlerEvent*>(this);
    AddRef();
    return true;
}

}  // namespace nGZSceneDBAnim

namespace nGZSceneDBAnim {

}  // namespace nGZSceneDBAnim

namespace nGZSceneDBAnim {

cPathDataCubic::~cPathDataCubic() {}

}  // namespace nGZSceneDBAnim
