/*
 * Autor: OtherSpanish
 * Problema: Double Split Experiment
 * Juez online: CodeForces
 * Veredicto: Accepted
 * URL: https://codeforces.com/contest/2294/problem/C
 */

#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;

    while (tc--) {
        int n;
        cin >> n;

        vector<ll> p(n + 1, 0);
        for (int i = 1; i <= n; i++) {
            ll x;
            cin >> x;
            p[i] = p[i - 1] + x;
        }

        ll S = p[n];
        ll M = S + 1;

        map<ll, ll> cnt;
        ll ans = 0;

        for (int j = 2; j <= n - 1; j++) {
            cnt[p[j - 1]]++;

            ll c1 = S - p[j] + 1;

            if (M == 0) {
                if (c1 == 0) {
                    ans += j - 1;
                } else {
                    auto it = cnt.find(-1);
                    if (it != cnt.end()) ans += it->second;
                }
            } else {
                if (c1 == 0) continue;
                if (M % c1 != 0) continue;

                ll a = M / c1 - 1;
                auto it = cnt.find(a);
                if (it != cnt.end()) ans += it->second;
            }
        }

        cout << ans << "\n";
    }
    return 0;
}
