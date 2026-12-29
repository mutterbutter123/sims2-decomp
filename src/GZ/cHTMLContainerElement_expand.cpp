// This unit holds cHTMLContainerElement functions that need the cpp_size profile
// (the existing unit src/GZ/cHTMLContainerElement.cpp is compiled with cpp_size_noeh_fp,
// and existing files keep their compiler settings).

#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cHTMLDrawContext;
class cHTMLElement;

struct cRZRect {  // guess
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
};

class cHTMLDrawContext {  // guess
public:
    void ToScreenRect(const cRZRect& area, cRZRect& screenArea);  // guess

    char mUnknown00[0x34];
    long mX;  // guess
    long mY;  // guess
};

class cHTMLTableElement {  // guess
public:
    long GetCellPadding();  // guess
};

class cHTMLTableRow {  // guess
public:
    char mUnknown00[0x2c];
    cHTMLTableElement* mpTable;  // guess
};

class cHTMLElement {  // guess
public:
    cHTMLElement(uint32 kind);  // guess
    virtual ~cHTMLElement() {}
    virtual void Insert(cHTMLElement* element);             // guess
    virtual void Element02();                                // guess
    virtual void Layout(cHTMLDrawContext& context);         // guess
    virtual void FinishLayout();                             // guess
    virtual void Draw(cHTMLDrawContext& context);           // guess
    virtual bool IsClickable();                              // guess
    virtual int Pick(cHTMLElement*& picked, long x, long y);  // guess

    uint32 mUnknown04;    // guess
    bool mbUnknown08;     // guess
    bool mbDrawn;         // guess
    cRZRect mScreenArea;  // guess
};

class cHTMLContainerElement : public cHTMLElement {  // guess
public:
    cHTMLContainerElement(uint32 kind);  // guess
    virtual ~cHTMLContainerElement();

    virtual void Insert(cHTMLElement* element);
    virtual void Layout(cHTMLDrawContext& context);
    virtual void FinishLayout();
    virtual void Draw(cHTMLDrawContext& context);
    virtual int Pick(cHTMLElement*& picked, long x, long y);

    void FinishChildren();                                 // guess
    void MergeRect(const cRZRect& rect);                   // guess
    void ExpandDrawRect(cHTMLDrawContext& context);       // guess

    std::vector<cHTMLElement*> mChildren;  // guess
    uint32 mUnknown28;                     // guess
    cHTMLTableRow* mpRow;                  // guess
    uint32 mUnknown30;                     // guess
    uint32 mWidthIsPercent;                // guess
    uint32 mWidthValue;                     // guess
};

// Not matching yet
cHTMLElement::cHTMLElement(uint32 kind)
    : mUnknown04(kind),
      mbUnknown08(false),
      mbDrawn(false),
      mScreenArea{0, 0, 0, 0}
{
}

// Not matching yet
cHTMLContainerElement::cHTMLContainerElement(uint32 kind) : cHTMLElement(kind)
{
}

// Not matching yet
void cHTMLContainerElement::FinishLayout()
{
    FinishChildren();
}

// Not matching yet
void cHTMLContainerElement::FinishChildren()
{
    for (auto it = mChildren.begin(), end = mChildren.end(); it != end; ++it) {
        (*it)->FinishLayout();
        if ((*it)->mbDrawn)
            MergeRect((*it)->mScreenArea);
    }
    mbDrawn = true;
}

void cHTMLContainerElement::ExpandDrawRect(cHTMLDrawContext& context)
{
    if (mWidthIsPercent)
        return;

    if (!mbUnknown08) {
        cRZRect area;  // guess: a 1x1 rect at the current drawing position
        area.mLeft = context.mX;
        area.mTop = context.mY;
        area.mRight = context.mX + 1;
        area.mBottom = context.mY + 1;
        context.ToScreenRect(area, mScreenArea);
        mbUnknown08 = true;
    }

    long width = mWidthValue;  // guess: local copy; the field itself is not updated
    long padding = mpRow->mpTable->GetCellPadding();
    if (padding != 0)
        width += padding * 2;

    cRZRect& area = mScreenArea;  // guess: the game keeps the rect behind a pointer
    if (area.mRight - area.mLeft < width)
        mScreenArea.mRight = area.mLeft + width;  // guess: the game stores through the object
}