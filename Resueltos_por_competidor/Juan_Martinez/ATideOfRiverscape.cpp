/*
 * Autor: Juan Martinez
 * Problema: A Tide of Riverscape
 * Juez online: Codeforces
 * Veredicto: Accepted
 * Url: https://codeforces.com/problemset/problem/989/B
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
	int n, k;
  cin>>n>>k;
  bool z = 1;
  vector<char> s(n); for(char &i : s) cin>>i;
  for(int i = 0; i < n-k; i++) {
    if(s[i] == '.' && s[i+k] == '.') {
        s[i] = '1';
        s[i+k] = '0';
    } else if(s[i+k] == '.') {
      if(s[i] == '1') s[i+k] = '0';
      else s[i+k] = '1';
    } else if(s[i] == '.'){
      if(s[i+k] == '1') s[i] = '0';
      else s[i] = '1';
    }
  }
  for(int i = 0; i < n; i++) {
    if(s[i] == '.') s[i] = '1';
  }
  for(int i = 0; i < n-k; i++) {
    if(s[i] != s[i+k]) {
      z= 0; break;
    }
  }
  if(z) cout<<"No"<<ln;
  else {
    string temp = "";
    for(char &i : s) temp += i;
    cout<<temp<<ln;
  }
}