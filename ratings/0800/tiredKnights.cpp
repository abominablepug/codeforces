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
	int n;
	cin >> n;
	vint a(n);
	int m = 0;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
		if (a[i] > m) m = a[i];
	}

	if (a[0] == m || a[n-1] == m) cout << m - 1 << '\n';
	else cout << m - 2 << '\n';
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
