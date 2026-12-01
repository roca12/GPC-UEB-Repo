/*
 * Autor: OtherSpanish
 * Problema: Archery
 * Juez online: RPC R11
 * Veredicto: Accepted
 * URL: NA
 */

#include <algorithm>
#include <bits/stdc++.h>
using namespace std;

struct DSU {
  vector<int> padre, rango, tamano;
  int componentes;

  DSU(int n) {
    padre.resize(n);
    rango.assign(n, 0);
    iota(padre.begin(), padre.end(), 0);
    tamano.assign(n, 1);
    componentes = n;
  }

  int find(int x) {
    if (padre[x] != x)
      padre[x] = find(padre[x]);
    return padre[x];
  }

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
  }
};

struct Compresor {
  vector<long long> vals;
  Compresor(vector<long long> v) {
    vals = move(v);
    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());
  }

  int tam() const { return (int)vals.size(); }

  long long valor(int i) const { return vals[i]; }

  bool existe(long long x) const {
    auto it = lower_bound(vals.begin(), vals.end(), x);
    return it != vals.end() && *it == x;
  }

  int indice(long long x) const {
    return (int)(lower_bound(vals.begin(), vals.end(), x) - vals.begin());
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;
  vector<long long> x(n), y(n);
  for (int i = 0; i < n; i++)
    cin >> x[i] >> y[i];
  Compresor filas(x), cols(y);
  int F = filas.tam(), C = cols.tam();
  DSU dsu(F + C);
  for (int i = 0; i < n; i++)
    dsu.unir(filas.indice(x[i]), F + cols.indice(y[i]));

  cout << dsu.componentes - 1 << "\n";
  return 0;
}
