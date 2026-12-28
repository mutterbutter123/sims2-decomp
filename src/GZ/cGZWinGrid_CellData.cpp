// cIGZWinGrid::CellData's constructor, allocator and operator delete. They live in
// their own source file because src/GZ/cGZWinGrid.cpp is recorded with profile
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

        static void operator delete(void* p);

        long mType;
        long mColumn;
        long mRow;
        long mObject;
        long mStyle;
        long mUserData;
        long mFlags;
    };
};

// Head of the free list of recycled CellData blocks. // guess
static void* s_pCellDataFreeList;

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

void cIGZWinGrid::CellData::operator delete(void* p) {
    if (p) {
        *(void**)p = s_pCellDataFreeList;
        s_pCellDataFreeList = p;
    }
}
