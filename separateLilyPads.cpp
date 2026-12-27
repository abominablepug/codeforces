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
	map<ll, ll> a;
	for (int i = 0; i < n; i++) {
		ll x;
		cin >> x;
		a[x]++;
	}

	ll j = 0;
	const ll m = 1LL << 30;
	for (auto& [x, c] : a) {
		if (x == m) {
			j += c * (c - 1) / 2;
			break;
		}

		if (c > 1) {
			j += c - 1;
			a[x + (x & -x)] += c - 1;
		}
	}

	cout << j << '\n';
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
