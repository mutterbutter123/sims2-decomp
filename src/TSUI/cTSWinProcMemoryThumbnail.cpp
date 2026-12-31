// cTSWinProcMemoryThumbnail: one memory in the memories panel.
#include "IGZUnknown.h"
#include "cGZMessage.h"
#include "cIGZWin.h"

class cIGZString;
class cIGZBuffer;

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual void Button03();
    virtual void Button04();
    virtual void Button05();
    virtual void Check();    // guess
    virtual void Uncheck();  // guess
    virtual void Button08();
    virtual void Button09();
    virtual void Button10();
    virtual void Button11();
    virtual void Button12();
    virtual void Button13();
    virtual void Button14();
    virtual void Button15();
    virtual void Button16();
    virtual void Button17();
    virtual void Button18();
    virtual void Button19();
    virtual void Button20();
    virtual void Button21();
    virtual void Button22();
    virtual void Button23();
    virtual void Button24();
    virtual void Button25();
    virtual void Button26();
    virtual void Button27();
    virtual void Button28();
    virtual void Button29();
    virtual void Button30();
    virtual void Button31();
    virtual void Button32();
    virtual void Button33();
    virtual void Button34();
    virtual void SetTooltipText(const cIGZString& text);  // guess
};

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual void Buffer03();
    virtual void Buffer04();
    virtual void Buffer05();
    virtual void Buffer06();
    virtual void Buffer07();
    virtual void Buffer08();
    virtual int Width();   // guess
    virtual int Height();  // guess
};

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void SetImage(cIGZBuffer* image);  // guess
    virtual bool GetImage(uint32 iid, void** out);  // guess
};

class cITSThumbnail : public cIGZUnknown {  // guess
public:
    virtual void Thumbnail03();
    virtual void Thumbnail04();
    virtual void Thumbnail05();
    virtual void Thumbnail06();
    virtual void Thumbnail07();
    virtual void Thumbnail08();
    virtual void Thumbnail09();
    virtual void* GetImage(int width, int height, uint32 iid, cIGZBuffer** out);  // guess
};

class cITSMemoryInstance {  // guess
public:
    virtual void Memory00();
    virtual void Memory01();
    virtual void Memory02();
    virtual void Memory03();
    virtual void Memory04();
    virtual void Memory05();
    virtual void Memory06();
    virtual void Memory07();
    virtual void Memory08();
    virtual void Memory09();
    virtual bool IsNegative();  // guess
    virtual void Memory11();
    virtual void Memory12();
    virtual void Memory13();
    virtual const cIGZString& GetDescription();  // guess
    virtual void Memory15();
    virtual cITSThumbnail* GetThumbnail();  // guess
};

class cITSThumbnailFactory {  // guess
public:
    virtual void Factory00();
    virtual void Factory01();
    virtual void Factory02();
    virtual void Factory03();
    virtual void Factory04();
    virtual void Factory05();
    virtual void Factory06();
    virtual void Factory07();
    virtual void Factory08();
    virtual void Factory09();
    virtual void Factory10();
    virtual void Factory11();
    virtual void Factory12();
    virtual void Factory13();
    virtual void Factory14();
    virtual void Factory15();
    virtual void Factory16();
    virtual void Factory17();
    virtual void Factory18();
    virtual void Factory19();
    virtual void Factory20();
    virtual void Factory21();
    virtual void Factory22();
    virtual void Factory23();
    virtual void Factory24();
    virtual void Factory25();
    virtual void Factory26();
    virtual void Factory27();
    virtual void Factory28();
    virtual void Factory29();
    virtual void Factory30();
    virtual void Factory31();
    virtual void Factory32();
    virtual void Factory33();
    virtual void Factory34();
    virtual void Factory35();
    virtual void Factory36();
    virtual void Factory37();
    virtual void Factory38();
    virtual void Factory39();
    virtual void Factory40();
    virtual void Factory41();
    virtual void Factory42();
    virtual void Factory43();
    virtual void Factory44();
    virtual void Factory45();
    virtual void Factory46();
    virtual void Factory47();
    virtual void Factory48();
    virtual void Factory49();
    virtual void Factory50();
    virtual void Factory51();
    virtual void Factory52();
    virtual void Factory53();
    virtual void Factory54();
    virtual void Factory55();
    virtual void Factory56();
    virtual void Factory57();
    virtual void Factory58();
    virtual bool Render(void* image, bool load);  // guess
};

