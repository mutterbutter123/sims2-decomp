// cIGZWinGrid::CellData's constructor. It lives in its own source file because
// src/GZ/cGZWinGrid.cpp is recorded with profile cpp_size_noeh and this function
// is recorded with cpp_size.

class cIGZWinGrid {
public:
    struct CellData {
        CellData(long type, long column, long row, long object, long style, long userData);

        long mType;
        long mColumn;
        long mRow;
        long mObject;
        long mStyle;
        long mUserData;
        long mFlags;
    };
};

cIGZWinGrid::CellData::CellData(long type, long column, long row, long object, long style, long userData)
    : mType(type), mColumn(column), mRow(row), mObject(object), mStyle(style), mUserData(userData), mFlags(0) {
}
