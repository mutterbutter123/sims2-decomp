#pragma once

#include "IGZUnknown.h"

namespace nGZGraphic4 {

// Base of the Direct3D resources that are released and recreated with the device.
class cIDeviceResource : public cIGZUnknown {
public:
    virtual void ReleaseResource();  // guess
};

}  // namespace nGZGraphic4
