// The concrete roof types of the world. Class names are from RTTI.
// guess: method names come from the code.
#pragma once

#include "cBaseRoofType.h"

namespace nTSWorld {

class cConicalRoofType : public cBaseRoofType {
public:
    virtual ~cConicalRoofType();
    virtual void RoofType07();                                  // guess
    virtual float RoofType09(float x, float y, float margin);   // guess
};

class cDomeRoofType : public cBaseRoofType {
public:
    virtual ~cDomeRoofType();
    virtual void RoofType07();                                  // guess
    virtual float RoofType09(float x, float y, float margin);   // guess
};

class cOctogonalRoofType : public cBaseRoofType {
public:
    virtual ~cOctogonalRoofType();
    virtual void RoofType07();                                  // guess
    virtual float RoofType09(float x, float y, float margin);   // guess
};

class cGableRoofType : public cBaseRoofType {
public:
    cGableRoofType(uint32 id, float* corner0, float* corner1, int type);
    virtual ~cGableRoofType();
    virtual void RoofType06();                                  // guess
    virtual void RoofType11();                                  // guess
    virtual unsigned char RoofType13(float x, float y);         // guess
    virtual float RoofType14();                                 // guess
};

class cHalfGableRoofType : public cBaseRoofType {
public:
    cHalfGableRoofType(uint32 id, float* corner0, float* corner1, int type);
    virtual ~cHalfGableRoofType();
    virtual void RoofType06();                                  // guess
    virtual void RoofType11();                                  // guess
    virtual unsigned char RoofType13(float x, float y);         // guess
    virtual float RoofType14();                                 // guess
};

class cHalfHippedRoofType : public cBaseRoofType {
public:
    cHalfHippedRoofType(uint32 id, float* corner0, float* corner1);
    virtual ~cHalfHippedRoofType();
    virtual void RoofType06();                                  // guess
    virtual void RoofType11();                                  // guess
    virtual unsigned char RoofType12(float x, float y);         // guess
    virtual unsigned char RoofType13(float x, float y);         // guess
    virtual float RoofType14();                                 // guess
};

class cHippedRoofType : public cBaseRoofType {
public:
    cHippedRoofType(uint32 id, float* corner0, float* corner1, int type);
    virtual ~cHippedRoofType();
    virtual void RoofType06();                                  // guess
    virtual void RoofType11();                                  // guess
    virtual unsigned char RoofType12(float x, float y);         // guess
    virtual unsigned char RoofType13(float x, float y);         // guess
    virtual float RoofType14();                                 // guess
};

class cMansardRoofType : public cBaseRoofType {
public:
    cMansardRoofType(uint32 id, float* corner0, float* corner1);
    virtual ~cMansardRoofType();
    virtual void RoofType06();                                  // guess
    virtual void RoofType11();                                  // guess
    virtual unsigned char RoofType12(float x, float y);         // guess
    virtual unsigned char RoofType13(float x, float y);         // guess
    virtual float RoofType14();                                 // guess
};

class cTallGableRoofType : public cBaseRoofType {
public:
    cTallGableRoofType(uint32 id, float* corner0, float* corner1);
    virtual ~cTallGableRoofType();
    virtual void RoofType06();                                  // guess
    virtual void RoofType11();                                  // guess
    virtual unsigned char RoofType13(float x, float y);         // guess
    virtual float RoofType14();                                 // guess
};

class cDiagonalGableRoofType : public cBaseDiagonalRoof {
public:
    cDiagonalGableRoofType(uint32 id, float* corner0, float* corner1, int type);
    virtual ~cDiagonalGableRoofType();
    virtual void RoofType06();                                  // guess
    virtual unsigned char RoofType13(float x, float y);         // guess
    virtual float RoofType14();                                 // guess
};

class cDiagonalHalfGableRoofType : public cBaseDiagonalRoof {
public:
    cDiagonalHalfGableRoofType(uint32 id, float* corner0, float* corner1, int type);
    virtual ~cDiagonalHalfGableRoofType();
    virtual void RoofType06();                                  // guess
    virtual unsigned char RoofType13(float x, float y);         // guess
    virtual float RoofType14();                                 // guess
};

class cDiagonalHalfHippedRoofType : public cBaseDiagonalRoof {
public:
    cDiagonalHalfHippedRoofType(uint32 id, float* corner0, float* corner1);
    virtual ~cDiagonalHalfHippedRoofType();
    virtual void RoofType06();                                  // guess
    virtual unsigned char RoofType12(float x, float y);         // guess
    virtual unsigned char RoofType13(float x, float y);         // guess
    virtual float RoofType14();                                 // guess
};

class cDiagonalHippedRoofType : public cBaseDiagonalRoof {
public:
    cDiagonalHippedRoofType(uint32 id, float* corner0, float* corner1, int type);
    virtual ~cDiagonalHippedRoofType();
    virtual void RoofType06();                                  // guess
    virtual unsigned char RoofType12(float x, float y);         // guess
    virtual unsigned char RoofType13(float x, float y);         // guess
    virtual float RoofType14();                                 // guess
};

class cDiagonalTallGableRoofType : public cBaseDiagonalRoof {
public:
    cDiagonalTallGableRoofType(uint32 id, float* corner0, float* corner1);
    virtual ~cDiagonalTallGableRoofType();
    virtual void RoofType06();                                  // guess
    virtual unsigned char RoofType13(float x, float y);         // guess
    virtual float RoofType14();                                 // guess
};

void BuildGableHeights(uint32 xs, uint32 ys, bool useLength, std::vector<float>& heights, bool diagonal);  // guess
void BuildPagodaGableHeights(uint32 xs, uint32 ys, bool useLength, std::vector<float>& heights, bool raised,
                             bool diagonal);  // guess
void BuildHalfGableHeights(uint32 xs, uint32 ys, bool useLength, std::vector<float>& heights, bool gableStart,
                           bool gableEnd, bool diagonal);  // guess
void BuildPagodaHalfGableHeights(uint32 xs, uint32 ys, bool useLength, std::vector<float>& heights, bool gableStart,
                                 bool gableEnd, bool raised, bool diagonal);                                // guess
void BuildHipHeights(uint32 xs, uint32 ys, std::vector<float>& heights);                                    // guess
void BuildHippedPagodaHeights(uint32 xs, uint32 ys, std::vector<float>& heights, bool eaves, bool raised);  // guess
void BuildMansardHeights(uint32 xs, uint32 ys, std::vector<float>& heights);                                // guess
unsigned char RoofHipEdges(uint32 i, uint32 j, uint32 xs, uint32 ys);                                       // guess
unsigned char RoofHalfHipEdges(uint32 i, uint32 j, uint32 xs, uint32 ys, uint32 risesX, uint32 risesY);     // guess
unsigned char MansardHipEdges(uint32 i, uint32 j, uint32 xs, uint32 ys);                                    // guess

}  // namespace nTSWorld
