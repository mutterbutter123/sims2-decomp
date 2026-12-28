#include "IGZUnknown.h"
#include "cRZString.h"
#include <algorithm>
#include <cmath>
#include <list>
#include <map>
#include <new>
#include <string>
#include <vector>

struct cRZRect {  // guess
    void Set(long left, long top, long right, long bottom) {
        mLeft = left;
        mTop = top;
        mRight = right;
        mBottom = bottom;
    }
    bool IsEmpty() const { return mRight <= mLeft || mBottom <= mTop; }
    bool PtInRect(long x, long y) const;  // guess
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
};

struct cGZMessage {  // guess
    uint32 mUnknown00;  // guess
    uint32 mUnknown04;  // guess
    uint32 mUnknown08;  // guess
};

struct cGZGimexPixelType {  // guess
// Not matching yet
    cGZGimexPixelType(long format) : mFormat(format) { mBits = GetBits(format); }
// Not matching yet
    cGZGimexPixelType(const cGZGimexPixelType& other) : mFormat(other.mFormat), mBits(other.mBits) {}
    long GetBits(long format);

    long mFormat;  // guess
    long mBits;    // guess
};

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual bool Init(long width, long height, cGZGimexPixelType type);  // guess
    virtual void Buffer4();
    virtual void Buffer5();
    virtual void Buffer6();
    virtual void Buffer7();
    virtual void Buffer8();
    virtual long Width();   // guess
    virtual long Height();  // guess
};

class cIGZFont : public cIGZUnknown {  // guess
public:
    virtual void Font3();
    virtual void Font4();
    virtual void Font5();
    virtual void Font6();
    virtual void Font7();
    virtual void Font8();
    virtual void Font9();
    virtual void Font10();
    virtual void Font11();
    virtual void Font12();
    virtual void Font13();
    virtual void Font14();
    virtual void Font15();
    virtual void Font16();
    virtual void Font17();
    virtual void Font18();
    virtual void Font19();
    virtual void Font20();
    virtual void Font21();
    virtual void Font22();
    virtual void Font23();
    virtual void Font24();
    virtual void Font25();
    virtual void Font26();
    virtual void Font27();
    virtual void Font28();
    virtual void Font29();
    virtual void Font30();
    virtual void Font31();
    virtual void Font32();
    virtual void Font33();
    virtual void Font34();
    virtual void Font35();
    virtual void Font36();
    virtual uint32 GetLineHeight(long first, long second);  // guess
    virtual void Font38();
    virtual void Font39();
    virtual void Font40();
    virtual void Font41();
    virtual void Font42();
    virtual void Font43();
    virtual void Font44();
    virtual void Font45();
    virtual void Font46();
    virtual void Font47();
    virtual void Font48();
    virtual uint32 GetTextWidth(const char* text, uint32 length);  // guess
};

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win6();
    virtual void Win7();
    virtual void Win8();
    virtual void Win9();
    virtual void Win10();
    virtual void Win11();
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual bool Win19(cIGZWin* win);  // guess
    virtual void Win20();
    virtual void Win21(cIGZWin* win);  // guess
    virtual void Win22();
    virtual void Win23();
    virtual bool Win24(uint32 id);  // guess
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Win28();
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual void Win38();
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual long Win49();  // guess
    virtual long Win50();  // guess
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60(long value);  // guess
    virtual void Win61(long value);  // guess
    virtual void Win62();
    virtual void Win63();
    virtual void Win64(long left, long top, long right, long bottom);
    virtual void Win65();
    virtual void Win66(long x, long y);  // guess
    virtual void Win67();
    virtual void Win68();
    virtual void Win69();
    virtual void Win70();
    virtual void Win71();
    virtual void Win72();
    virtual void Win73();
    virtual void Win74();
    virtual void Win75();
    virtual void Win76();
    virtual void Win77();
    virtual uint32 GetID();  // guess
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void Win84();
    virtual void Win85();
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void Win90();
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void Win98();
    virtual void Win99();
    virtual void Win100();
    virtual void Win101();
    virtual void Win102();
    virtual void Win103();
    virtual void Win104();
    virtual void Invalidate();  // guess
    virtual void Win106();
    virtual void Win107();
    virtual void Win108();
    virtual void Win109();
    virtual void Win110();
    virtual void Win111();
    virtual void Win112();
    virtual void Win113();
    virtual void Win114();
    virtual void Win115();
    virtual void Win116();
    virtual void Win117();
    virtual void Win118();
    virtual void Win119();
    virtual void Win120();
    virtual uint32 Win121(long r, long g, long b);  // guess
    virtual void Win122();
    virtual void Win123();
    virtual void Win124();
    virtual void Win125();
    virtual void Win126();
    virtual void Win127();
    virtual void Win128();
    virtual void Win129();
    virtual void Win130();
    virtual void Win131();
    virtual void Win132();
    virtual void Win133();
    virtual void Win134();
    virtual void Win135();
    virtual void Win136();
    virtual void Win137();
    virtual void Win138();
    virtual void Win139();
    virtual void Win140();
    virtual void Win141();
    virtual void Win142();
    virtual uint32 ConvertColor(uint32 color);        // guess
    virtual uint32 ConvertNativeColor(uint32 color);  // guess
    virtual void Win145();
    virtual void Win146();
    virtual void Win147();
    virtual void Win148();
    virtual void Win149();
    virtual void Win150();
    virtual void Win151();
    virtual void Win152();
    virtual void Win153();
    virtual void Win154();
    virtual void Win155();
    virtual bool OnMouseDownR(long x, long y, uint32 keys);
    virtual void Win157();
    virtual void Win158();
    virtual void Win159();
    virtual bool OnMouseWheel(long x, long y, uint32 keys, long delta);
    virtual void Win161();
    virtual void Win162();
    virtual void Win163();
    virtual void Win164();
    virtual void Win165();
    virtual void SendNotification(void* target, uint32 type, uint32 id, long first, long second);  // guess
};

class cGZWin : public cIGZWin {
public:
    cGZWin();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win167();  // guess
    virtual void Win168();  // guess
    virtual void Win169();  // guess
    virtual ~cGZWin();
    void SetArea(long left, long top, long right, long bottom);

    char mUnknown04[8];
    uint32 mRefCount;  // guess
    char mUnknown10[0x24];
    long mLocalLeft;    // guess
    long mLocalTop;     // guess
    long mLocalRight;   // guess
    long mLocalBottom;  // guess
    char mUnknown44[0x18];
    void* mNotifyTarget;  // guess
    char mUnknown60[0x98];
};

class cIGZScrollbar : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* Scrollbar3();  // guess
    virtual void Scrollbar4();
    virtual void SetPosition(long position);  // guess
    virtual long GetPosition();  // guess
    virtual void Scrollbar7(long minimum, long maximum);  // guess
    virtual void Scrollbar8(long& minimum, long& maximum);  // guess
    virtual void Scrollbar9();
    virtual void Scrollbar10();
    virtual void Scrollbar11();
    virtual void Scrollbar12();
    virtual void Scrollbar13();
    virtual void Scrollbar14();
    virtual void Scrollbar15(long first, long second);  // guess
    virtual void Scrollbar16();
    virtual void Scrollbar17();
    virtual bool GetImage(cRZRect& rect, cIGZBuffer** buffer, long* unknown);  // guess
};

class cIGZFontSys : public cIGZUnknown {  // guess
public:
    virtual void FontSys3();
    virtual void FontSys4();
    virtual cIGZFont* FontSys5(long style);  // guess
    virtual void FontSys6();
    virtual void FontSys7();
    virtual void FontSys8();
    virtual void FontSys9();
    virtual void FontSys10();
    virtual void FontSys11();
    virtual void FontSys12();
    virtual void FontSys13();
    virtual void FontSys14();
    virtual void FontSys15();
    virtual void FontSys16();
    virtual cIGZScrollbar* CreateScrollbar(uint32 id, uint32 type, long first, long second, long third);  // guess
};

cIGZFontSys* GZFontSys();  // guess

class cIGZGraphicSystem : public cIGZUnknown {  // guess
public:
    virtual bool CreateBuffer(cIGZBuffer** buffer);  // guess
};

