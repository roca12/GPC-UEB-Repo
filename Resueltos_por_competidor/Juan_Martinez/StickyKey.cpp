/*
 * Autor: Juan Martinez
 * Problema: Sticky Key
 * Juez online: Codeforces
 * Veredicto: Accepted
 * Url: https://codeforces.com/contest/2293/problem/A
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
	int t, n; cin>>t;
  string s, s2;
  while(t--) {
    cin>>n;
    cin>>s;
    set<string> se;
    for(int i = 0; i < n; i++) {
      if(s[i] == s[i+1]) {
        s2 = "";
        for(int j = 0; j <= n; j++) {
          if(j != i) s2.push_back(s[j]);
        }
        se.insert(s2);
      }
    }
    cout<<se.size()<<ln;
  }
}