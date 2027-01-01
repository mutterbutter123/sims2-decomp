// The neighborhood's roof classes. Class names are from RTTI.
// guess: member and method names come from the code.
#pragma once

#include "cRoofTypes.h"
#include "cRZAutoRefCountAssign.h"

struct cRoofInfo;

namespace nTSSG {

class cIRoofPiece {  // guess: name
public:
    virtual void RoofPiece00();  // guess
};

class cIRoofResource : public cIRoofPiece, public virtual cIGZUnknown {};  // guess

class cBaseSGRoof : public cRZUnknown {
public:
    cBaseSGRoof();
    virtual void Roof04();   // guess
    virtual void Roof05();   // guess
    virtual void Roof06();   // guess
    virtual void Roof07();   // guess
    virtual void Shutdown();  // guess (slot 8)
    virtual void Roof09(); virtual void Roof10(); virtual void Roof11(); virtual void Roof12();  // guess
    virtual void Roof13(); virtual void Roof14();  // guess
    virtual unsigned char Roof15(uint32 i, uint32 j);  // guess
    virtual float Roof16(float x, float y);  // guess
    virtual void Roof17();               // guess
    virtual const cRoofInfo* GetInfo();  // guess (slot 18)
    virtual void Roof19(); virtual void Roof20();  // guess
    virtual void BindMesh();             // guess (slot 21)

    cRZAutoRefCount<cIRoofResource> mResource;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown0c;    // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown10;    // guess
};

class cBaseSGRoofSnow : public cBaseSGRoof {
public:
    cBaseSGRoofSnow();
};

class cConicalRoof : public cBaseSGRoof, public nTSWorld::cConicalRoofType {
public:
    virtual ~cConicalRoof();
};

class cConicalRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cConicalRoofType {
public:
    virtual ~cConicalRoofSnow();
};

class cDiagonalGableRoof : public cBaseSGRoof, public nTSWorld::cDiagonalGableRoofType {
public:
    cDiagonalGableRoof(uint32 id, float* corner0, float* corner1, bool hasEaves, int type);
    virtual ~cDiagonalGableRoof();
    virtual float Roof16(float x, float y);  // guess
};

class cDiagonalGableRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cDiagonalGableRoofType {
public:
    cDiagonalGableRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves, int type);
    virtual ~cDiagonalGableRoofSnow();
};

class cDiagonalHalfGableRoof : public cBaseSGRoof, public nTSWorld::cDiagonalHalfGableRoofType {
public:
    cDiagonalHalfGableRoof(uint32 id, float* corner0, float* corner1, bool hasEaves, int type);
    virtual ~cDiagonalHalfGableRoof();
    virtual float Roof16(float x, float y);  // guess
};

class cDiagonalHalfGableRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cDiagonalHalfGableRoofType {
public:
    cDiagonalHalfGableRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves, int type);
    virtual ~cDiagonalHalfGableRoofSnow();
};

class cDiagonalHalfHippedRoof : public cBaseSGRoof, public nTSWorld::cDiagonalHalfHippedRoofType {
public:
    cDiagonalHalfHippedRoof(uint32 id, float* corner0, float* corner1, bool hasEaves);
    virtual ~cDiagonalHalfHippedRoof();
    virtual unsigned char Roof15(uint32 i, uint32 j);  // guess
    virtual float Roof16(float x, float y);  // guess
};

class cDiagonalHalfHippedRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cDiagonalHalfHippedRoofType {
public:
    cDiagonalHalfHippedRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves);
    virtual ~cDiagonalHalfHippedRoofSnow();
};

class cDiagonalHippedRoof : public cBaseSGRoof, public nTSWorld::cDiagonalHippedRoofType {
public:
    cDiagonalHippedRoof(uint32 id, float* corner0, float* corner1, bool hasEaves, int type);
    virtual ~cDiagonalHippedRoof();
    virtual unsigned char Roof15(uint32 i, uint32 j);  // guess
    virtual float Roof16(float x, float y);  // guess
};

class cDiagonalHippedRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cDiagonalHippedRoofType {
public:
    cDiagonalHippedRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves, int type);
    virtual ~cDiagonalHippedRoofSnow();
};

class cDiagonalTallGableRoof : public cBaseSGRoof, public nTSWorld::cDiagonalTallGableRoofType {
public:
    cDiagonalTallGableRoof(uint32 id, float* corner0, float* corner1, bool hasEaves);
    virtual ~cDiagonalTallGableRoof();
    virtual float Roof16(float x, float y);  // guess
};

class cDiagonalTallGableRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cDiagonalTallGableRoofType {
public:
    cDiagonalTallGableRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves);
    virtual ~cDiagonalTallGableRoofSnow();
};

class cDomeRoof : public cBaseSGRoof, public nTSWorld::cDomeRoofType {
public:
    virtual ~cDomeRoof();
};

class cDomeRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cDomeRoofType {
public:
    virtual ~cDomeRoofSnow();
};

class cGableRoof : public cBaseSGRoof, public nTSWorld::cGableRoofType {
public:
    cGableRoof(uint32 id, float* corner0, float* corner1, bool hasEaves, int type);
    virtual ~cGableRoof();
    virtual float Roof16(float x, float y);  // guess
};

class cGableRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cGableRoofType {
public:
    cGableRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves, int type);
    virtual ~cGableRoofSnow();
};

class cHalfGableRoof : public cBaseSGRoof, public nTSWorld::cHalfGableRoofType {
public:
    cHalfGableRoof(uint32 id, float* corner0, float* corner1, bool hasEaves, int type);
    virtual ~cHalfGableRoof();
    virtual float Roof16(float x, float y);  // guess
};

class cHalfGableRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cHalfGableRoofType {
public:
    cHalfGableRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves, int type);
    virtual ~cHalfGableRoofSnow();
};

class cHalfHippedRoof : public cBaseSGRoof, public nTSWorld::cHalfHippedRoofType {
public:
    cHalfHippedRoof(uint32 id, float* corner0, float* corner1, bool hasEaves);
    virtual ~cHalfHippedRoof();
    virtual unsigned char Roof15(uint32 i, uint32 j);  // guess
    virtual float Roof16(float x, float y);  // guess
};

class cHalfHippedRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cHalfHippedRoofType {
public:
    cHalfHippedRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves);
    virtual ~cHalfHippedRoofSnow();
};

class cHippedRoof : public cBaseSGRoof, public nTSWorld::cHippedRoofType {
public:
    cHippedRoof(uint32 id, float* corner0, float* corner1, bool hasEaves, int type);
    virtual ~cHippedRoof();
    virtual unsigned char Roof15(uint32 i, uint32 j);  // guess
    virtual float Roof16(float x, float y);  // guess
};

class cHippedRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cHippedRoofType {
public:
    cHippedRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves, int type);
    virtual ~cHippedRoofSnow();
};

class cMansardRoof : public cBaseSGRoof, public nTSWorld::cMansardRoofType {
public:
    virtual ~cMansardRoof();
    virtual unsigned char Roof15(uint32 i, uint32 j);  // guess
    virtual float Roof16(float x, float y);  // guess
};

class cMansardRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cMansardRoofType {
public:
    cMansardRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves);
    virtual ~cMansardRoofSnow();
};

class cOctogonalRoof : public cBaseSGRoof, public nTSWorld::cOctogonalRoofType {
public:
    virtual ~cOctogonalRoof();
};

class cOctogonalRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cOctogonalRoofType {
public:
    virtual ~cOctogonalRoofSnow();
};

class cTallGableRoof : public cBaseSGRoof, public nTSWorld::cTallGableRoofType {
public:
    cTallGableRoof(uint32 id, float* corner0, float* corner1, bool hasEaves);
    virtual ~cTallGableRoof();
    virtual float Roof16(float x, float y);  // guess
};

class cTallGableRoofSnow : public cBaseSGRoofSnow, public nTSWorld::cTallGableRoofType {
public:
    cTallGableRoofSnow(uint32 id, float* corner0, float* corner1, bool hasEaves);
    virtual ~cTallGableRoofSnow();
};

class cPagodaGableRoof : public cGableRoof {
public:
    virtual ~cPagodaGableRoof();
};

class cPagodaGableRoofSnow : public cGableRoofSnow {
public:
    virtual ~cPagodaGableRoofSnow();
};

class cPagodaHalfGableRoof : public cHalfGableRoof {
public:
    virtual ~cPagodaHalfGableRoof();
};

class cPagodaHalfGableRoofSnow : public cHalfGableRoofSnow {
public:
    virtual ~cPagodaHalfGableRoofSnow();
};

class cPagodaHippedRoof : public cHippedRoof {
public:
    virtual ~cPagodaHippedRoof();
};

class cPagodaHippedRoofSnow : public cHippedRoofSnow {
public:
    virtual ~cPagodaHippedRoofSnow();
};

class cDiagonalPagodaGableRoof : public cDiagonalGableRoof {
public:
    virtual ~cDiagonalPagodaGableRoof();
};

class cDiagonalPagodaHalfGableRoof : public cDiagonalHalfGableRoof {
public:
    virtual ~cDiagonalPagodaHalfGableRoof();
};

class cDiagonalPagodaHippedRoof : public cDiagonalHippedRoof {
public:
    virtual ~cDiagonalPagodaHippedRoof();
};

class cDiagonalPagodaHippedRoofSnow : public cDiagonalHippedRoofSnow {
public:
    virtual ~cDiagonalPagodaHippedRoofSnow();
};

}  // namespace nTSSG
