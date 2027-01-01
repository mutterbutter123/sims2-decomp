// The half hipped roof type. Class names are from RTTI.
#include "cBaseRoofType.h"

#include <algorithm>
#include <cmath>
#include <vector>

namespace nTSWorld {

// Roof geometry helpers used by the roof types. The game's code compares the
// grid coordinates against the half extents as unsigned values, so the
// parameters are declared unsigned to keep the same comparisons.
unsigned char RoofHalfHipEdges(unsigned x, unsigned y, unsigned w, unsigned h, unsigned x1, unsigned y1);  // guess
unsigned char RoofHipEdges(unsigned x, unsigned y, unsigned w, unsigned h);  // guess
unsigned char MansardHipEdges(unsigned x, unsigned y, unsigned w, unsigned h);  // guess
void BuildHipHeights(unsigned w, unsigned h, std::vector<float>& heights);  // guess
void BuildMansardHeights(unsigned w, unsigned h, std::vector<float>& heights);  // guess

class cHalfHippedRoofType : public cBaseRoofType {
public:
    cHalfHippedRoofType(uint32 id, float* corner0, float* corner1);
    virtual ~cHalfHippedRoofType();
    virtual void RoofType06();   // guess
    virtual float RoofType14();  // guess
};

cHalfHippedRoofType::cHalfHippedRoofType(uint32 id, float* corner0, float* corner1)
    : cBaseRoofType(id, corner0, corner1, 2, true) {
    float width = std::fabs(mCorner1.x - mCorner0.x);
    float depth = std::fabs(mCorner1.y - mCorner0.y);
    mUseLength = width < depth;
}

cHalfHippedRoofType::~cHalfHippedRoofType() {}

// Not matching yet
unsigned char RoofHalfHipEdges(unsigned x, unsigned y, unsigned w, unsigned h, unsigned x1, unsigned y1) {
    // The half hipped roof splits into a rectangular part and a hipped part.
    if (x < y) {
        if (!(w & 1)) {
            return RoofHipEdges(x, y, x + ((w - 1) >> 1), x1);
        }
        return RoofHipEdges(x, y, w - 1, x1);
    }
    if (!(h & 1)) {
        return RoofHipEdges(x, y, x1 + ((h - 1) >> 1), y1);
    }
    return RoofHipEdges(x, y, x1, h - 1);
}

// Not matching yet
unsigned char RoofHipEdges(unsigned x, unsigned y, unsigned w, unsigned h) {
    // Returns the corner code of the hip edge, or 0 when the point is not on one.
    unsigned char result = 0;
    unsigned half = std::min(w / 2, h / 2);
    if (x <= half) {
        if (y <= half) {
            if (x == y) result = 10;
        } else if (x == h - y - 1) {
            result = 6;
        }
    } else {
        unsigned span = w - x;
        if (y <= half) {
            if (y == span - 1) result = 9;
        } else if (h - y == span) {
            result = 5;
        }
    }
    return result;
}

// Not matching yet
unsigned char MansardHipEdges(unsigned x, unsigned y, unsigned w, unsigned h) {
    // The mansard roof clamps the hip start to at most the corner size. The
    // game compares the half sizes signed (cmovg) for the clamp of 7.
    unsigned char result = 0;
    unsigned limit = std::min(w / 2, h / 2) - 1;
    limit = static_cast<int>(limit) > 7 ? 7 : limit;
    if (limit == 0) limit = 1;  // The game doesn't check this either.
    if (x <= limit) {
        if (y <= limit) {
            if (x == y) result = 10;
        } else if (x == h - y - 1) {
            result = 6;
        }
    } else {
        unsigned span = w - x - 1;
        if (y <= limit) {
            if (y == span) result = 9;
        } else if (span == h - y - 1) {
            result = span <= 7 ? 5 : 0;
        }
    }
    return result;
}

// Not matching yet
void BuildHipHeights(unsigned w, unsigned h, std::vector<float>& heights) {
    // Fills the height grid of a hipped roof with the distance to the closest edge.
    heights.resize(w * h);
    const float* base = heights.data();
    for (unsigned i = 0; i <= h; ++i) {
        for (unsigned j = 0; j <= w; ++j) {
            int value = i < j ? i : j;
            float height = static_cast<float>(value);
            heights[i * w + j] = height;
            heights[(h - i - 1) * w + j] = height;
            heights[i * w + (w - j - 1)] = height;
            heights[(h - i - 1) * w + (w - j - 1)] = height;
        }
    }
    (void)base;
}

// Not matching yet
void BuildMansardHeights(unsigned w, unsigned h, std::vector<float>& heights) {
    // Fills the height grid of a mansard roof; the flat part keeps the largest distance.
    unsigned limit = (w / 2 < h / 2 ? w / 2 : h / 2) - 1;
    limit = limit < 7 ? 7 : limit;
    if (limit == 0) limit = 1;  // The game doesn't check this either.
    heights.resize(w * h);
    const float* base = heights.data();
    for (unsigned i = 0; i <= h; ++i) {
        for (unsigned j = 0; j <= w; ++j) {
            int value;
            if (i > limit) {
                value = j > limit ? j : limit;
            } else {
                value = j > limit ? j : i;
                if (value > limit && value < j) value = j;
            }
            float height = static_cast<float>(value);
            heights[i * w + j] = height;
            heights[(h - i - 1) * w + j] = height;
            heights[i * w + (w - j - 1)] = height;
            heights[(h - i - 1) * w + (w - j - 1)] = height;
        }
    }
    (void)base;
}

float cHalfHippedRoofType::RoofType14() {
    float limit = std::min(static_cast<float>(GetExtentX()), static_cast<float>(GetExtentY())) - 1.0f;
    float rise = std::max(static_cast<float>(GetExtentX() / 2), static_cast<float>(GetExtentY() / 2));
    float height = std::min(limit, rise) * mTileSize;
    float adjust = mHasEaves ? -0.42f : 0.42f;
    return RoofEavesDrop(mTileSize) + mBaseHeight + (adjust + height);
}

}  // namespace nTSWorld
