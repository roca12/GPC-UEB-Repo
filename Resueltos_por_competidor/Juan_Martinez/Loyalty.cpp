/*
 * Autor: Juan Martinez
 * Problema: Loyalty
 * Juez online: Codeforces
 * Veredicto: Accepted
 * Url: https://codeforces.com/problemset/problem/2161/C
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
	ll t, n, x, level, s, l, r, op, res; cin>>t;
  while(t--) {
    cin>>n>>x;
    vl arr(n); for(ll &i : arr) cin>>i;
    vl order;
    sort(arr.begin(), arr.end());
    l = 0, r = n-1;
    res = 0;
    level = 0;
    s = 0;
    while(l <= r) {
      op = (s+arr[r])/x;
      if(op > level) {
        level = op;
        res += arr[r];
        s += arr[r];
        order.add(arr[r]);
        r--;
      } else {
        s += arr[l];
        order.add(arr[l]);
        l++;
      }
    }
    cout<<res<<ln;
    for(ll &i: order) cout<<i<<" ";
    cout<<ln;

  }
}