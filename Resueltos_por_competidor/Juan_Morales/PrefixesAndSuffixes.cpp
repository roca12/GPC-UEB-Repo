/*
 * Autor: OtherSpanish
 * Problema: Prefixes and Suffixes
 * Juez online: CodeForces
 * Veredicto: Accepted
 * URL: https://codeforces.com/problemset/problem/432/D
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

  static vector<pair<int, int>> ocurrenciasDeBordes(const string &s) {
    int n = (int)s.size();
    if (n == 0)
      return {};
    vector<int> pi = funcionPrefijos(s);
    vector<int> cnt(n + 1, 0);
    for (int i = 0; i < n; i++)
      cnt[pi[i]]++;
    for (int k = n; k >= 1; k--)
      cnt[pi[k - 1]] += cnt[k];
    for (int k = 1; k <= n; k++)
      cnt[k]++;
    vector<pair<int, int>> res;
    for (int k = n; k > 0; k = pi[k - 1])
      res.push_back({k, cnt[k]});
    reverse(res.begin(), res.end());
    return res;
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  string s;
  cin >> s;

  auto r = KMP::ocurrenciasDeBordes(s);
  cout << r.size() << "\n";
  for (auto &[l, c] : r)
    cout << l << " " << c << "\n";
  return 0;
}
