// cTSWinProcSubNeighborhoodPreview: the panel that previews a sub-neighborhood.
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

class cIGZWin;
class cIGZBuffer;

struct cRZRect {  // guess
    int Width() const { return mRight - mLeft; }
    int Height() const { return mBottom - mTop; }
    int mLeft;
    int mTop;
    int mRight;
    int mBottom;
};

class cIGZBuffer : public cIGZUnknown {};  // guess

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();               // guess
    virtual void SetImage(cIGZBuffer* image);  // guess
};

class cIGZWinListBox : public cIGZUnknown {  // guess
public:
    virtual void List03();
    virtual void List04();
    virtual void List05();
    virtual void List06();
    virtual void List07();
    virtual void List08();
    virtual void List09();
    virtual void List10();
    virtual void List11();
    virtual void List12();
    virtual void List13();
    virtual void List14();
    virtual void List15();
    virtual void List16();
    virtual void List17();
    virtual void List18();
    virtual void List19();
    virtual void List20();
    virtual void List21();
    virtual void List22();
    virtual void List23();
    virtual void List24();
    virtual void List25();
    virtual void List26();
    virtual void List27();
    virtual void List28();
    virtual void List29();
    virtual bool GetItemData(int index, uint32& value);  // guess
    virtual void List31();
    virtual void List32();
    virtual void List33();
    virtual void List34();
    virtual void List35();
    virtual void List36();
    virtual void List37();
    virtual void List38();
    virtual void List39();
    virtual void List40();
    virtual void List41();
    virtual void List42();
    virtual int GetSelection();  // guess
};

class cIGZWinTextEdit : public cIGZUnknown {  // guess
public:
    virtual void Edit03();
    virtual void Edit04();
    virtual void Edit05();
    virtual void Edit06();
    virtual void Edit07();
    virtual void Edit08();
    virtual void Edit09();
    virtual void Edit10();
    virtual void Edit11();
    virtual void Edit12();
    virtual void Edit13();
    virtual void Edit14();
    virtual void Edit15();
    virtual void Edit16();
    virtual void Edit17();
    virtual void Edit18();
    virtual void Edit19();
    virtual void Edit20();
    virtual void Edit21();
    virtual void Edit22();
    virtual void Edit23();
    virtual void Edit24();
    virtual void Edit25();
    virtual void Edit26();
    virtual void Edit27();
    virtual void SetCursorToStart();  // guess
    virtual void Edit29();
    virtual void Edit30();
    virtual void Edit31();
    virtual void Edit32();
    virtual void Edit33();
    virtual void Edit34();
    virtual void Edit35();
    virtual void Edit36();
    virtual void Edit37();
    virtual void Edit38();
    virtual void Edit39();
    virtual void Edit40();
    virtual void Edit41();
    virtual void Edit42();
    virtual void Edit43();
    virtual void Edit44();
    virtual void Edit45();
    virtual void Edit46();
    virtual void Edit47();
    virtual const char* GetText();  // guess
    virtual void Edit49();
    virtual void SetText(const cIGZString& text);  // guess
    virtual void Edit51();
    virtual void Edit52();
    virtual void Edit53();
    virtual void Edit54();
    virtual void Edit55();
    virtual void Edit56();
    virtual void Edit57();
    virtual void Edit58();
    virtual void Edit59();
    virtual void Edit60();
    virtual void Edit61();
    virtual void Edit62();
    virtual void Edit63();
    virtual void Edit64();
    virtual void Edit65();
    virtual void Edit66();
    virtual void Edit67();
    virtual void Edit68();
    virtual void Edit69();
    virtual void Edit70();
    virtual void Edit71();
    virtual void Edit72();
    virtual void Edit73();
    virtual void Edit74();
    virtual void Edit75();
    virtual void Edit76();
    virtual void Edit77();
    virtual void Edit78();
    virtual void Edit79();
    virtual void Edit80();
    virtual void SetSelection(int start, int end);  // guess
};

