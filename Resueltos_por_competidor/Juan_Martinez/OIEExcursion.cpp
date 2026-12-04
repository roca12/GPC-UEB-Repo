/*
 * Autor: Juan Martinez
 * Problema: OIE Excursion
 * Juez online: Codeforces
 * Veredicto: Accepted
 * Url: https://codeforces.com/problemset/problem/2220/B
 * Difficulty: 1200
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
	int t, n, m, aux, prev, con; cin>>t;
  bool b;
  while(t--) {
    cin>>n>>m;
    prev = -1;
    con = 0;
    b = 0;
    for(int i = 0; i < n; i++) {
      cin>>aux;
      if(aux != prev) con = 0;
      else con++;
      if(con >= m-1) b = 1;
      prev = aux;
    }
    if(b) cout<<"NO"<<ln;
    else cout<<"YES"<<ln;
  }
}