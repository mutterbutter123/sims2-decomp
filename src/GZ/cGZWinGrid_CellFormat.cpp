// cIGZWinGrid::CellFormatExtra's converting constructor. It lives in its own source
// file because src/GZ/cGZWinGrid.cpp is recorded with profile cpp_size_noeh and this
// function is recorded with cpp_size. CellFormat::CellFormat is defined in
// cGZWinGrid_CellFormatBase.cpp so that the base constructor stays an out-of-line call.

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
}
