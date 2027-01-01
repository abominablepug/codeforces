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
	int n;
	string s;
	cin >> n >> s;

	int f = n;
	char p = 'B';
	for (int i = 0; i < n; i++) {
		if (s[i] == 'R') {
			if (p != 'R') f--;
			else {
				p = 'B';
				continue;
			}
		}
		p = s[i];
	}

	cout << f << '\n';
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
