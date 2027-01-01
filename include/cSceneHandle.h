// A handle to a named object of the scene graph.
#pragma once

#include "IGZUnknown.h"

class cSceneTexture;

class cSceneHandle {  // guess
public:
    cSceneHandle();
    cSceneHandle(const char* name);
    // Not matching yet
    cSceneHandle(uint32 id) { Create(id); }  // guess
    ~cSceneHandle();
    cSceneHandle& operator=(const cSceneHandle& other);
    void Create(uint32 id);  // guess
    void Clear();
    cSceneTexture* GetTexture();
    bool IsBusy();  // guess
    // Not matching yet
    bool operator==(const cSceneHandle& other) const { return mHandle == other.mHandle; }
    // Not matching yet
    bool operator!=(const cSceneHandle& other) const { return mHandle != other.mHandle; }

    uint32 mHandle;  // guess
};
