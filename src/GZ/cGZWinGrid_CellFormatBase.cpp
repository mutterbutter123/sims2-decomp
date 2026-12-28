// cIGZWinGrid::CellFormat's default constructor. It lives in its own source file
// because src/GZ/cGZWinGrid.cpp is recorded with profile cpp_size_noeh and this
// function is recorded with cpp_size.

class cIGZWinGrid {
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
};

cIGZWinGrid::CellFormat::CellFormat() {
    // The game leaves mWrapping, mUnknown1E and mBorder uninitialized.
    mAlignment = 0xff;
    mFont = 0;
    mBorderColor = 0x40000000;
    mColors[0] = 0x40000000;
    mColors[1] = 0x40000000;
    mColors[2] = 0x40000000;
    mColors[3] = 0x40000000;
    mColors[4] = 0x40000000;
    mColors[5] = 0x40000000;
}