cIGZGraphicSystem* GetGraphicSystem();  // guess

struct cRZStringHolder {  // guess
    cRZStringHolder();
    ~cRZStringHolder();
    cIGZString* mpString;
};

class cIGZWinTreeView : public cIGZUnknown {
public:
    struct TV_NodeInsertInfo {
        long mParent;       // guess
        long mInsertAfter;  // guess
        cRZStringHolder mText;
        void* mUserData;
        long mIcons[4];
        cIGZFont* mFont;
        uint32 mColors[4];
        bool mbExpanded;
        bool mbSelected;  // guess
        long mUnknown38[2];
    };

    struct TV_NodeInfo {
        cRZStringHolder mText;
        void* mUserData;
        long mIcons[4];
        cIGZFont* mFont;
        uint32 mColors[4];
        bool mbExpanded;
        bool mbUnknown2D;  // guess
        bool mbVisible;
        bool mbSelected;
        std::list<long> mChildren;
    };

    virtual void SetTVFlag(uint32 flag, bool value) = 0;
    virtual bool GetTVFlag(uint32 flag) = 0;
    virtual void SetGutters(uint32 first, uint32 second) = 0;
    virtual void GetGutters(uint32& first, uint32& second) = 0;
    virtual void SetIconGutter(uint32 gutter) = 0;
    virtual uint32 GetIconGutter() = 0;
    virtual void SetLineProperties(uint32 first, uint32 second) = 0;
    virtual void GetLineProperties(uint32& first, uint32& second) = 0;
    virtual void SetRowHeight(uint32 height) = 0;
    virtual uint32 GetRowHeight() = 0;
    virtual void SetMinMaxBoxSize(uint32 size) = 0;
    virtual uint32 GetMinMaxBoxSize() = 0;
    virtual void SetBackgroundColor(uint32 color) = 0;
    virtual uint32 GetBackgroundColor() = 0;
    virtual void SetHighlightColor(uint32 color) = 0;
    virtual uint32 GetHighlightColor() = 0;
    virtual bool AddDefaultImage(uint32 handle, cIGZBuffer* buffer, const cRZRect* rect) = 0;
    virtual long AddImage(cIGZBuffer* buffer, const cRZRect& rect) = 0;
    virtual bool GetImage(uint32 index, cIGZBuffer** buffer, cRZRect& rect) = 0;
    virtual void ClearImageList() = 0;
    // Declared in reverse of the vtable order.
    virtual long InsertNode(TV_NodeInsertInfo* info) = 0;
    virtual long InsertNode(long parent, long after, const cIGZString& text, void* userData) = 0;
    virtual long InsertNode(long parent, long after, const cIGZString& text, long icon0, long icon1,
                            long icon2, long icon3) = 0;
    virtual void TransferNode(long node, long parent, long after) = 0;
    virtual bool RemoveNode(long node) = 0;
    virtual void Tree28() = 0;
    virtual bool GetNodeInfo(long node, TV_NodeInfo& info) = 0;
    virtual bool SetNodeInfo(long node, const TV_NodeInfo& info) = 0;
    virtual const cIGZString& GetNodeText(long node) = 0;
    virtual bool SetNodeText(long node, const cIGZString& text) = 0;
    virtual void* GetNodeUserData(long node) = 0;
    virtual bool SetNodeUserData(long node, void* data) = 0;
    virtual long GetNodeIcon(long node, long index) = 0;
    virtual bool SetNodeIcon(long node, long index, long icon) = 0;
    virtual void SetDefaultFont(cIGZFont* font) = 0;
    virtual cIGZFont* GetNodeFont(long node) = 0;
    virtual bool SetNodeFont(long node, cIGZFont* font) = 0;
    virtual uint32 GetDefaultNodeTextColor(long index) = 0;
    virtual void SetDefaultNodeTextColor(long index, uint32 color) = 0;
    virtual uint32 GetNodeTextColor(long node, long index) = 0;
    virtual bool SetNodeTextColor(long node, long index, uint32 color) = 0;
    virtual bool GetNodeExpanded(long node) = 0;
    virtual bool SetNodeExpanded(long node, bool expanded) = 0;
    virtual bool GetNodeVisible(long node) = 0;
    virtual bool SetNodeVisible(long node) = 0;
    virtual long GetNodeChildrenCount(long node) = 0;
    virtual bool GetNodeChildren(long node, long* children) = 0;
    virtual bool GetNodeSelected(long node) = 0;
    virtual long GetNodeParent(long node) = 0;
    virtual long GetNodeInsertAfter(long node) = 0;
    virtual long GetSelectionSize() = 0;
    virtual long GetSelection() = 0;
    virtual bool Tree55(long* nodes) = 0;
    virtual bool AddSelection(long node, bool flag) = 0;
    virtual bool RemoveSelection(long node) = 0;
    virtual bool ClearSelection() = 0;
};

struct GZWinTreeView_TreeNode {
    GZWinTreeView_TreeNode();
    ~GZWinTreeView_TreeNode();

    uint32 mHandle;
    long mInsertAfter;
    cRZString mText;
    void* mUserData;
    cIGZFont* mFont;
    uint32 mColors[4];
    long mIcons[4];
    bool mbExpanded;
    bool mbUnknown51;  // guess
    bool mbSelected;
    bool mbShown;  // guess
    bool mbHasBoxRect;   // guess
    bool mbHasTextRect;  // guess
    bool mbHasIconRect;  // guess
    bool mbRemove;  // guess
    cRZRect mBoxRect;   // guess
    cRZRect mTextRect;  // guess
    cRZRect mIconRect;  // guess
    uint32 mRow;
    GZWinTreeView_TreeNode* mpParent;
    std::list<GZWinTreeView_TreeNode*> mChildren;
    long mChildCount;
};

class cGZWinTreeView : public cIGZWinTreeView, public cGZWin {
public:
    struct Image {  // guess
        cIGZBuffer* mpBuffer;
        cRZRect mRect;
    };

    cGZWinTreeView();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cGZWinTreeView();
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win64(long left, long top, long right, long bottom);
    virtual bool DoMessage(cGZMessage& message);
    virtual bool OnMouseDownR(long x, long y, uint32 keys);
    virtual bool OnMouseWheel(long x, long y, uint32 keys, long delta);
    virtual void SetTVFlag(uint32 flag, bool value);
    virtual bool GetTVFlag(uint32 flag);
    virtual void SetGutters(uint32 first, uint32 second);
    virtual void GetGutters(uint32& first, uint32& second);
    virtual void SetIconGutter(uint32 gutter);
    virtual uint32 GetIconGutter();
    virtual void SetLineProperties(uint32 first, uint32 second);
    virtual void GetLineProperties(uint32& first, uint32& second);
    virtual void SetRowHeight(uint32 height);
    virtual uint32 GetRowHeight();
    virtual void SetMinMaxBoxSize(uint32 size);
    virtual void SetBackgroundColor(uint32 color);
    virtual uint32 GetBackgroundColor();
    virtual void SetHighlightColor(uint32 color);
    virtual uint32 GetHighlightColor();
    virtual bool AddDefaultImage(uint32 handle, cIGZBuffer* buffer, const cRZRect* rect);
    virtual long AddImage(cIGZBuffer* buffer, const cRZRect& rect);
    virtual bool GetImage(uint32 index, cIGZBuffer** buffer, cRZRect& rect);
    virtual void ClearImageList();
    virtual long InsertNode(TV_NodeInsertInfo* info);
    virtual long InsertNode(long parent, long after, const cIGZString& text, void* userData);
    virtual long InsertNode(long parent, long after, const cIGZString& text, long icon0, long icon1,
                            long icon2, long icon3);
    virtual void TransferNode(long node, long parent, long after);
    virtual bool RemoveNode(long node);
    virtual bool GetNodeInfo(long node, TV_NodeInfo& info);
    virtual bool SetNodeInfo(long node, const TV_NodeInfo& info);
    virtual const cIGZString& GetNodeText(long node);
    virtual bool SetNodeText(long node, const cIGZString& text);
    virtual void* GetNodeUserData(long node);
    virtual bool SetNodeUserData(long node, void* data);
    virtual long GetNodeIcon(long node, long index);
    virtual bool SetNodeIcon(long node, long index, long icon);
    virtual void SetDefaultFont(cIGZFont* font);
    virtual cIGZFont* GetNodeFont(long node);
    virtual bool SetNodeFont(long node, cIGZFont* font);
    virtual uint32 GetDefaultNodeTextColor(long index);
    virtual void SetDefaultNodeTextColor(long index, uint32 color);
    virtual uint32 GetNodeTextColor(long node, long index);
    virtual bool SetNodeTextColor(long node, long index, uint32 color);
    virtual bool GetNodeExpanded(long node);
    virtual bool SetNodeExpanded(long node, bool expanded);
    virtual bool GetNodeVisible(long node);
    virtual bool SetNodeVisible(long node);
    virtual long GetNodeChildrenCount(long node);
    virtual bool GetNodeChildren(long node, long* children);
    virtual bool GetNodeSelected(long node);
    virtual long GetNodeParent(long node);
    virtual long GetNodeInsertAfter(long node);
    virtual long GetSelectionSize();
    virtual long GetSelection();
    virtual bool Tree55(long* nodes);
    virtual bool AddSelection(long node, bool flag);
    virtual bool RemoveSelection(long node);
    virtual bool ClearSelection();

