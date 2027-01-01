// nTSWorld free functions for roof hip geometry.

namespace nTSWorld {

// Which edge pair of a hip roof of the given bounds the corner falls on.
// Not matching yet
unsigned char RoofHipEdges(unsigned int minX, unsigned int minY, unsigned int maxX, unsigned int maxY) {
    unsigned int limit = (maxY >> 1) < (maxX >> 1) ? (maxY >> 1) : (maxX >> 1);
    unsigned char edge = 0;
    if (minX <= limit) {
        if (minY <= limit) {
            if (minX == minY)
                return 10;
        } else {
            if (minX == maxY - minY - 1)
                return 6;
        }
        return edge;
    }
    unsigned int spanX = maxX - minX;
    if (minY > limit) {
        if (maxY - minY == spanX)
            edge = 5;
        return edge;
    }
    if (minY == spanX - 1)
        return 9;
    return edge;
}

}  // namespace nTSWorld