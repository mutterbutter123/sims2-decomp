// cTSWinProcChemistryThumbnail: one sim's chemistry in the chemistry panel.
#include "cRZString.h"
#include "cGZMessage.h"
#include "cRZRect.h"
#include "cIGZWin.h"

class cIGZBuffer;

struct cGZPoint {  // guess
    int x;
    int y;
};

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();                    // guess
    virtual void SetImage(cIGZBuffer* image);       // guess
    virtual bool GetImage(uint32 iid, void** out);  // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual void WinButtonUnknown03();
    virtual void WinButtonUnknown04();
    virtual void WinButtonUnknown05();
    virtual void WinButtonUnknown06();
    virtual void WinButtonUnknown07();
    virtual void WinButtonUnknown08();
    virtual void WinButtonUnknown09();
    virtual void WinButtonUnknown10();
    virtual void WinButtonUnknown11();
    virtual void WinButtonUnknown12();
    virtual void WinButtonUnknown13();
    virtual void WinButtonUnknown14();
    virtual void WinButtonUnknown15();
    virtual void WinButtonUnknown16();
    virtual void WinButtonUnknown17();
    virtual void WinButtonUnknown18();
    virtual void WinButtonUnknown19();
    virtual void WinButtonUnknown20();
    virtual void WinButtonUnknown21();
    virtual void WinButtonUnknown22();
    virtual void WinButtonUnknown23();
    virtual void WinButtonUnknown24();
    virtual void WinButtonUnknown25();
    virtual void WinButtonUnknown26();
    virtual void WinButtonUnknown27();
    virtual void WinButtonUnknown28();
    virtual void WinButtonUnknown29();
    virtual void WinButtonUnknown30();
    virtual void WinButtonUnknown31();
    virtual void WinButtonUnknown32();
    virtual void WinButtonUnknown33();
    virtual void WinButtonUnknown34();
    virtual void SetTooltipText(const cIGZString& text);  // guess
};

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual void Init(int width, int height, cGZPoint format);  // guess
    virtual void BufferUnknown04();
    virtual void BufferUnknown05();
    virtual void Lock(uint32 flags);  // guess
    virtual void Unlock(uint32 flags);  // guess
    virtual void BufferUnknown08();
    virtual void BufferUnknown09();
    virtual void BufferUnknown10();
    virtual void GetBounds(cRZRect& bounds);  // guess
    virtual void BufferUnknown12();
    virtual void BufferUnknown13();
    virtual void BufferUnknown14();
    virtual cGZPoint GetPixelFormat();  // guess
    virtual void BufferUnknown16();
    virtual void BufferUnknown17();
    virtual void BufferUnknown18();
    virtual void BufferUnknown19();
    virtual void BufferUnknown20();
    virtual void BufferUnknown21();
    virtual void BufferUnknown22();
    virtual void BufferUnknown23();
    virtual void BufferUnknown24();
    virtual void BufferUnknown25();
    virtual void BufferUnknown26();
    virtual void BufferUnknown27();
    virtual void BufferUnknown28();
    virtual void Blit(cIGZBuffer* source, const cRZRect& from, const cRZRect& to, int flags);  // guess
};

class cITSResourceFactory {  // guess
public:
    virtual void ResourceFactoryUnknown00();
    virtual void ResourceFactoryUnknown01();
    virtual void ResourceFactoryUnknown02();
    virtual bool GetResource(uint32 type, uint32 iid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();
bool GetUIResource(uint32 id, uint32 iid, void** out, uint32 group);
void ApplyChemistryIcon(cIGZBuffer* target, cIGZBuffer* icon, int flags);  // guess
void SendNotification(cIGZWin* window, uint32 code, uint32 a, uint32 b, uint32 c);

struct cTurnOnOffInfo {  // guess
    uint32 mUnknown00[2];
    uint16 mUnknown08;
    uint16 mTextTable;  // guess
    uint16 mTextIndex;  // guess
    uint32 mTextGroup;  // guess
    uint32 mIconID;     // guess
};

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 table, uint32 index, uint32 group, uint32 language);
    uint32 mKey[5];  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr(T* ptr = 0) : mPtr(ptr) {
        if (ptr) ptr->AddRef();
    }
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    cWinPtr& operator=(const cWinPtr& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
    }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};
class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    cRZWinProc4();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc14();
    virtual void Proc15();
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual void Proc24();
    uint32 mRefCount;  // guess
};

class cTSWinProcChemistryThumbnail : public cRZWinProc4 {
public:
    cTSWinProcChemistryThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void SetChemistry(const cTurnOnOffInfo* info);  // guess
    virtual void SetSelected(bool selected);                // guess

    uint32 mChemistryIndex;             // guess
    cWinPtr<cIGZWin> mWindow;           // guess
    cWinPtr<cIGZWinButton> mButton;     // guess
    cWinPtr<cIGZWinBMP> mBitmap;        // guess
    cWinPtr<cIGZBuffer> mBuffer;        // guess
};

cTSWinProcChemistryThumbnail::cTSWinProcChemistryThumbnail() {}

bool cTSWinProcChemistryThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xcfa2d174) return cRZWinProc4::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool cTSWinProcChemistryThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAsRecursive(6, 0xc12cea13, mBitmap.AsPPVoid());
        mWindow->GetChildAsRecursive(5, 0x8810, mButton.AsPPVoid());
        if (mBitmap) {
            cWinPtr<cIGZBuffer> buffer;
            GetResourceFactory()->GetResource(0xc470d325, 0x20732180, buffer.AsPPVoid());
            mBuffer = buffer;
            {
                cWinPtr<cIGZBuffer> image;
                mBitmap->GetImage(0x20732180, image.AsPPVoid());
                cRZRect bounds;
                image->GetBounds(bounds);
                int height = bounds.mBottom - bounds.mTop;
                int width = bounds.mRight - bounds.mLeft;
                buffer->Init(width, height, image->GetPixelFormat());
                buffer->Lock(0x8010);
                buffer->Blit(image, bounds, bounds, 0);
                buffer->Unlock(0x8010);
                mBitmap->SetImage(buffer);
            }
        }
        return true;
    }
    return false;
}

bool cTSWinProcChemistryThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mBitmap = 0;
    mBuffer = 0;
    mButton = 0;
    return true;
}

bool cTSWinProcChemistryThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    SetSelected(true);
    cIGZWin* child = mWindow;
    SendNotification(child->GetParentWindow(), 3, 0x8fa2f113, mChemistryIndex, child->GetID());
    return true;
}

void cTSWinProcChemistryThumbnail::SetChemistry(const cTurnOnOffInfo* info) {
    if (mWindow) {
        mWindow->SetFlag(1, info != 0);
        if (info) {
            if (mButton) {
                cTSResourceString text(info->mTextTable, info->mTextIndex, info->mTextGroup,
                                       0x2026960b);
                mButton->SetTooltipText(text);
            }
            if (mBitmap && mBuffer) {
                cWinPtr<cIGZBuffer> icon;
                GetUIResource(info->mIconID, 0x20732180, icon.AsPPVoid(), 0x499db772);
                if (icon) {
                    ApplyChemistryIcon(mBuffer, icon, 0);
                    mBitmap->SetImage(mBuffer);
                    mBitmap->AsIGZWin()->ShowWindow(1);
                } else {
                    mBitmap->AsIGZWin()->HideWindow();
                }
                mBitmap->AsIGZWin()->Invalidate();
            }
        }
    }
}
