/*
 * Autor: Juan Martinez
 * Problema: Games
 * Juez online: Codeforces
 * Veredicto: Accepted
 * Url: https://codeforces.com/problemset/problem/268/A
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
	int n, l, g, res = 0; cin>>n;
  vpii equipos(n);
  for(int i = 0; i < n; i++) {
    cin>>l>>g;
    equipos[i] = {l, g};
  }
  for(int i = 0; i < n; i++) {
    for(int j = 0; j < n; j++) {
      if(j != i) {
        if(equipos[i].first == equipos[j].second) res++;
      }
    }
  }
  cout<<res<<ln;
}