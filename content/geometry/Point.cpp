/**
 * Author: Ian Gabriel
 * Description: Utils de geometria
 */
struct pt {
    int x, y;
    pt(int x, int y): x(x), y(y) {}

    pt operator-(const pt &rhs) const {
        return pt(x-rhs.x, y-rhs.y);
    }
    pt operator+(const pt &rhs) const {
        return pt(x+rhs.x, y+rhs.y);
    }
    int operator*(const pt &rhs) const { // prod escalar
        return x*rhs.x + y*rhs.y;
    }
    int operator%(const pt &rhs) const { // prod vetorial
        return x*rhs.y - y*rhs.x;
    }
    bool operator<(const pt &rhs) const {
        return make_pair(x, y) < make_pair(rhs.x, rhs.y);
    }
};
bool ccw(pt a, pt b, pt c) {
    return (b-a)%(c-a) > 0;
}
bool collinear(pt a, pt b, pt c) {
    return (b-a)%(c-a) == 0;
}
bool pointInSegment(pt a, pt b, pt c) { // C esta em AB?
    return collinear(a, b, c) && 
        min(a.x, b.x) <= c.x && c.x <= max(a.x, b.x) &&
        min(a.y, b.y) <= c.y && c.y <= max(a.y, b.y);
}