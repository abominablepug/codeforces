// Completed 12/6/26

#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define startt ios_base::sync_with_stdio(false);cin.tie(0);
#define vint vector<int>
#define all(v) v.begin(), v.end()
#define pb push_back
#define NO cout << "NO" << "\n"
#define YES cout << "YES" << "\n"

void solve() {
	string s;
	cin >> s;

	bool f = 0;
	int c = 0;
	for (int i = s.length()-1; i>=0; i--) {
		if (s[i] == '0' && !f) c++;
		else if (s[i] != '0' && !f) f=1;
		else if (s[i] != '0' && f) c++;
	}

	cout << c << endl;
}

int main() {
	startt

	int t = 1;
	cin >> t;
	while (t--) {
		solve();
	}

	return 0;
}
