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
