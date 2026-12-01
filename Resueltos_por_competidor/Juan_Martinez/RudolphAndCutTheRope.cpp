/*
 * Autor: Juan Martinez
 * Problema: Rudolph and Cut the Rope
 * Juez online: Codeforces
 * Veredicto: Accepted
 * Url: https://codeforces.com/contest/1846/problem/A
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
    int res = 0;
    while(n--) {
      int h, l; cin>>h>>l;
      if(l < h) res++;
    }
    cout<<res<<ln;
  }
}