/*
 * Autor: OtherSpanish
 * Problema: Finding Periods
 * Juez online: CSES
 * Veredicto: Accepted
 * URL: https://cses.fi/problemset/task/1733/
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

  static vector<int> todosLosPeriodos(const string &s) {
    if (s.empty())
      return {};
    int n = (int)s.size();
    vector<int> pi = funcionPrefijos(s);
    vector<int> res;
    for (int k = pi.back(); k > 0; k = pi[k - 1])
      res.push_back(n - k);

    res.push_back(n);
    return res;
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  string s;
  cin >> s;
  auto r = KMP::todosLosPeriodos(s);
  for (int i = 0; i < r.size(); i++) {
    if (i)
      cout << " ";
    cout << r[i];
  }
  cout << "\n";
}