    void FinalRelease();
    void InternalInit();
    void RecalculateAll();
    void FlagNodeForRemovalRecursively(GZWinTreeView_TreeNode* node);  // guess
    GZWinTreeView_TreeNode* FindNode(long node);                       // guess
    GZWinTreeView_TreeNode* GetNodeAtPoint(long x, long y);            // guess
    void SelectNodeAtPoint(std::vector<GZWinTreeView_TreeNode*>* list, long x, long y, bool flag);  // guess
    void ReleaseHorizontalScrollbar();  // guess
    void ReleaseVerticalScrollbar();    // guess
    void RecalculateNode(GZWinTreeView_TreeNode* node, uint32* row, uint32 indent, uint32* maxWidth);  // guess
    void DeselectSubtree(GZWinTreeView_TreeNode* node, bool keepSelected, bool skipSelf);  // guess
    void PruneDeselectedNodes();  // guess
    void EnsureRootNode();  // guess
    void EnsureHScrollbar();  // guess
    void EnsureVScrollbar();  // guess
    void InitDefaultImages();  // guess
    long AddNodeWithImages(long parent, long after, const cIGZString& text, long icon0, long icon1,
                           long icon2, long icon3);  // guess
    long AddNode(long parent, long after, const cIGZString& text, void* userData);  // guess
    long AddNodeStruct(TV_NodeInsertInfo* info);  // guess
    void LayoutScrollbars();  // guess
    void UpdateScrollbarVisibility();  // guess
    void UpdateScrollbarRanges();  // guess
    static bool TreeNodeTextLessOrEqual(const std::string& lhs, const std::string& rhs);  // guess

    long mNextHandle;
    std::map<long, GZWinTreeView_TreeNode*> mNodes;
    std::vector<GZWinTreeView_TreeNode*> mUnknown108;
    std::vector<GZWinTreeView_TreeNode*> mUnknown114;  // guess
    std::vector<GZWinTreeView_TreeNode*> mSelection;
    GZWinTreeView_TreeNode* mpRootNode;  // guess
    cIGZFont* mpDefaultFont;
    uint32 mMaxBoxSize;  // guess
    bool mbInitialized;
    bool mbDirty;
    bool mbSelectionDirty;  // guess
    bool mbHasHScroll;      // guess
    bool mbHasVScroll;      // guess
    bool mUnknown13D;  // guess
    char mUnknown13E[2];
    uint32 mBackgroundColor;
    uint32 mRowHeight;
    uint32 mIconWidth;  // guess
    uint32 mMinMaxBoxSize;
    uint32 mIconGutter;
    uint32 mGutterX;  // guess
    uint32 mGutterY;  // guess
    uint32 mScrollX;         // guess
    uint32 mScrollbarSize;   // guess
    uint32 mFlags;
    cIGZBuffer* mUnknown168;  // guess
    cIGZScrollbar* mUnknown16C;  // guess
    cIGZScrollbar* mpVerticalScrollbar;
    uint32 mScrollPosition;  // guess
    uint32 mUnknown178;      // guess
    uint32 mUnknown17C[2];   // guess
    uint32 mVisibleRows;  // guess
    uint32 mLineFirst;    // guess
    uint32 mLineSecond;   // guess
    uint32 mDefaultColors[4];
    cRZRect mRect;  // guess
    uint32 mUnknown1B0[4];  // guess
    cRZString mEmptyText;
    std::vector<Image> mImages;
};

bool cGZWinTreeView::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0x3ae8bad2:
            *out = static_cast<cIGZWinTreeView*>(this);
            AddRef();
            return true;
    }
    return cGZWin::QueryInterface(id, out);
}

uint32 cGZWinTreeView::Release() {
    if (mRefCount > 1) return --mRefCount;
    FinalRelease();
    return 0;
}

void cGZWinTreeView::SetTVFlag(uint32 flag, bool value) {
    if (value) {
        if (!(mFlags & flag)) {
            mFlags |= flag;
            mbDirty = true;
            Invalidate();
        }
    } else {
        if (mFlags & flag) {
            mFlags &= ~flag;
            mbDirty = true;
            Invalidate();
        }
    }
}

bool cGZWinTreeView::GetTVFlag(uint32 flag) {
    return (mFlags & flag) != 0;
}

void cGZWinTreeView::SetGutters(uint32 first, uint32 second) {
    if (mGutterX != first || mGutterY != second) {
        mGutterX = first;
        mbDirty = true;
        mGutterY = second;
        Invalidate();
    }
}

void cGZWinTreeView::GetGutters(uint32& first, uint32& second) {
    first = mGutterX;
    second = mGutterY;
}

void cGZWinTreeView::SetIconGutter(uint32 gutter) {
    if (mIconGutter != gutter) {
        mIconGutter = gutter;
        mbDirty = true;
        Invalidate();
    }
}

void cGZWinTreeView::SetLineProperties(uint32 first, uint32 second) {
    mLineFirst = first;
    mLineSecond = second;
}

void cGZWinTreeView::GetLineProperties(uint32& first, uint32& second) {
    first = mLineFirst;
    second = mLineSecond;
}

void cGZWinTreeView::SetRowHeight(uint32 height) {
    if (mRowHeight != height) {
        mRowHeight = height;
        mbDirty = true;
        Invalidate();
    }
}

void cGZWinTreeView::SetMinMaxBoxSize(uint32 size) {
    if (size > mMaxBoxSize) size = mMaxBoxSize;
    if (mMinMaxBoxSize != size) {
        mMinMaxBoxSize = size;
        mbDirty = true;
        Invalidate();
    }
}

void cGZWinTreeView::SetBackgroundColor(uint32 color) {
    uint32 native = ConvertNativeColor(color);
    if (mBackgroundColor != native) {
        mBackgroundColor = native;
        mbDirty = true;
        Invalidate();
    }
}

uint32 cGZWinTreeView::GetBackgroundColor() {
    return ConvertColor(mBackgroundColor);
}

void cGZWinTreeView::SetHighlightColor(uint32 color) {
    if (mDefaultColors[3] != color) {
        mDefaultColors[3] = color;
        if (!mSelection.empty()) {
            mbDirty = true;
            Invalidate();
        }
    }
}

uint32 cGZWinTreeView::GetHighlightColor() {
    return mDefaultColors[3];
}

bool cGZWinTreeView::AddDefaultImage(uint32 handle, cIGZBuffer* buffer, const cRZRect* rect) {
    if (handle <= 3) {
        uint32 index = handle;
        if (index >= mImages.size()) mImages.resize(index + 1);
        if (buffer) buffer->AddRef();
        if (mImages[index].mpBuffer) mImages[index].mpBuffer->Release();
        mImages[index].mpBuffer = buffer;
        mImages[index].mRect = *rect;
        if (buffer && mImages[index].mRect.IsEmpty())
            mImages[index].mRect.Set(0, 0, buffer->Width(), buffer->Height());
        if (mImages[index].mRect.mRight - mImages[index].mRect.mLeft > mIconWidth)
            mIconWidth = mImages[index].mRect.mRight - mImages[index].mRect.mLeft;
        if (mImages[index].mRect.mBottom - mImages[index].mRect.mTop > mRowHeight)
            mRowHeight = mImages[index].mRect.mBottom - mImages[index].mRect.mTop + 2;
        return true;
    }
    return false;
}

