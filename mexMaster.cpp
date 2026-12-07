// Completed 12/7/26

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

	bool f = 0;
	int z = 0;
	for (int i = 0; i < n; i++) {
		int c;
		cin >> c;

		if (c == 0) z++;
		else if (c >= 2) f=1;
	}

	if (z <= (n+1)/2) cout << 0 << endl;
	else if (f || z == n) cout << 1 << endl;
	else cout << 2 << endl;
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
