// Completed 12/27/26

#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define startt ios_base::sync_with_stdio(false);cin.tie(0);
#define vint vector<int>
#define pii pair<int, int>
#define all(v) v.begin(), v.end()
#define pb push_back
#define NO cout << "NO" << "\n"
#define YES cout << "YES" << "\n"

void solve() {
	string s;
	cin >> s;
	int l = s.length() - 1;

	if (s[l] == 'L') {cout << -1 << '\n';return;}

	ll n = 1;
	for (int i = s.length()-1; i >= 0; i--) {
		if (s[i] == 'S') n = n * 2 + 1;
		else n++;
	}

	cout << n << '\n';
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
