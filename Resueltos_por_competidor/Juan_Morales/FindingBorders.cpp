/*
 * Autor: OtherSpanish
 * Problema: Finding Borders
 * Juez online: CSES
 * Veredicto: Accepted
 * URL: https://cses.fi/problemset/task/1732/
 */

#include <algorithm>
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

  static vector<int> largosDeBordes(const string &s) {
    if (s.empty())
      return {};
    vector<int> pi = funcionPrefijos(s);
    vector<int> res;
    for (int k = pi.back(); k > 0; k = pi[k - 1])
      res.push_back(k);
    reverse(res.begin(), res.end());
    return res;
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  string s;
  cin >> s;
  auto r = KMP::largosDeBordes(s);
  string res = "";
  for (int i = 0; i < (int)r.size(); i++) {
    if (i)
      cout << ' ';
    cout << r[i];
  }
  cout << "\n";
  return 0;
}
