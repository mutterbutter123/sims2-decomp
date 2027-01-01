// Name of a material, held by reference.
#pragma once

#include "IGZUnknown.h"

class cMaterialName {  // guess
public:
    cMaterialName();
    cMaterialName(const char* name, bool create);
    ~cMaterialName();
    cMaterialName& operator=(const cMaterialName& other);
    void Clear();
    const char* GetName() const;  // guess
    bool IsBusy();                // guess
    // Not matching yet
    bool operator==(const cMaterialName& other) const { return mPtr == other.mPtr; }
    // Not matching yet
    bool operator!=(const cMaterialName& other) const { return mPtr != other.mPtr; }

    void* mPtr;  // guess
};