long cGZWinTreeView::AddImage(cIGZBuffer* buffer, const cRZRect& rect) {
    if (buffer) {
        buffer->AddRef();
        Image image;
        image.mpBuffer = buffer;
        image.mRect = rect;
        if (image.mRect.IsEmpty()) image.mRect.Set(0, 0, buffer->Width(), buffer->Height());
        if (image.mRect.mRight - image.mRect.mLeft > mIconWidth)
            mIconWidth = image.mRect.mRight - image.mRect.mLeft;
        if (image.mRect.mBottom - image.mRect.mTop > mRowHeight)
            mRowHeight = image.mRect.mBottom - image.mRect.mTop + 2;
        mImages.push_back(image);
        return mImages.size() - 1;
    }
    return -1;
}

bool cGZWinTreeView::GetImage(uint32 index, cIGZBuffer** buffer, cRZRect& rect) {
    if (index < mImages.size()) {
        *buffer = mImages[index].mpBuffer;
        rect = mImages[index].mRect;
        return true;
    }
    return false;
}

void cGZWinTreeView::ClearImageList() {
    if (mImages.size() > 4) {
        for (size_t i = 4, n = mImages.size(); i < n; i++) {
            if (mImages[i].mpBuffer) mImages[i].mpBuffer->Release();
        }
        mImages.resize(4);
    }
}

long cGZWinTreeView::AddNodeWithImages(long parent, long after, const cIGZString& text, long icon0,
                                       long icon1, long icon2, long icon3) {
    if (!mbInitialized) InternalInit();
    TV_NodeInsertInfo info;
    info.mParent = parent;
    info.mInsertAfter = after;
    info.mText.mpString->Copy(text);
    info.mUserData = 0;
    info.mbExpanded = false;
    info.mbSelected = false;
    info.mIcons[2] = icon2;
    info.mIcons[3] = icon3;
    info.mIcons[0] = icon0;
    info.mIcons[1] = icon1;
    info.mFont = mpDefaultFont;
    info.mColors[0] = mDefaultColors[0];
    info.mColors[1] = mDefaultColors[2];
    info.mColors[2] = mDefaultColors[1];
    info.mColors[3] = mDefaultColors[3];
    return InsertNode(&info);
}

long cGZWinTreeView::AddNode(long parent, long after, const cIGZString& text, void* userData) {
    if (!mbInitialized) InternalInit();
    TV_NodeInsertInfo info;
    info.mParent = parent;
    info.mInsertAfter = after;
    info.mText.mpString->Copy(text);
    info.mUserData = userData;
    info.mbExpanded = false;
    info.mbSelected = false;
    info.mIcons[2] = 2;
    info.mIcons[3] = 3;
    info.mIcons[0] = 0;
    info.mIcons[1] = 1;
    info.mFont = mpDefaultFont;
    info.mColors[0] = mDefaultColors[0];
    info.mColors[1] = mDefaultColors[2];
    info.mColors[2] = mDefaultColors[1];
    info.mColors[3] = mDefaultColors[3];
    return InsertNode(&info);
}

// Not matching yet
long cGZWinTreeView::AddNodeStruct(TV_NodeInsertInfo* info) {
    if (!mbInitialized) InternalInit();
    if (mNodes.empty()) return -1;
    GZWinTreeView_TreeNode* parent = FindNode(info->mParent);
    if (!parent) return -1;
    GZWinTreeView_TreeNode* node = new GZWinTreeView_TreeNode();
    node->mInsertAfter = info->mInsertAfter;
    node->mHandle = mNextHandle++;
    node->mText.Copy(*info->mText.mpString);
    node->mUserData = info->mUserData;
    node->mbExpanded = info->mbExpanded;
    node->mbUnknown51 = false;
    node->mbSelected = false;
    node->mbRemove = false;
    node->mIcons[0] = info->mIcons[0];
    node->mIcons[1] = info->mIcons[1];
    node->mIcons[2] = info->mIcons[2];
    node->mIcons[3] = info->mIcons[3];
    node->mFont = info->mFont ? info->mFont : mpDefaultFont;
    if (mRowHeight < node->mFont->GetLineHeight(0, 0))
        mRowHeight = node->mFont->GetLineHeight(0, 0);
    node->mColors[0] = info->mColors[0];
    node->mColors[1] = info->mColors[1];
    node->mColors[2] = info->mColors[2];
    node->mColors[3] = info->mColors[3];
    node->mpParent = parent;
    if (info->mInsertAfter == -2) {
        parent->mChildren.insert(parent->mChildren.begin(), node);
    } else if (info->mInsertAfter == -3) {
        parent->mChildren.insert(parent->mChildren.end(), node);
    } else if (info->mInsertAfter == -4) {
        std::list<GZWinTreeView_TreeNode*>::iterator it = parent->mChildren.begin();
        while (it != parent->mChildren.end() &&
               !TreeNodeTextLessOrEqual(node->mText, (*it)->mText)) {
            ++it;
        }
        parent->mChildren.insert(it, node);
    } else {
        GZWinTreeView_TreeNode* sibling = FindNode(info->mInsertAfter);
        if (!sibling) return -1;
        std::list<GZWinTreeView_TreeNode*>::iterator it = parent->mChildren.begin();
        while (it != parent->mChildren.end() && (*it)->mHandle != sibling->mHandle) {
            ++it;
        }
        parent->mChildren.insert(it, node);
    }
    parent->mChildCount++;
    mbDirty = true;
    Invalidate();
    mNodes[node->mHandle] = node;
    return node->mHandle;
}

long cGZWinTreeView::InsertNode(long parent, long after, const cIGZString& text, long icon0,
                                long icon1, long icon2, long icon3) {
    if (!mbInitialized) InternalInit();
    TV_NodeInsertInfo info;
    info.mParent = parent;
    info.mInsertAfter = after;
    info.mText.mpString->Copy(text);
    info.mUserData = 0;
    info.mbExpanded = false;
    info.mbSelected = false;
    info.mIcons[2] = icon2;
    info.mIcons[3] = icon3;
    info.mIcons[0] = icon0;
    info.mIcons[1] = icon1;
    info.mFont = mpDefaultFont;
    info.mColors[0] = mDefaultColors[0];
    info.mColors[1] = mDefaultColors[2];
    info.mColors[2] = mDefaultColors[1];
    info.mColors[3] = mDefaultColors[3];
    return InsertNode(&info);
}

long cGZWinTreeView::InsertNode(long parent, long after, const cIGZString& text, void* userData) {
    if (!mbInitialized) InternalInit();
    TV_NodeInsertInfo info;
    info.mParent = parent;
    info.mInsertAfter = after;
    info.mText.mpString->Copy(text);
    info.mUserData = userData;
    info.mbExpanded = false;
    info.mbSelected = false;
    info.mIcons[2] = 2;
    info.mIcons[3] = 3;
    info.mIcons[0] = 0;
    info.mIcons[1] = 1;
    info.mFont = mpDefaultFont;
    info.mColors[0] = mDefaultColors[0];
    info.mColors[1] = mDefaultColors[2];
    info.mColors[2] = mDefaultColors[1];
    info.mColors[3] = mDefaultColors[3];
    return InsertNode(&info);
}

// Not matching yet
void cGZWinTreeView::TransferNode(long nodeHandle, long parentHandle, long after) {
    GZWinTreeView_TreeNode* node;
    GZWinTreeView_TreeNode* parent;
    GZWinTreeView_TreeNode* oldParent;
    std::list<GZWinTreeView_TreeNode*>::iterator oldIt;
    std::list<GZWinTreeView_TreeNode*>::iterator pos;
    node = FindNode(nodeHandle);
    parent = FindNode(parentHandle);
    if (!node || !parent) return;
    oldParent = node->mpParent;
    if (!oldParent) return;
    oldIt = std::find(oldParent->mChildren.begin(), oldParent->mChildren.end(), node);
    pos = parent->mChildren.begin();
    if (after == -2) {
        pos = parent->mChildren.begin();
    } else if (after == -3) {
        pos = parent->mChildren.end();
    } else if (after > 0) {
        while (pos != parent->mChildren.end() && (*pos)->mHandle != after) ++pos;
        ++pos;
    }
    parent->mChildren.splice(pos, oldParent->mChildren, oldIt);
    oldParent->mChildCount--;
    parent->mChildCount++;
    node->mpParent = parent;
    mbDirty = true;
    Invalidate();
}

