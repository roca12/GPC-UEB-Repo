/*
 * Autor: OtherSpanish
 * Problema: Koshari II
 * Juez online: CodeForces
 * Veredicto: Accepted
 * URL: https://codeforces.com/contest/2294/problem/B
 */

#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    int tc;
    cin >> tc;

    while (tc--) {
        ll x, k;
        cin >> x >> k;

        ll mn, mx;

        if (k % 2 == 0) {
            mn = (k / 2) * 3;
            mx = (k / 2) * 5;
        } else {
            mn = (k / 2) * 3 + 1;
            mx = (k / 2) * 5 + 3;
        }

        if (x >= mn && x <= mx) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
    return 0;
}
