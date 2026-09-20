/**
 * Author: Ian Gabriel
 * Description: Checar se um ponto $q$ está dentro de um polígono convexo $P$. 
 * Assumimos que $P$ está ordenado ccw e que p[0] é o inferior esquerdo
 * Time: $O(\log(n))$
 */

bool insidePoly(pt q, vector<pt> &p) {
    int n = p.size();
    if(pointInSegment(p[0], p[1], q)) return true;
    if(
        (!collinear(p[0], p[1], q) && ccw(p[0], p[1], q) != ccw(p[0], p[1], p[n-1])) || 
        (!collinear(p[0], p[n-1], q) && ccw(p[0], p[n-1], q) != ccw(p[0], p[n-1], p[1]))
    ) return false;
    int l=1,r=p.size()-1;
    while(l+1 < r) {
        int m = (l+r)>>1;
        if(ccw(p[0], p[m], q)) l = m;
        else r = m;
    }
    pt v1 = (p[l]-p[0]), v2 = (q-p[0]), v3 = (p[l+1]-p[0]);
    int area1 = abs(v1%v3);
    int area2 = abs((p[l]-q)%(p[l+1]-q)) + abs(v1%v2) + abs(v2%v3);
    return area1 == area2;
}