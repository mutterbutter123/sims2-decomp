// Destructors of the neighborhood's roof classes. Class names are from RTTI.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    int mUnknown04;
};

namespace nTSWorld {

class cBaseRoofType : public cRZUnknown {};

class cBaseDiagonalRoof : public cBaseRoofType {};

class cConicalRoofType : public cBaseRoofType { public: virtual ~cConicalRoofType(); };
class cDiagonalGableRoofType : public cBaseDiagonalRoof { public: virtual ~cDiagonalGableRoofType(); };
class cDiagonalHalfGableRoofType : public cBaseDiagonalRoof { public: virtual ~cDiagonalHalfGableRoofType(); };
class cDiagonalHalfHippedRoofType : public cBaseDiagonalRoof { public: virtual ~cDiagonalHalfHippedRoofType(); };
class cDiagonalHippedRoofType : public cBaseDiagonalRoof { public: virtual ~cDiagonalHippedRoofType(); };
class cDiagonalTallGableRoofType : public cBaseDiagonalRoof { public: virtual ~cDiagonalTallGableRoofType(); };
class cDomeRoofType : public cBaseRoofType { public: virtual ~cDomeRoofType(); };
class cGableRoofType : public cBaseRoofType { public: virtual ~cGableRoofType(); };
class cHalfGableRoofType : public cBaseRoofType { public: virtual ~cHalfGableRoofType(); };
class cHalfHippedRoofType : public cBaseRoofType { public: virtual ~cHalfHippedRoofType(); };
class cHippedRoofType : public cBaseRoofType { public: virtual ~cHippedRoofType(); };
class cMansardRoofType : public cBaseRoofType { public: virtual ~cMansardRoofType(); };
class cOctogonalRoofType : public cBaseRoofType { public: virtual ~cOctogonalRoofType(); };
class cTallGableRoofType : public cBaseRoofType { public: virtual ~cTallGableRoofType(); };
class tRoofObject {  // guess: only the vtable pointer is known
public:
    virtual void RoofObject00();  // guess
};

}  // namespace nTSWorld

namespace nTSSG {

class cIRoofPiece {  // guess: name
public:
    virtual void RoofPiece00();  // guess
};

class cIRoofResource : public cIRoofPiece, public virtual cIGZUnknown {};  // guess

class cBaseSGRoof : public cRZUnknown {
public:
    virtual void Roof04();   // guess
    virtual void Roof05();   // guess
    virtual void Roof06();   // guess
    virtual void Roof07();   // guess
    virtual void Shutdown();  // guess (slot 8)

    cRZAutoRefCount<cIRoofResource> mResource;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown0c;    // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown10;    // guess
};

class cBaseSGRoofSnow : public cBaseSGRoof {};

class cConicalRoof : public cBaseSGRoof, public nTSWorld::cConicalRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cConicalRoof();
};
cConicalRoof::~cConicalRoof() { Shutdown(); }

class cConicalRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cConicalRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cConicalRoofSnow();
};
cConicalRoofSnow::~cConicalRoofSnow() { Shutdown(); }

class cDiagonalGableRoof : public cBaseSGRoof, public nTSWorld::cDiagonalGableRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cDiagonalGableRoof();
};
cDiagonalGableRoof::~cDiagonalGableRoof() { Shutdown(); }

class cDiagonalGableRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cDiagonalGableRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cDiagonalGableRoofSnow();
};
cDiagonalGableRoofSnow::~cDiagonalGableRoofSnow() { Shutdown(); }

class cDiagonalHalfGableRoof : public cBaseSGRoof, public nTSWorld::cDiagonalHalfGableRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cDiagonalHalfGableRoof();
};
cDiagonalHalfGableRoof::~cDiagonalHalfGableRoof() { Shutdown(); }

class cDiagonalHalfGableRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cDiagonalHalfGableRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cDiagonalHalfGableRoofSnow();
};
cDiagonalHalfGableRoofSnow::~cDiagonalHalfGableRoofSnow() { Shutdown(); }

class cDiagonalHalfHippedRoof : public cBaseSGRoof, public nTSWorld::cDiagonalHalfHippedRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cDiagonalHalfHippedRoof();
};
cDiagonalHalfHippedRoof::~cDiagonalHalfHippedRoof() { Shutdown(); }

class cDiagonalHalfHippedRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cDiagonalHalfHippedRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cDiagonalHalfHippedRoofSnow();
};
cDiagonalHalfHippedRoofSnow::~cDiagonalHalfHippedRoofSnow() { Shutdown(); }

class cDiagonalHippedRoof : public cBaseSGRoof, public nTSWorld::cDiagonalHippedRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cDiagonalHippedRoof();
};
cDiagonalHippedRoof::~cDiagonalHippedRoof() { Shutdown(); }

class cDiagonalHippedRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cDiagonalHippedRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cDiagonalHippedRoofSnow();
};
cDiagonalHippedRoofSnow::~cDiagonalHippedRoofSnow() { Shutdown(); }

class cDiagonalTallGableRoof : public cBaseSGRoof, public nTSWorld::cDiagonalTallGableRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cDiagonalTallGableRoof();
};
cDiagonalTallGableRoof::~cDiagonalTallGableRoof() { Shutdown(); }

class cDiagonalTallGableRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cDiagonalTallGableRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cDiagonalTallGableRoofSnow();
};
cDiagonalTallGableRoofSnow::~cDiagonalTallGableRoofSnow() { Shutdown(); }

class cDomeRoof : public cBaseSGRoof, public nTSWorld::cDomeRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cDomeRoof();
};
cDomeRoof::~cDomeRoof() { Shutdown(); }

class cDomeRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cDomeRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cDomeRoofSnow();
};
cDomeRoofSnow::~cDomeRoofSnow() { Shutdown(); }

class cGableRoof : public cBaseSGRoof, public nTSWorld::cGableRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cGableRoof();
};
cGableRoof::~cGableRoof() { Shutdown(); }

class cGableRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cGableRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cGableRoofSnow();
};
cGableRoofSnow::~cGableRoofSnow() { Shutdown(); }

class cHalfGableRoof : public cBaseSGRoof, public nTSWorld::cHalfGableRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cHalfGableRoof();
};
cHalfGableRoof::~cHalfGableRoof() { Shutdown(); }

class cHalfGableRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cHalfGableRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cHalfGableRoofSnow();
};
cHalfGableRoofSnow::~cHalfGableRoofSnow() { Shutdown(); }

class cHalfHippedRoof : public cBaseSGRoof, public nTSWorld::cHalfHippedRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cHalfHippedRoof();
};
cHalfHippedRoof::~cHalfHippedRoof() { Shutdown(); }

class cHalfHippedRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cHalfHippedRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cHalfHippedRoofSnow();
};
cHalfHippedRoofSnow::~cHalfHippedRoofSnow() { Shutdown(); }

class cHippedRoof : public cBaseSGRoof, public nTSWorld::cHippedRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cHippedRoof();
};
cHippedRoof::~cHippedRoof() { Shutdown(); }

class cHippedRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cHippedRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cHippedRoofSnow();
};
cHippedRoofSnow::~cHippedRoofSnow() { Shutdown(); }

class cMansardRoof : public cBaseSGRoof, public nTSWorld::cMansardRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cMansardRoof();
};
cMansardRoof::~cMansardRoof() { Shutdown(); }

class cMansardRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cMansardRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cMansardRoofSnow();
};
cMansardRoofSnow::~cMansardRoofSnow() { Shutdown(); }

class cOctogonalRoof : public cBaseSGRoof, public nTSWorld::cOctogonalRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cOctogonalRoof();
};
cOctogonalRoof::~cOctogonalRoof() { Shutdown(); }

class cOctogonalRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cOctogonalRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cOctogonalRoofSnow();
};
cOctogonalRoofSnow::~cOctogonalRoofSnow() { Shutdown(); }

class cTallGableRoof : public cBaseSGRoof, public nTSWorld::cTallGableRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cTallGableRoof();
};
cTallGableRoof::~cTallGableRoof() { Shutdown(); }

class cTallGableRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cTallGableRoofType, public nTSWorld::tRoofObject {
public:
    virtual ~cTallGableRoofSnow();
};
cTallGableRoofSnow::~cTallGableRoofSnow() { Shutdown(); }

}  // namespace nTSSG