bool cGZWinTreeView::RemoveNode(long nodeHandle) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        GZWinTreeView_TreeNode* parent = node->mpParent;
        if (parent) {
            std::list<GZWinTreeView_TreeNode*>::iterator it;
            for (it = parent->mChildren.begin(); it != parent->mChildren.end(); ++it) {
                if ((*it)->mHandle == node->mHandle) {
                    parent->mChildren.erase(it);
                    node->mpParent->mChildCount--;
                    break;
                }
            }
        }
        FlagNodeForRemovalRecursively(node);
        std::map<long, GZWinTreeView_TreeNode*>::iterator it = mNodes.begin();
        std::map<long, GZWinTreeView_TreeNode*>::iterator end = mNodes.end();
        while (it != end) {
            std::map<long, GZWinTreeView_TreeNode*>::iterator current = it++;
            GZWinTreeView_TreeNode* removed = current->second;
            if (removed->mbRemove) {
                delete removed;
                mNodes.erase(current);
            }
        }
        mbDirty = true;
        Invalidate();
        return true;
    }
    return false;
}

bool cGZWinTreeView::GetNodeInfo(long nodeHandle, TV_NodeInfo& info) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        info.mbExpanded = node->mbExpanded;
        info.mbUnknown2D = node->mbUnknown51;
        info.mbSelected = node->mbSelected;
        info.mbVisible = GetNodeVisible(nodeHandle);
        info.mIcons[2] = node->mIcons[2];
        info.mIcons[3] = node->mIcons[3];
        info.mIcons[0] = node->mIcons[0];
        info.mIcons[1] = node->mIcons[1];
        info.mFont = node->mFont;
        info.mText.mpString->Copy(node->mText);
        info.mUserData = node->mUserData;
        info.mColors[2] = node->mColors[2];
        info.mColors[3] = node->mColors[3];
        info.mColors[0] = node->mColors[0];
        info.mColors[1] = node->mColors[1];
        info.mChildren.erase(info.mChildren.begin(), info.mChildren.end());
        for (std::list<GZWinTreeView_TreeNode*>::iterator it = node->mChildren.begin();
             it != node->mChildren.end(); ++it) {
            info.mChildren.push_back((*it)->mHandle);
        }
        return true;
    }
    return false;
}

bool cGZWinTreeView::SetNodeInfo(long nodeHandle, const TV_NodeInfo& info) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        if (info.mbExpanded != node->mbExpanded) {
            node->mbExpanded = info.mbExpanded;
            if (node->mbExpanded)
                SendNotification(mNotifyTarget, 0x1af5a13c, GetID(), node->mHandle, 0);
            else
                SendNotification(mNotifyTarget, 0x1af5a13d, GetID(), node->mHandle, 0);
        }
        if (info.mbVisible) SetNodeVisible(nodeHandle);
        if (info.mbSelected != node->mbSelected) {
            if (info.mbSelected)
                AddSelection(nodeHandle, false);
            else
                RemoveSelection(nodeHandle);
        }
        node->mIcons[2] = info.mIcons[2];
        node->mIcons[3] = info.mIcons[3];
        node->mIcons[0] = info.mIcons[0];
        node->mIcons[1] = info.mIcons[1];
        SetNodeFont(nodeHandle, info.mFont);
        node->mText.Copy(*info.mText.mpString);
        node->mUserData = info.mUserData;
        node->mColors[2] = info.mColors[2];
        node->mColors[3] = info.mColors[3];
        node->mColors[0] = info.mColors[0];
        node->mColors[1] = info.mColors[1];
        mbDirty = true;
        Invalidate();
        return true;
    }
    return false;
}

const cIGZString& cGZWinTreeView::GetNodeText(long nodeHandle) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) return node->mText;
    return mEmptyText;
}

bool cGZWinTreeView::SetNodeText(long nodeHandle, const cIGZString& text) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        node->mText = text;
        mbDirty = true;
        Invalidate();
        return true;
    }
    return false;
}

void* cGZWinTreeView::GetNodeUserData(long nodeHandle) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    return node ? node->mUserData : 0;
}

bool cGZWinTreeView::SetNodeUserData(long nodeHandle, void* data) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        node->mUserData = data;
        return true;
    }
    return false;
}

long cGZWinTreeView::GetNodeIcon(long nodeHandle, long index) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        switch (index) {
            case 0: return node->mIcons[0];
            case 1: return node->mIcons[1];
            case 2: return node->mIcons[2];
            case 3: return node->mIcons[3];
        }
    }
    return -1;
}

bool cGZWinTreeView::SetNodeIcon(long nodeHandle, long index, long icon) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        switch (index) {
            case 0: node->mIcons[0] = icon; break;
            case 1: node->mIcons[1] = icon; break;
            case 2: node->mIcons[2] = icon; break;
            case 3: node->mIcons[3] = icon; break;
            default: return false;
        }
        mbDirty = true;
        Invalidate();
        return true;
    }
    return false;
}

void cGZWinTreeView::SetDefaultFont(cIGZFont* font) {
    if (mpDefaultFont != font) {
        if (font) font->AddRef();
        if (mpDefaultFont) mpDefaultFont->Release();
        mpDefaultFont = font;
    }
}

cIGZFont* cGZWinTreeView::GetNodeFont(long nodeHandle) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    return node ? node->mFont : 0;
}

bool cGZWinTreeView::SetNodeFont(long nodeHandle, cIGZFont* font) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        if (!font) font = mpDefaultFont;
        if (node->mFont != font) {
            node->mFont = font;
            if (mRowHeight < node->mFont->GetLineHeight(0, 0))
                mRowHeight = node->mFont->GetLineHeight(0, 0);
            mbDirty = true;
            Invalidate();
        }
        return true;
    }
    return false;
}

uint32 cGZWinTreeView::GetDefaultNodeTextColor(long index) {
    if (index < 4) return mDefaultColors[index];
    return 0;
}

void cGZWinTreeView::SetDefaultNodeTextColor(long index, uint32 color) {
    if (index < 4) mDefaultColors[index] = color;
}

uint32 cGZWinTreeView::GetNodeTextColor(long nodeHandle, long index) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        switch (index) {
            case 0: return node->mColors[0];
            case 1: return node->mColors[2];
            case 2: return node->mColors[1];
            case 3: return node->mColors[3];
        }
    }
    return 0;
}

bool cGZWinTreeView::SetNodeTextColor(long nodeHandle, long index, uint32 color) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        switch (index) {
            case 0: node->mColors[0] = color; break;
            case 1: node->mColors[2] = color; break;
            case 2: node->mColors[1] = color; break;
            case 3: node->mColors[3] = color; break;
            default: return false;
        }
        mbDirty = true;
        Invalidate();
        return true;
    }
    return false;
}

bool cGZWinTreeView::GetNodeExpanded(long nodeHandle) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    return node ? node->mbExpanded : false;
}

bool cGZWinTreeView::SetNodeExpanded(long nodeHandle, bool expanded) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        if (node->mbExpanded != expanded) {
            node->mbExpanded = expanded;
            mbDirty = true;
            Invalidate();
            if (node->mbExpanded)
                SendNotification(mNotifyTarget, 0x1af5a13c, GetID(), node->mHandle, 0);
            else
                SendNotification(mNotifyTarget, 0x1af5a13d, GetID(), node->mHandle, 0);
        }
        return true;
    }
    return false;
}

bool cGZWinTreeView::GetNodeVisible(long nodeHandle) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        if (mbDirty) RecalculateAll();
        if (!node->mbShown || node->mRow < mScrollPosition ||
            node->mRow >= mScrollPosition + mVisibleRows)
            return false;
        return true;
    }
    return false;
}

