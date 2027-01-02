// QueryInterface of classes that have no other recorded source. Class names are from the vtables.
#include "IGZUnknown.h"
#include "cSGStream.h"

namespace nGZGraphic4 {

class cPatternBrush : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cPatternBrush::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id == 1 || id == 0x3c0ac4a4 || id == 0xdc004962) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

class cDisplayMonitorW32 : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cDisplayMonitorW32::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id == 1 || id == 0xfa12b663 || id == 0xfb64c519) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

class cStateBlockDX : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cStateBlockDX::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id == 1 || id == 0xc9714531 || id == 0xda02e09f) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

class cIVertexFormatsManager : public cIGZUnknown {};  // guess
class cVertexFormatsManager : public cIVertexFormatsManager {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cVertexFormatsManager::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0x9bb38afb:
            *out = static_cast<cIVertexFormatsManager*>(this);
            AddRef();
            return true;
    }
    return false;
}

class cIShaderProgramsManagerDX : public cIGZUnknown {};  // guess
class cShaderProgramsManagerDX : public cIShaderProgramsManagerDX {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cShaderProgramsManagerDX::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0xcba41a4a:
            *out = static_cast<cIShaderProgramsManagerDX*>(this);
            AddRef();
            return true;
    }
    return false;
}

class cIDeviceResourceManagerDX : public cIGZUnknown {};  // guess
class cDeviceResourceManagerDX : public cIDeviceResourceManagerDX {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cDeviceResourceManagerDX::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0xbae8fd06:
            *out = static_cast<cIDeviceResourceManagerDX*>(this);
            AddRef();
            return true;
    }
    return false;
}

class cIDeviceStateDX : public cIGZUnknown {};  // guess
class cDeviceStateDX : public cIDeviceStateDX {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cDeviceStateDX::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0x9b81aed2:
            *out = static_cast<cIDeviceStateDX*>(this);
            AddRef();
            return true;
    }
    return false;
}

class cPixelFormatIterator : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cPixelFormatIterator::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
        case 0x3b6739f5:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

class cVertexFormat : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cVertexFormat::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
        case 0x1bb36b8b:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

class cShaderProgramInputsDX : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cShaderProgramInputsDX::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
        case 0x2c38f4b6:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

class cIGZCanvasMessage : public cIGZUnknown {};  // guess
class cIGZCanvasMessageEx : public cIGZCanvasMessage {};  // guess
class cGZCanvasMessage : public cIGZCanvasMessageEx {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cGZCanvasMessage::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0xa52294b4:
            *out = static_cast<cIGZCanvasMessage*>(this);
            AddRef();
            return true;
        case 0xda1062fa:
            *out = static_cast<cIGZCanvasMessageEx*>(this);
            AddRef();
            return true;
    }
    return false;
}

class cIGZKeyMessage : public cIGZUnknown {};  // guess
class cIGZKeyMessageEx : public cIGZKeyMessage {};  // guess
class cGZKeyMessage : public cIGZKeyMessageEx {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cGZKeyMessage::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0x1a104742:
            *out = static_cast<cIGZKeyMessage*>(this);
            AddRef();
            return true;
        case 0xa52294b4:
            *out = static_cast<cIGZKeyMessageEx*>(this);
            AddRef();
            return true;
    }
    return false;
}

class cIGZMouseMessage : public cIGZUnknown {};  // guess
class cIGZMouseMessageEx : public cIGZMouseMessage {};  // guess
class cGZMouseMessage : public cIGZMouseMessageEx {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cGZMouseMessage::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0x1a0c615f:
            *out = static_cast<cIGZMouseMessage*>(this);
            AddRef();
            return true;
        case 0xa52294b4:
            *out = static_cast<cIGZMouseMessageEx*>(this);
            AddRef();
            return true;
    }
    return false;
}

}  // namespace nGZGraphic4

namespace nTSWorld {

class cIVertexLayer : public cIGZUnknown {};  // guess
class cVertexLayer : public cIVertexLayer {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cVertexLayer::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0xcb4387a1:
            *out = static_cast<cIVertexLayer*>(this);
            AddRef();
            return true;
    }
    return false;
}

}  // namespace nTSWorld

namespace nTSSG {

class cBlurredRenderTarget : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cBlurredRenderTarget::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
        case 0x0bf077fd:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

}  // namespace nTSSG

namespace nTSGenetics {

class cTSSimDNA : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSSimDNA::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
        case 0x0c7aad39:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

}  // namespace nTSGenetics

