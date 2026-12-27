#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour.

class cITSMaterialNameManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();  // guess
    virtual void Manager04();  // guess
    virtual void* CreateMaterial(const char* name, bool create);  // guess
    virtual void AddRefMaterial(void* material);  // guess
    virtual void ReleaseMaterial(void* material);  // guess
};

cITSMaterialNameManager* GetMaterialNameManager();  // guess

// Name of a material, held by reference.
class cMaterialName {  // guess
public:
    cMaterialName(const char* name, bool create);  // guess
    cMaterialName& operator=(const cMaterialName& other);
    void Clear();

    void* mPtr;  // guess
};

cMaterialName::cMaterialName(const char* name, bool create) {
    mPtr = GetMaterialNameManager()->CreateMaterial(name, create);
    GetMaterialNameManager()->AddRefMaterial(mPtr);
}

cMaterialName& cMaterialName::operator=(const cMaterialName& other) {
    GetMaterialNameManager()->AddRefMaterial(other.mPtr);
    GetMaterialNameManager()->ReleaseMaterial(mPtr);
    mPtr = other.mPtr;
    return *this;
}

void cMaterialName::Clear() {
    if (mPtr != (void*)-1) {
        GetMaterialNameManager()->ReleaseMaterial(mPtr);
        mPtr = (void*)-1;
    }
}