bool cGZWinTreeView::SetNodeVisible(long nodeHandle) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        if (mbDirty) RecalculateAll();
        if (!node->mbShown) {
            for (GZWinTreeView_TreeNode* parent = node->mpParent; parent; parent = parent->mpParent) {
                if (!parent->mbExpanded) {
                    parent->mbExpanded = true;
                    SendNotification(mNotifyTarget, 0x1af5a13c, GetID(), parent->mHandle, 0);
                }
            }
            RecalculateAll();
            if (!node->mbShown) return false;
        }
        uint32 row = node->mRow;
        if (row < mScrollPosition) {
            if (mpVerticalScrollbar) mpVerticalScrollbar->SetPosition(row);
        } else if (row >= mScrollPosition + mVisibleRows) {
            if (mpVerticalScrollbar) mpVerticalScrollbar->SetPosition(row - mVisibleRows + 1);
        }
        return true;
    }
    return false;
}

long cGZWinTreeView::GetNodeChildrenCount(long nodeHandle) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    return node ? node->mChildCount : 0;
}

bool cGZWinTreeView::GetNodeChildren(long nodeHandle, long* children) {
    if (children) {
        GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
        if (node) {
            for (GZWinTreeView_TreeNode* child : node->mChildren) {
                *children++ = child->mHandle;
            }
            return true;
        }
    }
    return false;
}

bool cGZWinTreeView::GetNodeSelected(long nodeHandle) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    return node ? node->mbSelected : false;
}

long cGZWinTreeView::GetNodeParent(long nodeHandle) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node && node->mpParent) return node->mpParent->mHandle;
    return -1;
}

long cGZWinTreeView::GetNodeInsertAfter(long nodeHandle) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    return node ? node->mInsertAfter : -1;
}

long cGZWinTreeView::GetSelectionSize() {
    return mSelection.size();
}

long cGZWinTreeView::GetSelection() {
    if (!mSelection.empty()) return mSelection.front()->mHandle;
    return -1;
}

uint32 cGZWinTreeView::GetRowHeight() {
    return mRowHeight;
}

uint32 cGZWinTreeView::GetIconGutter() {
    return mIconGutter;
}

GZWinTreeView_TreeNode* cGZWinTreeView::FindNode(long nodeHandle) {
    std::map<long, GZWinTreeView_TreeNode*>::iterator it = mNodes.find(nodeHandle);
    if (it != mNodes.end()) return it->second;
    return 0;
}

GZWinTreeView_TreeNode* cGZWinTreeView::GetNodeAtPoint(long x, long y) {
    long dy = y - mGutterY;
    if (!mRect.PtInRect(x - mGutterX, dy)) return 0;
    uint32 row = dy / mRowHeight;
    if (row > mUnknown178 - mScrollPosition) return 0;
    return mUnknown114[mScrollPosition + row];
}

void UpdateSelectionRecursive(cGZWinTreeView* view, long node, long start, long end, bool* flag) {  // guess
    if (!view) return;
    if (*flag) {
        view->AddSelection(node, false);
    } else if (node == start) {
        view->AddSelection(start, false);
        *flag = true;
    }
    if (node == end) {
        view->AddSelection(start, false);
        *flag = false;
        return;
    }
    uint32 storage[0x38 / sizeof(uint32)];
    new (storage) cRZStringHolder();  // guess
    cIGZWinTreeView::TV_NodeInfo& info =
        *reinterpret_cast<cIGZWinTreeView::TV_NodeInfo*>(storage);
    view->GetNodeInfo(node, info);
    for (long child : info.mChildren) {
        UpdateSelectionRecursive(view, child, start, end, flag);
    }
    reinterpret_cast<cRZStringHolder*>(storage)->~cRZStringHolder();
}

// Not matching yet
void cGZWinTreeView::RecalculateNode(GZWinTreeView_TreeNode* node, uint32* row, uint32 indent, uint32* maxWidth)
{
    if (!node) return;
    if (!node->mbUnknown51 || GetTVFlag(2)) {
        node->mRow = *row;
        node->mbShown = true;
        mUnknown114.push_back(node);
    }
    uint32 offset = 0;
    uint32 extra = 0;
    if (GetTVFlag(4)) {
        if (mIconWidth > mMinMaxBoxSize)
            extra = (mIconWidth - mMinMaxBoxSize) / 2;
    }
    if (node->mbUnknown51) {
        if (!GetTVFlag(2)) {
            for (std::list<GZWinTreeView_TreeNode*>::iterator it = node->mChildren.begin();
                 it != node->mChildren.end(); ++it)
                RecalculateNode(*it, row, indent, maxWidth);
            return;
        }
    } else {
        offset = (mMinMaxBoxSize + mIconGutter + extra) * indent
               + mMinMaxBoxSize + mIconGutter + extra;
    }
    GetTVFlag(4);
    uint32 x = mIconWidth + offset;
    x += mIconGutter;
    uint32 total = node->mFont->GetTextWidth(node->mText.c_str(), node->mText.size()) + x + 3;
    if (total > *maxWidth) *maxWidth = total;
    ++*row;
    if (node->mbExpanded) {
        uint32 nextIndent = node->mbUnknown51 ? indent : indent + 1;
        for (std::list<GZWinTreeView_TreeNode*>::iterator it = node->mChildren.begin();
             it != node->mChildren.end(); ++it)
            RecalculateNode(*it, row, nextIndent, maxWidth);
    }
}

void cGZWinTreeView::ReleaseHorizontalScrollbar() {
    if (mUnknown16C) {
        Win21(mUnknown16C->Scrollbar3());
        mUnknown16C->Release();
        mUnknown16C = 0;
    }
}

void cGZWinTreeView::ReleaseVerticalScrollbar() {
    if (mpVerticalScrollbar) {
        Win21(mpVerticalScrollbar->Scrollbar3());
        mpVerticalScrollbar->Release();
        mpVerticalScrollbar = 0;
    }
}

void cGZWinTreeView::SelectNodeAtPoint(std::vector<GZWinTreeView_TreeNode*>* list, long x, long y, bool)
{
    uint32 rowHeight = mRowHeight;
    GZWinTreeView_TreeNode* node = GetNodeAtPoint(x, rowHeight / 4 + y);
    uint32 remainder = (uint32)(rowHeight / 4 + y - mGutterY) % rowHeight;
    bool upper = remainder < rowHeight / 2;
    GZWinTreeView_TreeNode* first = mSelection.empty() ? 0 : mSelection.front();
    if (mUnknown13D == upper && first == node) return;
    if (node) {
        GZWinTreeView_TreeNode* ancestor = node;
        while (node && ancestor) {
            for (std::vector<GZWinTreeView_TreeNode*>::iterator it = list->begin();
                 it != list->end(); ++it) {
                if (ancestor == *it) {
                    node = 0;
                    break;
                }
            }
            ancestor = ancestor->mpParent;
        }
    }
    mUnknown13D = upper;
    if (node)
        AddSelection(node->mHandle, true);
    else
        ClearSelection();
    Invalidate();
}

bool cGZWinTreeView::Init() {
    cGZWin::Init();
    if (!mbInitialized) InternalInit();
    RecalculateAll();
    return true;
}

bool cGZWinTreeView::Shutdown() {
    mSelection.clear();
    mUnknown114.clear();
    std::map<long, GZWinTreeView_TreeNode*>::iterator it = mNodes.begin();
    std::map<long, GZWinTreeView_TreeNode*>::iterator end = mNodes.end();
    while (it != end) {
        GZWinTreeView_TreeNode* node = it->second;
        ++it;
        delete node;
    }
    mNodes.clear();
    int count = mImages.size();
    for (int i = 0; i < count; i++) {
        if (mImages[i].mpBuffer) mImages[i].mpBuffer->Release();
    }
    mImages.clear();
    if (mpDefaultFont) {
        mpDefaultFont->Release();
        mpDefaultFont = 0;
    }
    if (mUnknown168) {
        mUnknown168->Release();
        mUnknown168 = 0;
    }
    if (mUnknown16C) {
        mUnknown16C->Release();
        mUnknown16C = 0;
    }
    if (mpVerticalScrollbar) {
        mpVerticalScrollbar->Release();
        mpVerticalScrollbar = 0;
    }
    return cGZWin::Shutdown();
}

