/*
 * Autor: OtherSpanish
 * Problema: Pattern Find
 * Juez online: SPOJ
 * Veredicto: Accepted
 * URL: https://www.spoj.com/problems/NAJPF/
 */

#include <bits/stdc++.h>
using namespace std;

struct KMP {
  static vector<int> funcionPrefijos(const string &s) {
    int n = (int)s.size();
    vector<int> pi(n, 0);
    for (int i = 1; i < n; i++) {
      int j = pi[i - 1];
      while (j > 0 && s[i] != s[j])
        j = pi[j - 1];
      if (s[i] == s[j])
        j++;
      pi[i] = j;
    }
    return pi;
  }

  static vector<int> buscar(const string &patron, const string &texto) {
    int m = (int)patron.size();
    if (m == 0)
      return {};
    string combinada = patron + '#' + texto;
    vector<int> pi = funcionPrefijos(combinada);
    vector<int> ocurrencias;
    for (int i = m + 1; i < (int)combinada.size(); i++) {
      if (pi[i] == m) {
        int inicioEnTexto = i - 2 * m;
        ocurrencias.push_back(inicioEnTexto);
      }
    }
    return ocurrencias;
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int tc;
  cin >> tc;
  while (tc--) {

    string s, p;
    cin >> s >> p;

    auto r = KMP::buscar(p, s);
    if (r.empty()) {
      cout << "Not Found" << "\n";
    } else {
      cout << r.size() << "\n";
      for (int i = 0; i < (int)r.size(); i++) {
        if (i)
          cout << " ";
        cout << r[i]+1;
      }
      cout << '\n';
    }
  }

}
