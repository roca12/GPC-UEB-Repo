/*
 * Autor: Juan Martinez
 * Problema: TubeTube Feed
 * Juez online: Codeforces
 * Veredicto: Accepted
 * Url: https://codeforces.com/contest/1822/problem/A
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
    int n, k; cin>>n>>k;
    int indice = -1, b = -1;
    vector<int> arr(n), arr2(n);
    for(int &i: arr) cin>>i; for(int &i: arr2) cin>>i;
    for(int i = 0; i < n; i++) {
      if((i + arr[i]) <= k) {
        if(arr2[i] > b) {
          indice = i + 1;
          b = arr2[i];
        }
      }
    }
    cout<<indice<<ln;
  }
}