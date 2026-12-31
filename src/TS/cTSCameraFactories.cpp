// Factory functions of classes with virtual base classes: allocate one object and return its interface.
// The classes are only sized here, and the constructors stay external calls as in the game. Where the game goes
// through the class's own interface to cIGZUnknown, the source has a cast to that interface.
#include "cTSCameraControllers.h"

class cTSCameraMayaController : public cTSCameraMouseController {
public:
    cTSCameraMayaController();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x14];  // guess: only the size is known
};

cIGZUnknown* cTSCameraSmoothSims1Controller::Create() {
    return static_cast<cITSCameraGenericController*>(new cTSCameraSmoothSims1Controller);
}

cIGZUnknown* cTSCameraMouseController::Create() {
    return static_cast<cITSCameraGenericController*>(new cTSCameraMouseController);
}

cIGZUnknown* cTSCameraMayaController::Create() {
    return static_cast<cITSCameraGenericController*>(new cTSCameraMayaController);
}
