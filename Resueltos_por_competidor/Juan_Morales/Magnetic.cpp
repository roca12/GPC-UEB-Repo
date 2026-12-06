/*
 * Autor: OtherSpanish
 * Problema: Magnetic
 * Juez online: CodeForces
 * Veredicto: Accepted
 * URL: https://codeforces.com/contest/2294/problem/E
 */

#include <bits/stdc++.h>
using namespace std;

#define ll long long

struct Magnetic {
  vector<vector<int>> adj;
  int n;
  vector<int> m;
  vector<int> padre, dA, dB;
  vector<int> pila, cuerpo;
  int k, mejor;

  Magnetic(vector<vector<int>>& adj_, int n_) {
    adj = adj_;
    n = n_;
  }

  void bfsArbol(int src, vector<int>& dist, vector<int>& par) {
    dist.assign(n, -1);
    par.assign(n, -1);
    queue<int> q;
    q.push(src);
    dist[src] = 0;
    while (!q.empty()) {
      int u = q.front(); q.pop();
      for (int v : adj[u]) {
        if (v == par[u]) continue;
        par[v] = u;
        dist[v] = dist[u] + 1;
        q.push(v);
      }
    }
  }

  void bfsMultiOrigen() {
    m.assign(n, -1);
    queue<int> q;
    for (int v = 0; v < n; v++)
      if ((int)adj[v].size() != 2) {
        m[v] = 0;
        q.push(v);
      }
    while (!q.empty()) {
      int u = q.front(); q.pop();
      for (int v : adj[u]) {
        if (m[v] != -1) continue;
        m[v] = m[u] + 1;
        q.push(v);
      }
    }
  }

  void dfs(int u, int par, int dep, int j) {
    pila[dep] = u;
    if ((int)adj[u].size() == 1) {
      int h = dep - j;
      mejor = min(mejor, k + h + 1 + m[pila[h]]);
    }
    for (int v : adj[u]) {
      if (v == par) continue;
      int jv = j;
      if (j == dep && dep + 1 < (int)cuerpo.size() && v == cuerpo[dep + 1])
        jv = dep + 1;
      dfs(v, u, dep + 1, jv);
    }
  }

  int resolver(int a, int b) {
    bfsArbol(a, dA, padre);
    vector<int> p;
    for (int v = b; v != -1; v = padre[v]) p.push_back(v);
    reverse(p.begin(), p.end());
    int d = p.size() - 1;

    bfsMultiOrigen();
    if (d % 2 == 0) return d / 2 + m[p[d / 2]];

    k = (d - 1) / 2;
    int x = p[k], y = p[k + 1];
    mejor = INT_MAX;
    pila.assign(n + 1, 0);

    cuerpo.clear();
    for (int i = 0; i <= k; i++) cuerpo.push_back(p[k - i]);
    dfs(x, y, 0, 0);

    cuerpo.clear();
    for (int i = 0; i <= k; i++) cuerpo.push_back(p[k + 1 + i]);
    dfs(y, x, 0, 0);

    vector<int> tmp;
    bfsArbol(b, dB, tmp);
    for (int l = 0; l < n; l++)
      if ((int)adj[l].size() == 1) mejor = min(mejor, max(dA[l], dB[l]));

    return mejor;
  }
};

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int tc;
  cin >> tc;

  while (tc--) {
    int n, a, b;
    cin >> n >> a >> b;
    a--; b--;

    vector<vector<int>> adj(n);
    for (int i = 0; i < n - 1; i++) {
      int u, v;
      cin >> u >> v;
      u--; v--;
      adj[u].push_back(v);
      adj[v].push_back(u);
    }

    Magnetic mg(adj, n);
    cout << mg.resolver(a, b) << "\n";
  }
  return 0;
}
