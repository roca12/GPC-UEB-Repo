/*
 * Autor: Juan Martinez
 * Problema: Only Pluses (1992A)
 * Juez online: Codeforces
 * Veredicto: Accepted
 * Url: https://codeforces.com/contest/1992/problem/A
 * Difficulty: 800
 */
#include <bits/stdc++.h>
using namespace std;
#define ln "\n"

int main() {
	int t; cin>>t;
    while(t--) {
        int a, b, c; cin>>a>>b>>c;
        int maximo = 0;
        for(int i = 0; i <= 5; i++) {
            for(int j = 0; j <= (5-i); j++) {
                for(int z = 0; z <= (5-i-j); z++) {
                    maximo = max(((a+i)*(b+j)*(c+z)), maximo);
                }
            }
        }
        cout<<maximo<<ln;
    }
}
