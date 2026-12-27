// Completed 12/26/26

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
	int a, d, l, r, k;
	cin >> a >> d >> l >> r >> k;

	int n = 0;
	int m = a;
	while (n < k) {
		if (l <= m && r >= m) m = r + 1;
		n++;
		m += d;
	}

	cout << m - d << endl;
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
