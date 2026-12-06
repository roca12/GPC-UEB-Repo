/*
 * Autor: OtherSpanish
 * Problema: Domino String
 * Juez online: CodeForces
 * Veredicto: Accepted
 * URL: https://codeforces.com/contest/2294/problem/A
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    int tc;
    cin >> tc;

    while (tc--) {
        int n;
        string s;
        cin >> n >> s;

        int cont = 1;
        for (int i = 1; i < n; i++) {
            if (s[i] == s[0]) {
                cont++;
            } else {
                break;
            }
        }

        cout << cont << "\n";
    }
    return 0;
}
