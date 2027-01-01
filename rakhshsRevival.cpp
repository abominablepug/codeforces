// Completed 1/1/27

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
	int n, m, k;
	string s;
	cin >> n >> m >> k >> s;

	int c = 0;
	int f = 0;
	for (int i = 0; i < n; i++) {
		if (s[i] == '0') {
			c++;
			if (c == m) {f++; c = 0; i += k-1;}
		}
		else {
			c = 0;
		}

	}

	cout << f << endl;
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
