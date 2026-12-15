/*
 * Autor: Juan Martinez
 * Problema: Nearest Smaller Values
 * Juez online: Cses
 * Veredicto: Accepted
 * Url: https://cses.fi/problemset/task/1645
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
	int n; cin>>n;
  vi arr(n), res(n); for(int &i : arr) cin>>i;
  stack<int> st;
  for(int i = 0; i < n; i++) {
      while(!st.empty() && arr[i] <= arr[st.top()]) {
        st.pop();
      }
    if(!st.empty() && arr[i] > arr[st.top()]) res[i] = st.top();
    else res[i] = -1;
    st.push(i);
  }
  for(int &i : res) cout<<i+1<<' ';
}