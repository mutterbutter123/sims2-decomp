// Thumbnail factories that draw one catalog item type in a scene.
#include "IGZUnknown.h"

// guess: member names and sizes here are inferred from behaviour.

class cIGZPersistResourceFactory : public cIGZUnknown {};  // guess
class cGZPersistResourceFactory : public cIGZPersistResourceFactory {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cGZPersistResourceFactory();
    uint32 mUnknown04[3];  // guess
};
class cITSUIThumbnailFactory : public cIGZUnknown {};  // guess
class cTSUIThumbnailFactory : public cGZPersistResourceFactory, public cITSUIThumbnailFactory {
public:
    cTSUIThumbnailFactory();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUIThumbnailFactory();
};
class cTSUIThumbnailFactorySceneBased : public cTSUIThumbnailFactory {
public:
    cTSUIThumbnailFactorySceneBased();
    virtual ~cTSUIThumbnailFactorySceneBased();
    uint32 mUnknown14[23];  // guess
};

class cTSUIThumbnailFactoryWallPattern : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryWallPattern();
    virtual ~cTSUIThumbnailFactoryWallPattern();
    static cITSUIThumbnailFactory* Create();  // guess
};

class cTSUIThumbnailFactoryTerrainPattern : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryTerrainPattern();
    virtual ~cTSUIThumbnailFactoryTerrainPattern();
    static cITSUIThumbnailFactory* Create();  // guess
};

class cTSUIThumbnailFactoryRoofPattern : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryRoofPattern();
    virtual ~cTSUIThumbnailFactoryRoofPattern();
    static cITSUIThumbnailFactory* Create();  // guess
};

class cTSUIThumbnailFactoryModularStairs : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryModularStairs();
    virtual ~cTSUIThumbnailFactoryModularStairs();
    static cITSUIThumbnailFactory* Create();  // guess
};

class cTSUIThumbnailFactoryFloorPattern : public cTSUIThumbnailFactorySceneBased {
public:
    static cITSUIThumbnailFactory* Create();  // guess
    cTSUIThumbnailFactoryFloorPattern();
    virtual ~cTSUIThumbnailFactoryFloorPattern();
};

class cTSUIThumbnailFactoryFireplace : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryFireplace();
    virtual ~cTSUIThumbnailFactoryFireplace();
    static cITSUIThumbnailFactory* Create();  // guess
};

class cTSUIThumbnailFactoryFenceArch : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryFenceArch();
    virtual ~cTSUIThumbnailFactoryFenceArch();
    static cITSUIThumbnailFactory* Create();  // guess
};

class cTSUIThumbnailFactoryFence : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryFence();
    virtual ~cTSUIThumbnailFactoryFence();
    static cITSUIThumbnailFactory* Create();  // guess
};

class cTSUIThumbnailFactoryDormer : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryDormer();
    virtual ~cTSUIThumbnailFactoryDormer();
    static cITSUIThumbnailFactory* Create();  // guess
};

class cTSUIThumbnailFactoryDeckFoundation : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryDeckFoundation();
    virtual ~cTSUIThumbnailFactoryDeckFoundation();
    static cITSUIThumbnailFactory* Create();  // guess
};

class cTSUIThumbnailFactoryCANHObjects : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryCANHObjects();
    virtual ~cTSUIThumbnailFactoryCANHObjects();
    static cITSUIThumbnailFactory* Create();  // guess
};

class cTSUIThumbnailFactoryAwning : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryAwning();
    virtual ~cTSUIThumbnailFactoryAwning();
    static cITSUIThumbnailFactory* Create();  // guess
};

class cTSUIThumbnailFactoryObject : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryObject();
    virtual ~cTSUIThumbnailFactoryObject();
    uint32 mUnknown70[17];  // guess
};
class cTSUIThumbnailFactorySimHeadShadow : public cTSUIThumbnailFactory {
public:
    cTSUIThumbnailFactorySimHeadShadow();
    virtual ~cTSUIThumbnailFactorySimHeadShadow();
    uint32 mUnknown14;  // guess
};

// guess: empty, only so that the compiler emits the vtables and ??_G

cTSUIThumbnailFactoryWallPattern::cTSUIThumbnailFactoryWallPattern() {}

cTSUIThumbnailFactoryWallPattern::~cTSUIThumbnailFactoryWallPattern() {}

