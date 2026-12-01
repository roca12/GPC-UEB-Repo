/*
 * Autor: OtherSpanish
 * Problema: Unionfind
 * Juez online: Judge Yosupo
 * Veredicto: Accepted
 * URL: https://judge.yosupo.jp/problem/unionfind
 */
#include <bits/stdc++.h>
using namespace std;
#define ll long long
struct DSU {
  vector<int> padre, rango, tamano;
  int componentes;

  DSU(int n) {
    padre.resize(n);
    iota(padre.begin(), padre.end(), 0);
    rango.assign(n, 0);
    tamano.assign(n, 1);
    componentes = n;
  } // O(n)

  int find(int x) {
    if (padre[x] != x)
      padre[x] = find(padre[x]);
    return padre[x];
  } // O(alpha(n))

  bool unir(int x, int y) {
    int rx = find(x), ry = find(y);
    if (rx == ry)
      return false;

    if (rango[rx] < rango[ry])
      swap(rx, ry);
    padre[ry] = rx;
    tamano[rx] += tamano[ry];
    if (rango[rx] == rango[ry])
      rango[rx]++;

    componentes--;
    return true;
  } // O(alpha(n))

  bool mismoConjunto(int x, int y) { return find(x) == find(y); } // O(alpha(n))

  int tamanoDe(int x) { return tamano[find(x)]; } // O(alpha(n))
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int N, Q;
  cin >> N >> Q;

  DSU dsu(N);

  for (int i = 0; i < Q; i++) {
    int query;
    cin >> query;

    if (query == 0) {
      int u, v;
      cin >> u >> v;
      dsu.unir(u, v);
    } else {
      int u, v;
      cin >> u >> v;
      cout << (dsu.mismoConjunto(u, v) ? 1 : 0) << "\n";
    }
  }
}
