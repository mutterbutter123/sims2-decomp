// cTSWinProcObjectThumbnail: a catalog object's thumbnail in a grid of thumbnails.
#include "IGZUnknown.h"

class cITSObject;  // guess

class cTSWinProcObjectThumbnail : public cIGZUnknown {  // guess
public:
    void SetSaleObject(cITSObject* object, uint32 index, bool visible);  // guess
    void SetObject(cITSObject* object, uint32 index, bool visible);      // guess
    void Refresh();                                                      // guess

    uint32 mUnknown04[4];  // guess
    cITSObject* mObject;   // guess
    uint32 mIndex;         // guess
    bool mVisible;         // guess
};

void cTSWinProcObjectThumbnail::SetSaleObject(cITSObject* object, uint32 index, bool visible) {
    mObject = object;
    mIndex = index;
    mVisible = true;
    if (visible) Refresh();
}

void cTSWinProcObjectThumbnail::SetObject(cITSObject* object, uint32 index, bool visible) {
    mObject = object;
    mIndex = index;
    mVisible = false;
    if (visible) Refresh();
}
