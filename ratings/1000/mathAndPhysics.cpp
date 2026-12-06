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
	int n;
	cin >> n;
	vint a(n);
	for (auto& i : a) cin >> i;

	int c = accumulate(all(a), 0);
	if (c == n) cout << -1 << endl;
	else if (c == a[0] + a[n-1] + (n-2)) cout << a[0] + a[n-1] - 1 << endl;
	else cout << c - 1 << endl;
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