class cITSDialogSource {  // guess
public:
    virtual void Source00();
    virtual void Source01();
    virtual void Source02();
    virtual void Source03();
    virtual cITSThumbnailFactory* GetThumbnailFactory();  // guess
};

cITSDialogSource* GetDialogSource();  // guess
void UpdateThumbnailButton(cIGZWin* window, uint32 id, bool value, uint32 extra);  // guess
void ApplyThumbnailMask(cIGZUnknown* mask, cIGZBuffer* buffer);  // guess
void SendNotification(cIGZWin* window, uint32 code, uint32 a, uint32 b, uint32 c);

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
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

// Reference held for the length of one scope.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSWinProcMemoryThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetMemory(cITSMemoryInstance* memory) = 0;  // guess
    virtual void SetSelected(bool selected) = 0;             // guess
};

class cTSWinProcMemoryThumbnail : public cRZWinProc4, public cITSWinProcMemoryThumbnail {
public:
    cTSWinProcMemoryThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void SetMemory(cITSMemoryInstance* memory);
    virtual void SetSelected(bool selected);

    uint32 mMemoryIndex;                  // guess
    cWinPtr<cIGZWin> mWindow;     // guess
    cWinPtr<cIGZWinButton> mButton;       // guess
    cWinPtr<cIGZWinBMP> mBitmap;          // guess
    cWinPtr<cIGZBuffer> mMask;    // guess
};

cTSWinProcMemoryThumbnail::cTSWinProcMemoryThumbnail() {}

bool cTSWinProcMemoryThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xec703b8f) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcMemoryThumbnail*>(this);
    AddRef();
    return true;
}

bool cTSWinProcMemoryThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAsRecursive(0xc, 0xc12cea13, (void**)mBitmap.AsPPObj());
        mWindow->GetChildAsRecursive(0xd, 0x8810, (void**)mButton.AsPPObj());
        if (mBitmap) {
            mBitmap->GetImage(0x20732180, (void**)mMask.AsPPObj());
        }
        return true;
    }
    return false;
}

bool cTSWinProcMemoryThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mBitmap = 0;
    mMask = 0;
    mButton = 0;
    return true;
}

bool cTSWinProcMemoryThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    SetSelected(true);
    cIGZWin* child = mWindow;
    SendNotification(child->GetParentWindow(), 3, 0xbd78a8b, mMemoryIndex, child->GetID());
    return true;
}

// Not matching yet
void cTSWinProcMemoryThumbnail::SetMemory(cITSMemoryInstance* memory) {
    if (mWindow) {
        mWindow->SetFlag(1, memory != 0);
        if (memory) {
            UpdateThumbnailButton(mWindow, 0xb, memory->IsNegative(), 0);
            UpdateThumbnailButton(mWindow, 0xa, !memory->IsNegative(), 0);
            if (mButton) mButton->SetTooltipText(memory->GetDescription());
            cRefHolder<cITSThumbnail> thumbnail(memory->GetThumbnail());
            if (thumbnail && mBitmap) {
                cWinPtr<cIGZBuffer> image;
                if (mMask) {
                    int width = mMask->Width();
                    int height = mMask->Height();
                    if (GetDialogSource()) {
                        cITSThumbnailFactory* factory = GetDialogSource()->GetThumbnailFactory();
                        if (factory &&
                            factory->Render(thumbnail->GetImage(width, height, 0x20732180,
                                                                image.AsPPObj()),
                                            true)) {
                            ApplyThumbnailMask(mMask, image);
                        }
                    }
                }
                if (image) {
                    mBitmap->SetImage(image);
                    mBitmap->AsIGZWin()->ShowWindow(1);
                } else {
                    mBitmap->AsIGZWin()->HideWindow();
                }
            }
        }
    }
}

void cTSWinProcMemoryThumbnail::SetSelected(bool selected) {
    if (mButton) {
        if (selected) {
            mButton->Check();
        } else {
            mButton->Uncheck();
        }
    }
}
