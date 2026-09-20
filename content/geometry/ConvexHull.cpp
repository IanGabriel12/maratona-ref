/**
 * Author: Ian Gabriel
 * Description: Calcula o convex hull de um conjunto de pontos. $col$ para indicar se considera pontos colineares.
 * Retorna os pontos ordenados no sentido anti-horario
 * Time: $O(n \log n)$
 */

vector<pt> convexHull(vector<pt> p, bool col) {
    if(p.size() < 2) return {};
    sort(all(p));
    vector<pt> up = {p[0], p[1]}, bot = {p[0], p[1]};
    for(int i=2; i<p.size(); i++) {
        while(up.size() >= 2) {
            pt a = up.end()[-2], b = up.end()[-1], c = p[i];
            int vet = (b-a)%(c-a);
            if((col ? vet <= 0 : vet < 0)) break;
            else up.pop_back();
        }
        up.push_back(p[i]);
    }
    for(int i=2; i<p.size(); i++) {
        while(bot.size() >= 2) {
            pt a = bot.end()[-2], b = bot.end()[-1], c = p[i];
            int vet = (b-a)%(c-a);
            if((col ? vet >= 0 : vet > 0)) break;
            else bot.pop_back();
        }
        bot.push_back(p[i]);
    }
    vector<pt> ans = bot;
    for(int i=up.size()-2; i>=1; i--) ans.push_back(up[i]);
    return ans;
}