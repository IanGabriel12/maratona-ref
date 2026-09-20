/**
 * Author: Ian Gabriel
 * Description: Calcula o poligono formado pela soma de dois poligonos.
 * Assumimos que P e Q sao convexos e estão ordenados anti-horário.
 * Time: $O(|P| + |Q|)$
 */

vector<pt> minkowskiSum(vector<pt> p, vector<pt> q) {
    rotate(p.begin(), min_element(all(p)), p.end());
    rotate(q.begin(), min_element(all(q)), q.end());
    int n=p.size(), m=q.size(), i=0, j=0;
    q.push_back(q[0]); q.push_back(q[1]);
    p.push_back(p[0]); p.push_back(p[1]);
    vector<pt> ans;
    while(i < n || j < m) {
        ans.push_back(p[i]+q[j]);
        int cr = (p[i+1]-p[i])%(q[j+1]-q[j]);
        if(cr >= 0 && i < n) i++;
        if(cr <= 0 && j < m) j++;
    }
    return ans;
}