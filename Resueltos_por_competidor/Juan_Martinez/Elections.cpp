/*
 * Autor: Juan Martinez
 * Problema: Elections (1593A)
 * Juez online: Codeforces
 * Veredicto: Accepted
 * Url: https://codeforces.com/contest/1593/problem/A
 * Difficulty: 800
 */
#include <bits/stdc++.h>
using namespace std;
#define ln "\n"
int main() {
	int t; cin>>t;
    while(t--) {
        int a, b, c; cin>>a>>b>>c;
        cout<<max(0, max(b,c)-a+1)<<" ";
        cout<<max(0, max(a,c)-b+1)<<" ";
        cout<<max(0, max(b,a)-c+1)<<ln;
    }
}
