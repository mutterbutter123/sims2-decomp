// cIGZWinGrid::CellData's constructor and allocator. They live in their own
// source file because src/GZ/cGZWinGrid.cpp is recorded with profile
// cpp_size_noeh and these functions are recorded with cpp_size.

class cGZWinGridCellPool {  // guess
public:
    void Init(unsigned int size);  // guess
    void AllocateBlock();          // guess
    unsigned int mElementSize;     // guess
    unsigned int mBlockSize;       // guess
    void* mBlocks;                 // guess
    void* mFreeList;               // guess
};

extern cGZWinGridCellPool gCellPool;  // guess

class cIGZWinGrid {
public:
    struct CellData {
        CellData(long type, long column, long row, long object, long style, long userData);
        static void* operator new(unsigned int size);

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

void* cIGZWinGrid::CellData::operator new(unsigned int size) {
    // The size is ignored: every CellData comes out of the shared cell pool.
    if (!gCellPool.mFreeList)
        gCellPool.AllocateBlock();
    void* block = gCellPool.mFreeList;
    gCellPool.mFreeList = *static_cast<void**>(block);
    return block;
}
