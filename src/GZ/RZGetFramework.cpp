class cIGZFramework;
class cIGZServiceManager;
class cGZFramework;

cIGZServiceManager* GetServiceManager();
extern cIGZServiceManager* gCachedServiceManager;  // guess
static cGZFramework* sFramework;  // guess

cGZFramework* GetFramework() {  // guess
    return sFramework;
}

cIGZFramework* RZGetFramework() {
    if (!gCachedServiceManager)
        gCachedServiceManager = GetServiceManager();
    return reinterpret_cast<cIGZFramework*>(gCachedServiceManager);
}
