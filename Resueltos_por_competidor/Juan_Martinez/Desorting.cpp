/*
 * Autor: Juan Martinez
 * Problema: Desorting
 * Juez online: Codeforces
 * Veredicto: Accepted
 * Url: https://codeforces.com/problemset/problem/1853/A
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
	int t; cin>>t;
  while(t--) {
    int n; cin>>n;
    vi arr(n); for(int &i : arr) cin>>i;
    int mini = INF;
    bool b = 0;
    for(int i = 0; i < n-1; i++) {
      mini = min(mini,((arr[i+1]-arr[i] )/2) + 1);
      if(arr[i] > arr[i+1]) b = 1;
    }
    if(!b) cout<<mini<<ln;
    else cout<<0<<ln;
  }
}