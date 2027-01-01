// nTSSG::cLotSkirt: the skirt of terrain drawn around a lot.
#include <float.h>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cIGZMessage2.h"

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    int mUnknown04;
};

class cIGZMessage2Standard : public cIGZMessage2 {  // guess
public:
    virtual void Standard05(); virtual void Standard06(); virtual void Standard07(); virtual void Standard08();
    virtual int GetLevel();  // guess
    virtual void Standard10(); virtual void Standard11(); virtual void Standard12();
    virtual bool GetBool();  // guess
    virtual void Standard14(); virtual void Standard15(); virtual void Standard16(); virtual void Standard17();
    virtual void Standard18();
    virtual int GetViewMode();  // guess
    virtual void Standard20(); virtual void Standard21(); virtual void Standard22(); virtual void Standard23();
    virtual int GetCutLevel();  // guess
};

struct cSkirtVector3 {  // guess
    float x, y, z;
};

struct cSkirtBox {  // guess
    float mMinX, mMaxX, mMinY, mMaxY;
};

struct cSkirtRect {  // guess
    int mValue[4];
};

class cISkirtLot : public cIGZUnknown {  // guess
public:
    virtual void Lot03(); virtual void Lot04(); virtual void Lot05(); virtual void Lot06();
    virtual void Lot07(); virtual void Lot08(); virtual void Lot09(); virtual void Lot10();
    virtual void Lot11(); virtual void Lot12(); virtual void Lot13(); virtual void Lot14();
    virtual void Lot15();
    virtual float GetHeight();  // guess
};

namespace nTSSG {

class cILotSkirt : public cIGZUnknown {  // guess
public:
    virtual void Skirt03(); virtual void Skirt04();
    virtual void Show();    // guess
    virtual void Hide();    // guess
    virtual void SetShown(bool shown);                               // guess
    virtual void GetWorldOrigin(int* x, int* y);                     // guess
    virtual void GetHeights(float** heights, int* width, int* depth);  // guess
    virtual bool LeavesLot(const cSkirtBox& box);                    // guess
    virtual void Skirt11();
    virtual void GetHeightRange(float* lowest, float* highest);      // guess
    virtual bool GetSkirtRect(int* out);  // guess
    virtual void LotToWorldTile(int x, int y, int* worldX, int* worldY);  // guess
    virtual void WorldToLot(cSkirtVector3& point);                   // guess
    virtual void Refresh();                                          // guess
};

class cLotSkirt : public cRZUnknown, public cILotSkirt, public cIGZMessageTarget2 {
public:
    virtual ~cLotSkirt();
    virtual void Show();
    virtual void Hide();
    virtual void SetShown(bool shown);
    virtual void GetWorldOrigin(int* x, int* y);
    virtual void GetHeights(float** heights, int* width, int* depth);
    virtual bool LeavesLot(const cSkirtBox& box);
    virtual void GetHeightRange(float* lowest, float* highest);
    virtual bool GetSkirtRect(int* out);
    virtual void LotToWorldTile(int x, int y, int* worldX, int* worldY);
    virtual void WorldToLot(cSkirtVector3& point);
    virtual void Refresh();
    virtual bool DoMessage(cIGZMessage2* message);

    void ConfigureOceanReflection();  // guess

    bool mUnknown10;                        // 0x10 guess
    bool mShown;                            // 0x11 guess
    char mUnknown12[0x22];                  // guess
    cSkirtRect mSkirtRect;                  // 0x34 guess
    char mUnknown44[0x94];                  // guess
    int mSizeX;                             // 0xd8 guess
    int mSizeY;                             // 0xdc guess
    int mUnknownE0;                         // guess
    cRZAutoRefCount<cISkirtLot> mLot;       // 0xe4 guess
    char mUnknownE8[0x14];                  // guess
    int mLeft, mTop, mRight, mBottom;       // 0xfc guess
    std::vector<float> mHeights;            // 0x10c guess
    int mRotation;                          // 0x118 guess
    int mOriginX;                           // 0x11c guess
    int mOriginY;                           // 0x120 guess
    char mUnknownTail[0x18];                // guess
};

// Not matching yet
cLotSkirt::~cLotSkirt() {}

bool cLotSkirt::GetSkirtRect(int* out) {
    if (mUnknown10) {
        *reinterpret_cast<cSkirtRect*>(out) = mSkirtRect;
    }
    return mUnknown10;
}

void cLotSkirt::SetShown(bool shown) {
    if (mShown != shown) {
        mShown = shown;
        if (shown) {
            Refresh();
            Show();
        } else {
            Hide();
        }
    }
}

void cLotSkirt::GetWorldOrigin(int* x, int* y) {
    *x = (int)(mLeft * 10.0f);
    *y = (int)(mTop * 10.0f);
}

void cLotSkirt::GetHeights(float** heights, int* width, int* depth) {
    *heights = &mHeights[0];
    *width = mRight - mLeft + 1;
    *depth = mBottom - mTop + 1;
}

bool cLotSkirt::LeavesLot(const cSkirtBox& box) {
    return box.mMinX < 0.0f || box.mMaxX > mSizeX || box.mMaxY > mSizeY || box.mMinY < 0.0f;
}

void cLotSkirt::GetHeightRange(float* lowest, float* highest) {
    *lowest = FLT_MAX;
    *highest = -FLT_MAX;
    for (uint32 i = 0; i < mHeights.size(); i++) {
        float height = mHeights[i];
        if (height < *lowest) *lowest = height;
        if (height > *highest) *highest = height;
    }
}

void cLotSkirt::LotToWorldTile(int x, int y, int* worldX, int* worldY) {
    if (mLot) {
        x -= mOriginX;
        y -= mOriginY;
        switch (mRotation) {
        case 0:
            *worldX = x;
            *worldY = y;
            break;
        case 1:
            *worldX = -y;
            *worldY = x;
            break;
        case 2:
            *worldX = -x;
            *worldY = -y;
            break;
        case 3:
            *worldX = y;
            *worldY = -x;
            break;
        }
    }
}

void cLotSkirt::WorldToLot(cSkirtVector3& point) {
    if (mLot) {
        float x = point.x - mOriginX * 10.0f;
        float y = point.y - mOriginY * 10.0f;
        float lotX = x;
        float lotY = y;
        switch (mRotation) {
        case 0:
            lotX = x;
            lotY = y;
            break;
        case 1:
            lotX = -y;
            lotY = x;
            break;
        case 2:
            lotX = -x;
            lotY = -y;
            break;
        case 3:
            lotX = y;
            lotY = -x;
            break;
        }
        point.x = lotX;
        point.y = lotY;
        point.z -= mLot->GetHeight();
    }
}

bool cLotSkirt::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (!message->QueryInterface(0x65297976, (void**)standard.AsPPObj())) return false;
    if (standard->GetType() == 0xcf74f75d && standard && standard->GetBool()) {
        ConfigureOceanReflection();
    }
    return true;
}

}  // namespace nTSSG
