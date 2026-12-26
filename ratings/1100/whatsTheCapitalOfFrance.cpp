// Completed 12/25/26

#include <algorithm>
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
	for (auto& i : a) cin >> i;
	int b = *max_element(all(a));
	int s = *min_element(all(a));

	if (b == s) cout << b << endl;
	else {
		int k = 31 - __builtin_clz(b ^ s);
		cout << (b | ((1 << (k + 1)) - 1)) << endl;
	}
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