class cITSNeighborhoodInfo : public cIGZUnknown {  // guess
public:
    virtual void Info03();
    virtual void Info04();
    virtual void SetDescription(const char* description);  // guess
    virtual const cIGZString& GetDescription(int index);  // guess
};

class cITSNeighborhoodList : public cIGZUnknown {  // guess
public:
    virtual void Entries03();
    virtual void Entries04();
    virtual void Entries05();
    virtual void Entries06();
    virtual void Entries07();
    virtual void Entries08();
    virtual cITSNeighborhoodInfo* GetInfo(uint32 id);  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual cITSNeighborhoodList* GetList();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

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
    virtual bool DrawThumbnail(cITSNeighborhoodInfo* info, int width, int height, uint32 iid, void** out);  // guess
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

class cIGZMessageSink {
public:
    virtual void Sink00();
    virtual void Sink01();
    virtual void Sink02();
    virtual void Sink03();
    virtual void Sink04();
    virtual void Sink05();
    virtual void Sink06();
    virtual void Sink07();
    virtual void Sink08();
    virtual void Sink09();
    virtual void Sink10();
    virtual void Sink11();
    virtual void Sink12();
    virtual void Sink13();
    virtual void Sink14();
    virtual void Sink15();
    virtual void Sink16();
    virtual void Sink17();
    virtual void Sink18();
    virtual void Sink19();
    virtual void Sink20();
    virtual void Sink21();
    virtual void Sink22();
    virtual void Sink23();
    virtual void Sink24();
    virtual void Sink25();
    virtual void Sink26();
    virtual void Sink27();
    virtual void Sink28();
    virtual void Sink29();
    virtual void Sink30();
    virtual void Sink31();
    virtual void Sink32();
    virtual void Sink33();
    virtual void Sink34();
    virtual void Sink35();
    virtual void Sink36();
    virtual void Sink37();
    virtual void SetFocusWindow(cIGZWin* window);  // guess
};
cIGZMessageSink* GetGZMessageSink();

class cIGZWinMgr {  // guess
public:
    virtual void Mgr00();
    virtual void Mgr01();
    virtual void Mgr02();
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void Mgr04();
    virtual void Mgr05();
    virtual void Mgr06();
    virtual void Mgr07();
    virtual void Mgr08();
    virtual void Mgr09();
    virtual void Mgr10();
    virtual void Mgr11();
    virtual void Mgr12();
    virtual void Mgr13();
    virtual void Mgr14();
    virtual void Mgr15();
    virtual void Mgr16();
    virtual void Mgr17();
    virtual void Mgr18();
    virtual void Mgr19();
    virtual void Mgr20();
    virtual void Mgr21();
    virtual void Mgr22();
    virtual void Mgr23();
    virtual void Mgr24();
    virtual void Mgr25();
    virtual void Mgr26();
    virtual void Mgr27();
    virtual void Mgr28();
    virtual void Mgr29();
    virtual void Mgr30();
    virtual void Mgr31();
    virtual void Mgr32();
    virtual void Mgr33();
    virtual void Mgr34();
    virtual void Mgr35();
    virtual void Mgr36();
    virtual void Mgr37();
    virtual void SetFocus(cIGZWin* window);  // guess
};

class cServiceRef {  // guess
public:
    ~cServiceRef();
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    cIGZWinMgr* mPtr;  // guess
};

void ReleaseManageExtra(cIGZUnknown* window, int value);  // guess

class cIGZWinProc : public cIGZUnknown {};  // guess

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

class cITSWinProcSubNeighborhoodPreview : public cIGZUnknown {};  // guess

class cTSWinProcSubNeighborhoodPreview : public cRZWinProc4, public cITSWinProcSubNeighborhoodPreview {
public:
    cTSWinProcSubNeighborhoodPreview();
    virtual ~cTSWinProcSubNeighborhoodPreview();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess

    void SaveDescription();  // guess

