/*
 * Autor: Juan Martinez
 * Problema: Pashmak and Garden
 * Juez online: Codeforces
 * Veredicto: Accepted
 * Url: https://codeforces.com/problemset/problem/459/A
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
	int x1, y1, x2, y2; cin>>x1>>y1>>x2>>y2;
  if(x1 == x2) {
    cout<<(x1+(y2-y1))<<" "<<y2<<" "<<(x1+(y2-y1))<<" "<<y1<<ln;
  } else if(y1 == y2) {
    cout<<x1<<" "<<(y1+(x2-x1))<<" "<<x2<<" "<<(y1+(x2-x1))<<ln;
  } else {
    if(abs(x1-x2) != abs(y2-y1)) cout<<-1<<ln;
    else if(y1 > y2) cout<<x2<<" "<<y1<<" "<<x1<<" "<<y2<<ln;
    else cout<<x1<<" "<<y2<<" "<<x2<<" "<<y1<<ln;
  }
}