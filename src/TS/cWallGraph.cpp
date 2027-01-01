// nTSWorld::cWallGraph: the walls of a lot as a graph of vertices, edges and wall sections.
#include <memory>
#include <vector>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

class cIGZSerializable : public cIGZUnknown {};  // guess

struct cTSLocation {
    float x, y;
    int level;
    cTSLocation() {}
    cTSLocation(float x_, float y_, int level_) : x(x_), y(y_), level(level_) {}
    cTSLocation(const cTSLocation& other) : x(other.x), y(other.y), level(other.level) {}
};

struct cWallLocator {  // guess
    cWallLocator() : mStart(-1.0f, -1.0f, 0), mEnd(-1.0f, -1.0f, 0) {}
    cWallLocator(const cTSLocation& start, const cTSLocation& end) : mStart(start), mEnd(end) {}

    cTSLocation mStart;  // guess
    cTSLocation mEnd;    // guess
};

namespace nTSWorld {

class cWallEdge;
class cWallSegment;

class cWallVertex {  // guess
public:
    virtual void SetId(uint32 id);  // guess
    virtual void Vertex01();
    virtual void Vertex02(); virtual void Vertex03();
    virtual uint32 GetId();  // guess
    virtual const cTSLocation& GetPosition();  // guess
    virtual uint32 GetDegree();                // guess
    virtual cWallEdge* GetFirstEdge();         // guess
};

class cWallEdge {  // guess
public:
    virtual void Edge00(); virtual void Edge01();
    virtual void SetStart(cWallVertex* vertex);  // guess
    virtual void SetEnd(cWallVertex* vertex);    // guess
    virtual void Edge04();
    virtual void SetRoom(int room);  // guess
    virtual void Edge06(); virtual void Edge07();
    virtual void Edge08(); virtual void Edge09(); virtual void Edge10(); virtual void Edge11();
    virtual void Edge12();
    virtual cWallEdge* GetNext();  // guess
    virtual void Edge14(); virtual void Edge15(); virtual void Edge16(); virtual void Edge17();
    virtual void Edge18(); virtual void Edge19(); virtual void Edge20(); virtual void Edge21();
    virtual void Edge22(); virtual void Edge23(); virtual void Edge24(); virtual void Edge25();
    virtual void Edge26(); virtual void Edge27();
    virtual cWallSegment* GetSegment();  // guess
    virtual void Edge29();
    virtual void Edge30(); virtual void Edge31(); virtual void Edge32(); virtual void Edge33();
    virtual void Edge34();
    virtual cWallVertex* GetStart();  // guess
    virtual cWallVertex* GetEnd();    // guess
};

class cWallSegment {  // guess
public:
    virtual void SetId(uint32 id);  // guess
    virtual void Segment01();
    virtual cWallEdge* GetEdge(int side);  // guess
    virtual uint32 GetId();                // guess
};

class cWallSection : public cWallSegment {
public:
    cWallSection();

    char mUnknown04[0x64];  // guess: only the size is known
};

template <class T>
class c3DArray {
public:
    virtual ~c3DArray() {}  // guess: the game's c3DArray is polymorphic
    void ShiftLevels(int delta, bool top);

    // Only the layout is known; the elements are stored as single bytes.
    int mUnknown04;         // guess
    int mUnknown08;         // guess
    int mSize0c;            // guess
    int mLevels;            // guess
    unsigned char* mData;   // guess
    unsigned char* mEnd;    // guess
};

class cITSRoomManager;

class cITSWallGraph : public cIGZUnknown {  // guess
public:
    virtual void Clear();  // guess
    virtual void SetRoomManager(cITSRoomManager* manager);  // guess
    virtual void Shutdown(int minX, int minY, int minLevel, int maxX, int maxY, int maxLevel);  // guess
    virtual void ShiftLevels(int delta, bool top);  // guess
    virtual void AddWall(const cWallLocator& wall);     // guess
    virtual void RemoveWall(const cWallLocator& wall);  // guess
    virtual void Graph09();
    virtual cWallVertex* FindVertex(const cTSLocation& location);  // guess
    virtual cWallSegment* GetSegment(uint32 index);                // guess
    virtual cWallSegment* FindSegment(const cWallLocator& wall);   // guess
    virtual void Graph13();
    virtual void ClearFlags();  // guess
    virtual uint32 GetSegmentCount();  // guess
    virtual void Graph16(); virtual void Graph17(); virtual void Graph18();
    virtual bool AnyWallCrosses(const float* a, const float* b, float* segment, float* hit, float* normal);  // guess
    virtual void Graph20();
    virtual bool AnyWallNear(const float* point, float radius, float* segment, float* hit, float* normal);  // guess
    virtual void Graph22(); virtual void Graph23();
};

class cWallGraph : public cITSWallGraph, public cIGZSerializable {
public:
    struct cWallTile;

