/*
 * Autor: OtherSpanish
 * Problema: POTHOLE 
 * Juez online: SPOJ
 * Veredicto: Accepted
 * URL: https://www.spoj.com/problems/POTHOLE/
 */
#include <bits/stdc++.h>
using namespace std;

struct Dinic {
  struct Arista {
    int destino;
    long long capacidad;
    int reversa;
  };
  vector<vector<Arista>> adj;
  vector<int> nivel, ptr;
  int n;

  Dinic(int n_) {
    n = n_;
    adj.assign(n, {});
  }

  int agregarArista(int u, int v, long long c) {
    adj[u].push_back({v, c, (int)adj[v].size()});
    adj[v].push_back({u, 0, (int)adj[u].size() - 1});
    return (int)adj[u].size() - 1;
  }

  bool bfs(int s, int t) {
    nivel.assign(n, -1);
    queue<int> q;
    q.push(s);
    nivel[s] = 0;
    while (!q.empty()) {
      int u = q.front(); q.pop();
      for (auto& a : adj[u]) {
        if (a.capacidad > 0 && nivel[a.destino] == -1) {
          nivel[a.destino] = nivel[u] + 1;
          q.push(a.destino);
        }
      }
    }
    return nivel[t] != -1;
  }

  long long dfs(int u, int t, long long fm) {
    if (u == t) return fm;
    for (; ptr[u] < (int)adj[u].size(); ptr[u]++) {
      auto& a = adj[u][ptr[u]];
      if (a.capacidad <= 0 || nivel[a.destino] != nivel[u] + 1)
        continue;
      long long r = dfs(a.destino, t, min(fm, a.capacidad));
      if (r > 0) {
        Arista& rv = adj[a.destino][a.reversa];
        a.capacidad -= r;
        rv.capacidad += r;
        return r;
      }
    }
    return 0;
  }

  long long flujoMaximo(int s, int t) {
    long long total = 0;
    while (bfs(s, t)) {
      ptr.assign(n, 0);
      while (long long f = dfs(s, t, LLONG_MAX))
        total += f;
    }
    return total;
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int T;
  cin >> T;
  while (T--) {
    int n;
    cin >> n;
    Dinic din(n + 1);                
    const long long INF = (long long)1e9;

    for (int i = 1; i <= n - 1; i++) {
      int m;
      cin >> m;
      while (m--) {
        int v;
        cin >> v;
        long long cap = (i == 1 || v == n) ? 1 : INF;
        din.agregarArista(i, v, cap);
      }
    }
    cout << din.flujoMaximo(1, n) << "\n";
  }
  return 0;
}
