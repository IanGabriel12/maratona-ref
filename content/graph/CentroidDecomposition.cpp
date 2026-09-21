/**
 * Author: Ian Gabriel
 * Description: Centroid decomposition para resolver problemas em caminhos de grafos.
 * Time: $O(\log n)*O(custo por nivel)$
 */
vector<int> t[MAX];
bool removed[MAX];
int tam[MAX];
int calc_tam(int x, int p=-1) {
    tam[x] = 1;
    for(int y : t[x]) {
        if(y == p || removed[y]) continue;
        tam[x] += calc_tam(y, x);
    }
    return tam[x];
}
int get_centroid(int x, int total, int p=-1) {
    for(int y : t[x]) {
        if(y == p || removed[y]) continue;
        if(2*tam[y] > total) return get_centroid(y, total, x);
    }
    return x;
}
void decomp(int x) {
    int c = get_centroid(x, calc_tam(x));

    //do something

    removed[c] = true;
    for(int y : t[c]) {
        if(!removed[y]) decomp(y);
    }
}