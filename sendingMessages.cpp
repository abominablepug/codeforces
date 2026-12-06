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
	ll n, f, a, b;
	cin >> n >> f >> a >> b;
	vint m(n);
	for (auto& i : m) cin >> i;

	int r = 0;
	for (int i : m) {
		f -= min((i - r) * a, b);
		r = i;
		if (f <= 0) {
			NO;
			return;
		}
	}

	YES;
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
