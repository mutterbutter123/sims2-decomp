// Anonymous nTSWorld functions from the open batch list. They have no entries in the game's
// symbol table and no existing source unit, so they are collected in this new file. The claim
// profile (cpp) applies; each body is a best-effort reconstruction of the game's disassembly.
// None of them match under MSVC 14.40: the game was built with an older compiler whose
// if-conversion, cmov operand order and store scheduling differ (see the per-function notes).
#include <cstdint>
#include <math.h>
#include <cmath>

namespace nTSWorld {

// guess: hip-edge shape code for a roof; a, b, c and d are tile counts.
// Not matching yet
unsigned char RoofHipEdges(unsigned a, unsigned b, unsigned c, unsigned d) {
    unsigned char result = 0;
    unsigned m = (c >> 1) < (d >> 1) ? (d >> 1) : (c >> 1);
    if (a <= m) {
        if (b <= m) {
            if (a == b)
                result = 10;
        } else if (a == d - b - 1) {
            result = 6;
        }
    } else if (b <= m) {
        if (b == c - a - 1)
            result = 9;
    } else if (d - b == c - a) {
        result = 5;
    }
    return result;
}

// guess: half-hip edge helper; picks the shorter side and delegates to RoofHipEdges.
// Not matching yet
void RoofHalfHipEdges(int a, int b, int c, int d, bool flipC, bool flipD) {
    if (c < d) {
        int width = 2 * c - 1;
        if (!flipC)
            RoofHipEdges(a + (width >> 1), b, width, d);
        else
            RoofHipEdges(a, b, width, d);
    } else {
        int width = 2 * d - 1;
        if (!flipD)
            RoofHipEdges(a, b + (width >> 1), c, width);
        else
            RoofHipEdges(a, b, c, width);
    }
}

// guess: mansard hip-edge shape code; clamps the half-size to 1..7.
// Not matching yet
unsigned char MansardHipEdges(int a, int b, int c, int d) {
    int m = (c >> 1) < (d >> 1) ? (c >> 1) : (d >> 1);
    m = m - 1;
    if (m > 7)
        m = 7;
    if (m == 0)
        m = 1;
    if (b <= m) {
        if (d <= m) {
            if (b == d)
                return 10;
            return b == a - d - 1 ? 6 : 0;
        }
        return b == a - d - 1 ? 6 : 0;
    }
    int t = a - b - 1;
    if (d <= m) {
        return d == t ? 9 : 0;
    }
    if (t == d - b - 1)
        return t <= 7 ? 5 : 0;
    return 0;
}

// guess: orders two roof corner points by their dominant-axis separation; the larger
// separation decides which point comes first. The game has no symbol for it. The old compiler
// kept the two result branches separate and copied the y/x components through GPR registers,
// while MSVC 14.40 merges the branches and shuffles in XMM registers, so this cannot match.
// Not matching yet
void OrderRoofCorners(const float* p, const float* q, float* out0, float* out1, float* out2, float* out3) {
    float ax = p[0];
    float ay = p[1];
    float bx = q[0];
    float by = q[1];
    bool order;
    if (fabsf(ay - by) > fabsf(ax - bx))
        order = by > ay;
    else
        order = bx > ax;
    if (order) {
        *out0 = ax;
        *out1 = ay;
        *out2 = bx;
        *out3 = by;
    } else {
        *out0 = bx;
        *out1 = by;
        *out2 = ax;
        *out3 = ay;
    }
}

}  // namespace nTSWorld

// guess: rotates a point by a multiple of 45 degrees; the game has no symbol for it.
// Not matching yet
void __stdcall Rotate2D(float* point, int angle) {
    if (!angle)
        return;
    float x = point[0];
    float y = point[1];
    const float k = 0.70710678f;
    switch (angle) {
        case 45:
            point[0] = (x - y) * k;
            point[1] = (x + y) * k;
            break;
        case -45:
            point[0] = (x + y) * k;
            point[1] = (y - x) * k;
            break;
        case 90:
            point[0] = -y;
            point[1] = x;
            break;
        case -90:
            point[0] = y;
            point[1] = -x;
            break;
        case 135:
            point[0] = (-x - y) * k;
            point[1] = (x - y) * k;
            break;
        case -135:
            point[0] = (y - x) * k;
            point[1] = (-x - y) * k;
            break;
        case 180:
            point[0] = -x;
            point[1] = -y;
            break;
    }
}