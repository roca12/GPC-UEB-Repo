/*
 * Autor: Juan Martinez
 * Problema: Split
 * Juez online: Codeforces
 * Veredicto: Accepted
 * Url: https://codeforces.com/problemset/problem/2158/B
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
	int t, n, aux, res; cin>>t;
  while(t--) {
    cin>>n;
    map<int,int> mapa;
    for(int i = 0; i < 2*n; i++) cin>>aux, mapa[aux]++;
    int imp = 0, parI = 0, par = 0;
    for(int i = 1; i <= 2*n; i++) {
      if(mapa[i] == 0) continue;
      else if(mapa[i] % 2 != 0) imp++;
      else if(mapa[i] % 4 == 0) par++;
      else parI++;
    }
    //cout<<imp<<" "<<parI<<" "<<par<<ln;
    res = imp + (parI*2) + (par * 2);
    if(imp == 0 && (par % 2 != 0)) res -= 2;
    cout<<res<<ln;
  }
}