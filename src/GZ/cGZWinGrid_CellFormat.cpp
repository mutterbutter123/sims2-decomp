// cIGZWinGrid::CellFormat constructor. It lives in its own unit because the existing
// src/GZ/cGZWinGrid.cpp is recorded with profile cpp_size_noeh and this function only
// matches with cpp_size.
#include "IGZUnknown.h"

class cIGZFont;

class cIGZWinGrid : public cIGZUnknown {
public:
    struct CellFormat {
        CellFormat();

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
