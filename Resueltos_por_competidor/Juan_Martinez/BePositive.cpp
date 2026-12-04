/*
 * Autor: Juan Martinez
 * Problema: Be Positive
 * Juez online: Codeforces
 * Veredicto: Accepted
 * Url: https://codeforces.com/contest/2149/problem/A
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
    int res = 0, neg = 0;
    for(int i = 0; i < n; i++) {
      int aux; cin>>aux;
      if(aux == 0) res++;
      else if(aux == -1) neg++;
    }
    res += (neg % 2)*2;
    cout<<res<<ln;
  }
}