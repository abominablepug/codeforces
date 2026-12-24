// Completed 12/21/26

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
	int n;
	cin >> n;
	vint a(n);
	for (auto& i : a) cin >> i;

	for (int i = 0; i < n - 2; i++) {
		int x = max(a[i], 0);
		a[i] -= x;
		a[i+1] -= 2*x;
		a[i+2] -= x;
	}

	for (int i : a) {
		if (i) {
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
