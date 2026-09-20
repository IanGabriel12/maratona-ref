/**
 * Author: Ian Gabriel
 * Description: Calcula a área de um polígono
 * Time: $O(N)$
 */

double areaPolygon(vector<pt> &poly) {
    double ans = 0.0;
    rep(i, 0, poly.size()-1) ans += poly[i]%poly[i+1];
    ans += poly.back()%poly[0];
    return abs(ans)/2.0;
}