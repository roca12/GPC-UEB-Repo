/*
 * Autor: Juan Martinez
 * Problema: Bigrams
 * Juez online: Codeforces
 * Veredicto: Accepted
 * Url: https://codeforces.com/problemset/problem/2242/A
 * Difficulty: 800
 */
#include <bits/stdc++.h>
using namespace std;

typedef long long int ll;
#define ln "\n"
#define vvi vector<vector<int>>
#define vvl vector<vector<ll>>
#define vi vector<int>
#define vl vector<ll>
#define vb vector<bool>
#define pii pair<int,int>
#define pl pair<ll,ll>
#define vpii vector<pii>
#define vpl vector<pl>
#define add(x) push_back(x)
const int INF = 1e9;

int main() {
	int t; cin>>t;
  while(t--) {
    int n; cin>>n;
    bool b = 0;
    int cant2 = 0;
    for(int i = 0; i < n; i++) {
      int aux; cin>>aux;
      if(aux == 2) cant2++;
      else if(aux > 2) b = 1;
    }
    if(b || (cant2 >= 2)) cout<<"YES"<<ln;
    else cout<<"NO"<<ln;
  }
}