void cGZWinTreeView::Win64(long left, long top, long right, long bottom) {
    cGZWin::SetArea(left, top, right, bottom);
    mbDirty = true;
}

// Not matching yet
bool cGZWinTreeView::AddSelection(long nodeHandle, bool flag)
{
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        size_t count = mSelection.size();
        bool changed = false;
        if ((node->mbSelected && count > 1) ||
            (!node->mbSelected && count != 0)) {
            if (!flag && GetTVFlag(0x10)) {
            } else {
                std::vector<GZWinTreeView_TreeNode*>::iterator it = mSelection.begin();
                while (it != mSelection.end()) {
                    (*it)->mbSelected = false;
                    it = mSelection.erase(it);
                }
                changed = true;
            }
        }
        if (!node->mbSelected) {
            SetNodeVisible(nodeHandle);
            node->mbSelected = true;
            mSelection.push_back(node);
        } else if (!changed) {
            return true;
        }
        Invalidate();
        SendNotification(mNotifyTarget, 0x1af5a13a, GetID(), 0, 0);
        return true;
    }
    return false;
}

bool cGZWinTreeView::ClearSelection()
{
    if (!mSelection.empty()) {
        std::vector<GZWinTreeView_TreeNode*>::iterator it = mSelection.begin();
        while (it != mSelection.end()) {
            GZWinTreeView_TreeNode* node = *it++;
            node->mbSelected = false;
        }
        mSelection.clear();
        Invalidate();
        SendNotification(mNotifyTarget, 0x1af5a13a, GetID(), 0, 0);
    }
    return true;
}

bool cGZWinTreeView::RemoveSelection(long nodeHandle) {
    for (std::vector<GZWinTreeView_TreeNode*>::iterator it = mSelection.begin();
         it != mSelection.end(); ++it) {
        GZWinTreeView_TreeNode* node = *it;
        if (node->mHandle == nodeHandle) {
            node->mbSelected = false;
            mSelection.erase(it);
            Invalidate();
            SendNotification(mNotifyTarget, 0x1af5a13a, GetID(), 0, 0);
            return true;
        }
    }
    return false;
}

bool cGZWinTreeView::Tree55(long* nodes) {
    int count = mSelection.size();
    for (int i = 0; i < count; i++) {
        nodes[i] = mSelection[i]->mHandle;
    }
    return true;
}

void cGZWinTreeView::FlagNodeForRemovalRecursively(GZWinTreeView_TreeNode* node) {
    if (!node) return;
    if (node->mChildCount != 0) {
        for (std::list<GZWinTreeView_TreeNode*>::iterator it = node->mChildren.begin();
             it != node->mChildren.end();) {
            FlagNodeForRemovalRecursively(*it);
            it = node->mChildren.erase(it);
            node->mChildCount--;
        }
    }
    if (node->mbSelected) RemoveSelection(node->mHandle);
    if (!node->mbUnknown51) node->mbRemove = true;
}

cRZStringHolder::~cRZStringHolder() {
    mpString->Release();
    mpString = 0;
    reinterpret_cast<std::list<long>*>(reinterpret_cast<char*>(this) + 0x30)->~list<long>();
}

GZWinTreeView_TreeNode::GZWinTreeView_TreeNode()
    : mHandle(0), mInsertAfter(-3), mText(), mUserData(0), mFont(0),
      mColors{0, 0, 0, 0}, mIcons{0, 0, 0, 0},
      mbExpanded(false), mbUnknown51(false), mbSelected(false), mbShown(false),
      mbHasBoxRect(false), mbHasTextRect(false), mbHasIconRect(false), mbRemove(false),
      mBoxRect{0, 0, 0, 0}, mTextRect{0, 0, 0, 0}, mIconRect{0, 0, 0, 0},
      mRow(0), mpParent(0), mChildren(), mChildCount(0) {
}

GZWinTreeView_TreeNode::~GZWinTreeView_TreeNode() {
}

cGZWinTreeView::cGZWinTreeView()
    : mNextHandle(0), mNodes(), mUnknown108(), mUnknown114(), mSelection(),
      mpRootNode(0), mpDefaultFont(0), mMaxBoxSize(0xb), mbInitialized(false),
      mbDirty(false), mbSelectionDirty(false), mbHasHScroll(false), mbHasVScroll(false),
      mUnknown13D(false), mBackgroundColor(0xdeadbeef), mRowHeight(0x10), mIconWidth(0),
      mMinMaxBoxSize(9), mIconGutter(3), mGutterX(3), mGutterY(3), mScrollX(0),
      mScrollbarSize(0), mFlags(0x2c), mUnknown168(0), mUnknown16C(0),
      mpVerticalScrollbar(0), mScrollPosition(0), mUnknown178(0), mUnknown17C{0, 0},
      mVisibleRows(0), mLineFirst(0), mLineSecond(1),
      mRect{0, 0, 0, 0}, mUnknown1B0{0, 0, 0, 0}, mEmptyText(), mImages() {
    mDefaultColors[0] = 0xdeadbeef;
    mDefaultColors[1] = 0xdeadbeef;
    mDefaultColors[2] = 0xdeadbeef;
    mDefaultColors[3] = 0xdeadbeef;
}

void cGZWinTreeView::EnsureRootNode() {
    if (!mpRootNode) {
        GZWinTreeView_TreeNode* node = new GZWinTreeView_TreeNode();
        node->mHandle = 0;
        node->mbExpanded = true;
        node->mbUnknown51 = true;
        node->mbSelected = false;
        node->mpParent = 0;
        node->mUserData = 0;
        node->mbRemove = false;
        node->mIcons[2] = 2;
        node->mIcons[3] = 3;
        node->mIcons[0] = 0;
        node->mIcons[1] = 1;
        node->mFont = mpDefaultFont;
        node->mColors[0] = mDefaultColors[0];
        node->mColors[1] = mDefaultColors[2];
        node->mColors[2] = mDefaultColors[1];
        node->mColors[3] = mDefaultColors[3];
        mpRootNode = node;
        mNodes[mNextHandle++] = node;
    }
}

void cGZWinTreeView::InternalInit() {
    if (mbInitialized) return;
    mbInitialized = true;
    if (mBackgroundColor == 0xdeadbeef) mBackgroundColor = 0xffffffff;
    if (mDefaultColors[0] == 0xdeadbeef) mDefaultColors[0] = Win121(0, 0, 0);
    if (mDefaultColors[1] == 0xdeadbeef) mDefaultColors[1] = Win121(0xff, 0xff, 0xff);
    if (mDefaultColors[2] == 0xdeadbeef) mDefaultColors[2] = Win121(0xff, 0xff, 0xff);
    if (mDefaultColors[3] == 0xdeadbeef) mDefaultColors[3] = Win121(0, 0, 0);
    if (!mpDefaultFont) {
        mpDefaultFont = GZFontSys()->FontSys5(0x68963c4c);
        if (mpDefaultFont) mpDefaultFont->AddRef();
    }
    InitDefaultImages();
    if (!mpRootNode) EnsureRootNode();
    if (!mUnknown168) {
        cIGZGraphicSystem* graphicSystem = GetGraphicSystem();
        if (graphicSystem && graphicSystem->CreateBuffer(&mUnknown168)) {
            if (!mUnknown168->Init(1, 1, cGZGimexPixelType(1))) {
                mUnknown168->Release();
                mUnknown168 = 0;
            }
        }
    }
}

cGZWinTreeView::~cGZWinTreeView() {
}

void cGZWinTreeView::FinalRelease() {
    Shutdown();
    delete this;
}

void cGZWinTreeView::EnsureHScrollbar() {
    if (Win24(0x1756bac7)) return;
    cIGZFontSys* fontSys = GZFontSys();
    if (!fontSys) return;
    mUnknown16C = fontSys->CreateScrollbar(0x1756bac7, 1, 0, 0, 0);
    if (!mUnknown16C) return;
    cRZRect rect;
    cIGZBuffer* image;
    long unknown;
    bool gotImage = mUnknown16C->GetImage(rect, &image, &unknown);
    cIGZScrollbar* scrollbar = mUnknown16C;
    if (gotImage) {
        mScrollbarSize = scrollbar->Scrollbar3()->Win50();
    } else {
        mScrollbarSize = 0x10;
        scrollbar->Scrollbar3()->Win61(mScrollbarSize);
    }
    Win19(mUnknown16C->Scrollbar3());
}

