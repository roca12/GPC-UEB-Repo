/*
 * Autor: OtherSpanish
 * Problema: Josephus Problem I
 * Juez online: CSES
 * Veredicto: Accepted
 * URL: https://cses.fi/problemset/task/2162/
 */

#include <bits/stdc++.h>
using namespace std;

struct Fenwick {
  int n, LOG;
  vector<int> t;

  Fenwick(int n_) : n(n_), t(n_ + 1, 0) {
    for (int i = 1; i <= n; i++) {
      t[i] += 1;
      int j = i + (i & -i);
      if (j <= n) t[j] += t[i];
    }
    LOG = 1;
    while ((1 << LOG) <= n) LOG++;
  }

  void quitar(int i) {
    for (i++; i <= n; i += i & -i) t[i]--;
  }

  int kesimo(int k) {
    int pos = 0;
    for (int j = LOG; j >= 0; j--) {
      int sig = pos + (1 << j);
      if (sig <= n && t[sig] < k) {
        pos = sig;
        k -= t[sig];
      }
    }
    return pos;
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, k = 2;
  cin >> n;

  Fenwick fw(n);
  int pos = 0, restantes = n;

  string out;
  out.reserve(n * 7);

  while (restantes > 0) {
    pos = (pos + k - 1) % restantes;
    int idx = fw.kesimo(pos + 1);
    out += to_string(idx + 1);
    out += ' ';
    fw.quitar(idx);
    restantes--;
  }

  cout << out << "\n";
  return 0;
}