namespace nTSWorld {

class cRoofVisibilityChange : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cRoofVisibilityChange::QueryInterface(uint32 id, void** out) {
    if (id == 0x8c6c2fb4) {
        *out = this;
        AddRef();
        return true;
    }
    if (!out) return false;
    switch (id) {
    case 1:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

class cPoolSpec : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cPoolSpec::QueryInterface(uint32 id, void** out) {
    if (id == 0xec9108d4) {
        *out = this;
        AddRef();
        return true;
    }
    if (!out) return false;
    switch (id) {
    case 1:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

class cFencePostAddSpec : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cFencePostAddSpec::QueryInterface(uint32 id, void** out) {
    if (id == 0x4b4bcfd9) {
        *out = this;
        AddRef();
        return true;
    }
    if (!out) return false;
    switch (id) {
    case 1:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

class cWallAddSpec : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cWallAddSpec::QueryInterface(uint32 id, void** out) {
    if (id == 0x2ab8190c) {
        *out = this;
        AddRef();
        return true;
    }
    if (!out) return false;
    switch (id) {
    case 1:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

class cWallPatternChange : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cWallPatternChange::QueryInterface(uint32 id, void** out) {
    if (id == 0x4ab81933) {
        *out = this;
        AddRef();
        return true;
    }
    if (!out) return false;
    switch (id) {
    case 1:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

class cWallRemoveSpec : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cWallRemoveSpec::QueryInterface(uint32 id, void** out) {
    if (id == 0x4ab8192e) {
        *out = this;
        AddRef();
        return true;
    }
    if (!out) return false;
    switch (id) {
    case 1:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

class cFloorElevationChange : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cFloorElevationChange::QueryInterface(uint32 id, void** out) {
    if (id == 0x6ab8193d) {
        *out = this;
        AddRef();
        return true;
    }
    if (!out) return false;
    switch (id) {
    case 1:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

class cFloorPatternChange : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cFloorPatternChange::QueryInterface(uint32 id, void** out) {
    if (id == 0x6ab81938) {
        *out = this;
        AddRef();
        return true;
    }
    if (!out) return false;
    switch (id) {
    case 1:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

class cFloorVisibilityChange : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cFloorVisibilityChange::QueryInterface(uint32 id, void** out) {
    if (id == 0x0abaa824) {
        *out = this;
        AddRef();
        return true;
    }
    if (!out) return false;
    switch (id) {
    case 1:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

class cTerrainElevationChange : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTerrainElevationChange::QueryInterface(uint32 id, void** out) {
    if (id == 0x6b6afdd1) {
        *out = this;
        AddRef();
        return true;
    }
    if (!out) return false;
    switch (id) {
    case 1:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

}  // namespace nTSWorld

namespace nGZCompGeom {

class cILine3;
class cIRay3;
class cISegment3;

template <class T>
class cLinear3T : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

template <>
bool cLinear3T<cILine3>::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 1:
    case 0x1ce54fd0:
    case 0x3ce57cc0:
    case 0xfce591cb:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

template <>
bool cLinear3T<cIRay3>::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 1:
    case 0x1ce54fd0:
    case 0x7ce57eff:
    case 0xfce591cb:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

template <>
bool cLinear3T<cISegment3>::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 1:
    case 0x1ce54fd0:
    case 0x3ce57f31:
    case 0xfce591cb:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

}  // namespace nGZCompGeom

namespace nGZSceneDBAnim {

class cEventChannelConstProxy : public cIGZUnknown {
public:
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cEventChannelConstProxy::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 1:
    case 0x5b0aaa74:
    case 0xbb427bfe:
    case 0xfb426c63:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

class cIAnimTargetItem : public cIGZUnknown {  // guess
public:
    virtual void Item03(); virtual void Item04(); virtual void Item05(); virtual void Item06();
    virtual void Item07(); virtual void Item08(); virtual void Item09(); virtual void Item10();
    virtual void Item11(); virtual void Item12(); virtual void Item13(); virtual void Item14();
    virtual void Item15();
    virtual uint32 GetType();  // guess
    virtual void Item17(); virtual void Item18(); virtual void Item19(); virtual void Item20();
    virtual uint32 GetGroup();  // guess
    virtual void Item22(); virtual void Item23(); virtual void Item24(); virtual void Item25();
    virtual void Item26(); virtual void Item27(); virtual void Item28(); virtual void Item29();
    virtual void Item30(); virtual void Item31(); virtual void Item32(); virtual void Item33();
    virtual void Item34();
    virtual uint32 GetID();  // guess
    virtual void Item36(); virtual void Item37(); virtual void Item38(); virtual void Item39();
    virtual void Item40(); virtual void Item41(); virtual void Item42(); virtual void Item43();
    virtual void Item44(); virtual void Item45(); virtual void Item46(); virtual void Item47();
    virtual void Item48(); virtual void Item49();
    virtual bool Matches(uint32 id);  // guess
};

class cAnimTargetConstProxy : public cIGZUnknown {
public:
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Proxy04(); virtual void Proxy05(); virtual void Proxy06(); virtual void Proxy07();
    virtual void Proxy08(); virtual void Proxy09(); virtual void Proxy10(); virtual void Proxy11();
    virtual cIAnimTargetItem* GetTimer(uint32 index);   // guess
    virtual cIAnimTargetItem* GetTimerB(uint32 index);  // guess
    virtual void Proxy14(); virtual void Proxy15();
    virtual cIAnimTargetItem* FindTimer(uint32 group, uint32 type);   // guess
    virtual cIAnimTargetItem* FindTimerB(uint32 group, uint32 type);  // guess
    virtual void Proxy18(); virtual void Proxy19();
    virtual cIAnimTargetItem* GetManager(uint32 index);   // guess
    virtual cIAnimTargetItem* GetManagerB(uint32 index);  // guess
    virtual void Proxy22(); virtual void Proxy23();
    virtual cIAnimTargetItem* FindManager(uint32 id);   // guess
    virtual cIAnimTargetItem* FindManagerB(uint32 id);  // guess
    virtual void Proxy26(); virtual void Proxy27(); virtual void Proxy28(); virtual void Proxy29();
    virtual void Proxy30();
    virtual int GetTimerCount();  // guess
    virtual void Proxy32(); virtual void Proxy33();
    virtual bool HasManager(uint32 id);              // guess
    virtual int IndexOfManager(cIAnimTargetItem* item);  // guess
    virtual int GetManagerCount();  // guess
};

bool cAnimTargetConstProxy::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 1:
    case 0x5b0aaa74:
    case 0xa9de45ae:
    case 0xbb11a53e:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

cIAnimTargetItem* cAnimTargetConstProxy::FindTimer(uint32 group, uint32 type) {
    int count = GetTimerCount();
    for (int i = 0; i < count; i++) {
        if (GetTimer(i)->GetGroup() == group && GetTimer(i)->GetType() == type) return GetTimer(i);
    }
    return 0;
}

cIAnimTargetItem* cAnimTargetConstProxy::FindTimerB(uint32 group, uint32 type) {
    int count = GetTimerCount();
    for (int i = 0; i < count; i++) {
        if (GetTimerB(i)->GetGroup() == group && GetTimerB(i)->GetType() == type) return GetTimerB(i);
    }
    return 0;
}

cIAnimTargetItem* cAnimTargetConstProxy::FindManager(uint32 id) {
    int count = GetManagerCount();
    for (int i = 0; i < count; i++) {
        if (GetManager(i)->GetID() == id) return GetManager(i);
    }
    return 0;
}

cIAnimTargetItem* cAnimTargetConstProxy::FindManagerB(uint32 id) {
    int count = GetManagerCount();
    for (int i = 0; i < count; i++) {
        if (GetManagerB(i)->GetID() == id) return GetManagerB(i);
    }
    return 0;
}

bool cAnimTargetConstProxy::HasManager(uint32 id) {
    uint32 count = GetManagerCount();
    for (uint32 i = 0; i < count; i++) {
        if (GetManager(i)->Matches(id)) return true;
    }
    return false;
}

int cAnimTargetConstProxy::IndexOfManager(cIAnimTargetItem* item) {
    int count = GetManagerCount();
    for (int i = 0; i < count; i++) {
        if (GetManager(i) == item) return i;
    }
    return -1;
}

class cIKTargetConstProxy : public cIGZUnknown {
public:
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cIKTargetConstProxy::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 1:
    case 0x5b0aaa74:
    case 0xbb11a53e:
    case 0xeb2a8dfb:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

}  // namespace nGZSceneDBAnim

// Type records: each class returns its name, resource ID and version.
namespace nGZSceneDBAnim {

cResourceTypeInfo cEventChannelConstProxy::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cEventChannelConstProxy"), 0xbb426c5e, 1);
}

cResourceTypeInfo cAnimTargetConstProxy::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cAnimTargetConstProxy"), 0xa9de45bb, 3);
}

cResourceTypeInfo cIKTargetConstProxy::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cIKTargetConstProxy"), 0xeb2a8e03, 2);
}

}  // namespace nGZSceneDBAnim
