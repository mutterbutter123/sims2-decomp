// cTSUserToolObjectForSale: the tool for selling placed objects.

class cITSThumbnailAnimator;  // guess

template <class T>
class tProductPtr {  // guess
public:
    tProductPtr& operator=(T* other);
    T* mPtr;
};

struct cTSLocation {  // guess
    int x;
    int y;
    int level;
};

class cTSUserToolObjectForSale {  // guess
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual ~cTSUserToolObjectForSale();
    virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22();
    virtual void SetCursorID(int id);  // guess
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31();
    virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35();
    virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40(); virtual void V41(); virtual void V42();
    virtual void OnEventDown(int* pos);
    virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47();
    virtual void V48();
    virtual void OnDeactivateTool();
    virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53();
    virtual void V54();

    void SetFocus(const cTSLocation& location);  // guess
    void UpdateTarget(int x, int y);             // guess

    void* mHost;       // guess
    char mPad08[0x48];
    bool mFlag50;      // guess
    char mPad51[3];
    tProductPtr<cITSThumbnailAnimator> mThumbnail;  // guess
};

// Not matching yet
cTSUserToolObjectForSale::~cTSUserToolObjectForSale() {
    mThumbnail = 0;
}

void cTSUserToolObjectForSale::OnEventDown(int* pos) {
    SetFocus(*(const cTSLocation*)pos);
    UpdateTarget(pos[0], pos[1]);
    if (mFlag50) SetCursorID(0x3b);
}

void cTSUserToolObjectForSale::OnDeactivateTool() {
    if (mHost) {
        mThumbnail = 0;
        mFlag50 = false;
        SetCursorID(1);
    }
}
