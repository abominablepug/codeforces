// Completed 12/31/26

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

int bfs(vint& a, vint& b, int k, int score, int r, int md) {
	if (k == 0) return score;
	if (r == a.size()) return score + b[md] * k;

	int nmd = (b[r] > b[md]) ? r : md;
	int sr = bfs(a, b, k - 1, score + a[r], r + 1, nmd);

	if (b[md] > a[r]) {
		return max(score + b[md] * k, sr);
	}

	return sr;
}

void solve() {
	int n, k;
	cin >> n >> k;
	vint a(n);
	vint b(n);
	for (auto& i : a) cin >> i;
	for (auto& i : b) cin >> i;

	cout << bfs(a, b, k-1, a[0], 1, 0) << '\n';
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
