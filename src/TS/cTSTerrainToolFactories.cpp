// Factory functions of the terrain tools: allocate one object and return its interface.
// Class names, base classes and their offsets come from the game's type information, sizes from the
// operator new argument. The classes are defined in their own sources; here they are only sized, and
// the constructor stays an external call as in the game.
#include "cTSUserTool.h"

class cTSUserToolTerrainBrush {
public:
    virtual ~cTSUserToolTerrainBrush();

    char mUnknown[0x60];  // guess: only the size is known
};

class cTSUserToolTerrainPaint : public cTSUserToolTerrainBrush, public cTSUserToolGroundCursor {
public:
    cTSUserToolTerrainPaint();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSUserTool* Create();  // guess

    char mUnknown[0xa0];  // guess: only the size is known
};

class cTSUserToolWater : public cTSUserToolTerrainBrush, public cTSUserToolGroundCursor {
public:
    cTSUserToolWater();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSUserTool* Create();  // guess

    char mUnknown[0x70];  // guess: only the size is known
};

cITSUserTool* cTSUserToolTerrainPaint::Create() {
    return new cTSUserToolTerrainPaint;
}

cITSUserTool* cTSUserToolWater::Create() {
    return new cTSUserToolWater;
}