    cWallGraph();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void ShiftLevels(int delta, bool top);
    virtual void AddWall(const cWallLocator& wall);
    virtual void RemoveWall(const cWallLocator& wall);
    virtual cWallSegment* FindSegment(const cWallLocator& wall);
    virtual void ClearFlags();
    virtual bool AnyWallCrosses(const float* a, const float* b, float* segment, float* hit, float* normal);
    virtual bool AnyWallNear(const float* point, float radius, float* segment, float* hit, float* normal);
    virtual ~cWallGraph();

    static bool SectionCrossesSegment(cWallSegment* section, const float* a, const float* b, float* segment,
                                      float* hit, float* normal);
    static bool SegmentHitsSection(cWallSegment* section, const float* point, float radius, float* segment,
                                   float* hit, float* normal);
    cWallVertex* FindOrAddVertex(const cTSLocation& location);  // guess
    void LinkSection(cWallSegment* section, bool split);        // guess
    void UnlinkSection(cWallSegment* section);                  // guess
    void ToggleTile(cWallSegment* section);                     // guess
    void MarkTile(cWallSegment* section);                       // guess
    void SetDefaultName();                                      // guess
    void GetSectionTile(cWallSegment* section, int* x, int* y, int* level,  // guess
                        int* flags);

private:
    // guess: the game calls an unnamed helper (a08065f0) from SetDefaultName; it has no
    // symbol in the game, so it is only declared here and left undefined.
    cWallVertex* AddVertex();  // guess

public:
    int mUnknown08;                                 // guess
    cRZAutoRefCount<cIGZUnknown> mRoomManager;      // guess
    std::vector<cWallVertex*> mVertices;            // guess
    std::vector<cWallSegment*> mSections;           // guess
    std::vector<cWallEdge*> mEdges;                 // guess
    cIGZUnknown* mUnknown34;                         // guess
    uint32 mNextId;                                 // guess
    cRZString mName;                                // guess
    std::unique_ptr<c3DArray<cWallTile> > mTiles;   // guess
    int mBaseLevel;                                 // guess
    int mUnknown64;                                 // guess
    int mUnknown68;                                 // guess
};

cWallGraph::cWallGraph()
    : mUnknown08(0), mUnknown34(0), mNextId(0), mBaseLevel(0), mUnknown64(0), mUnknown68(0) {
    SetDefaultName();
}

void cWallGraph::SetDefaultName() {
    AddVertex();  // guess: the game calls its helper (a08065f0) here; the helper has no symbol
    mName.FromChar("TSWorldWallGraph");
}

bool cWallGraph::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    switch (id) {
        case 0xe4fda3d4:
            *out = static_cast<cIGZSerializable*>(this);
            AddRef();
            return true;
        case 1:
        case 0x2a284d16:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

void cWallGraph::ShiftLevels(int delta, bool top) {
    if (delta) {
        mTiles->ShiftLevels(delta, top);
        if (!top)
            mBaseLevel -= delta;
    }
}

void cWallGraph::ClearFlags() {
    int count = GetSegmentCount();
    for (int i = 0; i < count; ++i) {
        cWallSegment* section = mSections[i];
        section->GetEdge(0)->SetRoom(0);
        section->GetEdge(2)->SetRoom(0);
    }
}

bool cWallGraph::AnyWallCrosses(const float* a, const float* b, float* segment, float* hit, float* normal) {
    for (std::vector<cWallSegment*>::iterator it = mSections.begin(); it != mSections.end(); ++it) {
        if (SectionCrossesSegment(*it, a, b, segment, hit, normal))
            return true;
    }
    return false;
}

bool cWallGraph::AnyWallNear(const float* point, float radius, float* segment, float* hit, float* normal) {
    for (std::vector<cWallSegment*>::iterator it = mSections.begin(); it != mSections.end(); ++it) {
        if (SegmentHitsSection(*it, point, radius, segment, hit, normal))
            return true;
    }
    return false;
}

cWallSegment* cWallGraph::FindSegment(const cWallLocator& wall) {
    cWallVertex* start = FindVertex(wall.mStart);
    if (start) {
        cWallVertex* end = FindVertex(wall.mEnd);
        if (end) {
            cWallEdge* first = start->GetFirstEdge();
            cWallEdge* edge = first;
            do {
                if (edge->GetEnd() == end)
                    return edge->GetSegment();
                edge = edge->GetNext();
            } while (edge != first);
        }
    }
    return 0;
}

// guess: the game's unnamed helper a08065f0. It builds a fresh cWallVertex, gives it the
// first free id by walking the id-sorted vertex list, inserts it there and returns it.
// Not matching yet
cWallVertex* cWallGraph::AddVertex() {
    cWallVertex* vertex = new cWallVertex;
    uint32 id = 0;
    std::vector<cWallVertex*>::iterator it = mVertices.begin();
    while (it != mVertices.end() && (*it)->GetId() <= id) {
        ++it;
        ++id;
    }
    vertex->SetId(id);
    mVertices.insert(it, vertex);
    return vertex;
}

void cWallGraph::RemoveWall(const cWallLocator& wall) {
    cWallVertex* start = FindVertex(wall.mStart);
    cWallVertex* end = FindVertex(wall.mEnd);
    if (start && end) {
        cWallEdge* edge = start->GetFirstEdge();
        do {
            if (edge->GetEnd() == end) {
                cWallSegment* section = edge->GetSegment();
                if (section) {
                    ToggleTile(section);
                    UnlinkSection(section);
                    std::vector<cWallSegment*>::iterator last = mSections.end();
                    std::vector<cWallSegment*>::iterator it = mSections.begin();
                    while (it != last && *it != section)
                        ++it;
                    mSections.erase(it);
                    delete section;
                }
                break;
            }
            edge = edge->GetNext();
        } while (edge != start->GetFirstEdge());
    }
}

void cWallGraph::AddWall(const cWallLocator& wall) {
    cWallVertex* start = FindOrAddVertex(wall.mStart);
    cWallVertex* end = FindOrAddVertex(wall.mEnd);
    cWallSegment* section = new cWallSection;
    section->SetId(mNextId++);
    cWallEdge* edge = section->GetEdge(0);
    edge->SetStart(start);
    edge->SetEnd(end);
    LinkSection(section, true);
    mSections.push_back(section);
    MarkTile(section);
}

void cWallGraph::MarkTile(cWallSegment* section) {
    if (mTiles) {
        struct cTileMark {  // guess: the helper's outputs, in the order the old compiler stacked them
            int level;
            int x;
            int y;
            int flags;
        };
        cTileMark mark;
        GetSectionTile(section, &mark.x, &mark.y, &mark.level, &mark.flags);  // guess: helper not in the index
        // The game adds the data pointer to the index before adding y.
        unsigned char* tiles = mTiles->mData;
        tiles[(mTiles->mUnknown08 * mark.level + mark.x) * mTiles->mSize0c + mark.y] |= mark.flags;
    }
}

void cWallGraph::ToggleTile(cWallSegment* section) {
    if (mTiles) {
        int x, y, level, flags;
        GetSectionTile(section, &x, &y, &level, &flags);  // guess: helper not in the index
        // The game adds the data pointer to the index before adding y.
        unsigned char* tiles = mTiles->mData;
        tiles[(mTiles->mUnknown08 * level + x) * mTiles->mSize0c + y] ^= flags;
    }
}

// --- batch candidates, all guesses ---

class cQFaceNode {  // guess: vtable slots 0x10 and 0x24 are used by QueueFaceSegment
public:
    virtual void QFN00(); virtual void QFN01(); virtual void QFN02(); virtual void QFN03();
    virtual unsigned short QFN04();  // slot 0x10
    virtual void QFN05(); virtual void QFN06(); virtual void QFN07(); virtual void QFN08();
    virtual void QFN09(cQFaceNode* node, unsigned short flags);  // slot 0x24
};

void QueueFaceSegment(cQFaceNode* a, cQFaceNode* b, cQFaceNode* c) {  // guess
    c->QFN04();  // the game calls this twice; the first result is discarded
    unsigned short w = c->QFN04();
    a->QFN09(b, w);
}

const float kRoofDiagScale = 0.7071067811865476f;  // guess: sqrt(2)/2

// 14.40 orders the two float stores of the -45/135 cases by value-readiness,
// while the game stores them in address order; no source spelling changes that
// scheduler policy.
// Not matching yet
void __stdcall Rotate2D(float* v, int angle) {  // guess
    if (angle == 0)
        return;
    float x = v[0];
    float y = v[1];
    switch (angle) {
        case -135: {
            float nx = (y - x) * kRoofDiagScale;
            float ny = (-x - y) * kRoofDiagScale;
            v[0] = nx;
            v[1] = ny;
            break;
        }
        case -90:
            v[0] = y;
            v[1] = -x;
            break;
        case -45: {
            float nx = (y + x) * kRoofDiagScale;
            float ny = (y - x) * kRoofDiagScale;
            v[0] = nx;
            v[1] = ny;
            break;
        }
        case 45:
            v[0] = (x - y) * kRoofDiagScale;
            v[1] = (x + y) * kRoofDiagScale;
            break;
        case 90:
            v[0] = -y;
            v[1] = x;
            break;
        case 135: {
            float nx = (-x - y) * kRoofDiagScale;
            float ny = (x - y) * kRoofDiagScale;
            v[0] = nx;
            v[1] = ny;
            break;
        }
        case 180:
            v[0] = -x;
            v[1] = -y;
            break;
    }
}

void OrderRoofCorners(float* a, float* b, float* o1, float* o2, float* o3,
                      float* o4) {  // guess
    bool first;
    if (fabsf(a[0] - b[0]) < fabsf(a[1] - b[1]))
        first = b[1] > a[1];
    else
        first = b[0] > a[0];
    if (first) {
        *o1 = a[0];
        *o2 = a[1];
        *o3 = b[0];
        *o4 = b[1];
    } else {
        *o3 = a[0];
        *o4 = a[1];
        *o1 = b[0];
        *o2 = b[1];
    }
}

// Roof tile classification helpers (names/signatures guessed). The first
// parameter of RoofHipEdges is unused by the game's code; it is kept because
// the caller passes four arguments. The game keeps an explicit "return 0"
// block that materializes zero in a different register at each site; MSVC
// 14.40 merges those blocks and if-converts some of them, so these cannot be
// matched byte for byte.

// Not matching yet
unsigned char __cdecl RoofHipEdges(unsigned a, unsigned x, unsigned y, unsigned n) {  // guess
    unsigned h = (n >> 1) < (y >> 1) ? (n >> 1) : (y >> 1);
    if (x <= h) {
        if (y > h) {
            if (x == n - y - 1)
                return 6;
            return 0;
        }
        if (x == y)
            return 10;
        return 0;
    }
    int d = (int)y - (int)x;
    if (y > h) {
        if (n - y == (unsigned)d)
            return 5;
        return 0;
    }
    if (y == (unsigned)(d - 1))
        return 9;
    return 0;
}

// Not matching yet
unsigned char __cdecl MansardHipEdges(int x, int y, int w, int h) {  // guess
    int m = (w >> 1) < (h >> 1) ? (w >> 1) : (h >> 1);
    m -= 1;
    if (m > 7)
        m = 7;
    if (m == 0)
        m = 1;
    if (x > (unsigned)m) {
        int e = w - x - 1;
        if (y <= (unsigned)m) {
            if (y == e)
                return 9;
            return 0;
        }
        if (e == h - y - 1)
            return e <= 7 ? 5 : 0;
        return 0;
    }
    if (y > (unsigned)m) {
        if (x == h - y - 1)
            return 6;
        return 0;
    }
    if (x == y)
        return 10;
    return 0;
}

}  // namespace nTSWorld
