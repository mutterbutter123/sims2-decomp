// cTSWinProcAlbumShotsThumbnail: one picture in the album shots bin.
#include "IGZUnknown.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void BMP04();  // guess
    virtual bool GetImage(uint32 iid, void** out);  // guess
};

class cIGZWinBtn : public cIGZUnknown {  // guess
public:
    virtual void Btn03(); virtual void Btn04(); virtual void Btn05();
    virtual void Select();    // guess
    virtual void Deselect();  // guess
    virtual void Btn08(); virtual void Btn09(); virtual void Btn10(); virtual void Btn11(); virtual void Btn12();
    virtual void Btn13(); virtual void Btn14(); virtual void Btn15(); virtual void Btn16(); virtual void Btn17();
    virtual void Btn18(); virtual void Btn19();
    virtual bool SetFontStyle(uint32 style);  // guess
};

class cIGZImage : public cIGZUnknown {};  // guess
class cIAlbumEntry : public cIGZUnknown {};  // guess

class cIGZWinProc : public cIGZUnknown {};  // guess

// guess: free helper that builds a notification message and sends it to a window.
void SendNotification(cIGZWin* window, uint32 type, uint32 data1, uint32 data2, uint32 data3);

class cRZWinProc4 : public cIGZWinProc {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08(); virtual void Proc09(); virtual void Proc10(); virtual void Proc11(); virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc14(); virtual void Proc15(); virtual void Proc16(); virtual void Proc17(); virtual void Proc18();
    virtual void Proc19(); virtual void Proc20(); virtual void Proc21(); virtual void Proc22(); virtual void Proc23();
    virtual void Proc24();
    uint32 mRefCount;  // guess
};

class cITSWinProcAlbumShotsThumbnail : public cIGZUnknown {  // guess
public:
    virtual void Thumbnail03() = 0;                       // guess
    virtual void Thumbnail04() = 0;                       // guess
    virtual void SetSelected(bool selected) = 0;          // guess
    virtual void Thumbnail06(); virtual void Thumbnail07();
    virtual uint32 Thumbnail08();  // guess
    virtual void Thumbnail09();
    virtual uint32 Thumbnail10();  // guess
    virtual void SetAlbumEntry(cIAlbumEntry* entry) = 0;  // guess
};

class cTSWinProcAlbumShotsThumbnail : public cRZWinProc4, public cITSWinProcAlbumShotsThumbnail {
public:
    cTSWinProcAlbumShotsThumbnail();
    virtual ~cTSWinProcAlbumShotsThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void SetSelected(bool selected);          // guess
    virtual void SetAlbumEntry(cIAlbumEntry* entry);  // guess

    void RefreshThumbnail();                                          // guess
    bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess

    cWinPtr<cIGZWin> mWindow;       // guess
    uint32 mUnknown10;              // guess
    cWinPtr<cIGZWinBMP> mImage;     // guess
    cWinPtr<cIGZWinBtn> mButton;    // guess
    cWinPtr<cIGZImage> mBackground; // guess
    cWinPtr<cIGZWinBMP> mImage2;    // guess
    cWinPtr<cIGZWinBMP> mImage3;    // guess
    cWinPtr<cIGZWinBMP> mImage4;    // guess
    uint32 mUnknown2C[8];           // guess
    bool mSelected;                 // guess
    uint32 mUnknown50[2];           // guess
    cWinPtr<cIAlbumEntry> mEntry;   // guess
};

// Not matching yet
cTSWinProcAlbumShotsThumbnail::cTSWinProcAlbumShotsThumbnail() {}  // guess

bool cTSWinProcAlbumShotsThumbnail::QueryInterface(uint32 id, void** out) {
    if (id != 0x2debcbac) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcAlbumShotsThumbnail*>(this);
    AddRef();
    return true;
}

bool cTSWinProcAlbumShotsThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAs(1, 0xc12cea13, mImage.AsPPVoid());
        mWindow->GetChildAs(0x4c916d2b, 0x8810, mButton.AsPPVoid());
        mWindow->GetChildAs(2, 0xc12cea13, mImage2.AsPPVoid());
        mWindow->GetChildAs(3, 0xc12cea13, mImage3.AsPPVoid());
        mWindow->GetChildAs(4, 0xc12cea13, mImage4.AsPPVoid());
        if (mButton) mButton->SetFontStyle(0xa85f1a83);
        cWinPtr<cIGZWinBMP> background;
        mWindow->GetChildAsRecursive(0x2c8006cc, 0xc12cea13, background.AsPPVoid());
        background->GetImage(0x20732180, mBackground.AsPPVoid());
    }
    return true;
}

bool cTSWinProcAlbumShotsThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mImage = 0;
    mButton = 0;
    mBackground = 0;
    mEntry = 0;
    return true;
}

bool cTSWinProcAlbumShotsThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    return onBtnClickedID(window, message);
}

bool cTSWinProcAlbumShotsThumbnail::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (message.mData2 != 0x4c916d2b) return false;
    if (mWindow) {
        SendNotification(mWindow->GetParentWindow(), 3, 0x2debcbac, Thumbnail08(), Thumbnail10());
    }
    return true;
}

void cTSWinProcAlbumShotsThumbnail::SetSelected(bool selected) {
    mSelected = selected;
    if (mButton) {
        if (selected) {
            mButton->Select();
        } else {
            mButton->Deselect();
        }
    }
}

void cTSWinProcAlbumShotsThumbnail::SetAlbumEntry(cIAlbumEntry* entry) {
    mEntry = entry;
    RefreshThumbnail();
}