    cRZAutoRefCount<cIGZWinListBox> mListBox;    // guess
    cRZAutoRefCount<cIGZWin> mWindows[4];        // guess
    uint32 mUnknown20[9];                        // guess
    cRZAutoRefCount<cIGZWin> mWindow;            // guess
    cRZAutoRefCount<cIGZWinTextEdit> mDescription;  // guess
    cRZAutoRefCount<cIGZWinBMP> mBitmap;         // guess
    cRZAutoRefCount<cIGZBuffer> mDefaultImage;   // guess
    cRZAutoRefCount<cITSNeighborhoodInfo> mInfo;  // guess
    uint32 mUnknown58[9];                        // guess
};

cTSWinProcSubNeighborhoodPreview::cTSWinProcSubNeighborhoodPreview() {}  // guess

void cTSWinProcSubNeighborhoodPreview::SaveDescription() {
    if (mInfo && mDescription) {
        mInfo->SetDescription(mDescription->GetText());
    }
}

bool cTSWinProcSubNeighborhoodPreview::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    default:
        return cRZWinProc4::DoWinProcMessage(window, message);
    case 0x9b1552d5:
        if (message.mData2 == 0xd) {
            cWinMgrRef winMgr;
            winMgr->SetFocus(mWindow);
        }
        break;
    case 4:
        {
            uint32 key = message.mData1;
            if (key == 0x1b) {
                SaveDescription();
                ReleaseManageExtra(window, 0);
            } else if (key == 0xd) {
                cGZMessage ok = {3, 0x287259f6, 0xc2, 1};
                return onBtnClickedID(window, ok);
            }
        }
        break;
    }
    return true;
}

bool cTSWinProcSubNeighborhoodPreview::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mListBox = 0;
    mWindows[0] = 0;
    mWindows[1] = 0;
    mWindows[2] = 0;
    mWindows[3] = 0;
    mDescription = 0;
    mBitmap = 0;
    mDefaultImage = 0;
    mInfo = 0;
    return cRZWinProc4::onDetach(window, message);
}

bool cTSWinProcSubNeighborhoodPreview::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x1949781a:
        if (mListBox && message.mData2 == 0x2007) {
            SaveDescription();
            if (GetGZMessageSink()) GetGZMessageSink()->SetFocusWindow(mWindow);
            int selection = mListBox->GetSelection();
            uint32 id = 0;
            cITSNeighborhoodList* list = GetNeighborhoodSystem()->GetList();
            mInfo = 0;
            if (selection >= 0 && mListBox->GetItemData(selection, id)) {
                cITSNeighborhoodInfo* info = list->GetInfo(id);
                cITSDialogSource* source = GetDialogSource();
                mInfo = info;
                if (info) {
                    if (mBitmap && source && source->GetThumbnailFactory()) {
                        const cRZRect& area = mBitmap->AsIGZWin()->GetBounds();
                        int height = area.Height();
                        int width = area.Width();
                        cWinPtr<cIGZBuffer> image;
                        cITSThumbnailFactory* factory = source->GetThumbnailFactory();
                        if (factory->DrawThumbnail(info, width, height, 0x20732180,
                                                   image.AsPPVoid())) {
                            mBitmap->SetImage(image);
                        } else {
                            mBitmap->SetImage(mDefaultImage);
                        }
                        mBitmap->AsIGZWin()->ShowWindow(1);
                    }
                    if (mDescription) {
                        mDescription->SetText(info->GetDescription(0));
                        mDescription->SetCursorToStart();
                        mDescription->SetSelection(0, 0);
                    }
                }
            }
            mWindow->Invalidate();
        }
        return true;
    }
    return false;
}

bool cTSWinProcSubNeighborhoodPreview::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0xc3:
            SaveDescription();
            ReleaseManageExtra(window, 0);
            return true;
        case 0xc2:
            SaveDescription();
            ReleaseManageExtra(window, 1);
            return true;
        }
    }
    return false;
}
