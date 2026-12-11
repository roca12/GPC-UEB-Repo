/*
 * Autor: Juan Martinez
 * Problema: Restoring Three Numbers
 * Juez online: Codeforces
 * Veredicto: Accepted
 * Url: https://codeforces.com/problemset/problem/1154/A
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
  vi arr(4);
  for(int &i : arr) cin>>i;
  sort(arr.begin(), arr.end());
  cout<<(arr[3]-arr[0])<<" "<<(arr[3]-arr[1])<<" "<<(arr[3]-arr[2])<<ln;
}