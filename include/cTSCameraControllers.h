// Camera controllers and camera parser states. Names, bases and virtual inheritance come from the game's type
// information; sizes from the offsets of the next base and from the operator new arguments.
#pragma once

#include "cGZWinIMEProxy.h"
#include "cSceneClassBases.h"

class cITSCameraParserState : public cIGZUnknown {};

class cTSCameraParserState :
    public virtual cITSCameraParserState,
    public cRZUnknown,
    public nGZCommandParser::cState {
public:
    cTSCameraParserState();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSCameraParserState* Create();  // guess

    char mUnknown[0x18];  // guess: only the size is known
};

class cITSCameraGenericController : public virtual nGZEvent::cIAbstractBehaviorType {
public:
    virtual void TSCameraGenericControllerMethod();  // guess: it has methods of its own
};

class cGenericControllerV : public virtual cITSCameraGenericController, public virtual cIGZMessageTarget2 {};

class cTSCameraGenericController :
    public virtual nGZEvent::cAbstractBehaviorTypeT<cGenericControllerV, nGZEvent::cRefSingleThreaded> {
public:
    virtual void TSCameraGenericControllerOwnMethod();  // guess: it has methods of its own

    char mUnknown[0x50];  // guess: only the size is known
};

class cITSCameraSmoothSims1Controller : public virtual cITSCameraGenericController {
public:
    virtual void TSCameraSmoothSims1ControllerMethod();  // guess: it has methods of its own
};

class cTSCameraSmoothSims1Controller :
    public cTSCameraGenericController,
    public virtual cITSCameraSmoothSims1Controller,
    public cIGZMessageTarget {
public:
    cTSCameraSmoothSims1Controller();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x3f4];  // guess: only the size is known
};

class cTSCameraMouseController : public cTSCameraGenericController {
public:
    cTSCameraMouseController();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x88];  // guess: only the size is known
};
