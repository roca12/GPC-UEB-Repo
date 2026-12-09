/*
 * Autor: Juan Martinez
 * Problema: Odd Selection
 * Juez online: Codeforces
 * Veredicto: Accepted
 * Url: https://codeforces.com/problemset/problem/1363/A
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
	int t, n, x, im, p, aux, b; cin>>t;
  while(t--) {
    cin>>n>>x;
    im = 0, p = 0, b = 0;
    for(int i = 0; i < n; i++) cin>>aux, (aux % 2 != 0) ? im++ : p++;
    //cout<<im<<" "<<p<<ln;
    if(im == 0) {
    } else if(p == 0) {
      if((x & 1) && im >= x) b = 1;
    } else if(!(x & 1)) {
      if(im & 1) {
        if(im+p >= x) b = 1;
      } else {
        if(max(0, im-1)+p >= x) b = 1;
      } 
    } else {
      if(im & 1) {
        if(im+p >= x) b = 1;
      } else {
        if(max(0, im-1)+p >= x) b = 1;
      } 
    }
    if(b) cout<<"Yes"<<ln;
    else cout<<"No"<<ln;
  }
}