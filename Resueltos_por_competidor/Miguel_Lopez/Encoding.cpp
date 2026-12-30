/*
 * Autor: Miguel Lopez
 * Problema: Encoding
 * Juez online: OnlineJudge
 * Veredicto: Accepted
 * Url:https://onlinejudge.org/index.php?option=com_onlinejudge&Itemid=8&page=show_problem&problem=1999
 */
 
#include <bits/stdc++.h>
using namespace std;
#define debug(...) cerr << " [" << #__VA_ARGS__ ": " << (__VA_ARGS__) << "] "
#define ln '\n'
#define vi vector<int>
#define vl vector<ll>
typedef long long int ll;
const int INF = 1e9 + 5;

struct aver {
	int pos;
	char let1, let2;
};

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int cont = 1;
	string s;
	while(cin >> s) {
		map<int,char> dic;
		for(int i = 0; i < 26; i++) {
			char c; cin >> c;
			dic[i] = c;
		}
		int t; cin >> t;
		vector<aver> aux(t);
		for(auto &[pos, let1, let2]: aux)  {
			cin >> pos >> let1 >> let2;
		}
		string cop = s;
		for(int i = 0; i < (int)s.length(); i++) {
				cop[i] = dic[s[i] - 'a'];
		}
		for(auto &[pos, let1, let2]: aux) {
			for(int i = pos; i < (int)s.length(); i++) {
				if(s[i] == let1) cop[i] = let2;
			}
		}
		cout << "Case #" << cont << ": The encoding string is " << cop << '.' << ln;
		cout << ln;
		cont++;
	}
	return 0;
}
