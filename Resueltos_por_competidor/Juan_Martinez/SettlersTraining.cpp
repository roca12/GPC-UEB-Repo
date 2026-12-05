/*
 * Autor: Juan Martinez
 * Problema: Settlers' Training
 * Juez online: Codeforces
 * Veredicto: Accepted
 * Url: https://codeforces.com/problemset/problem/63/B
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
	int n, k, aux, res = 0; cin>>n>>k;
  map<int,int> mapa, pend;
  for(int i = 0; i < n; i++) {
    cin>>aux; mapa[aux]++;
  }
  bool b = 1, e = 0;
  while(b) {
    for(int i = 1; i < k; i++) {
      if(mapa[i] != 0) e = 1;  
      if(mapa[i] != 0) {
       // cout<<i<<" "<<mapa[i]<<" - ";
        mapa[i]--;
        pend[i+1]++;
      }
    }
    for(int i = 1; i < k; i++) {
      if(pend[i] != 0) {
        mapa[i]++;
        pend[i]--;
      }
    }
    //cout<<ln;
    if(e) {
      e = 0;
      res++;
    } else b = 0;
  }
  cout<<res<<ln;
}