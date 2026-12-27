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
	vint a(n);
	for (auto& i : a) cin >> i;

	if (n == 1) {cout << 1 << endl;return;}
	if (n == 2) {
		int d = abs(a[0] - a[1]);
		if (d >= 2) {cout << -1 << endl;return;}
		else if (d == 1) {cout << 1 << endl;return;}
		else {cout << 2 << endl;return;}
	} 

	for (int i = 0; i < n-1; i++) {
		int d = abs(a[i] - a[i+1]);
		if (d >= 2) {cout << -1 << endl;return;}
	}

	int f = (a[1] >= a[0]) + (a[n-1] <= a[n-2]);
	bool inc = a[1] > a[0];
	for (int i = 1; i < n-1; i++) {
		if (!inc && a[i+1] >= a[i]) f++;
		inc = a[i+1] > a[i];
	}

	cout << f << endl;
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
