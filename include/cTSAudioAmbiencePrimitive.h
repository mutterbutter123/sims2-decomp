// Base classes of the ambience primitives: small tests and values that the ambience tuning refers to by class id.
#pragma once

#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour.

class cITSAudioAmbiencePrimitive : public cIGZUnknown {
public:
    virtual bool Init() = 0;      // guess
    virtual bool Shutdown() = 0;  // guess
};

class cITSAudioAmbienceGlobalPrimitive : public cITSAudioAmbiencePrimitive {
public:
    virtual uint32 GetClassId() = 0;
    virtual void Tick(uint32 time) = 0;
    virtual float GetValue() = 0;
};

class cTSAudioAmbienceGlobalPrimitiveBase : public cITSAudioAmbienceGlobalPrimitive {
public:
    explicit cTSAudioAmbienceGlobalPrimitiveBase(uint32 classId);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual uint32 GetClassId();
    virtual void Tick(uint32 time);
    virtual ~cTSAudioAmbienceGlobalPrimitiveBase();

    uint32 mRefCount;  // guess
    uint32 mClassId;   // guess
};

class cITSAudioAmbienceScenePartition;

class cITSAudioAmbiencePartitionPrimitive : public cITSAudioAmbiencePrimitive {
public:
    virtual uint32 GetClassId() = 0;
    virtual void Tick(uint32 time) = 0;
    virtual bool Test(cITSAudioAmbienceScenePartition* partition, const uint32* points) = 0;
};

class cTSAudioAmbiencePartitionPrimitiveBase : public cITSAudioAmbiencePartitionPrimitive {
public:
    explicit cTSAudioAmbiencePartitionPrimitiveBase(uint32 classId);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual uint32 GetClassId();
    virtual void Tick(uint32 time);
    virtual ~cTSAudioAmbiencePartitionPrimitiveBase();

    uint32 mRefCount;  // guess
    uint32 mClassId;   // guess
};
