/*
 * Autor: Juan Martinez
 * Problema: Thorns and Coins
 * Juez online: Codeforces
 * Veredicto: Accepted
 * Url: https://codeforces.com/contest/1932/problem/A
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
	int t, res; cin>>t;
  while(t--) {
    res = 0;
    int n; cin>>n;
    string s; cin>>s;
    bool b = 0;
    for(int i = 0; i < s.size(); i++) {
      if(s[i] == '@') {
        b = 0; res++;
      } else if(s[i] == '*') {
        if(b) break;
        b = 1;
      } else b = 0;
    }
    cout<<res<<ln;
  }
}