void cGZWinTreeView::EnsureVScrollbar() {
    if (Win24(0x1756bac6)) return;
    cIGZFontSys* fontSys = GZFontSys();
    if (!fontSys) return;
    mpVerticalScrollbar = fontSys->CreateScrollbar(0x1756bac6, 2, 0, 0, 0);
    if (!mpVerticalScrollbar) return;
    cRZRect rect;
    cIGZBuffer* image;
    long unknown;
    bool gotImage = mpVerticalScrollbar->GetImage(rect, &image, &unknown);
    cIGZScrollbar* scrollbar = mpVerticalScrollbar;
    if (gotImage) {
        mScrollbarSize = scrollbar->Scrollbar3()->Win49();
    } else {
        mScrollbarSize = 0x10;
        scrollbar->Scrollbar3()->Win60(mScrollbarSize);
    }
    Win19(mpVerticalScrollbar->Scrollbar3());
}

void cGZWinTreeView::UpdateScrollbarRanges() {
    if (mbHasHScroll) {
        long viewWidth = mLocalRight - mLocalLeft;
        long contentWidth = mGutterX * 2 - viewWidth + mUnknown168->Width();
        if (mbHasVScroll) contentWidth += mScrollbarSize;
        long min, max;
        mUnknown16C->Scrollbar8(min, max);
        if (max != contentWidth) {
            mUnknown16C->Scrollbar7(0, contentWidth);
            mUnknown16C->Scrollbar15(contentWidth, contentWidth);
            if (mUnknown16C->GetPosition() > contentWidth)
                mUnknown16C->SetPosition(contentWidth);
        }
    }
    if (mbHasVScroll) {
        uint32 visibleRows = (uint32)(mLocalBottom - mGutterY * 2 - mLocalTop) / mRowHeight;
        long extraRows = mUnknown17C[0] - visibleRows;
        if (mbHasHScroll)
            extraRows += (long)ceil((float)mScrollbarSize / (float)mRowHeight);
        long min, max;
        mpVerticalScrollbar->Scrollbar8(min, max);
        if (max != extraRows) {
            mpVerticalScrollbar->Scrollbar7(0, extraRows);
            long lineSize;
            if (visibleRows != 0)
                lineSize = (mUnknown17C[0] - 1 + visibleRows) / visibleRows;
            else
                lineSize = extraRows;
            mpVerticalScrollbar->Scrollbar15(extraRows, lineSize);
            if (mpVerticalScrollbar->GetPosition() > extraRows)
                mpVerticalScrollbar->SetPosition(extraRows);
        }
    }
}

// Not matching yet
bool cGZWinTreeView::TreeNodeTextLessOrEqual(const std::string& lhs, const std::string& rhs) {
    return !(rhs <= lhs);
}

// Not matching yet
void cGZWinTreeView::UpdateScrollbarVisibility() {
    mbHasHScroll = false;
    mbHasVScroll = false;
    long viewWidth = mLocalRight - mLocalLeft;
    long contentWidth = mGutterX * 2 - viewWidth + mUnknown168->Width();
    long extraRows = mUnknown17C[0] - (uint32)floor((float)(uint32)(mLocalBottom - mGutterY * 2 - mLocalTop) / (float)mRowHeight);
    if (contentWidth > 0) {
        EnsureHScrollbar();
        mbHasHScroll = true;
    }
    if (extraRows > 0) {
        EnsureVScrollbar();
        mbHasVScroll = true;
    }
    if (mbHasHScroll) {
        if (!mbHasVScroll) {
            if ((long)ceil((float)mScrollbarSize / (float)mRowHeight) + extraRows > 0)
                mbHasVScroll = true;
        }
    }
    if (!mbHasHScroll && mbHasVScroll) {
        if ((long)mScrollbarSize + contentWidth > 0) mbHasHScroll = true;
    }
    if (mbHasHScroll) EnsureHScrollbar();
    else ReleaseHorizontalScrollbar();
    if (mbHasVScroll) EnsureVScrollbar();
    else ReleaseVerticalScrollbar();
    LayoutScrollbars();
}

void cGZWinTreeView::LayoutScrollbars() {
    if (mpVerticalScrollbar) {
        if (mbHasHScroll) {
            cIGZWin* win = mpVerticalScrollbar->Scrollbar3();
            long height = mLocalBottom - mScrollbarSize;
            win->Win61(height - mLocalTop);
        } else {
            mpVerticalScrollbar->Scrollbar3()->Win61(mLocalBottom - mLocalTop);
        }
        mpVerticalScrollbar->Scrollbar3()->Win66(mLocalRight - mScrollbarSize - mLocalLeft, 0);
    }
    if (mUnknown16C) {
        if (mbHasVScroll) {
            cIGZWin* win = mUnknown16C->Scrollbar3();
            long width = mLocalRight - mScrollbarSize;
            win->Win60(width - mLocalLeft);
        } else {
            mUnknown16C->Scrollbar3()->Win60(mLocalRight - mLocalLeft);
        }
        mUnknown16C->Scrollbar3()->Win66(0, mLocalBottom - mLocalTop - mScrollbarSize);
    }
}

bool cGZWinTreeView::OnMouseWheel(long x, long y, uint32 keys, long delta) {
    if (mpVerticalScrollbar) {
        if (delta < 0) {
            if (mScrollPosition + mVisibleRows < mUnknown17C[0])
                mpVerticalScrollbar->SetPosition(mScrollPosition + 1);
        } else if (mScrollPosition != 0) {
            mpVerticalScrollbar->SetPosition(mScrollPosition - 1);
        }
    }
    return true;
}

void cGZWinTreeView::DeselectSubtree(GZWinTreeView_TreeNode* node, bool keepSelected, bool skipSelf) {
    if (!node) return;
    if (!keepSelected && !skipSelf) node->mbSelected = false;
    for (std::list<GZWinTreeView_TreeNode*>::iterator it = node->mChildren.begin();
         it != node->mChildren.end(); ++it) {
        DeselectSubtree(*it, keepSelected, false);
    }
}

void cGZWinTreeView::PruneDeselectedNodes() {
    bool changed = false;
    for (std::vector<GZWinTreeView_TreeNode*>::iterator it = mSelection.begin();
         it != mSelection.end();) {
        if (!(*it)->mbSelected) {
            it = mSelection.erase(it);
            changed = true;
        } else {
            ++it;
        }
    }
    if (changed) {
        SendNotification(mNotifyTarget, 0x1af5a13a, GetID(), 0, 0);
    }
}

bool cGZWinTreeView::OnMouseDownR(long x, long y, uint32 keys) {
    GZWinTreeView_TreeNode* node = GetNodeAtPoint(x, y);
    if (node) {
        SetNodeVisible(node->mHandle);
        x += mScrollX - mGutterX;
        y -= mGutterY;
        if ((node->mbHasIconRect && node->mIconRect.PtInRect(x, y)) ||
            (node->mbHasTextRect && node->mTextRect.PtInRect(x, y))) {
            AddSelection(node->mHandle, true);
            SendNotification(mNotifyTarget, 0x1af5a13e, node->mHandle, 0, 0);
            SendNotification(mNotifyTarget, 0x1af5a13f, node->mHandle, 0, 0);
        }
        return true;
    }
    return false;
}

bool cGZWinTreeView::DoMessage(cGZMessage& message) {
    if (message.mUnknown00 == 3) {
        if (message.mUnknown04 == 0x887113a3 && message.mUnknown08 == 0x1756bac7) {
            mScrollX = mUnknown16C->GetPosition();
        }
        if (message.mUnknown04 == 0x887113a3 && message.mUnknown08 == 0x1756bac6) {
            uint32 position = mpVerticalScrollbar->GetPosition();
            mScrollPosition = position;
            mUnknown178 = position + mUnknown17C[1] - 1;
            if (mUnknown178 > mUnknown17C[0] - 1)
                mUnknown178 = mUnknown17C[0] - 1;
        }
    }
    return cGZWin::DoMessage(message);
}
