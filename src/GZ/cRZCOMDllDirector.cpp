#include "cRZCOMDllDirector.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

// guess: stands in for the constructor, so the vtables are emitted here
cRZCOMDllDirector::cRZCOMDllDirector()
    : mRefCount(0), mUnknown0C(0), mpCOM(0), mCOMVersion(0) {}

void cRZCOMDllDirector::RegisterClassObject(uint32 classID, void (*factory)()) {
    cClassObjectEntry entry;
    entry.mpCreate = reinterpret_cast<tFactory1>(factory);
    entry.mType = 1;
    mClasses.insert(std::make_pair(classID, entry));
}

bool cRZCOMDllDirector::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xa21ee941:
        *out = this;
        AddRef();
        return true;
    case 0x3fa40bf:
        *out = static_cast<cIGZFrameWorkHooks*>(this);
        AddRef();
        return true;
    case 1:
        *out = this;
        AddRef();
        return true;
    default:
        return false;
    }
}

bool cRZCOMDllDirector::InitializeCOM(cIGZCOM* com, const cIGZString& libraryPath) {
    if (com) {
        mpCOM = com;
        mCOMVersion = com->GetVersion();
        static_cast<cIGZString&>(mLibraryPath) = libraryPath;
        for (std::vector<cIGZCOMDirector*>::iterator it = mDirectors.begin(); it != mDirectors.end(); ++it)
            (*it)->InitializeCOM(com, libraryPath);
        return true;
    }
    return false;
}

void cRZCOMDllDirector::EnumClassObjects(bool (*callback)(uint32, uint32, void*), void* context) {
    for (std::vector<cIGZCOMDirector*>::iterator it = mDirectors.begin(); it != mDirectors.end(); ++it)
        (*it)->EnumClassObjects(callback, context);
    for (std::unordered_map<uint32, cClassObjectEntry>::iterator it = mClasses.begin(); it != mClasses.end(); ++it)
        callback(it->first, 0, context);
}

bool cRZCOMDllDirector::GetClassObject(uint32 classID, uint32 interfaceID, void** out) {
    for (std::vector<cIGZCOMDirector*>::iterator it = mDirectors.begin(); it != mDirectors.end(); ++it) {
        if ((*it)->GetClassObject(classID, interfaceID, out))
            return true;
    }
    std::unordered_map<uint32, cClassObjectEntry>::iterator it = mClasses.find(classID);
    if (it != mClasses.end()) {
        switch (it->second.mType) {
        case 2:
        {
            tFactory2 factory = it->second.mpQuery;
            return factory(interfaceID, out);
        }
        case 1: {
            tFactory1 factory = it->second.mpCreate;
            cIGZUnknown* object = factory();
            if (object->QueryInterface(interfaceID, out))
                return true;
            object->AddRef();
            object->Release();
            return false;
        }
        }
    }
    return false;
}

bool cRZCOMDllDirector::CanUnloadNow() {
    if (mRefCount == 0) {
        for (std::vector<cIGZCOMDirector*>::iterator it = mDirectors.begin(); it != mDirectors.end(); ++it) {
            if (!(*it)->CanUnloadNow())
                return false;
        }
    }
    return true;
}

class cGZCOM : public cRZCOMDllDirector {  // guess
};

cGZCOM* GZCOM();  // guess

cIGZCOM* GetCOM() {
    return GZCOM()->GetCOM();
}

bool cRZCOMDllDirector::GetLibraryPath(cIGZString& path) {
    path.FromChar(mLibraryPath.data(), mLibraryPath.size());
    return true;
}

cRZCOMDllDirector::~cRZCOMDllDirector() {
}
