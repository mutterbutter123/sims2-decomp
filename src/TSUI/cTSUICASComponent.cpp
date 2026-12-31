// cTSUICASComponent and its panels: the Create A Sim components.
#include "IGZUnknown.h"

// guess: interface, member and base layout names are inferred from the casts.

class cTSUIWinHandler : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mWinData[0x164];  // guess
};

class cRelationFilter {  // guess
public:
    void* GetButtons() const;
};

namespace nTSUICAS {

class cITSUICASComponent : public cIGZUnknown {};  // guess

class cTSUICASComponent : public cTSUIWinHandler, public cITSUICASComponent {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual void ChangeListedPartFlags(uint32 mask, bool on);  // guess
    char mComponentData[0x124];  // guess
};

bool cTSUICASComponent::QueryInterface(uint32 id, void** out) {
    if (id != 0x4bb92321) return cTSUIWinHandler::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponent*>(this);
    cTSUIWinHandler::AddRef();
    return true;
}

void cTSUICASComponent::ChangeListedPartFlags(uint32 mask, bool on) {
    uint32 flags = *reinterpret_cast<uint32*>(reinterpret_cast<char*>(this) + 0x124);
    if (on)
        flags |= mask;
    else
        flags &= ~mask;
    *reinterpret_cast<uint32*>(reinterpret_cast<char*>(this) + 0x124) = flags;
}

class cITSUICASComponentPetGenetics : public cIGZUnknown {};  // guess

class cTSUICASComponentPetGenetics : public cTSUICASComponent, public cITSUICASComponentPetGenetics {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSUICASComponentPetGenetics::QueryInterface(uint32 id, void** out) {
    if (id != 0x11390e39) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentPetGenetics*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

class cITSUICASComponentPetCoatColors : public cIGZUnknown {};  // guess

class cTSUICASComponentPetCoatColors : public cTSUICASComponent, public cITSUICASComponentPetCoatColors {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSUICASComponentPetCoatColors::QueryInterface(uint32 id, void** out) {
    if (id != 0x713ba27b) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentPetCoatColors*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

class cITSUICASComponentBodyOptions : public cIGZUnknown {};  // guess

class cTSUICASComponentBodyOptions : public cTSUICASComponent, public cITSUICASComponentBodyOptions {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSUICASComponentBodyOptions::QueryInterface(uint32 id, void** out) {
    if (id != 0x719a9d02) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentBodyOptions*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

class cITSUICASComponentClothing : public cIGZUnknown {};  // guess

class cTSUICASComponentClothing : public cTSUICASComponent, public cITSUICASComponentClothing {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSUICASComponentClothing::QueryInterface(uint32 id, void** out) {
    if (id != 0x8c6bd3ed) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentClothing*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

class cITSUICASComponentPersonality : public cIGZUnknown {};  // guess

class cTSUICASComponentPersonality : public cTSUICASComponent, public cITSUICASComponentPersonality {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSUICASComponentPersonality::QueryInterface(uint32 id, void** out) {
    if (id != 0xc6bf669) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentPersonality*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

class cITSUICASComponentGenetics : public cIGZUnknown {};  // guess

class cTSUICASComponentGenetics : public cTSUICASComponent, public cITSUICASComponentGenetics {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSUICASComponentGenetics::QueryInterface(uint32 id, void** out) {
    if (id != 0x8c6c07d7) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentGenetics*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

class cITSUICASComponentAccessories : public cIGZUnknown {};  // guess

class cTSUICASComponentAccessories : public cTSUICASComponent, public cITSUICASComponentAccessories {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSUICASComponentAccessories::QueryInterface(uint32 id, void** out) {
    if (id != 0x4c6c0893) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentAccessories*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

class cITSUICASComponentBabyMaker : public cIGZUnknown {};  // guess

class cTSUICASComponentBabyMaker : public cTSUICASComponent, public cITSUICASComponentBabyMaker {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSUICASComponentBabyMaker::QueryInterface(uint32 id, void** out) {
    if (id != 0xec76abc6) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentBabyMaker*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

class cITSUICASComponentArchetypes : public cIGZUnknown {};  // guess

class cTSUICASComponentArchetypes : public cTSUICASComponent, public cITSUICASComponentArchetypes {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSUICASComponentArchetypes::QueryInterface(uint32 id, void** out) {
    if (id != 0xecb8974a) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentArchetypes*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

class cITSUICASComponentModifiers : public cIGZUnknown {};  // guess

class cTSUICASComponentModifiers : public cTSUICASComponent, public cITSUICASComponentModifiers {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSUICASComponentModifiers::QueryInterface(uint32 id, void** out) {
    if (id != 0xcca4d188) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentModifiers*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

class cITSUICASComponentOverlays : public cIGZUnknown {};  // guess

class cTSUICASComponentOverlays : public cTSUICASComponent, public cITSUICASComponentOverlays {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSUICASComponentOverlays::QueryInterface(uint32 id, void** out) {
    if (id != 0x6ca51def) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentOverlays*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

class cITSUICASComponentBin : public cIGZUnknown {};  // guess

class cTSUICASComponentBin : public cTSUICASComponent, public cITSUICASComponentBin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    char mBinData[0x34];  // guess
};

bool cTSUICASComponentBin::QueryInterface(uint32 id, void** out) {
    if (id != 0x2caa06e1) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentBin*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

class cITSUICASComponentSimBin : public cIGZUnknown {};  // guess

class cTSUICASComponentSimBin : public cTSUICASComponentBin, public cITSUICASComponentSimBin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSUICASComponentSimBin::QueryInterface(uint32 id, void** out) {
    if (id != 0x4c6c9c85) return cTSUICASComponentBin::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentSimBin*>(this);
    cTSUICASComponentBin::AddRef();
    return true;
}

}  // namespace nTSUICAS
