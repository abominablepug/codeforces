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
	int n;
	cin >> n;
	vint a(n);
	for (auto& i : a) cin >> i;
	set<int> d;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			d.insert(a[i] + a[j]);
		}
	}

	int f = 0;
	for (int i = n-1; i >= 0; i--) {
		if (d.contains(a[i])) f++;
	}

	cout << f << '\n';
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
