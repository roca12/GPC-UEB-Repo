/*
 * Autor: OtherSpanish
 * Problema:  MUH and Cube Walls
 * Juez online: CodeForces
 * Veredicto: Accepted
 * URL: https://codeforces.com/problemset/problem/471/D
 */

#include <bits/stdc++.h>
#include <climits>
using namespace std;
#define ll long long

struct KMP {
  static vector<int> funcionPrefijos(const vector<ll> &nums) {
    int n = (int)nums.size();
    vector<int> pi(n, 0);
    for (int i = 1; i < n; i++) {
      int j = pi[i - 1];
      while (j > 0 && nums[i] != nums[j])
        j = pi[j - 1];
      if (nums[i] == nums[j])
        j++;
      pi[i] = j;
    }
    return pi;
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, w;
  cin >> n >> w;
  vector<ll> combinada, numbers(n), pattern(w);
  for (ll &num : numbers)
    cin >> num;
  for (ll &num : pattern)
    cin >> num;

  for (int i = 1; i < pattern.size(); i++) {
    combinada.push_back((pattern[i] - pattern[i - 1]));
  }
  combinada.push_back(LONG_LONG_MAX);
  for (int i = 1; i < numbers.size(); i++) {
    combinada.push_back((numbers[i] - numbers[i - 1]));
  }

  vector<int> r = KMP::funcionPrefijos(combinada);
  int ans = 0;
  for (int num : r)
    if (num == w - 1)
      ans++;

  cout << ans << '\n';
}
