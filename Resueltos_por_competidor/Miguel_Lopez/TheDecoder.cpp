/*
 * Autor: Miguel Lopez
 * Problema: The Decoder
 * Juez online: OnlineJudge
 * Veredicto: Accepted
 * Url:https://onlinejudge.org/index.php?option=com_onlinejudge&Itemid=8&page=show_problem&problem=399
 */
 
#include <bits/stdc++.h>
using namespace std;
#define debug(...) cerr << " [" << #__VA_ARGS__ ": " << (__VA_ARGS__) << "] "
#define ln '\n'
#define vi vector<int>
#define vl vector<ll>
typedef long long int ll;
const int INF = 1e9 + 5;


int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	string s;
	string res = "";
	while(getline(cin,s)) {
		for(int i = 0; i < (int) s.length(); i++) {
			int aux = s[i] - 7;
			char c = (char) aux;
			res+=c; 
		}
		cout << res << ln;
        res = "";
	}
	return 0;
}
