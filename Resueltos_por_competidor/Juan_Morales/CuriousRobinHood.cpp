/*
 * Autor: OtherSpanish
 * Problema: Curious Robin Hood
 * Juez online: LightOJ
 * Veredicto: Accepted
 * URL: https://lightoj.com/problem/curious-robin-hood
 */

#include <bits/stdc++.h>
using namespace std;
#define ll long long

struct ArbolFenwick {
  int n;
  vector<long long> t;

  ArbolFenwick(int tam = 0) : n(tam), t(tam + 1, 0) {}

  void construir(const vector<long long> &a) {
    t.assign(n + 1, 0);
    for (int i = 1; i <= n; i++) {
      t[i] += a[i - 1];
      int j = i + (i & -i);
      if (j <= n)
        t[j] += t[i];
    }
  }

  void actualizar(int i, long long v) {
    for (; i <= n; i += i & -i)
      t[i] += v;
  }

  void fijar(int i, long long x) { actualizar(i, x - valor(i)); }

  long long prefijo(int i) const {
    long long s = 0;
    for (; i > 0; i -= i & -i)
      s += t[i];
    return s;
  }

  long long rango(int l, int r) const {
    if (l > r)
      return 0;
    return prefijo(r) - prefijo(l - 1);
  }

  long long valor(int i) const { return rango(i, i); }

  int limite_inferior(long long objetivo) const {
    int pos = 0, paso = 1;
    long long ac = 0;
    while ((paso << 1) <= n)
      paso <<= 1;
    for (; paso > 0; paso >>= 1) {
      int nx = pos + paso;
      if (nx <= n && ac + t[nx] < objetivo) {
        pos = nx;
        ac += t[nx];
      }
    }
    return pos + 1;
  }

  void limpiar() { fill(t.begin(), t.end(), 0); }
};

int main() {

  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int tc, cas = 0;
  cin >> tc;

  while (tc--) {
    cout << "Case " << ++cas << ":\n";
    ll n, q;
    cin >> n >> q;

    vector<ll> arr(n);
    for (int i = 0; i < n; i++) {
      cin >> arr[i];
    }

    ArbolFenwick bit(n);
    bit.construir(arr);

    for (int i = 0; i < q; i++) {
      // cout<<"[";
      // for(int j = 1; j<=n; j++){
      //      cout<<bit.valor(j)<<", ";
      //    }
      //      cout<<"]"<<endl;

      int query;
      cin >> query;

      if (query == 1) {
        int index;
        cin >> index;
        cout << bit.valor(index + 1) << "\n";
        bit.fijar(index + 1, 0);
      } else if (query == 2) {
        int index, money;
        cin >> index >> money;
        bit.actualizar(index + 1, money);
      } else {
        int l, r;
        cin >> l >> r;
        cout << bit.rango(l + 1, r + 1) << "\n";
      }
    }
  }
}
