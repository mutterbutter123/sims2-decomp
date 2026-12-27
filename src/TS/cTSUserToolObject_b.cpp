// cTSUserToolObjectBase: kept apart so the cTSUserToolObject methods call the service getter.
class cIClassFactory;  // guess

class cTSUserToolObjectBase {  // guess
public:
    cIClassFactory* GetService();  // guess

    char pad00[0x48];
    cIClassFactory* mService;  // guess
};

cIClassFactory* cTSUserToolObjectBase::GetService() {
    return mService;
}
