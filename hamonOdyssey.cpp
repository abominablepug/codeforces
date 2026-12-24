// Completed 12/22/26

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

	int t = 0, f = 0;
	for (int i : a) {
		if (!t) t = i;
		else t &= i;

		if (!t) f++;
	}

	cout << max(1, f) << endl;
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
