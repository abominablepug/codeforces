// Completed 12/29/26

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
	int n, m, x, y;
	cin >> n >> m >> x >> y;

	if (x == 1 || x == n || y == 1 || y == m) cout << "Alice" << '\n';
	else if ((n * m - 5) % 2 == 0) cout << "Bob" << '\n';
	else cout << "Alice" << '\n';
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
