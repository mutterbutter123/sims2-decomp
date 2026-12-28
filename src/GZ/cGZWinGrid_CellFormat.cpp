// cIGZWinGrid::CellFormatExtra's converting constructor. It lives in its own source
// file because src/GZ/cGZWinGrid.cpp is recorded with profile cpp_size_noeh and this
// function is recorded with cpp_size. CellFormat::CellFormat is defined in
// cGZWinGrid_CellFormatBase.cpp so that the base constructor stays an out-of-line call.

class cIGZWinGrid {
// cIGZWinGrid::CellFormat constructor and operator delete. They live in their own
// unit because the existing src/GZ/cGZWinGrid.cpp is recorded with profile
// cpp_size_noeh and these functions only match with cpp_size.
#include "IGZUnknown.h"

class cIGZFont;

class cIGZWinGrid : public cIGZUnknown {
public:
    struct CellFormat {
        CellFormat();

        void* mFont;               // guess
        unsigned int mColors[6];   // guess
        unsigned char mAlignment;  // guess
        unsigned char mWrapping;   // guess
        unsigned char mUnknown1E;  // guess
        unsigned char mBorder;     // guess
        unsigned int mBorderColor; // guess
    };

    struct CellFormatExtra : public CellFormat {
        CellFormatExtra(const CellFormat& format);

        short mSize;     // guess
        short mAutoSize; // guess
    };
};

cIGZWinGrid::CellFormatExtra::CellFormatExtra(const CellFormat& format)
    : mSize(-1), mAutoSize(-1) {
    // The base part is overwritten wholesale by the copy below.
    *static_cast<CellFormat*>(this) = format;
        static void operator delete(void* p);

        cIGZFont* mFont;                 // guess
        uint32 mTextColor;               // guess
        uint32 mBackColor;               // guess
        uint32 mDisabledTextColor;       // guess
        uint32 mDisabledBackColor;       // guess
        uint32 mSelectedTextColor;       // guess
        uint32 mSelectedBackColor;       // guess
        unsigned char mWrap;             // guess
        unsigned char mHorizontalAlign;  // guess
        unsigned char mVerticalAlign;    // guess
        unsigned char mUnidentified1f;   // guess
        uint32 mUnidentified20;          // guess
    };
};

// Head of the free list of recycled CellFormat blocks. // guess
static void* s_pCellFormatFreeList;

cIGZWinGrid::CellFormat::CellFormat() {
    // The game writes these four bytes as a single dword: 0xff, 0, 0, 0.
    mWrap = 0xff;
    mHorizontalAlign = 0;
    mVerticalAlign = 0;
    mUnidentified1f = 0;
    mFont = 0;
    mUnidentified20 = 0x40000000;
    mTextColor = 0x40000000;
    mBackColor = 0x40000000;
    mDisabledTextColor = 0x40000000;
    mDisabledBackColor = 0x40000000;
    mSelectedTextColor = 0x40000000;
    mSelectedBackColor = 0x40000000;
}

void cIGZWinGrid::CellFormat::operator delete(void* p) {
    if (p) {
        *(void**)p = s_pCellFormatFreeList;
        s_pCellFormatFreeList = p;
    }
}
