/*
 * Autor: Miguel Lopez
 * Problema: Prime Words
 * Juez online: OnlineJudge
 * Veredicto: Accepted
 * Url:https://onlinejudge.org/index.php?option=com_onlinejudge&Itemid=8&page=show_problem&category=0&problem=1865&mosmsg=Submission+received+with+ID+31425857
 */
 
#include <bits/stdc++.h>
using namespace std;
#define debug(...) cerr << " [" << #__VA_ARGS__ ": " << (__VA_ARGS__) << "] "
#define ln '\n'
#define vi vector<int>
#define vl vector<ll>
typedef long long int ll;
const int INF = 1e9 + 5;

bool soyunamierda(int x) {
    for (int d = 2; d * d <= x; d++)
        if (x % d == 0) return false;
    return true;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	string s; 
	while(getline(cin,s)) {
		ll cont = 0;
		for(int i = 0; i < (int) s.length(); i++) {
			if(islower(s[i])) cont += (s[i] - 'a') + 1;
			else cont += (s[i] - 'A') + 27;
		}
		cout << (soyunamierda(cont) ? "It is a prime word." : "It is not a prime word.") << ln;
	}
	return 0;
}
