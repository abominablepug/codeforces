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

void solve() {
	int n;
	cin >> n;
	vint a(n + 1);
	for (int i = 0; i < n; i++) cin >> a[i];
	a[n] = 2e5 + 5;

	int f = 0;
	sort(all(a));

	if (a[0] != 0) f++;

	for (int i = 0; i < n; i++) {
		int go = i + 1;
		if (go > a[i] && go < a[i+1]) f++;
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