cITSUIThumbnailFactory* cTSUIThumbnailFactoryWallPattern::Create() {
    return new cTSUIThumbnailFactoryWallPattern;
}

cTSUIThumbnailFactoryTerrainPattern::cTSUIThumbnailFactoryTerrainPattern() {}

cTSUIThumbnailFactoryTerrainPattern::~cTSUIThumbnailFactoryTerrainPattern() {}

cTSUIThumbnailFactoryRoofPattern::cTSUIThumbnailFactoryRoofPattern() {}

cTSUIThumbnailFactoryRoofPattern::~cTSUIThumbnailFactoryRoofPattern() {}

cTSUIThumbnailFactoryModularStairs::cTSUIThumbnailFactoryModularStairs() {}

cTSUIThumbnailFactoryModularStairs::~cTSUIThumbnailFactoryModularStairs() {}

cTSUIThumbnailFactoryFloorPattern::cTSUIThumbnailFactoryFloorPattern() {}

cTSUIThumbnailFactoryFloorPattern::~cTSUIThumbnailFactoryFloorPattern() {}

cITSUIThumbnailFactory* cTSUIThumbnailFactoryFloorPattern::Create() {
    return new cTSUIThumbnailFactoryFloorPattern;
}

cTSUIThumbnailFactoryFireplace::cTSUIThumbnailFactoryFireplace() {}

cTSUIThumbnailFactoryFenceArch::cTSUIThumbnailFactoryFenceArch() {}

cTSUIThumbnailFactoryFenceArch::~cTSUIThumbnailFactoryFenceArch() {}

cITSUIThumbnailFactory* cTSUIThumbnailFactoryFenceArch::Create() {
    return new cTSUIThumbnailFactoryFenceArch;
}

cTSUIThumbnailFactoryFence::cTSUIThumbnailFactoryFence() {}

cTSUIThumbnailFactoryDormer::cTSUIThumbnailFactoryDormer() {}

cTSUIThumbnailFactoryDeckFoundation::cTSUIThumbnailFactoryDeckFoundation() {}

cTSUIThumbnailFactoryDeckFoundation::~cTSUIThumbnailFactoryDeckFoundation() {}

cTSUIThumbnailFactoryCANHObjects::cTSUIThumbnailFactoryCANHObjects() {}

cTSUIThumbnailFactoryAwning::cTSUIThumbnailFactoryAwning() {}

cTSUIThumbnailFactoryAwning::~cTSUIThumbnailFactoryAwning() {}

cTSUIThumbnailFactoryObject::cTSUIThumbnailFactoryObject() {}

cTSUIThumbnailFactorySimHeadShadow::cTSUIThumbnailFactorySimHeadShadow() {}

cTSUIThumbnailFactorySimHeadShadow::~cTSUIThumbnailFactorySimHeadShadow() {}

cITSUIThumbnailFactory* CreateTSUIThumbnailFactoryObject() {  // guess
    return new cTSUIThumbnailFactoryObject;
}

cITSUIThumbnailFactory* cTSUIThumbnailFactoryFence::Create() {
    return new cTSUIThumbnailFactoryFence;
}

cITSUIThumbnailFactory* cTSUIThumbnailFactoryTerrainPattern::Create() {
    return new cTSUIThumbnailFactoryTerrainPattern;
}

cITSUIThumbnailFactory* cTSUIThumbnailFactoryDeckFoundation::Create() {
    return new cTSUIThumbnailFactoryDeckFoundation;
}

cITSUIThumbnailFactory* cTSUIThumbnailFactoryAwning::Create() {
    return new cTSUIThumbnailFactoryAwning;
}

cITSUIThumbnailFactory* cTSUIThumbnailFactoryModularStairs::Create() {
    return new cTSUIThumbnailFactoryModularStairs;
}

cITSUIThumbnailFactory* cTSUIThumbnailFactoryDormer::Create() {
    return new cTSUIThumbnailFactoryDormer;
}

cITSUIThumbnailFactory* cTSUIThumbnailFactoryRoofPattern::Create() {
    return new cTSUIThumbnailFactoryRoofPattern;
}

cITSUIThumbnailFactory* cTSUIThumbnailFactoryFireplace::Create() {
    return new cTSUIThumbnailFactoryFireplace;
}

cITSUIThumbnailFactory* cTSUIThumbnailFactoryCANHObjects::Create() {
    return new cTSUIThumbnailFactoryCANHObjects;
}
