#include <vector>

struct cAwningTile {
    int mField0;
    int mField4;
    int mField8;
    int mFieldC;
    int mField10;
};

void ExchangeAwning(cAwningTile* tile);

class cHolder {
public:
    cAwningTile* mBegin;
    cAwningTile* mEnd;
    std::vector<cAwningTile> mTiles;
};

// members, like the committed version
void varK(cHolder* h) {
    int count = ((char*)h->mEnd - (char*)h->mBegin) / 20;
    for (int i = 0; i < count; ++i) {
        ExchangeAwning(h->mBegin + i);
    }
}

// vector member, iterators dereferenced
void varJ(cHolder* h) {
    int count = ((char*)&*h->mTiles.end() - (char*)&*h->mTiles.begin()) / 20;
    for (int i = 0; i < count; ++i) {
        ExchangeAwning(&*h->mTiles.begin() + i);
    }
}