/*
 * Autor: OtherSpanish
 * Problema: String Matching
 * Juez online: CSES
 * Veredicto: Accepted
 * URL: https://cses.fi/problemset/task/1753/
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

  static vector<int> buscar(const string& patron, const string& texto) {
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

  string s, pattern;
  cin >> s >> pattern;
  auto res = KMP::buscar(pattern, s);
  cout << res.size() << "\n";

}
